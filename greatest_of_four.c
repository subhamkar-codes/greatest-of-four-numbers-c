#include <stdio.h>
int main() {
  float a;
  float b;
  float c;
  float d;
  printf ("Enter your number:\n ");
  scanf ("%f",&a);
  printf ("Enter your number:\n ");
  scanf ("%f",&b);
  printf ("Enter your number:\n ");
  scanf ("%f",&c);
  printf ("Enter your number:\n ");
  scanf ("%f",&d);
  if (a > b && a > c && a > d){
    printf ("The greatest Number among all of these is %f\n",a);
  }
 else if (b > a && b > c && b > d){
    printf ("The greatest Number among all of these is %f\n",b);
  }
  else if (c > a && c > b && c > d){
    printf ("The greatest Number among all of these is %f\n",c);
  }
  else if (d > a && d > b && d > c){
    printf ("The greatest Number among all of these is %f\n",d);
  }
  else 
    printf ("All the number are same");
    return 0;
    }
