#include <iostream>
using namespace std;
//pr1

// void cyclicswap(int* a, int* b,int* c) {
//     int temp = *a;
//     *a = *b;
//     *b = *c;
//     *c = temp;
// }
// int main() {
//     int a=3, b=7, c=100;
//     cyclicswap(&a,&b,&c);
//     cout<<"a="<<a<<" b="<<b<<" c="<<c<<endl;
// }

//pr2


// int Asc(int* a, int* b) {
//     return *a-*b;
// }
//
// int Desc(int* a, int* b) {
//     return *b-*a;
// }
//
// void sort(int* arr, int n, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//
//             if (cmp(&arr[j], &arr[j + 1]) > 0) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//
//     int arr1[100];
//     for (int i = 0; i < n; i++) {
//         cin >> arr1[i];
//     }
//
//     sort(arr1, n,Asc);
//     cout << "Ascending: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr1[i] << " ";
//     }
//     cout << endl;
//
//     sort(arr1,n,Desc);
//     cout << "Descending: ";
//     for (int i = 0; i < n; i++) {
//         cout<<arr1[i]<<" ";
//     }
//     cout<<endl;
//
//     return 0;
// }


//pr3


// int cmpAsc(int* a, int* b) {
//     return *a-*b;
// }
//
// int cmpDesc(int* a,int* b) {
//     return *b-*a;
// }
//
// void pointerSwap(int* a,int* b) {
//     *a=*a+*b;
//     *b=*a-*b;
//     *a=*a-*b;
// }
//
// void sortWithComparator(int* arr, int n, int (*cmp)(int*, int*)) {
//     for (int* i = arr; i < arr + n - 1; i++) {
//         for (int* j = arr; j < arr + n - (i - arr) - 1; j++) {
//
//             if (cmp(j, j + 1) > 0) {
//                 pointerSwap(j, j + 1);
//             }
//         }
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//
//     int arr[100];
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     int asc[100], desc[100];
//
//     for (int i = 0; i < n; i++) {
//         asc[i] = arr[i];
//         desc[i] = arr[i];
//     }
//
//     sortWithComparator(asc, n, cmpAsc);
//     sortWithComparator(desc, n, cmpDesc);
//
//     cout << "Ascending: ";
//     for (int i = 0; i < n; i++) cout << asc[i] << " ";
//     cout << "\n";
//
//     cout << "Descending: ";
//     for (int i = 0; i < n; i++) cout << desc[i] << " ";
// }


//pr4

// int sumKth(int* arr,int n,int k) {
//     int sum=0;
//     int *p=arr;
//     int *end=arr+n;
//
//     while (p<end) {
//         sum+=*p;
//         p+=k;
//     }
//
//     return sum;
// }
//
// int main() {
//     int n, k;
//     cin>>n>>k;
//
//     int arr[100];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     cout << "Sum = " << sumKth(arr, n, k);
// }

//pr5

// int main() {
//     int n;
//     cin >> n;
//     int arr[100];
//
//     for (int *p=arr;p<arr+n-1;p++) {
//         cin>>*p;
//     }
//
//     int v;
//     cin>>v;
//
//     int *end=arr+n-2;
//
//     while (end>=arr && *end>v) {
//         *(end+1)= *end;
//         end--;
//     }
//
//     *(end+1)=v;
//
//     for (int *p=arr;p<arr+n;p++) {
//         cout<<*p<<" ";
//     }
// }

//pr6


// int main() {
//     int n,target;
//     cin >> n;
//     int arr[100];
//
//     for (int i = 0; i < n; i++) cin >> arr[i];
//     cin >> target;
//
//     int* start = arr;
//     int* end = arr;
//     int* arrend = arr + n;
//     int sum = 0;
//
//     while (end<arrend) {
//         sum+=*end;
//
//         while (sum > target && start <= end) {
//             sum -= *start;
//             start++;
//         }
//
//         if (sum==target){
//             cout<<"["<<(start-arr)<<", "<<(end-arr)<<"]\n";
//             return 0;
//         }
//         end++;
//     }
//     cout<<"No subarray found";
// }



//pr10


// void removeSpaces(char* str) {
//     char* read=str;
//     char* write=str;
//
//     while (*read!='\0') {
//         if (*read!=' ') {
//             *write=*read;
//             write++;
//         }
//         read++;
//     }
//
//     *write='\0';
// }
//
// int main() {
//     char str[100];
//     int i=0;
//     char ch;
//
//     while (cin.get(ch) && ch != '\n') {
//         str[i++] = ch;
//     }
//     str[i]='\0';
//     removeSpaces(str);
//     cout<<str<<endl;
// }