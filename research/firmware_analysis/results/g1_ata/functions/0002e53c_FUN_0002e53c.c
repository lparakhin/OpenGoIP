/* 0002e53c FUN_0002e53c */

undefined4 FUN_0002e53c(int param_1,int param_2,int param_3,char *param_4,uint param_5)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char acStack_88 [100];
  
  uVar6 = *(uint *)(param_1 + 0x16c);
  sprintf(acStack_88,DAT_0002e6a4,param_2,param_3);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x198) = 3;
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_0002e6a8,param_4);
    uVar4 = param_5;
    if (param_5 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 2) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    cVar1 = *param_4;
    if (uVar4 == 0) {
      sVar2 = strlen(acStack_88);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_88 + sVar2,DAT_0002e6b0,uVar3);
    }
    else {
      sVar2 = strlen(acStack_88);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_88 + sVar2,DAT_0002e6ac,uVar3,param_5);
    }
  }
  else if (param_3 == 4) {
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_0002e6b4);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
  }
  else {
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_0002e6b4);
  }
  if (param_3 == 2) {
    uVar4 = uVar6;
    if (uVar6 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 2) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    pcVar5 = DAT_0002e6b8;
    if (uVar4 != 0) {
      **(undefined4 **)(uVar6 + 0x50) = 2;
      pcVar5 = DAT_0002e6b8;
    }
  }
  else {
    pcVar5 = acStack_88 + 3;
  }
  FUN_00009db4(param_1,acStack_88,0xffffffff,pcVar5,0xd);
  return 0;
}


