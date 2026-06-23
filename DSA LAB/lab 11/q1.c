#include<stdio.h>

int insertsort(int arr[],int n){
    int i,j,key;
    for(i=1;i<n;i++){
        key=arr[i];
        j=i-1;

        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=key;
    }
}
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
}
int main(){
    int n;
    printf("enter the size odf the array");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("%d. enter the number",i);
        scanf("%d",&arr[i]);
    }
    insertsort(arr,n);
    print(arr,n);
    return 0;
}