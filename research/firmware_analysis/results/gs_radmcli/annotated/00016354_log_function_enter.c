/* 00016354 log_function_enter */

int log_function_enter(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_000163a0;
  iVar2 = *DAT_000163a0;
  *(undefined4 *)(DAT_0001639c + iVar2 * 4) = param_1;
  *piVar1 = iVar2 + 1;
  return *DAT_000163a0;
}


