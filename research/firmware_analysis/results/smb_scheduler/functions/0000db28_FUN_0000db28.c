/* 0000db28 FUN_0000db28 */

void FUN_0000db28(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 0;
  puVar5 = *(undefined4 **)(param_1 + 0x44);
  if (puVar5 != (undefined4 *)0x0) {
    thunk_FUN_00023bac(*puVar5);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe8);
    }
    uVar1 = FUN_0000dacc(puVar5[0xc],puVar5[0xb],1);
    if (*(char *)((int)puVar5 + 0x3d) != '\0') {
      uVar1 = uVar1 | 0x8000;
    }
    uVar2 = FUN_0000dafc(puVar5 + 1,*(undefined1 *)(puVar5 + 0xf));
    if (iVar6 != 0) {
      uVar3 = uVar2;
      if (uVar2 != 0) {
        uVar3 = 1;
      }
      if (*(int *)(iVar6 + 0x70) == 0x1f) {
        uVar3 = uVar3 & 1;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00016b58(iVar6,uVar2,uVar1);
      }
    }
    iVar6 = FUN_0000dacc(puVar5[0xe],puVar5[0xd],0x3c);
    piVar4 = (int *)*puVar5;
    *piVar4 = iVar6 * 1000;
    FUN_00023df8(piVar4,0xffffffff);
    return;
  }
  return;
}


