/* 0000d2e8 FUN_0000d2e8 */

void FUN_0000d2e8(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = DAT_0000d408;
  thunk_FUN_00015ac0(param_1[1]);
  iVar3 = DAT_0000d410;
  if (*(int *)((int)param_1 + iVar5) == 6) {
    FUN_0000d118(param_1);
    *(undefined4 *)((int)param_1 + iVar5) = 6;
    return;
  }
  iVar7 = *(int *)((int)param_1 + DAT_0000d40c) * 8;
  iVar6 = iVar7 + DAT_0000d410;
  if (CONCAT11(*(undefined1 *)(iVar6 + 1),*(undefined1 *)(iVar7 + DAT_0000d410)) == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    *(undefined4 *)((int)param_1 + DAT_0000d41c) = 0;
    FUN_0000a058(uVar4,10);
    return;
  }
  if ((short)param_1[0x616] == *(short *)(iVar6 + 2)) {
    uVar4 = 2;
  }
  else if ((short)param_1[0x616] == 0x3f00) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_1 + iVar5) = uVar4;
  iVar5 = DAT_0000d40c;
  uVar2 = *(undefined2 *)(iVar3 + *(int *)((int)param_1 + DAT_0000d40c) * 8 + 2);
  *(char *)((int)param_1 + DAT_0000d414) = (char)uVar2;
  *(char *)((int)param_1 + 0x1859) = (char)((ushort)uVar2 >> 8);
  FUN_0000d0e4(*param_1,DAT_0000d418,5);
  iVar5 = *(int *)((int)param_1 + iVar5);
  iVar7 = iVar5 * 8 + iVar3;
  uVar1 = *(undefined1 *)(iVar5 * 8 + iVar3);
  *(undefined1 *)((int)param_1 + iVar5 * 0x308 + 0x11) = *(undefined1 *)(iVar7 + 1);
  *(undefined1 *)(param_1 + iVar5 * 0xc2 + 4) = uVar1;
  *(undefined1 *)(param_1 + iVar5 * 0xc2 + 0xc5) = *(undefined1 *)(iVar7 + 4);
  return;
}


