#include <stdio.h>
void main()
{
    float unit,e_char = 0,f_char = 0, sur_char = 0,to_char = 0,c_char =0, vca_char =0, du_char=0;
    int r1,r2,n,m;
    printf("\n*This is Electricity Bill Calculator*\n");
    while(1)
    {
        printf("\n \nChoose One From instruction\n");
        printf("\tPress 1 to Calculate by Readings\n");
        printf("\tPress 2 to Calculate by Units\n");
        scanf("%d",&n);
        if (n==1)
        {
            printf("\nEnter Current Reading on Meter");
            scanf("%d",&r1);
            printf("\nEnter Previuos Reading on Meter\n");
            scanf("%d",&r2);
            unit = r1 - r2;
            if (unit < 100) {

                e_char = unit * 3.6; 
                vca_char = e_char * 0.05135;
                c_char = e_char * 0.0277777;
                du_char = e_char * 0.08888;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else if ( unit <= 200){
                e_char = 360 + (unit - 100) * 3.8; 
                vca_char = e_char * 0.05135135;
                c_char = e_char * 0.02702703;
                du_char = e_char * 0.085135;
                to_char = vca_char + c_char + du_char + e_char;

            }
            else if ( unit <= 400) {
                e_char = 740 + (unit - 200) * 5.2; 
                vca_char = e_char * 0.0713809;
                c_char = e_char * 0.0238065;
                du_char = e_char * 0.086507936;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else if ( unit <= 600) {
                e_char = 1780 + (unit - 400) * 6.2;
                vca_char = e_char * 0.0753654;
                c_char = e_char * 0.0163934;
                du_char = e_char * 0.070218;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else if ( unit > 600) {
                e_char = 3020 + (unit - 600) * 7.8;
                vca_char = e_char * 0.069548;
                c_char = e_char * 0.0143934;
                du_char = e_char * 0.070218;
                to_char = vca_char + c_char + du_char + e_char;
            }
            printf("\nYour Unit is %.0f ",unit);
            printf("\n   VCA Charge is : %.2f",vca_char);
            printf("\n  Cess Charge is : %.2f",c_char);
            printf("\n  Duty Charge is : %.2f",du_char);
            printf("\nEnergy Charge is : %.2f ",e_char);
            printf("\n>Totel Charge is : %.2f Rupee",to_char);
            printf("\n \n");
            printf(" - - - - - ");
        }
            

        else if (n==2)
        {
            printf("\nEnter Your Totel Unit \n");
            scanf("%f",&unit);
            if (unit < 100) {

                e_char = unit * 3.6; 
                vca_char = e_char * 0.05135;
                c_char = e_char * 0.0277777;
                du_char = e_char * 0.08888;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else if ( unit <= 200){
                e_char = 360 + (unit - 100) * 3.8; 
                vca_char = e_char * 0.05135135;
                c_char = e_char * 0.02702703;
                du_char = e_char * 0.085135;
                to_char = vca_char + c_char + du_char + e_char;

            }
            else if ( unit <= 400) {
            e_char = 740 + (unit - 200) * 5.2; 
                vca_char = e_char * 0.0713809;
                c_char = e_char * 0.0238065;
                du_char = e_char * 0.086507936;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else if ( unit <= 600) {
                e_char = 1780 + (unit - 400) * 6.2;
                vca_char = e_char * 0.0753654;
                c_char = e_char * 0.0163934;
                du_char = e_char * 0.070218;
                to_char = vca_char + c_char + du_char + e_char;
            }
            else
            {
                e_char = 3020 + (unit - 600) * 7.8;
                vca_char = e_char * 0.069548;
                c_char = e_char * 0.0143934;
                du_char = e_char * 0.070218;
                to_char = vca_char + c_char + du_char + e_char;
            }
    
            printf("\nYour Unit is %.0f ",unit);
            printf("\n   VCA Charge is : %.2f",vca_char);
            printf("\n  Cess Charge is : %.2f",c_char);
            printf("\n  Duty Charge is : %.2f",du_char);
            printf("\nEnergy Charge is : %.2f ",e_char);
            printf("\n>Totel Charge is : %.2f Rupee",to_char);
            printf("\n \n");
            printf(" - - - - - ");
        printf(" -- -- -- -- -- -- -- - ");
        }

    }
}
