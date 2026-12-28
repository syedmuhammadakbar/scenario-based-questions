#include<stdio.h>
void deposit(int *b,int a)
{
    if(a>0){
        *b+=a;
    
    }
}
int main()
{
    int account_balance;
    printf("enter the account balance:"):
    scanf("%d",&account_balance);
    printf("initial balance:%d,account_balance");
    deposit(&account_balance,100);
    printf("updated balance: %d",account_balance);
    return 0;
}
