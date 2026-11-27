/* 000313e0 FUN_000313e0 */

undefined4 FUN_000313e0(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + DAT_0003142c) == -1) {
    __nptr = (char *)FUN_00031390(DAT_00031430 /* "L%d_DISABLE_OUT" */,*(int *)(param_1 + 0x2ac) + 1);
    if (__nptr == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + DAT_0003142c) = iVar1;
  }
  return *(undefined4 *)(param_1 + DAT_0003142c);
}


