// class Solution {
// public:
//     string trafficSignal(int timer) {
//         if (timer == 0) {
//             return "Green";
//         }
//         else if (timer == 30) {
//             return "Orange";
//         }
//         else if (timer > 30 && timer <= 90) {
//             return "Red";
//         }
//         else {
//             return "Invalid";
//         }
//     }
// };
class Solution {
public:
    string trafficSignal(int t) {
        if(30<t&&t<=90){
            return "Red";
        }
        else if(t==30){
            return "Orange";
        }
        else if(t==0){
            return "Green";
        }
        return "Invalid";
    }
};