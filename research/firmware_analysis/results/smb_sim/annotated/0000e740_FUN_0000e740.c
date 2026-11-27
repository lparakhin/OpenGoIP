/* 0000e740 FUN_0000e740 */

void FUN_0000e740(int *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  size_t __n;
  int iVar9;
  undefined1 auStack_98 [132];
  
  iVar9 = 0;
  FUN_0000e0ac(param_1[2],param_2,param_3,DAT_0000e930 /* "uart read" */);
  cVar2 = *param_2;
  iVar8 = param_3;
  if (cVar2 == '`') {
    iVar5 = 0;
    if (0 < param_3) {
      do {
        pcVar1 = param_2 + iVar5;
        iVar5 = iVar5 + 1;
        if (*pcVar1 != '`') break;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar5 < param_3);
    }
    if (iVar8 < 1) {
      return;
    }
  }
  iVar5 = iVar8;
  if (cVar2 == -1) {
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        pcVar1 = param_2 + iVar6;
        iVar6 = iVar6 + 1;
        if (*pcVar1 != -1) break;
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar6 < iVar8);
    }
    if (iVar5 < 1) {
      return;
    }
  }
  if ((iVar5 == 1) && (cVar2 == -1 || cVar2 == '\0')) {
    return;
  }
  if ((*param_2 == 'm') && (param_2[1] == '\0')) {
    return;
  }
  if ((*param_2 == 'n') && (param_2[1] == '\0')) {
    if (*(char *)(param_1[2] + 0x48a) == '\0') {
      return;
    }
    *(undefined1 *)(param_1[2] + 0x48a) = 0;
  }
  uVar7 = (uint)(1 < iVar5);
  if (*param_2 != 'a') {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  param_1[0x10d] = uVar7;
  if (((*(char *)(param_1[2] + 0x4b4) != '\0' && 2 < iVar5) && (param_2[iVar5 + -2] == -0x61)) &&
     (param_2[iVar5 + -1] == '\f')) {
    *(undefined1 *)(param_1[2] + 0x4b4) = 0;
    iVar9 = iVar5 + iVar9 + -2;
    iVar5 = 2;
  }
  if (((char)param_1[9] == '\x01' && iVar5 == 1) &&
     (param_2[iVar9] == *(char *)((int)param_1 + 0x25))) {
    __n = 0;
    iVar8 = param_1[2];
    thunk_FUN_00015ac0(param_1[5]);
    *(undefined1 *)(param_1 + 9) = 0;
    iVar9 = FUN_00014a8c(iVar8 + 600);
    if (iVar9 != 0) {
      if (0x77 < iVar9) {
        iVar9 = 0x78;
      }
      if (0 < iVar9) {
        do {
          iVar9 = iVar9 + -1;
          uVar3 = FUN_00014a3c(iVar8 + 600);
          auStack_98[__n] = uVar3;
          __n = __n + 1;
        } while (0 < iVar9);
        if (__n != 0) {
          FUN_0000e0ac(iVar8,auStack_98,__n,DAT_0000e24c /* "write data" */);
          write(*param_1,auStack_98,__n);
        }
      }
      iVar9 = FUN_00014a8c(iVar8 + 600);
      if (0 < iVar9) {
        puVar4 = (undefined4 *)param_1[5];
        *puVar4 = 10;
        FUN_00015d0c(puVar4,0xffffffff);
      }
    }
    return;
  }
  do {
    if (iVar5 < 1) break;
    iVar8 = FUN_0000e9bc(param_1[2],param_2[iVar9],1);
    iVar5 = iVar5 + -1;
    iVar9 = iVar9 + 1;
  } while (-1 < iVar8);
  thunk_FUN_00015ac0(param_1[4]);
  if (*param_2 == ';') {
    FUN_0000ccf4(param_1[2],0);
    *(undefined1 *)((int)param_1 + 0x26) = 0xff;
  }
  iVar9 = param_1[2];
  if (((*(uint *)(iVar9 + 0x274) & 0xffff) != 0xf2) && (*(char *)(iVar9 + 0x274) != -0x4e)) {
    return;
  }
  iVar8 = *(int *)(iVar9 + 0x474) + iVar9;
  if (*(char *)(iVar8 + 0x272) == -0x70) {
    return;
  }
  if (*(char *)(iVar8 + 0x273) == '\0') {
    return;
  }
  puVar4 = *(undefined4 **)(iVar9 + 0x270);
  *puVar4 = 300;
  FUN_00015d0c(puVar4,0xffffffff);
  return;
}


