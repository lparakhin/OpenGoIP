/* 0000cec8 FUN_0000cec8 */

undefined4 FUN_0000cec8(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < param_3) {
    iVar3 = 0;
    do {
      sVar1 = FUN_0000c1c4(*(undefined1 *)(param_2 + iVar3));
      uVar2 = (uint)sVar1;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      iVar3 = iVar3 + 1;
      if (*(uint *)(param_1 + 0x10) < uVar2) {
        return 1;
      }
    } while (iVar3 < param_3);
  }
  return 0;
}


