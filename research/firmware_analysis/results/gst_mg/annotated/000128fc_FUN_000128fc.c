/* 000128fc FUN_000128fc */

undefined4 FUN_000128fc(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x14) + param_2 * 4), piVar5 != (int *)0x0)) &&
     (piVar5[0xd] != 0)) {
    piVar4 = (int *)piVar5[1];
    if ((piVar4[0x11b] == 0) || (piVar4[0x11b] == *piVar5)) {
      if ((param_3 & 1) != 0) {
        piVar2 = (int *)piVar4[4];
        if ((piVar2 != (int *)0x0) && (piVar5 != piVar2)) {
          return 0xffffffff;
        }
        if (param_4 == 0 && param_5 == 0) {
          if ((piVar2 == (int *)0x0) && (piVar5[6] == 0)) {
            return 0;
          }
          piVar4[4] = 0;
          piVar5[6] = 0;
          piVar5[5] = 0;
          FUN_000253d4(*piVar4,piVar4,DAT_00012b44);
        }
        else {
          iVar3 = FUN_00012654(piVar4,piVar5[10],piVar5 + 0xd);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          piVar5[5] = param_4;
          piVar5[6] = param_5;
          piVar4[0x106] = 0;
          piVar4[0x107] = 0;
          uVar1 = *(ushort *)(piVar5[0xd] + 0x14);
          piVar4[4] = (int)piVar5;
          piVar4[0x108] = (uint)uVar1;
          piVar4[0x11b] = *piVar5;
          FUN_00025414(*piVar4,1,piVar4,DAT_00012b44);
        }
      }
      if ((param_3 & 4) != 0) {
        piVar2 = (int *)piVar4[0x10c];
        if ((piVar2 != (int *)0x0) && (piVar5 != piVar2)) {
          return 0xffffffff;
        }
        if (param_4 == 0 && param_5 == 0) {
          if (piVar4[0x112] != 0) {
            FUN_0001b704();
            piVar2 = (int *)piVar4[0x10c];
          }
          if ((piVar2 == (int *)0x0) && (piVar5[9] == 0)) {
            return 0;
          }
          piVar4[0x10c] = 0;
          piVar4[0x111] = 0;
          piVar4[0x110] = 0;
          piVar5[9] = 0;
          piVar5[8] = 0;
          piVar4[0x116] = -1;
        }
        else {
          iVar3 = FUN_00012654(piVar4,piVar5[10],piVar5 + 0xd);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = *DAT_00012b4c;
          piVar5[8] = param_4;
          piVar5[9] = param_5;
          piVar4[0x10d] = 0;
          iVar3 = *(int *)(iVar3 + 0xc);
          piVar4[0x10c] = (int)piVar5;
          piVar4[0x10e] = iVar3;
          piVar4[0x110] = 0;
          piVar4[0x11b] = *piVar5;
        }
      }
      if (piVar4[4] != 0) {
        return 0;
      }
      if (piVar4[0x10c] == 0) {
        ioctl(*piVar4,DAT_00012b48);
        piVar4[1] = 0xff0000;
        piVar4[0x110] = 0;
        if (piVar4[0x118] == 0) {
          piVar4[0x11b] = 0;
        }
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


