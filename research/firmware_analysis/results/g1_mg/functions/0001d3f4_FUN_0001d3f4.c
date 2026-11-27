/* 0001d3f4 FUN_0001d3f4 */

void FUN_0001d3f4(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_0001d36c(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


