/* 0000d370 FUN_0000d370 */

undefined4 FUN_0000d370(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 1) == -1) ||
     (uVar2 = 0, *(char *)(param_1 + 1) != *(char *)(param_2 + 1))) {
    iVar1 = strcmp((char *)*param_1,(char *)*param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


