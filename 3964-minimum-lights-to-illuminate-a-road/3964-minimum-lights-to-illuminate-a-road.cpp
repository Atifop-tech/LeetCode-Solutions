class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> isVisible(n, 0);            // space O(n)

        int maxi = -1;
        for(int i = 0; i < n; ++i){             // Time O(n)
            if(lights[i] > 0) maxi = max(maxi, i + lights[i]);
            if(i <= maxi) isVisible[i] = 1;
        }

        int mini = n;
        for(int i = n-1; i >= 0; --i){         // Time O(n)
            if(lights[i] > 0) mini = min(mini, i - lights[i]);
            if(i >= mini) isVisible[i] = 1;
        }

        int cnt = 0;
        int ans = 0;
        for(int i = 0; i < n; ++i){           // Time O(n)
            if(!isVisible[i]) ++cnt;
            else {
                ans += (cnt+2)/3;
                cnt = 0;
            }
        }

        ans += (cnt+2)/3;

        return ans;
    }
};