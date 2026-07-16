void merge(int arr[], int st, int mid, int end) 
{
    int temp[1000]; 
    int i = st, j = mid + 1, k = 0;

    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
}

    
while (i <= mid) 
    {
        temp[k] = arr[i];
        i++;
        k++;
    }

while (j <= end) 
    {
        temp[k] = arr[j];
        j++;
        k++;
    }