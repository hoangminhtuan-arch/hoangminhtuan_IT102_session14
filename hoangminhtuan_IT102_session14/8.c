#include<stdio.h>

int isPerfect(int perfectNum){
    int i,val, num=0;
    for ( i = 1; i < perfectNum; i++) {
        if (perfectNum % i == 0)
        {
            num +=i ;
        }
        if (num == perfectNum)
        {
            return 1;
        }else
        {
            return 0;
        }      
    }
}
int main(int argc, char const *argv[])
{
    int inputNumber;
    printf("Nhap mot so de kiem tra so hoan hao: ");
    scanf("%d", &inputNumber);
    if (isPerfect(inputNumber))
    {
        printf("La so hoan hao!");
    }
    else{
        printf("Khong phai so hoan hao");
    }
    

    return 0;
}

