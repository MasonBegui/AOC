#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// AOC DAY 1

int32_t example1(const char *aocPath);

int32_t final1(const char *aocPath);

typedef struct
{
  int indexValue;
  int countValue;
} Entry;

int compare(const void *lhs, const void *rhs)
{

  const Entry *x = (const Entry *)lhs;
  const Entry *y = (const Entry *)rhs;

  if (x->countValue < y->countValue)
    return 1;
  if (x->countValue > y->countValue)
    return -1;
  return 0;
}

int main(void)
{

  const char *aocPath = getenv("AOC_PATH");
  if (aocPath == NULL)
  {
    printf("Cannot find path to ENV AOC_PATH\n");
    return EXIT_FAILURE;
  }
  int aocPathLength = strlen(aocPath);
  const int MAXLENGTH = 256;
  if (aocPathLength > MAXLENGTH)
  {
    printf(
        "The AOC_PATH0 can only be a max length of %d... Your Path is %d!!!\n",
        MAXLENGTH, aocPathLength);
    return EXIT_FAILURE;
  }
  printf("The AOC_PATH is defined to me\n  -> %s\n", aocPath);
  int32_t example1Rtn = example1(aocPath);
  printf("Example 1 is %d\n", example1Rtn);
  int32_t final1Rtn = final1(aocPath);
  printf("Final 1 is %d\n", final1Rtn);
  return EXIT_SUCCESS;
}

int32_t example1(const char *aocPath)
{
  const char *fileName = "2026/01/example1.in";
  char fullPathBuf[512];
  // in C we need to copy the two pointers into a buffer to construct the full
  // path
  int written =
      snprintf(fullPathBuf, sizeof(fullPathBuf), "%s/%s", aocPath, fileName);
  printf("Read %d bytes: %s\n", written, fullPathBuf);
  FILE *fileptr = fopen(fullPathBuf, "r");

  if (fileptr == NULL)
  {
    printf("Cannot find File %s\n", fullPathBuf);
    return 0;
  }
  printf("Found file %s\n", fullPathBuf);

  char filebuffer[255];
  Entry nums[1000] = {0}; // we are setting all the indexs to '0'
  while (fgets(filebuffer, 255, fileptr) != NULL)
  {

    const int num = atoi(filebuffer);
    if (num < 0 || num > 1000)
    {
      return 0;
    }

    nums[num].indexValue = num;
    nums[num].countValue++;
  }

  fclose(fileptr);

  qsort(nums, 1000, sizeof(Entry), compare);
  for (int i = 0; i < 1000; i++)
  {
    if (nums[i].countValue != 0)
    {
      printf("num[%d] = %d,%d\n", i, nums[i].indexValue, nums[i].countValue);
    }
  }

  return nums[0].indexValue * nums[1].indexValue * nums[2].indexValue;
}

int32_t final1(const char *aocPath)
{
  const char *fileName = "2026/01/input.in";
  char fullPathBuf[512];
  // in C we need to copy the two pointers into a buffer to construct the full
  // path
  int written =
      snprintf(fullPathBuf, sizeof(fullPathBuf), "%s/%s", aocPath, fileName);
  printf("Read %d bytes: %s\n", written, fullPathBuf);
  FILE *fileptr = fopen(fullPathBuf, "r");
  if (fileptr == NULL)
  {
    printf("Cannot find File %s\n", fullPathBuf);
    return 0;
  }
  printf("Found file %s\n", fullPathBuf);
  char filebuffer[255];
  Entry nums[1000] = {0}; // we are setting all the indexs to '0'
  while (fgets(filebuffer, 255, fileptr) != NULL)
  {

    const int num = atoi(filebuffer);
    if (num < 0 || num > 1000)
    {
      return 0;
    }

    nums[num].indexValue = num;
    nums[num].countValue++;
  }

  fclose(fileptr);

  qsort(nums, 1000, sizeof(Entry), compare);
  for (int i = 0; i < 1000; i++)
  {
    if (nums[i].countValue != 0)
    {
      printf("num[%d] = %d,%d\n", i, nums[i].indexValue, nums[i].countValue);
    }
  }

  return nums[0].indexValue * nums[1].indexValue * nums[2].indexValue;
}