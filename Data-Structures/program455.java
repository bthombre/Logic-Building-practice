class node
{
    public int data;
    public node next;

    node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL
{
    private node first;
    private int iCount;

    public SinglyLL() 
    {
        System.out.println("Inside constructor");
        this.first = null;
        this.iCount = 0;
    }
   
    void Display()
    {
       node temp = first;
        while(temp != null)
        {
            System.out.print(temp.data+"->");
            temp = temp.next;
        }
        System.out.println("null");
    }

    public int Count()
    {
        return this.iCount;
    }
     void InsertFirst(int iNo)
    {
        
        node newn = new node(iNo);
        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }
    
     void InsertLast(int iNo)
    {
        
        node newn = new node(iNo);
        if(first == null)
        {
            first = newn;
        }
        else
        {
            node temp = first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }

     void InsertAtPos(int iNo,int iPos)
    {
    }

    public void DeleteFirst()
    {}

    public void DeleteLast()
    {}

    public void DeleteAtFirst()
    {}
}

class program455
{
    public static void main(String A[])
    {
        SinglyLL sobj = new SinglyLL();
        int iRet = 0;

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();
        
        sobj.InsertLast(101);
        sobj.InsertLast(111);
        sobj.Display();

        iRet = sobj.Count();
        System.out.println("number of nodes are: "+iRet);
    }
}