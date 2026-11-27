/* 00046a0c FUN_00046a0c */

void FUN_00046a0c(int *param_1)

{
  char *__nptr;
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)(*param_1 + DAT_00046a78) != 0) {
    return;
  }
  __nptr = (char *)FUN_00031390(DAT_00046a7c /* "L%d_EXP_DROP" */,*(int *)(*param_1 + 0x2ac) + 1);
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    param_1[10] = iVar1;
  }
  param_1[7] = 0;
  if (param_1[1] != 0) {
    FUN_00055218(param_1[1],0xffffffff);
  }
  gettimeofday((timeval *)(param_1 + 4),(__timezone_ptr_t)0x0);
  return;
}


