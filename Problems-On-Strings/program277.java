import java.util.*;
import marvellous.StringX;

class program277
{
    public static void main(String Args[])
    {
        Scanner sobj = new Scanner(System.in);

        StringX strobj = new StringX();
        String data = null;

       
        System.out.println("Enter String: ");
        data = sobj.nextLine();
        int iRet = 0;
        iRet = strobj.CountCapital(data);

        System.out.println("Number of Capital letters are: "+iRet);

        iRet = strobj.CountSmall(data);
        System.out.println("Number of Small letters are: "+iRet);

        iRet = strobj.CountDigit(data);
        System.out.println("Number of Digits are: "+iRet);

        iRet = strobj.CountSpace(data);
        System.out.println("Number of white spaces are: "+iRet);

        iRet = strobj.CountSpecial(data);
        System.out.println("Number of special symbols are: "+iRet);
    }
}