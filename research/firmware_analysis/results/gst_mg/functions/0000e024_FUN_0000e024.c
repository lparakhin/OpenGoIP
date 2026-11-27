/* 0000e024 FUN_0000e024 */

undefined4 FUN_0000e024(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  int iVar1;
  
  __n = (size_t)*(ushort *)(param_3 + 0xc);
  if (__n != 0) {
    iVar1 = 0;
    do {
      write(*(int *)(param_1 + 0xc),*(void **)(param_3 + 0x10),__n);
      __n = (size_t)*(ushort *)(param_3 + 0xc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)__n);
  }
  write(*(int *)(param_1 + 0xc),DAT_0000e078,1);
  return param_4;
}


