class Node{
    int data;
    Node next;
    Node(int data1, Node next1){
        this.data = data1;
        this.next = next1;
    }
    Node(int data1){
        this.data = data1;
        this.next = null;
    }
};
public class que5 {
    private static Node convertArr(int[] arr){
        if(arr.length == 0) return null;
        Node head = new Node(arr[0]);
        Node mover = head;

        for(int i = 1; i<arr.length; i++){
            Node temp = new Node(arr[i]);
            mover.next = temp;
            mover = mover.next;
        }
        return head;
    }

    private static void printll(Node head){
        Node temp = head;

        while(temp != null){
            System.out.print(temp.data + " ");;
            temp = temp.next;
        }
    }
    private static Node insertK(Node head,int val, int k){
        if(head == null){
            if(k ==1)
            return new Node(val);
            else return null;    
        }    
        if(k == 1){ 
            Node x = new Node(val,head);
            return x;
        }
        Node temp = head.next;
        int cnt = 2;
        Node prev = head;

        while(temp != null){

            if(cnt == k){
                Node i = new Node(val,temp);
                prev.next = i;
                break;
            }

            cnt++;
            prev = temp;
            temp = temp.next;   
        }
        //when the k = len+1(Insertion on tail)
        if (temp == null && cnt == k) {
            Node i = new Node(val);
            prev.next = i;
        }
        return head;
    }

    private static Node deleteKth(Node head,int k){
        if(head == null) return head;
        if(k == 1){
            head = head.next;
            return head;
        }
        Node temp = head;
        Node prev = null;
        int cnt = 1;
        while(temp != null){

            if(cnt == k){
                prev.next = prev.next.next;
                break;
            }
            cnt++;
            prev = temp;
            temp = temp.next;
        }
        return head;
    }
    private static Node invert(Node head){
        if(head == null || head.next == null){
            return head;
        }
        Node newhead = invert(head.next);
        Node front = head.next;
        front.next = head;
        head.next = null;
        return newhead;
    }
    private static Node concatList(Node head1, Node head2){
        if(head1 == null) return head2;
        if(head2 == null) return head1;
        Node temp = head1;
        while(temp.next!=null){
            temp = temp.next;
        }
        temp.next = head2;
        return head1;
    }
    public static void main(String[] args) {
        int[] arr = {1,2,3,4,4,5,6,7};
        int[] arr2 = {10,11,12,12,1,3,3};


        Node head = convertArr(arr);
        Node head2 = convertArr(arr2); 
        head = insertK(head,10,2);
        head = deleteKth(head,2);
        head = invert(head);
        head = concatList(head,head2);
        System.out.println("Original list 1:");
        printll(convertArr(arr));
        System.out.println("\nOriginal list 2:");
        printll(convertArr(arr2));

        System.out.println("\n\nInserting 10 at position 2 in list 1:");
        head = insertK(convertArr(arr), 10, 2);
        printll(head);

        System.out.println("\n\nDeleting node at position 2 in list 1:");
        head = deleteKth(head, 2);
        printll(head);

        System.out.println("\n\nInverting list 1:");
        head = invert(head);
        printll(head);

        System.out.println("\n\nConcatenating inverted list 1 with list 2:");
        head2 = convertArr(arr2);
        head = concatList(head, head2);
        printll(head);
    }
}
