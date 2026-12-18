/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int lb=0;
        int peak=-1;
        int hb=mountainArr.length()-1;
        while(lb<hb){
            int mid=lb+(hb-lb)/2;
            int a=mountainArr.get(mid);
            int b=mountainArr.get(mid+1);
            if(b>a){
                lb=mid+1;
               
               
            }
            else{
               
                hb=mid;
            }
        }
        peak=lb;
        lb=0;
        hb=peak;
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            int a=mountainArr.get(mid);
            if(a==target){
                return mid;
            }
            else if(a<target){
                  lb=mid+1;
            }
            else{
                hb=mid-1;
            }
        }
        lb=peak+1;
        hb=mountainArr.length()-1;
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            int a=mountainArr.get(mid);
            if(a==target){
                return mid;
            }
            else if(a<target){
                hb=mid-1;
            }
            else{
                lb=mid+1;
            }
        }
        return -1;
    }
};