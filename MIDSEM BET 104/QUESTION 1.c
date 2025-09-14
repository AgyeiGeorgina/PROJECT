#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	   //Declare the variables//
float temperature;// temperature in degree celsius//
int heart_rate; // heart rate in bpm//
int systolic,diastolic;
int blood_pressure;// blood pressure in mmHg//

//Prompt the user to input values for body temperature//
printf("Enter your body temperature:");
//Read the entered value from the user//
scanf("%f",&temperature);

//Prompt user to input value for heart rate//
printf("Enter your heart rate:");
//Read the entered value from the user//
scanf("%d",&heart_rate);

//Prompt user to input systolic and diastolic value//
printf("Enter your systolic:");
//Read the entered value from the user//
scanf("%d",&systolic);
printf("Enter your diastolic:");
//Read the entered value from the user//
scanf("%d",&diastolic);

//Display values with clear labels//
printf("Vital readings\n");
printf("Body temperature:%f °C\n",temperature);
printf("Heart rate:%d bpm\n",heart_rate);
printf("Blood pressure:%d/%d mmHg\n",systolic,diastolic);
	return 0;
}
