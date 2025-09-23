#include <stdio.h>
int main(){
     int name;
float score, sum = 0, averagea;
printf("Enter number of students: ");
scanf("%d", &name);
 
printf("Enter 3 student scores(one per line): \n" );
for (int i = 0; i < name; i++){
   printf("Score %d: ", i + 1);
   scanf("%f",&score);
   sum += score;
}
averagea = sum /name;
printf("Number of students = %d\n", name );
printf("averagea score = %0.2f\n",averagea );
return 0;

}