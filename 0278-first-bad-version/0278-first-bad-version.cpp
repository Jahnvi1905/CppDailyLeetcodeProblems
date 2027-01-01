// class Solution {
// public:
//     int firstBadVersion(int n) {
//         // 1 se shuru karke n tak jayein
//         for (int i = 1; i <= n; i++) {
//             // 'n' ki jagah 'i' ko check karein
//             if (isBadVersion(i)) {
//                 return i; // Pehla bad version milte hi return kar dein
//             }
//         }
//         return n;
//     }
// };


class Solution {
public:
    int firstBadVersion(int n) {
        int start = 1;
        int end = n;
        int ans = n; // Maan lete hain ki aakhri wala hi pehla bad version hai

        while (start <= end) {
            int mid = start + (end - start) / 2; // Beech ka number nikala

            if (isBadVersion(mid)) {
                ans = mid;       // Yeh bad hai, toh isko answer mein save kar lo
                end = mid - 1;   // Ab iske peeche (left side) check karo ki koi aur pehle toh nahi tha
            } 
            else {
                start = mid + 1; // Yeh good hai, toh iske aage (right side) check karo
            }
        }
        
        return ans; // Jo sabse pehla bad version mila tha, wahi return kar do
    }
};
