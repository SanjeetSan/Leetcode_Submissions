class Solution {
public:
    int minimumBuckets(string h) {
        int answer = 0, n = h.size();
        for(int i = 0; i < n; i++){
            if(h[i] != 'H' || i > 0 && h[i - 1] == 'D'){
                continue ;
            }
            if(i < n - 1 && h[i + 1] == '.'){
                h[i + 1] = 'D';
                answer++;
            }
            else if(i > 0 && h[i - 1] == '.'){
                h[i - 1] = 'D';
                answer++;
            }
            else{
                return -1;
            }

        }
        return answer;
    }
};