#include<stdio.h>
int main(){
    int r;
    int c; 
    printf("enter no of rows and columm:");
    scanf("%d %d",&r,&c);
    int arr[r][c];
    printf ("no of elemens \n");
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("enter element at arr[%d][%d]:",i,j);
            scanf("%d",&arr[i][j]);
        
        }
    }
    printf ("no of elemens \n");
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("%d",arr[i][j]);
        
        }
        printf("\n");}
    return 0;
}