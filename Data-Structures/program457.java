
class node {

    public int data;
    public node next;

    node(int no) {
        this.data = no;
        this.next = null;
    }
}

class SinglyLL 
{

    private node first;
    private int iCount;

    public SinglyLL() {
        System.out.println("Inside constructor");
        this.first = null;
        this.iCount = 0;
    }

    void Display() {
        node temp = first;
        while (temp != null) {
            System.out.print(temp.data + "->");
            temp = temp.next;
        }
        System.out.println("null");
    }

    public int Count() {
        return this.iCount;
    }

    void InsertFirst(int iNo) {

        node newn = new node(iNo);
        if (first == null) {
            first = newn;
        } else {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    void InsertLast(int iNo) {

        node newn = new node(iNo);
        if (first == null) {
            first = newn;
        } else {
            node temp = first;

            while (temp.next != null) {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }

    void InsertAtPos(int iNo, int iPos) {
        if (iPos < 1 || iPos > iCount + 1) {
            return;
        }

        if (iPos == 1) {
            InsertFirst(iNo);
        } else if (iPos == iCount + 1) {
            InsertLast(iNo);
        } else {
            node newn = new node(iNo);
            node temp = null;
            int i = 0;

            temp = first;
            for (i = 1; i < iPos - 1; i++) {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next = newn;
        }
        iCount++;
    }

    public void DeleteFirst() {
        if (first == null) {
            return;
        } else if (first.next == null) {
            first = null;
        } else {
            first = first.next;
        }
        iCount--;
    }

    public void DeleteLast() {

        if (first == null) {
            return;
        } else if (first.next == null) {
            first = null;
        } else {
            node temp = first;

            while (temp.next.next != null) {
                temp = temp.next;
            }

            temp.next = null;

        }
        iCount--;
    }

    public void DeleteAtPos(int iPos) {

        if (iPos == 1) {
            DeleteFirst();
        }
        else if (iPos == iCount)
        {
            DeleteLast();
        } 
        else 
        {
            node temp = null;
            int i = 0;

            temp = first;
            for (i = 1; i < iPos - 1; i++) {
                temp = temp.next;
            }
            temp.next = temp.next.next;

            iCount--;
        }
    }
}

class program457 {

    public static void main(String A[]) {
        SinglyLL sobj = new SinglyLL();
        int iRet = 0;

        sobj.InsertFirst(51);
        sobj.InsertFirst(21);
        sobj.InsertFirst(11);

        sobj.Display();

        sobj.InsertLast(101);
        sobj.InsertLast(111);

        sobj.InsertLast(121);

        iRet = sobj.Count();
        sobj.Display();
        System.out.println("number of nodes are: " + iRet);

        sobj.DeleteFirst();
        sobj.DeleteLast();

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("number of nodes are: " + iRet);

        sobj.InsertAtPos(105, 4);

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("number of nodes are: " + iRet);

        sobj.DeleteAtPos(4);

        sobj.Display();
        iRet = sobj.Count();
        System.out.println("number of nodes are: " + iRet);

    }
}
