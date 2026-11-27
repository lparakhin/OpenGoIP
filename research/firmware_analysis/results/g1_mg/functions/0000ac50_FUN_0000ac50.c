/* 0000ac50 FUN_0000ac50 */

undefined4 FUN_0000ac50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)malloc(8);
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar2 = 0;
    *puVar1 = param_2;
    puVar1[1] = 0;
    *(undefined4 **)(iVar3 + 4) = puVar1;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  return uVar2;
}


