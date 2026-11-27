/* 0000a8dc FUN_0000a8dc */

undefined4 FUN_0000a8dc(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_61c [32];
  char acStack_5fc [1500];
  
  memset(acStack_5fc,0,DAT_0000aa58);
  memset(acStack_61c,0,0x20);
  piVar1 = DAT_0000aa5c;
  iVar6 = *(int *)(param_1 + 0x8fc);
  if ((iVar6 == 0) || (*(int *)(param_1 + 0x900) == iVar6)) {
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a0);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0)) {
      iVar5 = *(int *)(param_1 + 0x900) + 1;
      *(int *)(param_1 + 0x900) = iVar5;
      iVar4 = 0;
      FUN_0003259c(param_1 + 0x290,*(undefined4 *)(param_1 + 0x8d0),param_1 + 0x8dc,
                   *(undefined4 *)(param_1 + 0x8d4),iVar6,iVar5,0,param_1);
      pbVar2 = DAT_0000aa60;
      if (*piVar1 < 1) {
        uVar3 = 0;
      }
      else {
        sprintf(acStack_61c,DAT_0000aa64 /* "AT+CMGS=%d" */,(*piVar1 - (uint)*DAT_0000aa60) + -1);
        *(int *)(param_1 + 0x1a0) = *piVar1 + -1;
        iVar6 = 0;
        FUN_00009db4(param_1,acStack_61c,500,0,0xd);
        if (0 < *piVar1) {
          do {
            sprintf(acStack_5fc + iVar6,DAT_0000aa68 /* "%02X" */,(uint)pbVar2[iVar4]);
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + 2;
          } while (iVar4 < *piVar1);
        }
        *(undefined4 *)(param_1 + 0x198) = 3;
        FUN_00009ebc(param_1,acStack_5fc,0xffffffff,DAT_0000aa6c /* "+CMGS" */,0x1a,acStack_61c);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


