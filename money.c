#include<stdio.h>
void onedigit(int n) {
    char *nums[] = {"Zero", "One", "Two","Three", "Four","Five", "Six", "Seven", "Eight", "Nine"};
    printf("%s ", nums[n]);
}
void twodigit(int n) {
    char *spec[] = {" ", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    char *tens[] = {" ", "Ten", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    int i=n%10;
    int j=n/10;
    if(i==0) {
        printf("%s ", tens[j]);
        return;
    }
    if(n>= 11 && n <= 19) {
        printf("%s ", spec[i]);
        return;
    }
    printf("%s ", tens[j]);
    onedigit(i);
    
}
void threedigit(int n) {
    char *hundred = "Hundred";
    int i = n / 100;
    int j = n % 100;
    onedigit(i);
    printf("%s ", hundred);
    if(j != 0) {
        
        if(j < 10) {
            onedigit(j);
        } else {
            twodigit(j);
        }
    }
}
void fourdigit(int n) {
    char *thousand = "Thousand";
    int i = n / 1000;
    int j = n % 1000;
    onedigit(i);
    printf("%s ", thousand);
    if(j != 0) {
        if(j < 100) {
            twodigit(j);
        } else {
            threedigit(j);
        }
    }
}
int main(void){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n < 0 || n > 9999) {
        printf("Number out of range\n");
        return 1;
    }
    if(n == 0) {
        printf("Zero\n");
        return 0;
    }
    if(n < 10) {
        onedigit(n);
    } else if(n < 100) {
        twodigit(n);
    } else if(n < 1000) {
        threedigit(n);
    } else {
        fourdigit(n);
    }
return 0;

}