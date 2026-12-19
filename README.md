# Echo Distance Calculator

Convert a simulated round-trip echo time to one-way distance. Divide by two because the wave travels out and back; convert microseconds to seconds and metres to millimetres. Educational calculator only, not connected to a sensor.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic echo.c -o echo
printf '%s\n' '5900 8' | ./echo
```

Example result:

```text
Distance: 23.60 mm
```
