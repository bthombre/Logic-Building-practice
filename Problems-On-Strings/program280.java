package marvellous;

public class StringX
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
