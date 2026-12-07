class Solution {
public:
    int minimumBuckets(string hamster) {
        int count=0;
        int n=hamster.size();
        for(int i=0;i<n;i++){
            if(hamster[i]=='H'){
                if(i>0 && hamster[i-1]=='d')continue;
                else if(i+1<n && hamster[i+1]=='.'){
                    hamster[i+1]='d';
                    count++;
                }
                else if(i>0 && hamster[i-1]=='.'){
                    hamster[i-1]='d';
                    count++;
                }
                else{
                    return -1;
                }
            }
        }
        return count;
    }
};