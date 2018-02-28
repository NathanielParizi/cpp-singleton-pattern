# Singleton in C++

**Pattern type:** Creational (GoF).

A function-local static owns a shared metrics registry. The runtime handles initialization and an atomic counts events.

## Design tradeoff

A registry is easy to reach, but tests and callers share its lifetime and state.

## Big O complexity

Uncontended reads and increments take O(1) time and space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
1
```
