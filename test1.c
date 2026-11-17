#include<stdio.h>
#include<stdlib.h>
// dinh nghia kieu du lieu node
typedef struct Node{
	int data;
	struct Node *next;
}Node;
// ham tao ra 1 node
Node *createNode(int value){
	Node *p=(Node*)malloc(sizeof*p); // malloc hoac calloc
	if(p==NULL)
		return NULL;
	p->data=value;
	p->next=NULL;
	return p;
}
// chen dau
Node *addFirst(Node *head, int value){
	Node *newNode = createNode(value);
	if(newNode==NULL)
		return head;
	else if(head==NULL)
		head=newNode;
	else{
		newNode->next=head;
		head=newNode;
		return head;
	}
}
// chen cuoi
// chen bat ky

// xoa dau
Node *removeFirst(Node *head){
	if (head == NULL)          /* danh sách rỗng */
        return NULL;

    Node *temp = head;         /* giữ node đầu để free */
    head = head->next;         /* head trỏ sang node thứ 2 (hoặc NULL nếu chỉ có 1 node) */
    free(temp);
    return head;
}
//xuat danh sach
void show(Node *head){
	for(Node *i=head;i!=NULL;i=i->next){
		printf("%d ", i->data);
	}
}
// giai phong toan bo danh sach
void freeList(Node *head){
	Node *p = head;
	while(p!=NULL){
		Node *next = p->next;
		free(p);
		p=next;
	}
}
int main(){
	Node *head=NULL; // danh sach rong
	// chen vao danh sach not do
	head=addFirst(head,5);
	head=addFirst(head,10);
	head=addFirst(head,15);
	head=addFirst(head,100);
	head = remove(head);
	// hien thi danh sach
	show(head);
	freeList(head);
}