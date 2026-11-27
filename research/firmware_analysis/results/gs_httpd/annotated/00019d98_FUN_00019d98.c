/* 00019d98 FUN_00019d98 */

void FUN_00019d98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 0;
  if (param_3 == 0) {
    return;
  }
  do {
    iVar1 = uVar2 + param_1;
    *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(param_2 + iVar3 * 4);
    *(char *)(iVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 8);
    *(char *)(iVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 0x10);
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    *(char *)(param_1 + uVar2) = (char)((uint)*(undefined4 *)(param_2 + iVar1) >> 0x18);
    uVar2 = uVar2 + 4;
  } while (uVar2 < param_3);
  return;
}


