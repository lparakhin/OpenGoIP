/* 0000c37c FUN_0000c37c */

void FUN_0000c37c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x24);
  iVar1 = FUN_00013b3c(*(undefined4 *)(param_1 + 0x18),iVar3 + 0x10,*(uint *)(iVar3 + 0xc) >> 0x10);
  if (iVar1 < 1) {
    return;
  }
  *(char *)(iVar3 + 0xd) = (char)((uint)iVar1 >> 8);
  *(char *)(iVar3 + 0xc) = (char)iVar1;
  *(undefined1 *)(iVar3 + 3) = *(undefined1 *)(iVar3 + 0x12);
  *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(iVar3 + 0x13);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iVar3 + 4) =
       (uint)*(byte *)(iVar3 + 0x15) << 0x10 | (uint)*(byte *)(iVar3 + 0x14) << 0x18 |
       (uint)*(byte *)(iVar3 + 0x16) << 8 | (uint)*(byte *)(iVar3 + 0x17);
  FUN_0000f034(uVar2);
  return;
}


