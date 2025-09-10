#include<stdio.h>

int main(){
    int arr[10];
    for(int i=0; i<10; i++){
        *(arr+i) = i+1;
    }
    for(int i=0; i<10; i++){
        printf("%02d at %02d \n", *(arr+i) , arr[i]);
    }
    return 0;
}