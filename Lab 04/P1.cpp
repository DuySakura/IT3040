#include <iostream>  
using namespace std; 

struct Node {  
    int data;  
    Node* next; 
    Node(int data) { 
    this->data = data; 
    next = NULL; 
    } 
}; 

// push a new element to the beginning of the list 
Node* prepend(Node* head, int data) { 
    Node* tmp = new Node(data);     //Tạo Node mới
    tmp->next = head;               //Gán next của Node mới là đầu danh sách hiện tại -> Tạo đầu danh sách mới
    return tmp;                     //Trả về đầu danh sách mới
} 

// print the list content on a line 
void print(Node* head) { 
    //In ra từng giá trị của head rồi chuyển sang head->next đến khi head == NULL
    while (head != NULL){
        cout << head->data << ' ';
        head = head->next;
    }
    cout << endl;
} 

// return the new head of the reversed list 
Node* reverse(Node* head) { 
    Node* pre = NULL;
    Node* cur = head;
    Node* next = NULL;
    //Gán giá trị của cur->next thành Node ở trước cur rồi chuyển sang Node tiếp theo và thực hiện tương tự đến khi cur == NULL
    while (cur != NULL){
        next = cur->next;
        cur->next = pre;
        pre = cur;
        cur = next;
    }
    return pre;
} 

int main() { 
    int n, u; 
    cin >> n; 
    Node* head = NULL; 
    for (int i = 0; i < n; ++i){ 
    cin >> u; 
    head = prepend(head, u); 
    }  
    cout << "Original list: "; 
    print(head); 
    head = reverse(head); 
    cout << "Reversed list: "; 
    print(head); 
    return 0;  
}
