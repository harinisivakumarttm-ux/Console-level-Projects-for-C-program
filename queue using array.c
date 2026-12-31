#include <stdio.h>
int arr[5];
int front = 0;
int end = -1;

void insertatend(int value) {
    end++;
    arr[end] = value;
}

void deleteatfront() {
    front++;
}

void peek() {
 printf("Top value:%d\n", arr[front]);
}

int main() {
    insertatend(10);
    insertatend(20);
    insertatend(30);
    insertatend(40);
    insertatend(50);
    deleteatfront();
    peek(); 
    return 0;
}