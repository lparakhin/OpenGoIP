/* 0001cab8 FUN_0001cab8 */

void FUN_0001cab8(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = DAT_0001cb0c;
  iVar3 = FUN_0002a204(param_1 + 0x30,*DAT_0001cb0c);
  uVar2 = DAT_0001cb10;
  if (iVar3 != 0) {
    return;
  }
  uVar4 = *puVar1;
  uVar5 = uVar4 + 0x10;
  *puVar1 = uVar5;
  if (uVar5 <= uVar2) {
    if (*(short *)(uVar4 + 0x10) == 0) {
      *puVar1 = DAT_0001cb14;
    }
    return;
  }
  *puVar1 = DAT_0001cb14;
  return;
}


