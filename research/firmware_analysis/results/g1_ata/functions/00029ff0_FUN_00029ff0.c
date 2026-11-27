/* 00029ff0 FUN_00029ff0 */

undefined4 FUN_00029ff0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(char *)(*(int *)(param_1 + 0x5c4) + 0x260) == '\0') &&
     (((*(int *)(param_1 + 0x294) == 0 || (*(int *)(*(int *)(param_1 + 0x294) + 0x18) != 0)) &&
      (*(int *)(param_1 + 0x838) == 0)))) {
    uVar1 = 0;
  }
  return uVar1;
}


