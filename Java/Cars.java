// Define an interface
interface Vehicle {
  void start(); // Abstract method (no body)
  void stop(); // Abstract method (no body)
}

// Partial implementation of the Vehicle interface
abstract class AbstractVehicle implements Vehicle {
  // Partial implementation of the start method
  public void start() {
      System.out.println("Vehicle is starting.");
  }

  // Abstract method for stop (to be implemented by subclasses)
  public abstract void stop();
}

// Concrete implementation of AbstractVehicle
class Car extends AbstractVehicle {
  // Implementing the stop method
  public void stop() {
      System.out.println("Car is stopping.");
  }
}


  public static void main(String[] args) {
      // Creating an object of type Car
      Car myCar = new Car();

      // Calling start and stop methods
      myCar.start();
      myCar.stop();
  }
