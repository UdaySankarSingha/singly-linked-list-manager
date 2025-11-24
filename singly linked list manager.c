#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* insertHead(struct Node *head, int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    return newNode;
}

struct Node* deleteNode(struct Node *head, int val) {
    struct Node *temp = head, *prev = NULL;

    while (temp && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) return head;

    if (prev) prev->next = temp->next;
    else head = temp->next;

    free(temp);
    return head;
}

void printList(struct Node *head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;
    int choice, val;

    while (1) {
        printf("\n1.Insert at Head\n2.Delete Value\n3.Print List\n4.Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &val);
            head = insertHead(head, val);
        }
        else if (choice == 2) {
            printf("Enter value to delete: ");
            scanf("%d", &val);
            head = deleteNode(head, val);
        }
        else if (choice == 3)
            printList(head);
        else
            break;
    }
    return 0;
}