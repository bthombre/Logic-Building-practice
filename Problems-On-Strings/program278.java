import java.util.*;
class StringX
{
    public String Update(String str)
    {
        char Arr[] = str.toCharArray();
        int i = 0;

        for(i = 0; i < Arr.length; i++)
        {
            if(Arr[i] == 'A' || Arr[i] == 'a')
            {
                Arr[i] = '_';
            }
        }
        String ret = new String(Arr);
        return  ret;
    }
}
class program278
{
    public static void main(String Args[])
    {
        Scanner sobj = new Scanner(System.in);

        StringX strobj = new StringX();
        String data = null;

       
        System.out.println("Enter String: ");
        data = sobj.nextLine();
        String sRet = null;

        sRet = strobj.Update(data);

        System.out.println("Updated string is: "+sRet);
    }
}