/*43. WRITE A C PROGRAM TO CALCULATE THE COMMISSION FOR A SALES REPRESENTATIVE AS PER THE SALES
AMOUNT GIVEN BELOW.
 If sales<=Rs. 500, commission is 5%
 If sales> but <=2000, commission is Rs. 35 plus 10% above Rs. 500
 If sales>2000 but <=5000, commission is Rs. 185 plus 12% above Rs. 2000
 If sales>5000, commission is 12.5%*/

 #include<stdio.h>

 int main(){

    int sales,commission;

    printf("Enter the sales amount : ");
    scanf("%d" , &sales);

    if(sales <= 500){
        commission = (5/100)*sales;
    }

    else if(sales > 500 && sales <= 2000){
        commission = (10*sales/100) + 35;
    }

     else if(sales > 2000 && sales <= 5000){
        commission = (12*sales/100) + 185;
    }

    else if(sales <= 0){
        printf("Skill issue,be a better salesman.");
    }

    else{
        commission = (25/200)*sales;
    }

    printf("The commission you will get is : %d" , commission);
    
    return 0;

 }