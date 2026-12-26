Student* getEqualObjects(const Student* arr, int size, int& eqSize)
{
    int count = 1;
for(int i=1;i<size;i++)
{
    if (arr[i]==arr[0])
    {
    count++;
    }
}
Student *result = new Student[count];
  result[0]=arr[0];

int k = 1;
for(int i=1;i<size;i++){
if(arr[i]==arr[0])
{
    result[k]=arr[i];
    k++;
}
}
  eqSize=count;

return result;
}