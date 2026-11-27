/* 00034698 FUN_00034698 */

void FUN_00034698(int *param_1)

{
  char *__nptr;
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  param_1[7] = 0;
  if (param_1[1] != 0) {
    FUN_00041600(param_1[1],0xffffffff);
  }
  gettimeofday((timeval *)(param_1 + 4),(__timezone_ptr_t)0x0);
  __nptr = (char *)FUN_0002540c(DAT_000346f8 /* "L%d_EXP_DROP" */,*(int *)(*param_1 + 0x2a4) + 1);
  if (__nptr == (char *)0x0) {
    return;
  }
  iVar1 = atoi(__nptr);
  param_1[10] = iVar1;
  return;
}


