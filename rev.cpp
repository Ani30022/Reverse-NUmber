#include<stdio.h>
int main(){
    int ar[4]={10,20,30,40};
    int temp;
    int i=0;
    int j=3;

    while(i<j){
        temp=ar[i];
        ar[i]=ar[j];
        ar[j]=temp;

        i++;
        j--;

    }
    for( i=0;i<4;i++){
        printf("%d ",ar[i]);
    }

}

  