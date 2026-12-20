int hammingWeight(int n) {
    int a=0, b, c, x =n;
    while (x!=0){
        b = 1;
        c=0;
        c = (b&x);
        if(c==1)
        a+=1;
        x>>=1;
    }
return a;
    
}
