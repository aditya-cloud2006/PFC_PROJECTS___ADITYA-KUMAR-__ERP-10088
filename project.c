#include <stdio.h>

int main() {
    int num, originalNum;
    int digit, count = 0;
    int sum = 0;
    int power, i;
    int temp;
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);
    originalNum = num;
    temp = num;
    while (temp != 0) {
        count++;
        temp = temp / 10;
    }
    temp = num;   
    while (temp != 0) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }  
    if (sum == originalNum) {
        printf("Valid Armstrong Number\n");
    } else {
        printf("Invalid Armstrong Number\n");
    }
    return 0;
}
/*output
Enter a 3-digit number: 153
Valid Armstrong Number

Enter a 3-digit number: 123
Invalid Armstrong Number
PS C:\Users\Acer\OneDrive\Desktop\PFC PROJECT> */