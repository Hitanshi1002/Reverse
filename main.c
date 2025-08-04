#include<stdio.h>

void reverse(int arr[], int n) {
    int temp;
    for(int i=0;i<n/2;i++) {
        temp=arr[i];
        arr[i]=arr[n-1-i];
        arr[n-1-i]=temp;
    }
}
int main() {
    int n;
    printf("Enter size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Integers-\n");
    for(int i=0;i<n;i++) {
        printf("Enter %d term:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Reverse- \n");
    reverse(arr,n);
    for(int i=0;i<n;i++) {
        printf("%d\t",arr[i]);
    }
    return 0;
}
