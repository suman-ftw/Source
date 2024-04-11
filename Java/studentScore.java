import java.util.Scanner;
public class studentScore {
  public static void main(String[] args) {
    Scanner scanner = new Scanner(System.in);
    System.out.print("Enter a number: ");
    int number = scanner.nextInt();

    if (number < 0) {
      System.out.println("This is number is negative");
    } else if(number ==  0) {
      System.out.println("This is number is zero");
    } else {
      System.out.println("This is number is positive");
    }
    scanner.close();
  }
}