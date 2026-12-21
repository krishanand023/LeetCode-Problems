bool isHappy(int n) {
    if (n<=0)
    return false;
    int temp;
    int sum = 0;
    temp = n;
    while(temp != 1 && temp != 4){
        sum =0;
        for (temp; temp != 0;){ 
        int digit = temp % 10;
        sum += (digit * digit);
        temp /= 10;
        }
        temp = sum;}
if (temp == 1)
return true;
else
return false;
}
