#include <stdio.h>
#include <math.h>
int main(){

    double mainInvestmentSum;
    double futureTotalInvestmentSum;
    double yearlyInterestRate;
    double compoundingFrequency = 0;
    int investmentDuration;
    int currencyChoice;
    const char* currency;

    printf("This is a program for calculating compound interest for deposits. \n 1. Enter the currency of deposit: [1] USD [2] EUR [3] UAH\n");
    scanf("%d", &currencyChoice);

    if(currencyChoice >=1 && currencyChoice <=3){


        switch(currencyChoice){
        case 1:
        currency = "USD";
        break;
        case 2:
        currency = "EUR";
        break;
        case 3:
        currency = "UAH";
        break;
        default:
        printf("\n");
        }
    
        printf("\n 2. Please, enter the total sum of investment: \n");
        scanf("%lf", &mainInvestmentSum);
        printf("\n The sum of investment is %lf", mainInvestmentSum);
        printf("%s", currency);
        printf("\n Now enter the yearly interest rate (without the \"%%\" symbol: ");
        
        if(scanf("%lf", &yearlyInterestRate)){
        
        printf("\nBased on the input data, yearly interest rate is %lf", yearlyInterestRate);
        printf("%%\n");
        
        int compoundingFrequencyChoice;
        
        printf("Enter the compounding frequency [1] yearly, [2] monthly, [3] quarterly: \n");
        if(scanf("%d", &compoundingFrequencyChoice)){
            
            switch(compoundingFrequencyChoice){
            case 1:
            compoundingFrequency = 1;
            break;
            case 2:
            compoundingFrequency = 12;
            break;
            case 3:
            compoundingFrequency = 4;
            break;
            default:
            printf("Your input is incorrect");
            }
            printf("Lastly, enter the investment duration (in years): ");
            if(scanf("%d", &investmentDuration)){
                printf("Based on the input, your investment duration is ");
                printf("%d", investmentDuration);
                printf(" years");

                double convertedYearlyInterestRate = yearlyInterestRate/100;
                futureTotalInvestmentSum = mainInvestmentSum * pow((1 + (yearlyInterestRate / 100) / compoundingFrequency), (compoundingFrequency * investmentDuration));



                
                printf("So, based on the calculations, you will have ");

                printf("%lf", futureTotalInvestmentSum);
                printf("%s", currency);
                printf(" On your balance in ");
                printf("%d", investmentDuration);
                printf(" Years\n");
                printf("You will have earned ");
                double sumEarned;
                sumEarned = futureTotalInvestmentSum - mainInvestmentSum;
                printf("%lf", sumEarned);
                printf("%s", currency);
                



            }
            else{
                printf("Something went wrong.");
            }

        }
        else{
            printf("Error. You might have entered the compounding frequency incorrectly. Try inputing 1, 2 or 3 next time");
        }


        }

        else{
            printf("Something went wrong");
        }
    }

    else{
        printf("Error. Wrong currency input");
    }
    

        

}
        
    