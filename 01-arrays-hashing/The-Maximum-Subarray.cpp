// Problem: The Maximum Subarray (HackerRank)
// Pattern: Kadane + positive-sum subsequence
// Idea: subarray = Kadane, subsequence = saare positives ka sum
// Gotcha: saare negative ho to subsequence = max element (0 nahi)
// Mistake I made: "if(mx <= 0) ss = mx" loop ke andar likh diya tha, wo loop ke BAAD aata hai

/*
 * Complete the 'maxSubarray' function below.
 *
 * The function is expected to return an INTEGER_ARRAY.
 * The function accepts INTEGER_ARRAY arr as parameter.
 */

vector<int> maxSubarray(vector<int> arr) {
    int c_sb = 0, mx = arr[0], sb = arr[0], ss = 0;
    int n = arr.size();
    for(int i = 0; i < n; i++){
        c_sb += arr[i];
        sb = max(sb,c_sb);
        if(c_sb < 0)
            c_sb = 0;
        if(arr[i] > 0) ss += arr[i];
        mx = max(mx, arr[i]);        
    }
    if(mx <= 0) ss = mx;
    return {sb, ss};

}
