/* 00031434 FUN_00031434 */

undefined4 FUN_00031434(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + DAT_00031480) == -1) {
    __nptr = (char *)FUN_00031390(DAT_00031484 /* "L%d_DISABLE_IN" */,*(int *)(param_1 + 0x2ac) + 1);
    if (__nptr == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + DAT_00031480) = iVar1;
  }
  return *(undefined4 *)(param_1 + DAT_00031480);
}


