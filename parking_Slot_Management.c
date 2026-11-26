#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    int i,j;
    for(i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    int k;
    scanf("%d",&k);
    printf("*********** OUTPUT *************\n");
    printf("Available Slots: ");
    for(i=1;i<=n;i++){
        if(a[i]==0){
            printf("%d ",i);
        }
    }
    printf("\n");
    for(i=1;i<=k;i++){
        int flag=0;
        for(j=1;j<=n;j++){
            if(a[j]==0){
                a[j]=1;
                flag=1;
                printf("Car %d -> Slot %d",i,j);
                break;
            }
        }
        printf("\n");
        if(flag==0){
            printf("car%d -> Parking Full\n",i);
        }
    }
    printf("Final Parking Status: \n");
    for(i=1;i<=n;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
    return 0;
}