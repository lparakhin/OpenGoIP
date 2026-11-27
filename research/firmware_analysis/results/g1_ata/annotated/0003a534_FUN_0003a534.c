/* 0003a534 FUN_0003a534 */

undefined4 FUN_0003a534(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_684 [32];
  char acStack_664 [1600];
  
  iVar6 = *(int *)(*param_1 + 0x5c4);
  memset(acStack_684,0,0x20);
  iVar4 = *(int *)(*(int *)(iVar6 + 0x10c) + 0x2a0);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) != 0)) {
    iVar4 = *DAT_0003a69c;
    param_1[0x17] = param_2;
    param_1[0x18] = param_3;
    if (iVar4 != 0) {
      FUN_0003e1e4(0,DAT_0003a6a4 /* "do_pdu_send" */,DAT_0003a6a8 /* "smsudps.c" */,DAT_0003a6ac,DAT_0003a6a0 /* "%d, %d" */,param_2,param_3);
    }
    pbVar2 = DAT_0003a6b4;
    piVar1 = DAT_0003a6b0;
    memset(acStack_664,0,0x640);
    sprintf(acStack_684,DAT_0003a6b8 /* "AT+CMGS=%d" */,(*piVar1 - (uint)*pbVar2) + -1);
    *(int *)(iVar6 + 0x1a0) = *piVar1 + -1;
    iVar4 = 0;
    iVar5 = 0;
    FUN_00009db4(iVar6,acStack_684,500,0,0xd);
    if (0 < *piVar1) {
      do {
        sprintf(acStack_664 + iVar5,DAT_0003a6bc /* "%02X" */,(uint)pbVar2[iVar4]);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 2;
      } while (iVar4 < *piVar1);
    }
    *(undefined4 *)(iVar6 + 0x198) = 3;
    FUN_00009ebc(iVar6,acStack_664,0xffffffff,DAT_0003a6c0 /* "+CMGS" */,0x1a,acStack_684);
    FUN_00041600(param_1[0xf],1);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


