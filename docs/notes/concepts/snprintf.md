# snprintf

**In one line:** `printf` into a char buffer, with a size limit so it can't
overflow.

## How it works

`snprintf(buf, size, format, ...)` writes at most `size - 1` characters plus
the `\0`. It returns how many characters it *wanted* to write, so if the
return is `>= size`, the text got cut off.

Format bits I use:

| Spec | Meaning | Example output |
|---|---|---|
| `%lu` | `unsigned long`. On ESP-IDF `uint32_t` is `unsigned long`, so this matches. `PRIu32` from `<inttypes.h>` is the portable way. | `1234` |
| `%.3f` | float with 3 decimals | `12.346` |
| `%.*f` | decimals come from an `int` argument | `%.*f`, `2`, `x` → `12.35` |

## Tiny example

```c
char msg[32];
uint32_t t = 1234;
float p = 12.3456f;
int n = snprintf(msg, sizeof msg, "t=%lu p=%.3f", t, p);
if (n < 0 || n >= (int)sizeof msg) {
    // error, or truncated
}
```

## Gotchas

- Pass `sizeof msg`, not a hand-typed number, so it stays right if the buffer
  changes. (`sizeof` on a pointer gives the pointer size, not the buffer.)
- Wrong spec for the type (e.g. `%d` for a `uint32_t`) is undefined. The
  compiler warns; read the warning.
- `float` is promoted to `double` in `printf`, so `%f` is right for both.
- **AVR (Arduino Uno etc.):** `%f` is not supported by default and prints `?`.
  Use `dtostrf()` or link the float printf library. Not a problem on ESP32,
  unless `CONFIG_NEWLIB_NANO_FORMAT` is turned on.

## Sources

- https://en.cppreference.com/w/c/io/fprintf
- avr-libc stdio notes: https://www.nongnu.org/avr-libc/user-manual/group__avr__stdio.html
