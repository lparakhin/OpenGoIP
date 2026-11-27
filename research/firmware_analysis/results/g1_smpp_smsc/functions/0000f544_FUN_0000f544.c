/* 0000f544 FUN_0000f544 */

void FUN_0000f544(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_0000f4bc(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


