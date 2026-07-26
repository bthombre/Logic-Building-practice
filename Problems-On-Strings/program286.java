import java.util.*;
class StringX
{
    public String toUpperX(String str)
    {
        char Arr[] = str.toCharArray();
        int i = 0;

        for(i = 0; i < Arr.length; i++)
        {
            if(Arr[i] >= 'a' && Arr[i] <= 'z')
            {
                Arr[i] = (char)(Arr[i] - 32);
            }
        }

        return  new String(Arr);
    }
}
class program286
{
    public static void main(String Args[])
    {
        Scanner sobj = new Scanner(System.in);

        StringX strobj = new StringX();
        String data = null;

       
        System.out.println("Enter String: ");
        data = sobj.nextLine();
        String sRet = null;

        sRet = strobj.toUpperX(data);

        System.out.println("Updated string is: "+sRet);
    }
}