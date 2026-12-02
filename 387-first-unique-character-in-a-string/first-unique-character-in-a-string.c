int firstUniqChar(char* s)
 {
    int count[26]={0}; // declare an arry which of all english alphabets can exist
    for(int i=0; s[i] !='\0';i++)
    {
        count[s[i]-'a']++;
    }

    for(int i=0;s[i]!='\0';i++)
    {
        if(count[s[i]-'a']==1)
        {
            return i;
        }
    }
    return -1;
    
}