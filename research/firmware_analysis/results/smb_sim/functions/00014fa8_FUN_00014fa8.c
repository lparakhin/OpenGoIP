/* 00014fa8 FUN_00014fa8 */

void FUN_00014fa8(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_00014f20(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


