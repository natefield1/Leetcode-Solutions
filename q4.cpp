#include <iostream>
#include <vector>

using namespace std;

// Merge two sorted vectors into one sorted vector
vector<int> merge(const vector<int> &left, const vector<int> &right)
{
    vector<int> merged;
    int i = 0, j = 0;

    // Merge the two vectors while there are elements in both
    while (i < left.size() && j < right.size())
    {
        if (left[i] <= right[j])
        {
            merged.push_back(left[i]);
            i++;
        }
        else
        {
            merged.push_back(right[j]);
            j++;
        }
    }

    // If there are remaining elements in left vector
    while (i < left.size())
    {
        merged.push_back(left[i]);
        i++;
    }

    // If there are remaining elements in right vector
    while (j < right.size())
    {
        merged.push_back(right[j]);
        j++;
    }

    return merged;
}

// Merge Sort function
vector<int> mergeSort(vector<int> &arr)
{
    if (arr.size() <= 1)
    {
        return arr; // Base case: a vector of size 0 or 1 is already sorted
    }

    // Divide the vector into two halves
    int mid = arr.size() / 2;
    vector<int> left(arr.begin(), arr.begin() + mid);
    vector<int> right(arr.begin() + mid, arr.end());

    // Recursively sort each half
    left = mergeSort(left);
    right = mergeSort(right);

    // Merge the sorted halves
    return merge(left, right);
}

int main()
{
    // Example vectors
    vector<int> vec1 = {3, 1, 4, 1, 5};
    vector<int> vec2 = {9, 2, 6, 5, 3};

    // Sort the two vectors using merge sort
    vec1 = mergeSort(vec1);
    vec2 = mergeSort(vec2);

    // Merge the two sorted vectors
    vector<int> mergedVec = merge(vec1, vec2);

    // Display the merged and sorted result
    cout << "Merged and sorted vector: ";
    for (int num : mergedVec)
    {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
