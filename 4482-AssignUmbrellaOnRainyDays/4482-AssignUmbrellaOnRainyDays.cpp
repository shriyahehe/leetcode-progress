// Last updated: 12/20/2026, 7:53:01 PM
class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n=rain.size();
        int alice=0, bob=0;
        vector <string> ans (n);
        for (int i=0; i<n; i++){
            bool Aliceneeds=(i<n-1 && rain[i]==1 && rain [i+1]==1);
            bool bobNeeds = (rain[i] == 1);
            if (Aliceneeds && bobNeeds){
                if (alice<=bob) {
                    ans[i] = "Alice";
                    alice++;
} else {
ans[i] = "Bob";
                    bob++;
}
}
else if (Aliceneeds) {
ans[i] = "Alice";
alice++;
}
            else if (bobNeeds) {
ans[i] = "Bob";
bob++;
}
else {
ans[i] = "None";
}
}

return ans;
}
};

                