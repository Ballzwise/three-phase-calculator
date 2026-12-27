#include<stdio.h>
#include<math.h>
#include<stdlib.h>

#define PI 3.14159265358979323846
double getValue(char text[])
{
double x;
int ok,c;
    
while(1){
printf("%s", text);
        ok = scanf("%lf", &x);
        if(ok == EOF)
        exit(0);

        while((c = getchar()) != '\n' && c != EOF);   
        
        if(ok == 1 && x > 0.0)
     return x;
         printf("Wrong input,try again.\n");
    }
}
double getPF(void)
{
double pf = getValue("Power factor:");
while(pf >1){
printf("Power factor must be between 0 and 1.\n");
pf = getValue("Power factor:");
pf = getValue("Power factor:");
}
return pf;
}
void showPower(double v, double i, double pf)
{
double s,p, q;
s = sqrt(3)*v*i;
p = s*pf;
q = sqrt(s*s - p*p);

printf("\nLine current = %.2f A\n", i);
printf("Real Power = %.2f KW\n", p/1000);
printf("Reactive Power = %.2f KVAR\n", q/1000);
printf("Apparent Power = %.2f KVA\n", s/1000);
printf("Phase angle = %.2f deg\n", acos(pf)*180/PI);
}
void findPower(void)
{
    double v = getValue("Line voltage:");
    double i = getValue("Line current:");
    double pf = getPF();
    showPower(v, i, pf);
}
void findCurrent(void)
{
    double v = getValue("Line voltage(V):");
    double p = getValue("Real power(A):");
    double pf = getPF();
    double i = p/(sqrt(3)*v*pf);
    showPower(v, i, pf);
}
void capacitor(void)
{
    double p = getValue("Load power(KW):");
    double pf1, pf2, qc;
printf("Present value\n");
pf1 = getPF();
printf("Target value\n");
pf2 = getPF();

if (pf2 <= pf1){
    printf("Target must be greater than present\n");
    return;
}
qc = p*(tan(acos(pf1))-tan(acos(pf2)));
printf("\nCapacitor bank needed = %.2f KVAR\n", qc);
}
void transformer(void)
{
    double kva = getValue("Transformer rating(KVA):");
    double v1 = getValue("Primary line voltage(V):");
    double v2 = getValue("Secondary line voltage(V):");
    double i1, i2;

    i1 = kva*1000/(sqrt(3)*v1);
    i2 = kva*1000/(sqrt(3)*v2);
    
    printf("\nPrimary current = %.2f A\n", i1);
    printf("Secondary current = %.2f A\n", i2);
    printf("Transformer turns ratio = %.2f\n", v1/v2);
}
int main(void)
{
    int choice = 0;
    printf("Three Phase Power Calculator\n");
    while(choice != 5){
        printf("\n1. Find power\n");
        printf("2. Find current\n");
        printf("3. Capacitor bank\n");
        printf("4. Transformer\n");
        printf("5. Exit\n");

        choice = (int)getValue("Choice:");

        switch(choice){
            case 1:
             findPower();
              break;
            case 2:
             findCurrent();
              break;
            case 3:
             capacitor(); 
             break;
            case 4:
             transformer(); 
             break;
            case 5:
             printf("Bye\n");
             break;
            default: printf("No such option\n");
        }
    }
    return 0;
}
