/* 00010d88 send_sms_udh_pdu */

undefined4 send_sms_udh_pdu(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char acStack_63c [32];
  char acStack_61c [32];
  char acStack_5fc [1500];
  
  memset(acStack_5fc,0,DAT_00010f74);
  memset(acStack_61c,0,0x20);
  memset(acStack_63c,0,0x20);
  piVar1 = DAT_00010f78;
  iVar5 = *(int *)(param_1 + 0x8c0);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x8c4) == iVar5)) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0)) {
      iVar3 = *(int *)(param_1 + 0x8c4) + 1;
      *(int *)(param_1 + 0x8c4) = iVar3;
      pdu_udh_encode(param_1 + 600,*(undefined4 *)(param_1 + 0x898),param_1 + 0x8a0,
                     *(undefined4 *)(param_1 + 0x89c),iVar5,iVar3,0,param_1);
      iVar5 = *piVar1;
      if (iVar5 < 1) {
        uVar2 = 0;
      }
      else {
        if (*DAT_00010f7c == 0) {
          iVar5 = (iVar5 - (uint)*DAT_00010f80) + -1;
        }
        sprintf(acStack_61c,DAT_00010f84 /* AT+CMGS=%d */,iVar5);
        *(int *)(param_1 + 0x188) = *piVar1 + -1;
        iVar5 = 0;
        iVar3 = 0;
        gsm_push_command2(param_1,acStack_61c,500,0,0xd);
        if (0 < *piVar1) {
          do {
            sprintf(acStack_5fc + iVar3,DAT_00010f88 /* %02X */,(uint)DAT_00010f80[iVar5]);
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 2;
          } while (iVar5 < *piVar1);
        }
        *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 3;
        pcVar4 = DAT_00010f8c /* +CMGS */;
        if (*(int *)(param_1 + 0x8c0) != 0) {
          sprintf(acStack_63c,DAT_00010f90 /* +CMGS%d/%d */,*(undefined4 *)(param_1 + 0x8c4),
                  *(int *)(param_1 + 0x8c0));
          pcVar4 = acStack_63c;
        }
        gsm_push_command5(param_1,acStack_5fc,0xffffffff,pcVar4,0x1a,acStack_61c);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


