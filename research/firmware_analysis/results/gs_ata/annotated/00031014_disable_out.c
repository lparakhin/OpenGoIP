/* 00031014 disable_out */

undefined4 disable_out(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + 0x81c) == -1) {
    __nptr = (char *)get_syscfg(DAT_00031058 /* L%d_DISABLE_OUT */,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = 0;
    if (__nptr != (char *)0x0) {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + 0x81c) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x81c);
}


