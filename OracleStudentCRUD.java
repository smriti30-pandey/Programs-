import java.sql.*;
import java.util.Scanner;

public class OracleStudentCRUD 
{

    private static final String URL = "jdbc:oracle:thin:@localhost:1521:xe";
    private static final String USER = "system";
    private static final String PASSWORD = "oracle";

    public static Connection getConnection() throws SQLException
    {
        return DriverManager.getConnection(URL, USER, PASSWORD);
    }

    // CREATE
    public static void addStudent(Student s) {
        String query = "INSERT INTO STUDENT (ROLL_NUMBER, NAME, CLASS, PERCENTAGE) VALUES (?, ?, ?, ?)";

        try (Connection con = getConnection();
             PreparedStatement ps = con.prepareStatement(query)) {

            ps.setInt(1, s.getRollNumber());
            ps.setString(2, s.getName());
            ps.setString(3, s.getStudentClass());
            ps.setDouble(4, s.getPercentage());

            ps.executeUpdate();
            System.out.println("Student added successfully");

        } catch (SQLException e) 
        {
            e.printStackTrace();//printing stack trace 
        }
    }

    // READ
    public static void getStudent(int rollNumber) {
        String query = "SELECT * FROM STUDENT WHERE ROLL_NUMBER = ?";

        try (Connection con = getConnection();
             PreparedStatement ps = con.prepareStatement(query)) {

            ps.setInt(1, rollNumber);
            ResultSet rs = ps.executeQuery();

            if (rs.next()) {
                System.out.println("\n--- Student Details ---");
                System.out.println("Roll: " + rs.getInt("ROLL_NUMBER"));
                System.out.println("Name: " + rs.getString("NAME"));
                System.out.println("Class: " + rs.getString("CLASS"));
                System.out.println("Percentage: " + rs.getDouble("PERCENTAGE"));
            } else {
                System.out.println("Student not found");//student record not found 
            }

        } catch (SQLException e) {
            e.printStackTrace();
        }
    }

    // UPDATE
    public static void updatePercentage(int rollNumber, double newPercentage) 
    {
        String query = "UPDATE STUDENT SET PERCENTAGE = ? WHERE ROLL_NUMBER = ?";
//upar main upated the student set 
        try (Connection con = getConnection();
             PreparedStatement ps = con.prepareStatement(query))
              {

            ps.setDouble(1, newPercentage);
            ps.setInt(2, rollNumber);

            int rows = ps.executeUpdate();
            if (rows > 0) {
                System.out.println("Updated successfully");
            } else {
                System.out.println(" Student not found");
            }

        } catch (SQLException e)
         {
            e.printStackTrace();
        }
    }

    // DELETE
    public static void deleteStudent(int rollNumber) {
        String query = "DELETE FROM STUDENT WHERE ROLL_NUMBER = ?";

        try (Connection con = getConnection();
             PreparedStatement ps = con.prepareStatement(query))
       {

            ps.setInt(1, rollNumber);
            int rows = ps.executeUpdate();

            if (rows > 0) {
                System.out.println(" Student deleted successfully");
            } else {
                System.out.println("Student not found");
            }

        } catch (SQLException e) 
        {
            e.printStackTrace();
        }
    }

    // MENU-DRIVEN MAIN
    public static void main(String[] args) 
    {

        Scanner sc = new Scanner(System.in);
        int choice;

        do
         {
            System.out.println("\n===== STUDENT CRUD MENU =====");
            System.out.println("1. Add Student");
            System.out.println("2. View Student");
            System.out.println("3. Update Percentage");
            System.out.println("4. Delete Student");
            System.out.println("5. Exit");
            System.out.print("Enter your choice: ");

            choice = sc.nextInt();

            switch (choice) {

                case 1:
                    System.out.print("Enter Roll Number: ");
                    int roll = sc.nextInt();
                    sc.nextLine(); // consume newline

                    System.out.print("Enter Name: ");
                    String name = sc.nextLine();

                    System.out.print("Enter Class: ");
                    String studentClass = sc.nextLine();

                    System.out.print("Enter Percentage: ");
                    double percentage = sc.nextDouble();

                    Student s = new Student(roll, name, studentClass, percentage);
                    addStudent(s);
                    break;

                case 2:
                    System.out.print("Enter Roll Number: ");
                    int r = sc.nextInt();
                    getStudent(r);
                    break;

                case 3:
                    System.out.print("Enter Roll Number: ");
                    int ur = sc.nextInt();

                    System.out.print("Enter New Percentage: ");
                    double np = sc.nextDouble();

                    updatePercentage(ur, np);
                    break;

                case 4:
                    System.out.print("Enter Roll Number: ");
                    int dr = sc.nextInt();
                    deleteStudent(dr);
                    break;

                case 5:
                    System.out.println(" Exiting...");
                    break;

                default:
                    System.out.println("Invalid choice");
            }

        } while (choice != 5);

        sc.close();
    }
}