#include <stdio.h>
double add(double a,double b){return a+b;}
double sub(double a,double b){return a-b;}
double mul(double a,double b){return a*b;}
double div(double a,double b){
    double ans=0.f;
    
    return a/b;
    
}

double op(double (*x)(double,double),double a ,double b){

    return x(a,b);
}

int main(){

    double (*arr[])(double ,double)={add,sub,mul,div};
    printf("0.\t+\n");
    printf("1.\t-\n");
    printf("2.\t*\n");
    printf("3.\t/ (you can't devide by zero)\n");
    double num1=0.f,num2=0.f;
    int operator=0 ,i=0;
    do{
    if (i>0){

        printf("error");
        printf("you can't devide by zero\n");
    }
    printf("please enter an operator : ");
    scanf("%d",&operator);
    printf("\nplease enter number 1\n");
    scanf("%lf",&num1);
    printf("please enter number 2\n");
    scanf("%lf",&num2);
    i++;
    }while(operator==3 && num2==0);
    
    printf("the answer is :\n\n");
    printf("%f",op(arr[operator],num1,num2));

    return 0;
}