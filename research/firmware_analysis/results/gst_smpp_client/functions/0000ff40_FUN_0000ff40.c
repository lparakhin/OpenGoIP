/* 0000ff40 FUN_0000ff40 */

int FUN_0000ff40(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_0000fecc();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


