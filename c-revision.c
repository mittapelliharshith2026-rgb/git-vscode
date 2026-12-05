#include<stdio.h>
int main(){
    printf("hello world\n");
    printf("hello\nworld\n");
    printf("hello\tworld\n");
    printf("hello\"world\"\n");
    printf("hello\\world\n");


    int a = 6;
    printf("%d\n",a);
    printf("--------------------\n");


    int length=2;
    int breadth=1;
    printf("Area of rectangle is %d\n",length*breadth);
    printf("--------------------\n");


    int b,c;
    printf("enter b:\n");
    scanf("%d",&b);
    printf("enter c:\n");
    scanf("%d",&c);
    printf("area of rectangle is %d\n",b*c);


    int r;
    printf("enter radius:\n");
    scanf("%d", &r);
    printf("area of circle is %.2f\n",3.14*r*r);
    printf("--------------------\n");


    int radius;
    printf("enter radius:\n");
    scanf("%d", &radius);
    int height;
    printf("enter height:\n");
    scanf("%d", &height);
    printf("volume of cylinder is %.2f\n",3.14*radius*radius*height);
    printf("--------------------\n");


    int celcius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%d", &celcius);
    fahrenheit = (celcius * 9 / 5) + 32;
    printf("%d Celsius = %d Fahrenheit\n", celcius, fahrenheit); 
    printf("--------------------\n");


    float p,rate,t;
    printf("Enter principal amount: ");
    scanf("%f", &p);
    printf("Enter rate of interest: ");
    scanf("%f", &rate);
    printf("Enter time in years: ");
    scanf("%f", &t);
    float simple_interest = (p * rate * t) / 100;
    printf("Simple Interest = %.2f\n", simple_interest); 
    
    
    int n=45;
    float m=32.33;
    n=(int)m;
    printf("%d\n",n);
    printf("--------------------\n");

    int l=45;
    float q=32.33;
    printf("%d\n",l);
    l=(int)q;
    printf("%d\n",l);
    printf("--------------------\n");

    int e =33;
    float f=45.55;
    int g=(int)f;
    printf("%d\n",g);
    printf("--------------------\n");

    int age;
    printf("enter your age:");
    scanf("%d", &age);
    if(age>10){
        printf("your age is greater than 10\n");
    }
    else{
        printf("your age is not greater than 10\n");
    }


    int z=1;
    int w=1;
    printf("the value of a and b is %d\n",z&&w);
    printf("the value of a or b is %d\n",z||w);
    printf("the value of not(a) is %d\n",!z);
    printf("--------------------------------------\n");

    
    int age2 = 45;
    if(age2>60){
        printf("you can drive and you are senior citizen\n");
    }
    else if(age2>40){
        printf("you can drive and you are elder\n");
    }
    else if(age2>18){
        printf("you can drive\n");
    }
    else{
        printf("you cannot drive\n");
    }
    printf("--------------------------------------\n");

    //  INCREMENT AND DECREMENT OPERATORS
// i++     i is increased by 1
// i--     i is decreased by 1
// +++     operator does not exist
// i+=2    i=i+2

#include<stdio.h>
int main(){  
    int a;
    printf("enter a:");
    scanf("%d",&a);
    printf("%d\n",a);
    printf("%d\n",a++);
    printf("%d\n",a);
    printf("%d\n",++a);
    printf("%d\n",a--);
    printf("%d\n",--a);
}


    
}