/* 0000f514 FUN_0000f514 */

void FUN_0000f514(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x24);
  iVar1 = FUN_00020748(*(undefined4 *)(param_1 + 0x18),iVar2 + 0x10,*(undefined2 *)(iVar2 + 0xe));
  if (iVar1 < 1) {
    return;
  }
  *(short *)(iVar2 + 0xc) = (short)iVar1;
  *(ushort *)(iVar2 + 2) = CONCAT11(*(undefined1 *)(iVar2 + 0x12),*(undefined1 *)(iVar2 + 0x13));
  *(uint *)(iVar2 + 4) =
       (uint)*(byte *)(iVar2 + 0x15) << 0x10 | (uint)*(byte *)(iVar2 + 0x14) << 0x18 |
       (uint)*(byte *)(iVar2 + 0x17) | (uint)*(byte *)(iVar2 + 0x16) << 8;
  FUN_0001b744(*(undefined4 *)(param_1 + 0x1c));
  return;
}


