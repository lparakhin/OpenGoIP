/* 0001f9c8 FUN_0001f9c8 */

void FUN_0001f9c8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0001f9dc;
  *(int *)(param_1 + 0x10) = *DAT_0001f9dc;
  *piVar1 = param_1;
  return;
}


