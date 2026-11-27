/* 0002ca2c FUN_0002ca2c */

undefined4 FUN_0002ca2c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = DAT_0002cab8;
  FUN_0002c524();
  puVar3 = *(undefined4 **)(iVar1 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)malloc(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 4) = puVar3[4];
  }
  iVar4 = *(int *)(iVar1 + 0x14);
  puVar3[3] = 1;
  *puVar3 = param_1;
  iVar1 = DAT_0002cab8;
  uVar2 = param_2[1];
  puVar3[1] = *param_2;
  puVar3[2] = uVar2;
  if (iVar4 != 0) {
    puVar3[4] = *(undefined4 *)(iVar1 + 8);
    *(undefined4 **)(iVar1 + 8) = puVar3;
    return 0;
  }
  FUN_0002c474(puVar3);
  return 0;
}


