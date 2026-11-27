/* 00019528 FUN_00019528 */

undefined4 FUN_00019528(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar2[2];
    puVar2[2] = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 **)(iVar1 + 8) = puVar2;
    }
    puVar2[1] = param_2;
    if (iVar1 == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


