/* 0001b43c FUN_0001b43c */

void FUN_0001b43c(int param_1)

{
  char *__nptr;
  int iVar1;
  
  __nptr = (char *)FUN_00054aa0(DAT_0001b48c /* "FAKE_CNT_DELAY" */);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  if (iVar1 < 1) {
    return;
  }
  **(int **)(param_1 + 0x6b8) = iVar1 * 1000;
  FUN_00055218(*(undefined4 *)(param_1 + 0x6b8),0xffffffff);
  return;
}


