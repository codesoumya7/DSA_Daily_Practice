class Solution {
  public:
    int thirdLargest(vector<int> &arr) {
        int n = arr.size();

        int first = INT_MIN, second = INT_MIN, third = INT_MIN;
    
        // If length of array is less than 3, return -1
        if (n < 3)
        {
            return -1;
        }

        for (int i = 0; i < n; i++)
        {

            // If arr[i] is greater than first,
            // set third to second, second to
            // first and first to arr[i].
            if (arr[i] > first)
            {
                third = second;
                second = first;
                first = arr[i];
            }

        // If arr[i] is greater than second,
        // set third to second and second
        // to arr[i].
            else if (arr[i] > second)
            {
                third = second;
                second = arr[i];
            }

        // If arr[i] is greater than third,
        // set third to arr[i].
            else if (arr[i] > third)
            {
                third = arr[i];
            }
        }

    // Return the third largest element
        return third;
        // code here
            
        }
    };

