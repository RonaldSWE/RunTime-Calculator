#include <iostream>
#include <chrono>
#include <functional>

class ScopedTimer{
  public:
    using Callback = std::function<void(long long)>;

    explicit ScopedTimer(Callback cb)
        : callback(std::move(cb)),
          start(std::chrono::high_resolution_clock::now()) {}

    ~ScopedTimer(){
      auto end = std::chrono::high_resolution_clock::now();
      auto duration =
          std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();

      callback(duration);
    }

  private:
    Callback callback;
    std::chrono::high_resolution_clock::time_point start;
};

int main(){
  {
    ScopedTimer timer([](long long time)
                      { std::cout << "Scope executed in " << time << " microseconds\n"; });

    // Simulated heavy work
    volatile long long sum = 0;
    for (int i = 0; i < 1000000; ++i)
      sum += i;
  } // timer auto-stops here

  return 0;
}
