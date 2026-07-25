import java.util.*;
class StringX
{
    public void Display(String str)
    {
        System.out.println("String is : "+str);
    }
    
}
class program269
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        StringX strobj = new StringX();
        String data = null;

       
        System.out.println("Enter String: ");
        data = sobj.nextLine();
        strobj.Display(data);
    }
}