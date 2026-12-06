// LOOPS


// DO-WHILE LOOP
#include<stdio.h>
int main(){
    int i = 0;
    int j = 0;
    int l = 6;


    do{
        printf("the value of i is %d\n",i);
        i++;
    }while(i<4);
printf("---------------------------------\n");

// TO PRINT FIRST N NATURAL NUMBERS USING DO-WHILE LOOP
    int n;
    printf("enter n:\n");
    scanf("%d",&n);
    do {
        printf("%d\n",j);
        j++;
    }while(j<=n);
printf("---------------------------------\n");

// LOOPS
    for(int k = 0;k<l;k++){
        printf("%d\n",k);
    }
    printf("---------------------------------\n");
    for(int a=5;a;a--){
        printf("%d\n",a);
    }
    printf("---------------------------------\n");
// CONTINUE STATEMENT
        for(int a = 0;a<5;a++){
        if(a==5){
            continue;
        }
        printf("%d\n",a);
    }

// BREAK STATEMENT
    printf("---------------------------------\n");
    for(int b = 0;b<5;b++){
        if(b==3){
            break;
        }
        printf("%d\n",b);
    }

    int skip=5;
    int c =0;
    while(i<15){
        if(i==skip){
            i++;
            continue;
        }
        printf("%d\n",i);
        i++;
    }

}


