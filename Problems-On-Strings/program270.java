import java.util.*;
class StringX
{
    public int CountCapital(String str)
    {
        int i =0, icount=0;
       for(i = 0; i<= str.length(); i++)
       {
            if(str.charAt(i) >= 'A' &&str.charAt(i) <= 'Z' )
                {
                    icount++;
                }
       }
       return icount;
    }
    
}
class program270
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        StringX strobj = new StringX();
        String data = null;

       
        System.out.println("Enter String: ");
        data = sobj.nextLine();
        int iRet = strobj.CountCapital(data);

        System.out.println("Number of Capital letters are: "+iRet);
    }
}