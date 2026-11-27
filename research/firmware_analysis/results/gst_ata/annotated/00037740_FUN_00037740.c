/* 00037740 FUN_00037740 */

int FUN_00037740(int param_1)

{
  char *__s1;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x16c) == 0) {
    return 0;
  }
  __s1 = (char *)FUN_00054aa0(DAT_0003777c /* "BST_LOCK_RELEASE" */);
  if (__s1 != (char *)0x0) {
    uVar1 = strcmp(__s1,DAT_00037780);
    iVar2 = 1 - uVar1;
    if (1 < uVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0;
}


