#ifndef RETURN_H
#define RETURN_H

#include <defines.h>
#include <errno.h>
#include <unistd.h>

#define RT_DEFAULT_ERROR_BITS 3
#ifndef RT_ERROR_BITS
#  define RT_ERROR_BITS RT_DEFAULT_ERROR_BITS
#endif

#define rt_deferred_storage _result
#define rt_defer_label _defer
#define rt_defer_init(...) DEFAULT_ARG1(int, __VA_ARGS__) rt_deferred_storage = DEFAULT_ARG2({0}, __VA_ARGS__)
#define rt_defer_return(code) ({ rt_deferred_storage = (code); goto rt_defer_label; })

#define rt_wrap_error(err, code, ...) (((err) * (1 << (DEFAULT_ARG1(RT_ERROR_BITS, __VA_ARGS__)))) | (code))
#define rt_unwrap_error(err, ...) ((err) >> (DEFAULT_ARG1(RT_ERROR_BITS, __VA_ARGS__)))
#define rt_get_error(err, ...) ((err) & ((1 << (DEFAULT_ARG1(RT_ERROR_BITS, __VA_ARGS__))) - 1))

#define rt_create_error__err(err, code, ...) err
#define rt_create_error__code(err, code, ...) code
#define rt_create_error__errno(err, code, ...) errno
#define rt_create_error__wrap_err(err, code, ...) rt_wrap_error(err, code __VA_OPT__(, ) __VA_ARGS__)
#define rt_create_error__wrap_errno(err, code, ...) rt_wrap_error(errno, code __VA_OPT__(, ) __VA_ARGS__)
#define RT_DEFAULT_CREATE_ERROR_METHOD _code
#ifndef RT_CREATE_ERROR_METHOD
#  define RT_CREATE_ERROR_METHOD RT_DEFAULT_CREATE_ERROR_METHOD
#endif
#define rt_create_error(err, code, ...) CONCAT(rt_create_error_, DEFAULT_ARG2(RT_CREATE_ERROR_METHOD, __VA_ARGS__))(err, code __VA_OPT__(, ) __VA_ARGS__)

#define DEFINE_RT_STORAGE(Type, name) [[maybe_unused]] static thread_local Type name = 0
DEFINE_RT_STORAGE(int, rt_int);
DEFINE_RT_STORAGE(ssize_t, rt_size);

#define RT_STORAGE__INT rt_int
#define RT_STORAGE__SIZE rt_size
#define RT_DEFAULT_STORAGE RT_STORAGE__INT
#ifndef RT_STORAGE
#  define RT_STORAGE RT_DEFAULT_STORAGE
#endif

#define RT_CONDITION__NOT_0 RT_STORAGE != 0
#define RT_CONDITION__LESS_THAN_0 RT_STORAGE < 0
#define RT_DEFAULT_CONDITION RT_CONDITION__NOT_0
#ifndef RT_CONDITION
#  define RT_CONDITION RT_DEFAULT_CONDITION
#endif

#define RT_RTRN__RETURN return RT_STORAGE
#define RT_RTRN__DEFER rt_defer_return(RT_STORAGE)
#define RT_RTRN__EXIT _exit(RT_STORAGE)
#define RT_DEFAULT_RTRN RT_RTRN__RETURN
#ifndef RT_RTRN
#  define RT_RTRN RT_DEFAULT_RTRN
#endif

#define rt_return_custom(value, rtrn, ...) (RT_STORAGE = (value), ({                                                              \
                                              VA_OPT((RT_STORAGE) = (rt_create_error((RT_STORAGE), __VA_ARGS__)), , __VA_ARGS__); \
                                              DEFAULT(RT_RTRN, rtrn);                                                             \
                                            }))
#define rt_return(value, ...) rt_return_custom(value, RT_RTRN __VA_OPT__(, ) __VA_ARGS__)

#define rt_call_custom(call, condition, rtrn, ...) (RT_STORAGE = (call),                                                                    \
                                                    ({                                                                                      \
                                                      if (DEFAULT(RT_CONDITION, condition)) {                                               \
                                                        VA_OPT((RT_STORAGE) = (rt_create_error((RT_STORAGE), __VA_ARGS__)), , __VA_ARGS__); \
                                                        DEFAULT(RT_RTRN, rtrn);                                                             \
                                                      }                                                                                     \
                                                    }),                                                                                     \
                                                    (RT_STORAGE))
#define rt_call(call, ...) rt_call_custom(call, RT_CONDITION, RT_RTRN __VA_OPT__(, ) __VA_ARGS__)

#endif // RETURN_H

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
