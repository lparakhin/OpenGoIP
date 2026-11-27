/* 00013148 FUN_00013148 */

undefined4 FUN_00013148(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00012eac();
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    if (*(int *)(param_1 + 0x4c) == 4) {
      iVar2 = 7;
      iVar4 = param_1;
      do {
        if (*(int *)(iVar4 + 0x4a8) != 0) {
          uVar3 = uVar3 | *(uint *)(iVar4 + 0x4a0);
        }
        iVar2 = iVar2 + -1;
        iVar4 = iVar4 + 0xc;
      } while (-1 < iVar2);
      if ((uVar3 & 5) == 0) {
        FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_000131d4);
      }
      else {
        FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar3 & 5,param_1,DAT_000131d4);
      }
    }
  }
  return 0;
}


