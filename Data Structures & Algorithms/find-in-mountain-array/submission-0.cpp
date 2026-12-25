/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 * public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &ma) {
        int peakindex = findpeak(ma);
        int index = bsi(ma, target, 0, peakindex);
        if (index != -1) {
            return index;
        }
        
        int index2 = bsd(ma, target, peakindex + 1,ma.length() - 1);
        if (index2 != -1) {
            return index2;
        }

        return -1;
    }

    // Binary Search on increasing part
    int bsi(MountainArray &ma, int target, int left, int right) {
        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (ma.get(mid) == target) {
                return mid;
            }else if (ma.get(mid) < target) {
                left = mid + 1;
            }else {
                right = mid - 1;
            }
        }

        return -1;
    }

    // Binary Search on decreasing part
    int bsd(MountainArray &ma, int target,int left, int right) {
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (ma.get(mid) == target) {
                return mid;
            } else if (ma.get(mid) < target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return -1;
    }

    // Find peak index
    int findpeak(MountainArray &ma) {
        int left = 0, right = ma.length() - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;

            if (ma.get(mid) < ma.get(mid + 1)) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        return left;
    }
};