/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

int guess(int num); // forward declaration so no warnings 

/* Midpoint formula
* int mid = low + (high - low) / 2;
*/

class Solution {
public:
    int guessNumber(int n) {
        int low = 1; // set low w constraint
        int high = n; // set n to highest

        // binary search
        while(low <= high) {
            int mid = low + (high - low) / 2; // rmbr this midpoint formula
            if (guess(mid) == 1) { // call guess api
                low = mid + 1;
            } else if (guess(mid) == -1) {
                high = mid - 1;
            } else { // 0
                return mid;
            }
        }

        return low; // will always resolve
    }
};