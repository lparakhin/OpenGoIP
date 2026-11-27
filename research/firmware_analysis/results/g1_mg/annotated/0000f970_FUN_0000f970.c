/* 0000f970 FUN_0000f970 */

void FUN_0000f970(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = DAT_0000f9c0;
  iVar3 = FUN_0001d3f4(param_1 + 0x30,*DAT_0000f9c0);
  uVar2 = DAT_0000f9c4;
  if (iVar3 != 0) {
    return;
  }
  uVar5 = *puVar1;
  uVar6 = uVar5 + 0x10;
  uVar4 = DAT_0000f9c4 - 0x40;
  *puVar1 = uVar6;
  if ((uVar6 <= uVar2) && (*(short *)(uVar5 + 0x10) != 0)) {
    return;
  }
  *puVar1 = uVar4;
  return;
}


