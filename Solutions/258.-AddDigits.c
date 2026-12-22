// my initial Solution
int addDigits(int num) {
    int sum = 0;
    int temp = num;
    int digit;
    if(num<0)
    return 0;
    while(temp !=0){
        digit = temp %10;
        sum += digit;
        temp /= 10;
        if(temp == 0 && sum / 10 == 0)
        break;
        if(temp ==0){
        temp = sum;
        sum =0;}
    }
    return sum;
}

// alternate and more optimozed solution.
int addDigits(int num) {
    if (num == 0)
        return 0;
    return 1 + (num - 1) % 9;
}
/*this is more efficient due to the concept of digital root of 9. as for any positive integer when divided by 9,
it leaves the remainder which is the sum of its digits digits until a number < 10 is recieved*/
