import java.util.*;
class StringX
{
    public int CountCapital(String str)
    {
        int i =0, icount=0;
        char Arr[] = str.toCharArray();
       for(i = 0; i < Arr.length; i++)
       {
            if(Arr[i] >= 'A' && Arr[i] <= 'Z' )
                {
                    icount++;
                }
       }
       return icount;
    }

    public int CountSmall(String str)
    {
        int i =0, icount=0;
        char Arr[] = str.toCharArray();
       for(i = 0; i< Arr.length; i++)
       {
            if(Arr[i] >= 'a' && Arr[i] <= 'z' )
                {
                    icount++;
                }
       }
       return icount;
    }

    public int CountDigit(String str)
    {
        int i =0, icount=0;
        char Arr[] = str.toCharArray();
       for(i = 0; i< Arr.length; i++)
       {
            if(Arr[i] >= '0' && Arr[i] <= '9' )
                {
                    icount++;
                }
       }
       return icount;
    }

    public int CountSpace(String str)
    {
        int i =0, icount=0;
        char Arr[] = str.toCharArray();
       for(i = 0; i< Arr.length; i++)
       {
            if(Arr[i] == ' ')
                {
                    icount++;
                }
       }
       return icount;
    }
    
    public int CountSpecial(String str)
    {
        int i =0, icount=0;
        char Arr[] = str.toCharArray();

       for(i = 0; i< Arr.length; i++)
       {
            if( (Arr[i] >= '!' && Arr[i] <='/') ||
                (Arr[i] >= ':' && Arr[i] <= '@') ||
                (Arr[i] >= '[' && Arr[i] <= '`') ||
                (Arr[i] >= '{' && Arr[i] <= '~') )
                {
                    icount++;
                }
       }
       return icount;
    }
}
class program275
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

        iRet = strobj.CountSpace(data);
        System.out.println("Number of special symbols are: "+iRet);
    }
}