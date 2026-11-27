/* 000401cc FUN_000401cc */

undefined4 FUN_000401cc(int param_1,int param_2,int param_3,char *param_4,int param_5)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_84 [100];
  
  iVar5 = *(int *)(param_1 + 0x160);
  sprintf(acStack_84,DAT_00040340 /* "AT+CCFC=%d,%d" */,param_2,param_3);
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x1a0) = 3;
    sVar2 = strlen(acStack_84);
    sprintf(acStack_84 + sVar2,DAT_00040344 /* ",\"%s\"" */,param_4);
    iVar5 = param_5;
    if (param_5 != 0) {
      iVar5 = 1;
    }
    if (param_2 != 2) {
      iVar5 = 0;
    }
    cVar1 = *param_4;
    if (iVar5 == 0) {
      sVar2 = strlen(acStack_84);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_84 + sVar2,DAT_0004034c /* ",%d,1" */,uVar3);
    }
    else {
      sVar2 = strlen(acStack_84);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_84 + sVar2,DAT_00040348 /* ",%d,1,\"\",128,%d" */,uVar3,param_5);
    }
  }
  else if (param_3 == 4) {
    sVar2 = strlen(acStack_84);
    strcpy(acStack_84 + sVar2,DAT_00040350 /* ",,,1" */);
  }
  else {
    sVar2 = strlen(acStack_84);
    strcpy(acStack_84 + sVar2,DAT_00040350 /* ",,,1" */);
    if (param_3 == 2) {
      pcVar4 = DAT_00040354 /* "+CCFC" */;
      if (iVar5 != 0 && param_2 == 2) {
        **(undefined4 **)(iVar5 + 0x50) = 2;
        pcVar4 = DAT_00040354 /* "+CCFC" */;
      }
      goto LAB_00040330;
    }
  }
  pcVar4 = acStack_84 + 3;
LAB_00040330:
  FUN_00009da8(param_1,acStack_84,0xffffffff,pcVar4,0xd,0xffffffff);
  return 0;
}


