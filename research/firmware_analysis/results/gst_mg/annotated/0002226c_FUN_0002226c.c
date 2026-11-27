/* 0002226c FUN_0002226c */

undefined4 FUN_0002226c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar5 = *(undefined4 **)(DAT_00022350 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    return 0xfffffff5;
  }
  puVar7 = (undefined4 *)*puVar5;
  if (puVar7 == (undefined4 *)0x0) {
    return 0xfffffff0;
  }
  *puVar5 = *puVar7;
  *puVar7 = 0;
  FUN_000253d4(puVar7[9],puVar7,DAT_00022354,0,param_4);
  FUN_000253d4(puVar7[0x116],puVar7,DAT_00022358);
  *(undefined4 **)(param_1 + 0x74) = puVar7;
  *(undefined4 *)(param_1 + 8) = puVar7[9];
  *(undefined4 *)(param_1 + 0xc) = puVar7[0x116];
  FUN_000221c8();
  FUN_000221c8(*(undefined4 *)(param_1 + 0xc));
  uVar1 = puVar7[0x11];
  uVar3 = puVar7[0x12];
  uVar6 = puVar7[0x13];
  *(undefined4 *)(param_1 + 0x10) = puVar7[0x10];
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  uVar1 = puVar7[0x11e];
  uVar3 = puVar7[0x11f];
  uVar6 = puVar7[0x120];
  *(undefined4 *)(param_1 + 0x20) = puVar7[0x11d];
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  if (*(short *)(param_1 + 0x30) == 0) {
    iVar2 = 0;
    if (*(short *)(param_1 + 0x40) == 0) {
      return 0;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(param_1 + 0x40);
    iVar2 = param_1 + 0x30;
    if (uVar4 == 0) goto LAB_00022324;
  }
  uVar4 = param_1 + 0x40;
LAB_00022324:
  FUN_00021ea8(param_1,iVar2,uVar4);
  return 0;
}


