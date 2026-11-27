/* 0003105c disable_in */

undefined4 disable_in(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + 0x820) == -1) {
    __nptr = (char *)get_syscfg(DAT_000310a0 /* L%d_DISABLE_IN */,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = 0;
    if (__nptr != (char *)0x0) {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + 0x820) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x820);
}


