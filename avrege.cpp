#include<stdio.h>
float function(float*a,float*b,float*c){
	return (*a+*b+*c)/3;
}
main()
{
float x,y,z;


printf("Enter the three numbers to calculate the average : ");
scanf("%f%f%f",&x,&y,&z);

printf("the result is %f",function(&x,&y,&z));


}
