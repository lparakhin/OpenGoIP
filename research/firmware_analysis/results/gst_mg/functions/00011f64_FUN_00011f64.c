/* 00011f64 FUN_00011f64 */

undefined4 FUN_00011f64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_24;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x14) + param_2 * 4), piVar5 != (int *)0x0)) &&
     ((piVar6 = (int *)piVar5[1], (int *)piVar6[4] != piVar5 && ((int *)piVar6[0x10c] != piVar5))))
  {
    if (param_3 == 0) {
      if (piVar5[0xf] == 0) {
        return 0;
      }
      piVar5[0xf] = 0;
      piVar5[1] = *(int *)(*piVar5 + 0x18);
      iVar4 = piVar6[0x11a];
      piVar6[0x11a] = iVar4 + -1;
      if (iVar4 + -1 != 0) {
        return 0;
      }
      piVar6[0x118] = 0;
      piVar6[0x119] = 0;
      if ((piVar6[4] == 0) && (piVar6[0x10c] == 0)) {
        piVar6[0x11b] = 0;
      }
      local_24 = 0;
      do {
        iVar4 = ioctl(*piVar6,DAT_000121f8,&local_24);
        if (-1 < iVar4) {
          return 0;
        }
        piVar5 = __errno_location();
      } while (*piVar5 == 4);
    }
    else {
      local_24 = 1;
      if (piVar5[0xf] != 0) {
        if (param_3 != piVar5[0xf]) {
          return 0xffffffff;
        }
        return 0;
      }
      if ((piVar6[0x11b] == 0) || (piVar6[0x11b] == *piVar5)) {
        if (piVar6[0x118] == 0) {
LAB_00012138:
          do {
            iVar4 = ioctl(*piVar6,DAT_000121f8,&local_24);
            if (-1 < iVar4) {
              piVar6[0x118] = param_3;
              piVar6[0x119] = piVar5[0xe];
              piVar6[0x11a] = 1;
              piVar6[0x11b] = *piVar5;
              piVar5[1] = (int)piVar6;
              piVar5[0xf] = param_3;
              return 0;
            }
            piVar2 = __errno_location();
          } while (*piVar2 == 4);
        }
        else {
          iVar3 = *DAT_000121fc;
          iVar1 = 0;
          iVar4 = iVar3;
          do {
            iVar7 = DAT_00012200 * iVar1;
            iVar1 = iVar1 + 1;
            if ((((-1 < *(int *)(iVar4 + 0x10)) && (*(int *)(iVar4 + 0x470) == param_3)) &&
                (*(int *)(iVar4 + 0x47c) == *piVar5)) && (*(int *)(iVar4 + 0x474) == piVar5[0xe])) {
              iVar4 = iVar3 + iVar7;
              *(int *)(iVar4 + 0x478) = *(int *)(iVar4 + 0x478) + 1;
              piVar5[1] = iVar3 + iVar7 + 0x10;
              return 0;
            }
            iVar4 = iVar4 + 0x4e4;
          } while (iVar1 != 4);
          iVar1 = 0;
          iVar4 = iVar3;
          do {
            if (((-1 < *(int *)(iVar4 + 0x10)) && (*(int *)(iVar4 + 0x47c) == 0)) &&
               ((*(int *)(iVar4 + 0x470) == 0 && ((*(uint *)(iVar4 + 0x1c) & 1) != 0)))) {
              if (3 < iVar1) {
                return 0xffffffff;
              }
              piVar6 = (int *)(iVar3 + DAT_00012200 * iVar1 + 0x10);
              goto LAB_00012138;
            }
            iVar1 = iVar1 + 1;
            iVar4 = iVar4 + 0x4e4;
          } while (iVar1 != 4);
        }
      }
    }
  }
  return 0xffffffff;
}


