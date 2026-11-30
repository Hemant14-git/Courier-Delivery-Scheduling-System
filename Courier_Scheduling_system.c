#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Courier {
    int id, priority, delivered;
    char name[50], address[100];
    struct Courier *next;
};
struct Courier *head = 0;

int normal[MAX], urgent[MAX];
int front = 0, rear = -1, count = 0;
int checkID(int id) {
    struct Courier *t = head;
    while (t != 0) {
        if (t->id == id)
            return 1;
        t = t->next;
    }
    return 0;
}

void addCourier() {
    struct Courier *n;
    int id, priority;
    printf("Enter ID: ");
    scanf("%d", &id);

    if (checkID(id)) {
        printf("ID Already Exists!\n");
        return;
    }

    printf("Enter Name: ");
    scanf("%s", (n = malloc(sizeof(struct Courier)))->name);

    printf("Enter Address: ");
    scanf("%s", n->address);

    printf("Priority (1=Normal, 2=Urgent): ");
    scanf("%d", &priority);

    if (priority != 1 && priority != 2) {
        printf("Invalid Priority!\n");
        free(n);
        return;
    }

    if ((priority == 1 && rear == MAX - 1) ||
        (priority == 2 && count == MAX)) {
        printf("Queue Full!\n");
        free(n);
        return;
    }

    n->id = id;
    n->priority = priority;

    n->delivered = 0;
    n->next = head;
    head = n;
    if (priority == 1)
        normal[++rear] = id;
    else
        urgent[count++] = id;
    printf("Courier Added Successfully!\n");
}

void deliver(int id) {
    struct Courier *t = head;
    while (t != 0) {
        if (t->id == id) {
            t->delivered = 1;
            break;
        }
        t = t->next;
    }
    printf("Courier Delivered! ID: %d\n", id);
}

void normalDelivery() {
    if (front > rear) {
        printf("No Normal Courier!\n");
        return;
    }
    deliver(normal[front]);
    front++;
}

void urgentDelivery() {
    int i, id;
    if (count == 0) {
        printf("No Urgent Courier!\n");
        return;
    }
    id = urgent[0];
    deliver(id);
    for (i = 0; i < count - 1; i++)
        urgent[i] = urgent[i + 1];
    count--;
}

void display() {
    struct Courier *t = head;

    if (head == 0) {
        printf("No Records Found!\n");
        return;
    }
    while (t != 0) {
        printf("\nID: %d", t->id);
        printf("\nName: %s", t->name);
        printf("\nAddress: %s", t->address);
    if (t->priority == 1)
        printf("\nPriority: Normal");
    else
        printf("\nPriority: Urgent");

    if (t->delivered == 1)
        printf("\nStatus: Delivered\n");
    else
        printf("\nStatus: Pending\n");

    t = t->next;
}
}

void search() {
    int id;
    struct Courier *t = head;
    printf("Enter ID: ");
    scanf("%d", &id);
    while (t != 0) {
        if (t->id == id) {
            printf("Name: %s\n", t->name);
            printf("Address: %s\n", t->address);
            printf("Status: %s\n",
            t->delivered ? "Delivered" : "Pending");
            return;
        }
        t = t->next;
    }
    printf("Courier Not Found!\n");
}

int main() {
    int choice;
    do {
        printf("\n===== COURIER SYSTEM =====");
        printf("\n1. Add Courier");
        printf("\n2. Normal Delivery");
        printf("\n3. Urgent Delivery");
        printf("\n4. Display Records");
        printf("\n5. Search Courier");
        printf("\n6. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addCourier();
            break;
            case 2: normalDelivery();
            break;
            case 3: urgentDelivery();
            break;
            case 4: display();
            break;
            case 5: search();
            break;
            case 6: printf("Thank You!\n");
            break;
            default: printf("Invalid Choice!\n");
        }
    } 
    while (choice != 6);
    while (head != 0) {
        struct Courier *t = head;
        head = head->next;
        free(t);
    }
    return 0;
}