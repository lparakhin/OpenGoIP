/* 000195a8 FUN_000195a8 */

int FUN_000195a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00020978(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar3[2];
    puVar3[2] = 0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      *(undefined4 **)(iVar2 + 8) = puVar3;
    }
    *puVar3 = param_2;
    puVar3[1] = iVar1;
    if (iVar2 == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar3;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar3;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return iVar1;
  }
  FUN_000209f4(param_2,iVar1);
  return 0;
}


