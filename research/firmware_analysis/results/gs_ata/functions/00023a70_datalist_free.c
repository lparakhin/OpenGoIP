/* 00023a70 datalist_free */

void datalist_free(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    memblk_free();
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}


