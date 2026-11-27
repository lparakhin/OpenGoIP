/* 00054560 FUN_00054560 */

int FUN_00054560(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_000544ec();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


