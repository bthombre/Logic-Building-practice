import java.util.*;
class program261
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        String Arr = null;

        System.out.println("Enter String");
        Arr = sobj.nextLine();

        System.out.println("Entered string is: "+Arr);

        // Error
        System.out.println(Arr[0]);
        System.out.println(Arr[0]);
        System.out.println(Arr[0]);
    }
}