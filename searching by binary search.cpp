#include <stdio.h>
main(){
float numbers[10];
float num;
int i, high=9,low=0,found=0,middle;

printf("fill the array ");
 for(i=0;i<=9;i++)scanf("%f",&numbers[i]);
 
printf("enter the number you want to search it  ");
scanf("%f",&num);

while ((!found)&&(high>low)){
	middle=(high+low)/2;
	if(num==numbers[middle]) found=1;
	  else if (num<numbers[middle]) high=middle-1;
	           else low=middle+1;
}
 if(found)printf("%f exist in the array",num);
   else printf("%f  does not exist in the array",num); }
