/* 00049478 FUN_00049478 */

undefined4 FUN_00049478(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_680 [1600];
  char acStack_40 [36];
  
  iVar5 = *(int *)(*param_1 + 0x60c);
  memset(acStack_40,0,0x20);
  piVar1 = DAT_000495f8;
  iVar4 = *(int *)(*(int *)(iVar5 + 0x10c) + 0x2a4);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0)) {
    param_1[0x17] = param_2;
    iVar4 = *piVar1;
    param_1[0x18] = param_3;
    if (iVar4 != 0) {
      FUN_000520dc(0,DAT_00049600 /* "do_pdu_send" */,DAT_00049604 /* "smsudps.c" */,DAT_00049608,DAT_000495fc /* "%d, %d" */,param_2,param_3);
    }
    memset(acStack_680,0,0x640);
    piVar1 = DAT_00049610;
    if (*DAT_0004960c == 0) {
      iVar4 = (*DAT_00049610 + -1) - (uint)*DAT_00049618;
    }
    else {
      iVar4 = *DAT_00049610;
    }
    sprintf(acStack_40,DAT_00049614 /* "AT+CMGS=%d" */,iVar4);
    *(int *)(iVar5 + 0x1a8) = *piVar1 + -1;
    FUN_00009da8(iVar5,acStack_40,500,0,0xd,0xffffffff);
    pbVar2 = DAT_00049618;
    for (iVar4 = 0; iVar4 < *piVar1; iVar4 = iVar4 + 1) {
      sprintf(acStack_680 + iVar4 * 2,DAT_0004961c /* "%02X" */,(uint)pbVar2[iVar4]);
    }
    *(undefined4 *)(iVar5 + 0x1a0) = 3;
    FUN_00009f28(iVar5,acStack_680,0xffffffff,DAT_00049620 /* "+CMGS" */,0x1a,acStack_40);
    FUN_00055218(param_1[0xf],1);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


