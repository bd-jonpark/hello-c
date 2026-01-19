# hello-c

A simple C project with intentional defects for testing Coverity static analysis.

## Included Defects

| Defect Type | Description |
|-------------|-------------|
| NULL_RETURNS | Null pointer dereference |
| DIVIDE_BY_ZERO | Division by zero |
| BUFFER_OVERFLOW | Buffer overflow via strcpy |
| RESOURCE_LEAK | Memory leak (malloc without free) |
| USE_AFTER_FREE | Accessing freed memory |
| UNINIT | Uninitialized variable |
| FORMAT_STRING | Format string vulnerability |
| DOUBLE_FREE | Double free vulnerability |
| INTEGER_OVERFLOW | Integer overflow |

## Build

```bash
make
```

## Run

```bash
./hello-c
```

## Clean

```bash
make clean
```

## Static Analysis

```bash
coverity scan --project-dir . --local ./output
```

## License

MIT
