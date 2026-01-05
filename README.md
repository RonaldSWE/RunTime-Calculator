# ⏱️ Scoped Timer (C++)

A small **utility class** that automatically measures how long a block of code takes to execute using modern C++.

This project demonstrates clean structure, automatic lifetime management, and simple performance profiling.

---

## 📌 What this does

The `ScopedTimer`:
- Starts timing when it is created
- Stops timing automatically when it goes out of scope
- Reports the execution time using a callback

No manual `start()` or `stop()` calls are required.

---

## 🧠 How it works (conceptually)

1. A timer object is created
2. Code runs while the object exists
3. The scope ends
4. The timer is destroyed and prints the elapsed time

This makes profiling simple and safe.

---

## 🛠️ Features

- Uses `std::chrono` for accurate timing
- Lambda-based callback for flexible output
- Automatic cleanup
- Minimal and reusable design

---

## ▶️ Example Usage

```cpp
{
    ScopedTimer timer([](long long time) {
        std::cout << "Scope executed in " << time << " microseconds\n";
    });

    // Code to be measured
    for (int i = 0; i < 1000000; ++i) {
        // simulated work
    }
} // Timer stops automatically here
