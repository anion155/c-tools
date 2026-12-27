/**
 * da.h - 0.4.0 - Public Domain - https://github.com/anion155/c-tools
 *
 * Dynamic Array utilities for c23.
 *
 * ## Usage example
 * ```c
  #include "da.h"

  typedef Da(int, Int_Array) Int_Array;

  int main(void) {
    Int_Array values = {0};
    da_append(&values, 10);
    da_append_many(&values, 20, 30, 40);
    da_foreach(values, value) {
      printf("%d\n", *value);
    }
    da_free(&values);
  }
 * ```
 *
 * ## Requirements
 *
 * - C23
 * - GNU statement expressions
 * - [defines.h](./defines.h)
 */

#ifndef DA_H
#define DA_H

#include <abort.h>
#include <defines.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/** Array size on first initialization. */
#ifndef DA_INIT_CAP
#  define DA_INIT_CAP 256
#endif

#define Da_Fields(Value_Type, ...) \
  {                                \
    Value_Type *const data;        \
    size_t count;                  \
    size_t capacity;               \
  }
/**
 * Macro to create dynamic array structure.
 * Own allocated memory, should be freed after use, which means `data` field is not supposed to be changed.
 */
#define Da(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Fields(Value_Type)

#define Da_Slice_Fields(Value_Type) \
  {                                 \
    Value_Type *data;               \
    size_t count;                   \
  }
/**
 * Macro to create dynamic array structure.
 * Does not own anything, `data` can be easily maniputed, but safety guaranteed only when moving forward while `count != 0`.
 */
#define Da_Slice(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Slice_Fields(Value_Type)

#define Da_Const_Fields(Value_Type) \
  {                                 \
    const Value_Type *const data;   \
    const size_t count;             \
  }
/**
 * Macro to create constant array structure compatible with dynamic array methods.
 * Own allocated memory, should be freed after use.
 */
#define Da_Const(Value_Type, ...) \
  struct ARG_1(__VA_ARGS__) Da_Const_Fields(Value_Type)

/**
 * Returns the first element of the dynamic array.
 * Can be used with any da compatible structures.
 */
#define da_first(da) ({         \
  typeof((da)) *_da_f_ = &(da); \
  ASSERT(_da_f_->count);        \
  _da_f_->data[0];              \
})

/**
 * Returns the last element of the dynamic array.
 * Can be used with any da compatible structures.
 */
#define da_last(da) ({             \
  typeof((da)) *_da_l_ = &(da);    \
  ASSERT(_da_l_->count);           \
  _da_l_->data[_da_l_->count - 1]; \
})

/**
 * Returns the element at `index`.
 * Can be used with any da compatible structures.
 */
#define da_at(da, index) ({                         \
  typeof((da)) *_da_a_ = &(da);                     \
  size_t _index_ = (index);                         \
  ASSERT(_da_a_->count && _da_a_->count > _index_); \
  _da_a_->data[_index_];                            \
})

/**
 * Iterates over `da`, creating a pointer loop variable named `id` and index `id##_index`.
 * Can be used with any da compatible structures.
 */
#define da_foreach(da, id)                                                                  \
  for (typeof((da)) *_da_##id = &(da); _da_##id; _da_##id = NULL)                           \
    for (size_t id##_index = 0, id##_count = _da_##id->count; !id##_index; id##_index += 1) \
      for (typeof(*_da_##id->data) *id = _da_##id->data; id##_index < id##_count; id += 1, id##_index += 1)

/**
 * Returns index of first element satisfying `expr`, or array's size if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_index_expr(da, id, expr) ({                  \
  typeof((da)) *_da_fie_ = &(da);                            \
  const typeof(*_da_fie_->data) *id##_data = _da_fie_->data; \
  UNUSED(id##_data);                                         \
  size_t id##_count = _da_fie_->count;                       \
  UNUSED(id##_count);                                        \
  const typeof(*_da_fie_->data) *id;                         \
  UNUSED(id);                                                \
  size_t id##_index = 0;                                     \
  while (id##_index < id##_count) {                          \
    id = &id##_data[id##_index];                             \
    if (expr) break;                                         \
    id##_index += 1;                                         \
  }                                                          \
  id##_index;                                                \
})

/**
 * Returns reference to first element satisfying `expr`, or `NULL` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_expr(da, id, expr) ({                                   \
  typeof((da)) *_da_fe_ = &(da);                                        \
  size_t _found_index = da_find_index_expr(*_da_fe_, id, expr);         \
  _found_index >= _da_fe_->count ? NULL : &_da_fe_->data[_found_index]; \
})

/**
 * Returns index of first element satisfying `predicate`, or array's size if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_index_pred(da, predicate) ({                 \
  typeof((da)) *_da_fip_ = &(da);                            \
  size_t _index_ = 0;                                        \
  while (_index_ < _da_fip_->count) {                        \
    if (predicate(&_da_fip_->data[_index_], _index_)) break; \
    _index_ += 1;                                            \
  }                                                          \
  _index_;                                                   \
})

/**
 * Returns reference to first element satisfying `predicate`, or `NULL` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_pred(da, predicate) ({                                  \
  typeof((da)) *_da_fp_ = &(da);                                        \
  size_t _found_index = da_find_index_pred(*_da_fp_, id, expr);         \
  _found_index >= _da_fp_->count ? NULL : &_da_fp_->data[_found_index]; \
})

/**
 * Returns `index + 1` of first element from the end satisfying `expr`, or `0` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
// FIXME: make proper id##_index
#define da_find_index_right_expr(da, id, expr) ({              \
  typeof((da)) *_da_fire_ = &(da);                             \
  const typeof(*_da_fire_->data) *id##_data = _da_fire_->data; \
  UNUSED(id##_data);                                           \
  size_t id##_count = _da_fire_->count;                        \
  UNUSED(id##_count);                                          \
  const typeof(*_da_fire_->data) *id;                          \
  UNUSED(id);                                                  \
  ssize_t id##_index = id##_count;                             \
  while (id##_index > 0) {                                     \
    id = &id##_data[id##_index - 1];                           \
    if (expr) break;                                           \
    id##_index -= 1;                                           \
  }                                                            \
  id##_index;                                                  \
})

/**
 * Returns reference to first element from the end satisfying `expr`, or `NULL` if not found.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 *
 * Can be used with any da compatible structures.
 */
#define da_find_right_expr(da, id, expr) ({                            \
  typeof((da)) *_da_fre_ = &(da);                                      \
  size_t _found_index = da_find_index_right_expr(*_da_fre_, id, expr); \
  _found_index == 0 ? NULL : &_da_fre_->data[_found_index];            \
})

/**
 * Returns `index + 1` of first element from the end satisfying `predicate`, or `0` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_index_right_pred(da, predicate) ({                      \
  typeof((da)) *_da_firp_ = &(da);                                      \
  ssize_t _index_ = _da_firp_->count;                                   \
  while (_index_ > 0) {                                                 \
    size_t _real_index_ = _index_ - 1;                                  \
    if (predicate(&_da_firp_->data[_real_index_], _real_index_)) break; \
    _index_ -= 1;                                                       \
  }                                                                     \
  _index_;                                                              \
})

/**
 * Returns reference to first element from the end satisfying `predicate`, or `NULL` if not found.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 * Can be used with any da compatible structures.
 */
#define da_find_right_pred(da, predicate) ({                           \
  typeof((da)) *_da_frp_ = &(da);                                      \
  size_t _found_index = da_find_index_right_pred(*_da_frp_, id, expr); \
  _found_index == 0 ? NULL : &_da_frp_->data[_found_index];            \
})

/** Internal helper to get modifiable pointer to `data. */
#define da__reassign(da) ({                    \
  typeof(*(da)) *_da_dnc_ = (da);              \
  (typeof(*_da_dnc_->data) **)&_da_dnc_->data; \
})

/** Frees `data` buffer, zeroes `capacity` and `count`, and resets pointer to `NULL`. */
#define da_free(da) ({                  \
  typeof(*(da)) *_da_f_ = (da);         \
  if (_da_f_->data) free(_da_f_->data); \
  *da__reassign(_da_f_) = NULL;         \
  _da_f_->capacity = 0;                 \
  _da_f_->count = 0;                    \
})

/** Ensures capacity is at least `target_capacity` by doubling capacity geometrically. */
#define da_reserve(da, target_capacity) ({                                                                         \
  typeof(*(da)) *_da_r_ = (da);                                                                                    \
  if ((target_capacity) > _da_r_->capacity) {                                                                      \
    if (_da_r_->capacity == 0) _da_r_->capacity = DA_INIT_CAP;                                                     \
    while ((target_capacity) > _da_r_->capacity) _da_r_->capacity *= 2;                                            \
    *da__reassign(_da_r_) = (typeof(_da_r_->data))realloc(_da_r_->data, _da_r_->capacity * sizeof(*_da_r_->data)); \
    ASSERT(_da_r_->data != NULL, "Failed to reallocate dynamic array");                                            \
  }                                                                                                                \
  _da_r_->capacity;                                                                                                \
})

/** Reallocates capacity to exactly `target_capacity` if needed without geometric growth. */
#define da_reserve_exact(da, target_capacity) ({                                                                        \
  typeof(*(da)) *_da_re_ = (da);                                                                                        \
  size_t _tc_re_ = (target_capacity);                                                                                   \
  if (_tc_re_ > _da_re_->capacity) {                                                                                    \
    _da_re_->capacity = _tc_re_ ? _tc_re_ : 1;                                                                          \
    *da__reassign(_da_re_) = (typeof(_da_re_->data))realloc(_da_re_->data, _da_re_->capacity * sizeof(*_da_re_->data)); \
    ASSERT(_da_re_->data != NULL, "Failed to reallocate dynamic array");                                                \
  }                                                                                                                     \
  _da_re_->capacity;                                                                                                    \
})

/** Shrinks memory allocation so `capacity` matches `count`, or frees if `count == 0`. */
#define da_trim_realloc(da) ({                                                                                         \
  typeof(*(da)) *_da_tr_ = (da);                                                                                       \
  if (_da_tr_->capacity != _da_tr_->count) {                                                                           \
    if (_da_tr_->count == 0) {                                                                                         \
      da_free(_da_tr_);                                                                                                \
    } else {                                                                                                           \
      _da_tr_->capacity = _da_tr_->count;                                                                              \
      *da__reassign(_da_tr_) = (typeof(_da_tr_->data))realloc(_da_tr_->data, _da_tr_->count * sizeof(*_da_tr_->data)); \
      ASSERT(_da_tr_->data != NULL, "Failed to reallocate dynamic array");                                             \
    }                                                                                                                  \
  }                                                                                                                    \
  _da_tr_->capacity;                                                                                                   \
})

/** Reserves memory for `new_size` and sets `count = new_size`. */
#define da_resize(da, new_size) ({   \
  typeof(*(da)) *_da_resize_ = (da); \
  size_t _da_ns_ = (new_size);       \
  da_reserve(_da_resize_, _da_ns_);  \
  _da_resize_->count = _da_ns_;      \
})

/** Appends a single `item` to the dynamic array, growing capacity if necessary. */
#define da_append(da, item) ({                                                     \
  typeof(*(da)) *_da_a_ = (da);                                                    \
  typeof(*_da_a_->data) _item_da_ = (item);                                        \
  da_reserve(_da_a_, _da_a_->count + 1);                                           \
  memcpy(_da_a_->data + _da_a_->count, &_item_da_, sizeof(typeof(*_da_a_->data))); \
  _da_a_->count += 1;                                                              \
  1;                                                                               \
})

/**
 * Emplaces a single `item` to the dynamic array, growing capacity if necessary.
 * Returns reference to added element.
 */
#define da_emplace(da) ({                                     \
  typeof(*(da)) *_da_a_ = (da);                               \
  da_reserve(_da_a_, _da_a_->count + 1);                      \
  typeof(_da_a_->data) _item_ = &_da_a_->data[_da_a_->count]; \
  memset(_item_, 0, sizeof(*_item_));                         \
  _da_a_->count += 1;                                         \
  _item_;                                                     \
})

/** Appends `new_count` elements from buffer `new_items`. */
#define da_append_many_n(da, new_items, new_count) ({                                              \
  typeof(*(da)) *_da_amn_ = (da);                                                                  \
  const typeof(*_da_amn_->data) *_items_damn_ = (new_items);                                       \
  size_t _new_count_ = (new_count);                                                                \
  if (_items_damn_ && _new_count_) {                                                               \
    da_reserve(_da_amn_, _da_amn_->count + _new_count_);                                           \
    memcpy(_da_amn_->data + _da_amn_->count, _items_damn_, _new_count_ * sizeof(*_da_amn_->data)); \
    _da_amn_->count += _new_count_;                                                                \
  }                                                                                                \
  _new_count_;                                                                                     \
})

/** Appends variadic literal items to `da`. */
#define da_append_many(da, ...) ({                              \
  typeof(*(da)) *_da_am_ = (da);                                \
  size_t _added_ = 0;                                           \
  __VA_OPT__(                                                   \
      typeof(*_da_am_->data) items[] = {__VA_ARGS__};           \
      _added_ = sizeof(items) / sizeof(typeof(*_da_am_->data)); \
      da_append_many_n(_da_am_, items, _added_);)               \
  _added_;                                                      \
})

/** Returns the last element and decrements `count`. */
#define da_pop(da) ({                            \
  typeof(*(da)) *_da_p_ = (da);                  \
  typeof(*_da_p_->data) last = da_last(*_da_p_); \
  _da_p_->count -= 1;                            \
  last;                                          \
})

/** Removes element at `index` by swapping it with the last element. */
#define da_remove_unordered(da, index, ...) ({                          \
  typeof(*(da)) *_dru_da = (da);                                        \
  size_t _dru_i = (index);                                              \
  size_t _dru_c = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  ASSERT(_dru_i < _dru_da->count && _dru_c <= _dru_da->count - _dru_i); \
  size_t _dru_move = MIN(_dru_c, _dru_da->count - _dru_i - _dru_c);     \
  if (_dru_move) {                                                      \
    memcpy(                                                             \
        _dru_da->data + _dru_i,                                         \
        _dru_da->data + (_dru_da->count - _dru_move),                   \
        _dru_move * sizeof(*_dru_da->data));                            \
  }                                                                     \
  _dru_da->count -= _dru_c;                                             \
})

/** Removes element at `index` by moving all further elements left. */
#define da_remove_ordered(da, index, ...) ({                            \
  typeof(*(da)) *_dro_da = (da);                                        \
  size_t _dro_i = (index);                                              \
  size_t _dro_c = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  ASSERT(_dro_i < _dro_da->count && _dro_c <= _dro_da->count - _dro_i); \
  size_t _dro_move = _dro_da->count - _dro_i - _dro_c;                  \
  if (_dro_move) {                                                      \
    memmove(_dro_da->data + _dro_i,                                     \
            _dro_da->data + _dro_i + _dro_c,                            \
            sizeof(*_dro_da->data) * _dro_move);                        \
  }                                                                     \
  _dro_da->count -= _dro_c;                                             \
})

/** Struct initializer expression for slices, with optional `start` (default `0`) and `count` (defaults to remaining elements). */
#define da_slice_init(da, ...) {.data = (da).data + DEFAULT_ARG_1(0, __VA_ARGS__), .count = DEFAULT_ARG_2(((da).count - DEFAULT_ARG_1(0, __VA_ARGS__)), __VA_ARGS__)}

/** Returns a slice of `Slice_Type` starting at `start` (default `0`) for `count` elements (default remaining elements). */
#define da_slice(da, Slice_Type, ...) ({                                                                       \
  typeof(da) _da_s_ = (da);                                                                                    \
  size_t start = DEFAULT_ARG_1(0, __VA_ARGS__);                                                                \
  ASSERT(_da_s_.count >= start);                                                                               \
  size_t slice_count = EXPAND_MACRO(DEFAULT_ARG_1, _da_s_.count - start __VA_OPT__(, ) BEHEAD_1(__VA_ARGS__)); \
  ASSERT(_da_s_.count >= start + slice_count);                                                                 \
  typeof(*((Slice_Type){0}).data) *_data_ = _da_s_.data;                                                       \
  UNUSED(_data_);                                                                                              \
  (Slice_Type){.data = (typeof(((Slice_Type){0}).data))_da_s_.data + start, .count = slice_count};             \
})

/** Creates a `Slice_Type` putting in it full range of `da`. */
#define da_slice_whole(da, Slice_Type) ({                     \
  typeof((da)) _da_sw_ = (da);                                \
  (Slice_Type){.data = _da_sw_.data, .count = _da_sw_.count}; \
})

/** Shifts slice head forward by 1, decrements `count`, and returns the dropped first element. */
#define da_slice_shift(das) ({                       \
  typeof(*(das)) *_das_s_ = (das);                   \
  typeof(*_das_s_->data) first = da_first(*_das_s_); \
  _das_s_->data += 1;                                \
  _das_s_->count -= 1;                               \
  first;                                             \
})

/** Advances slice head past `n` elements (default `1`) and returns a new slice containing the chopped prefix. */
#define da_slice_chop_left(das, ...) ({                                  \
  typeof(*(das)) *_das_cl_ = (das);                                      \
  size_t _count_ = DEFAULT_ARG_1(1, __VA_ARGS__);                        \
  if (_count_ > _das_cl_->count) _count_ = _das_cl_->count;              \
  typeof(*_das_cl_) result = {.data = _das_cl_->data, .count = _count_}; \
  _das_cl_->data += _count_;                                             \
  _das_cl_->count -= _count_;                                            \
  result;                                                                \
})

/** Shrinks slice tail by `n` elements (default `1`) and returns a new slice containing the chopped suffix. */
#define da_slice_chop_right(das, ...) ({                                                               \
  typeof(*(das)) *_das_cl_ = (das);                                                                    \
  size_t _count_ = DEFAULT_ARG_1(1, __VA_ARGS__);                                                      \
  if (_count_ > _das_cl_->count) _count_ = _das_cl_->count;                                            \
  typeof(*_das_cl_) result = {.data = _das_cl_->data + (_das_cl_->count - _count_), .count = _count_}; \
  _das_cl_->count -= _count_;                                                                          \
  result;                                                                                              \
})

/**
 * Chops and returns prefix of a slice while elements satisfy `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_while_expr(das, id, expr) ({              \
  typeof(*(das)) *_das_cwe_ = (das);                            \
  size_t _index_ = da_find_index_expr(*_das_cwe_, id, !(expr)); \
  da_slice_chop_left(_das_cwe_, _index_);                       \
})

/**
 * Chops and returns prefix of a slice while elements satisfy `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_while_pred(das, predicate) ({              \
  da_slice_chop_while_expr(das, _id, predicate(_id, _id_index)); \
})

/**
 * Chops and returns suffix of a slice while elements satisfy `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_right_while_expr(das, id, expr) ({               \
  typeof(*(das)) *_das_crwe_ = (das);                                  \
  size_t _index_ = da_find_index_right_expr(*_das_crwe_, id, !(expr)); \
  da_slice_chop_right(_das_crwe_, _das_crwe_->count - _index_);        \
})

/**
 * Chops and returns suffix of a slice while elements satisfy `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_right_while_pred(das, predicate) ({              \
  da_slice_chop_right_while_expr(das, _it, predicate(_it, _it_index)); \
})

/**
 * Chops slice up to (and including) the first element matching `expr`.
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_by_delim_expr(das, id, expr) ({          \
  typeof(*(das)) *_das_cde_ = (das);                           \
  size_t _index_ = da_find_index_expr(*_das_cde_, id, (expr)); \
  typeof(*(das)) _head_;                                       \
  if (_index_ >= _das_cde_->count) {                           \
    _head_.data = NULL;                                        \
    _head_.count = _das_cde_->count;                           \
    _das_cde_->data += _das_cde_->count;                       \
    _das_cde_->count = 0;                                      \
  } else {                                                     \
    _head_ = da_slice_chop_left(_das_cde_, _index_ + 1);       \
    _head_.count -= 1;                                         \
  }                                                            \
  _head_;                                                      \
})

/**
 * Chops slice up to (and including) the first element matching `predicate`.
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_by_delim_pred(das, predicate) ({              \
  da_slice_chop_by_delim_expr(das, _id, predicate(_id, _id_index)); \
})

/**
 * Chops slice from the end up to (and including) the last element matching `expr`
 * `expr` - is supposed to be an expression returning implicitly convertable to `bool` value.
 * Available variables while in expr:
 * - `id` - pointer to item,
 * - `id##_index` - current index,
 * - `id##_data` - pointer to start of the array,
 * - `id##_count` - count of the array.
 */
#define da_slice_chop_right_by_delim_expr(das, id, expr) ({                \
  typeof(*(das)) *_das_crde_ = (das);                                      \
  size_t _index_ = da_find_index_right_expr(*_das_crde_, id, (expr));      \
  typeof(*(das)) _tail_;                                                   \
  if (_index_ == 0) {                                                      \
    _tail_.data = NULL;                                                    \
    _tail_.count = _das_crde_->count;                                      \
    _das_crde_->count = 0;                                                 \
  } else {                                                                 \
    _tail_ = da_slice_chop_right(_das_crde_, _das_crde_->count - _index_); \
    _das_crde_->count -= 1;                                                \
  }                                                                        \
  _tail_;                                                                  \
})

/**
 * Chops slice from the end up to (and including) the last element matching `predicate`
 * `predicate` - is function or macro that accepts (Value_Type *item, size_t index).
 */
#define da_slice_chop_right_by_delim_pred(das, predicate) ({              \
  da_slice_chop_right_by_delim_expr(das, _id, predicate(_id, _id_index)); \
})

/** Constructs a read-only dynamic array compatible structure initialized from a compound literal array. */
#define da_const_init_from_arraylit(Value_Type, ...) EXPAND_PARENS(VA_OPT(                                      \
    ({.data = (Value_Type[]){__VA_ARGS__}, .count = sizeof((Value_Type[]){__VA_ARGS__}) / sizeof(Value_Type)}), \
    ({.data = NULL, .count = 0}), __VA_ARGS__))

#define da_const_assign(dc, src) ({            \
  typeof(*(dc)) *_dc_a_ = (dc);                \
  ASSERT(_dc_a_ && !_dc_a_->data);             \
  typeof(src) _src_dca_ = (src);               \
  memcpy(_dc_a_, &_src_dca_, sizeof(*_dc_a_)); \
})
#define da_const_reassign(dc, src) ({          \
  typeof(*(dc)) *_dc_a_ = (dc);                \
  ASSERT(_dc_a_);                              \
  typeof(src) _src_dca_ = (src);               \
  memcpy(_dc_a_, &_src_dca_, sizeof(*_dc_a_)); \
})

#define da_const_move_to(dc, src) ({   \
  typeof(*(dc)) *_dcb_dc = (dc);       \
  typeof((src)) *_dcb_src = &(src);    \
  da_const_assign(_dcb_dc, *_dcb_src); \
  *da__reassign(_dcb_src) = NULL;      \
  *(size_t *)(&_dcb_src->count) = 0;   \
})

/** Frees `data` buffer, zeroes `count`, and resets pointer to `NULL`. */
#define da_const_free(dc) ({         \
  typeof(*(dc)) *_dc_f_ = (dc);      \
  if (_dc_f_->data) {                \
    free((void *)_dc_f_->data);      \
    *da__reassign(_dc_f_) = NULL;    \
    *(size_t *)(&_dc_f_->count) = 0; \
  }                                  \
})

#define Queue(Value_Type, ...) \
  struct __VA_ARGS__ {         \
    Da(Value_Type) array;      \
    typeof(Value_Type) *data;  \
    size_t count;              \
  }

#define queue_update(qu) ({                                                    \
  typeof(*qu) *_qu_p_ = (qu);                                                  \
  ssize_t offset = _qu_p_->array.data ? _qu_p_->data - _qu_p_->array.data : 0; \
  ASSERT(offset >= 0);                                                         \
  _qu_p_->data = _qu_p_->array.data + offset;                                  \
  _qu_p_->count = _qu_p_->array.count - offset;                                \
})
#define queue_push(qu, value) ({      \
  typeof(*qu) *_qu_p_ = (qu);         \
  da_append(&_qu_p_->array, (value)); \
  queue_update(_qu_p_);               \
})
#define queue_push_many_n(qu, new_items, new_count) ({          \
  typeof(*qu) *_qu_pmn_ = (qu);                                 \
  da_append_many_n(&_qu_pmn_->array, (new_items), (new_count)); \
  queue_update(_qu_pmn_);                                       \
})
#define queue_push_many(qu, ...) ({              \
  typeof(*qu) *_qu_pmn_ = (qu);                  \
  da_append_many(&_qu_pmn_->array, __VA_ARGS__); \
  queue_update(_qu_pmn_);                        \
})
#define queue_shift(qu) ({      \
  typeof(*qu) *_qu_pmn_ = (qu); \
  da_slice_shift(_qu_pmn_);     \
})

#endif // DA_H

/**
 * This is free and unencumbered software released into the public domain.
 *
 * Anyone is free to copy, modify, publish, use, compile, sell, or
 * distribute this software, either in source code form or as a compiled
 * binary, for any purpose, commercial or non-commercial, and by any
 * means.
 *
 * In jurisdictions that recognize copyright laws, the author or authors
 * of this software dedicate any and all copyright interest in the
 * software to the public domain. We make this dedication for the benefit
 * of the public at large and to the detriment of our heirs and
 * successors. We intend this dedication to be an overt act of
 * relinquishment in perpetuity of all present and future rights to this
 * software under copyright law.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
 * EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
 * IN NO EVENT SHALL THE AUTHORS BE LIABLE FOR ANY CLAIM, DAMAGES OR
 * OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 *
 * For more information, please refer to <https://unlicense.org/>
 */
