#include <exception>
using namespace std;
exception_ptr p;

void f() {
  try { throw 1; } catch(char) { rethrow_exception(p); }
}
int main() {
  for (int i = 0; i != 100000; ++i)
    try { f(); } catch (...) { }
}
// valgrind --tool=callgrind ./clang++ -O0 -fsanitize=address -o flag example.cpp
// time ./clang++ -O0 -fsanitize=address -o flag example.cpp