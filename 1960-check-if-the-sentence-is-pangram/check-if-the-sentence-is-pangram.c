bool checkIfPangram(char* sentence) {
    bool seen[26]={false};

    for(int i=0; sentence[i]!=NULL;i++){
        int index = sentence[i]-'a';
        seen[index]=true;
    }
    for(int i=0;i<26;i++){
        if(seen[i]==false){
            return false;
        }
    }
    return true;

    
}