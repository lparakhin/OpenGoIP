/* 0001820c log_function_enter */

int log_function_enter(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00018238;
  iVar2 = *DAT_00018238;
  *(undefined4 *)(DAT_0001823c + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


