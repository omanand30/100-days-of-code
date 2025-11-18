#include <stdio.h>
int main(void){
    int n,x,i,j,found=0;
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements: ");
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter element to delete: ");
    scanf("%d",&x);

    for(i=0;i<n;i++){
        if(a[i]==x){
            found=1;
            for(j=i;j<n-1;j++) a[j]=a[j+1];
            n--;
            break;
        }
    }
    if(found){
        printf("Array after deletion: ");
        for(i=0;i<n;i++) printf("%d ",a[i]);
    } else printf("Element not found");
    return 0;
}