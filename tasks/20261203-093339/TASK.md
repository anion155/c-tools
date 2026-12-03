# unified write interface

- STATUS: OPEN
- PRIORITY: 100
- TAGS: str

Need to implement unified write interface (to use it instead of buffering all through String_Builder):
- append to `String_Builder`
- write to standart output and error
- write to files
- update `Stringify` api
- should not use buffers
