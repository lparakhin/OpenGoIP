/* 00010fe0 FUN_00010fe0 */

void FUN_00010fe0(int param_1,int param_2,int param_3)

{
  char *__format;
  char *pcVar1;
  int iVar2;
  char *__s;
  uint uVar3;
  char acStack_f8 [64];
  char acStack_b8 [64];
  char acStack_78 [64];
  char acStack_38 [32];
  
  memset(acStack_78,0,0x40);
  if (param_2 == 1) {
    __s = acStack_b8;
    memset(__s,0,0x40);
    FUN_000520dc(0,DAT_00011478,DAT_0001147c,DAT_00011480,DAT_00011474,*(int *)(param_1 + 0x2ac) + 1
                 ,param_3);
    FUN_000310d4(param_1,DAT_00011484,3);
    *(undefined4 *)(param_1 + DAT_00011488) = 0x200;
    __format = DAT_0001148c;
    pcVar1 = acStack_38;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(pcVar1,0x10,__format,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(pcVar1,DAT_00011490);
    strcpy(acStack_78,DAT_00011494);
    snprintf(__s,0x20,DAT_0001149c,DAT_000114a0,DAT_00011498,param_3);
    sprintf(pcVar1,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114a8);
LAB_00011314:
    FUN_00054b2c(pcVar1,__s);
  }
  else {
    if (param_2 == 2) {
      memset(acStack_b8,0,0x40);
      FUN_000310d4(param_1,DAT_000114ac,0xb);
      *(undefined4 *)(param_1 + DAT_00011488) = 0x300;
      strcpy(acStack_78,DAT_000114b0);
      snprintf(acStack_b8,0x20,DAT_000114b4,DAT_000114a0,param_3);
      sprintf(acStack_38,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114a8);
      FUN_00054b2c(acStack_38,acStack_b8);
      iVar2 = 0x1a;
      goto LAB_0001131c;
    }
    if (param_2 != 3) {
      if (param_2 != 100) {
        iVar2 = 0;
        goto LAB_0001131c;
      }
      memset(acStack_f8,0,0x40);
      FUN_000520dc(0,DAT_00011478,DAT_0001147c,DAT_000114c8,DAT_00011474,
                   *(int *)(param_1 + 0x2ac) + 1,param_3);
      FUN_000310d4(param_1,DAT_00011484,3);
      *(undefined4 *)(param_1 + DAT_00011488) = 0x200;
      pcVar1 = DAT_0001148c;
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      snprintf(acStack_38,0x10,pcVar1,*(undefined4 *)(param_1 + 0x2ac));
      FUN_00054b2c(acStack_38,DAT_00011490);
      strcpy(acStack_78,DAT_00011494);
      if (*(int *)(DAT_000114cc + 0x84) != 0) {
        FUN_00010e74(param_1,*(int *)(DAT_000114cc + 0x84),*DAT_000114d0,3,0,0,3,DAT_000114d0[1]);
      }
      __s = acStack_f8;
      snprintf(__s,0x20,DAT_0001149c,DAT_000114a0,DAT_000114d4,param_3);
      pcVar1 = acStack_b8;
      sprintf(pcVar1,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114a8);
      goto LAB_00011314;
    }
    sprintf(acStack_b8,DAT_000114b8,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_b8,DAT_000114bc);
    FUN_0004de34(*(undefined4 *)(param_1 + 0x60c),DAT_000114c0,0);
    *(undefined4 *)(param_1 + DAT_00011488) = 0x100;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_38,0x10,DAT_0001148c,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_38,DAT_00011490);
    strcpy(acStack_78,DAT_000114c4);
  }
  iVar2 = 0x16;
LAB_0001131c:
  if (param_3 == 7) {
    sprintf(acStack_78 + iVar2,DAT_000114dc,*DAT_000114d8);
    sprintf(acStack_b8,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114e0);
    FUN_00054b2c(acStack_b8,acStack_78);
    uVar3 = *(uint *)(param_1 + DAT_00011488) | 7;
  }
  else if (param_3 == 6) {
    sprintf(acStack_78 + iVar2,DAT_000114e8,*DAT_000114e4);
    sprintf(acStack_b8,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114e0);
    FUN_00054b2c(acStack_b8,acStack_78);
    uVar3 = *(uint *)(param_1 + DAT_00011488) | 6;
  }
  else if (param_3 == 8) {
    strcpy(acStack_78 + iVar2,DAT_000114ec);
    sprintf(acStack_b8,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114e0);
    FUN_00054b2c(acStack_b8,acStack_78);
    uVar3 = *(uint *)(param_1 + DAT_00011488) | 8;
  }
  else {
    if (param_3 != 9) {
      return;
    }
    strcpy(acStack_78 + iVar2,DAT_000114f0);
    sprintf(acStack_b8,DAT_000114a4,*(int *)(param_1 + 0x2ac) + 1,DAT_000114e0);
    FUN_00054b2c(acStack_b8,acStack_78);
    uVar3 = *(uint *)(param_1 + DAT_00011488) | 9;
  }
  *(uint *)(param_1 + DAT_00011488) = uVar3;
  return;
}


