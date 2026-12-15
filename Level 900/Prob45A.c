#include <stdio.h>
#include <string.h>

int main(){
    char months[12][20] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    char S[20];
    scanf("%s",S);
    int n;
    scanf("%d",&n);
    int idx = 0;
    for(int i=0;i<12;i++){
        if(strcmp(months[i],S)){
            idx = i;
            break;
        }
    }
    int traget = (idx + n)%12;
    printf("%s",months[traget]);
    return 0;
}