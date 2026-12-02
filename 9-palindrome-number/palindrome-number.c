
bool isPalindrome(int x) {
    int orginal = x;
    int digit;
    double  reverse =0;
    
    if (x < 0)
    return false;
    
    while (x!=0)
    {
        digit= x%10;
        reverse = reverse * 10 + digit;
        x = x/10;       
    }
    if(orginal== reverse)
    return true;
    else
    return false;
    
}