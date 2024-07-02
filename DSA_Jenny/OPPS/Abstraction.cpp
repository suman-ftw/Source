#include <iostream>
#include <vector>
using namespace std;
/*
  Abstraction is the concept of hiding the complex implementation
  detail and showing only the essential features of an object.
  It helps to reduce programming complexity and efforts
*/

// Abstract class or a patent
// You can't create an object of an abstract class type
class DB {
public:
  virtual void connect() = 0; // obligatory or necessary
  virtual void disconnect() = 0;
};

// implementation detail
class MySqlDB : DB {
private:
  bool online = false;

public:
  void showStatus();
  void connect();
  void disconnect();
};
void MySqlDB::connect() {
  online = true;
}
void MySqlDB::disconnect() {
  online = false;
}
void MySqlDB::showStatus() {
  if (online)
    std::cout << "My sql server is running\n";
  else
    std::cout << "Error 404 Server is unreachable\n";
}
int main() {
  MySqlDB Database;
  Database.showStatus();
  Database.connect();
  Database.showStatus();
  Database.disconnect();
  Database.showStatus();
  return 0;
}