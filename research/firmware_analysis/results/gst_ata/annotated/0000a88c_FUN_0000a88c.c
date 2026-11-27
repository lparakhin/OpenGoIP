/* 0000a88c FUN_0000a88c */

int FUN_0000a88c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  char acStack_634 [1500];
  char acStack_58 [32];
  char acStack_38 [32];
  
  memset(acStack_634,0,DAT_0000aa60);
  memset(acStack_38,0,0x20);
  memset(acStack_58,0,0x20);
  iVar2 = *(int *)(param_1 + 0x90c);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x910) == iVar2) {
      iVar2 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0)) {
        iVar3 = *(int *)(param_1 + 0x910) + 1;
        *(int *)(param_1 + 0x910) = iVar3;
        FUN_0004464c(param_1 + 0x2a4,*(undefined4 *)(param_1 + 0x8e4),param_1 + 0x8ec,
                     *(undefined4 *)(param_1 + 0x8e8),iVar2,iVar3,0,param_1);
        piVar1 = DAT_0000aa64;
        iVar2 = *DAT_0000aa64;
        if (iVar2 < 1) {
          iVar2 = 0;
        }
        else {
          iVar3 = 0;
          pbVar4 = (byte *)*DAT_0000aa68;
          pbVar5 = pbVar4;
          if (pbVar4 == (byte *)0x0) {
            pbVar5 = DAT_0000aa6c;
          }
          if (pbVar4 == (byte *)0x0) {
            iVar2 = (iVar2 + -1) - (uint)*pbVar5;
          }
          sprintf(acStack_38,DAT_0000aa70 /* "AT+CMGS=%d" */,iVar2);
          *(int *)(param_1 + 0x1a8) = *piVar1 + -1;
          FUN_00009da8(param_1,acStack_38,500,0,0xd,0xffffffff);
          pbVar5 = DAT_0000aa6c;
          for (; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
            sprintf(acStack_634 + iVar3 * 2,DAT_0000aa74 /* "%02X" */,(uint)pbVar5[iVar3]);
          }
          *(undefined4 *)(param_1 + 0x1a0) = 3;
          pcVar6 = DAT_0000aa7c /* "+CMGS" */;
          if (*(int *)(param_1 + 0x90c) != 0) {
            sprintf(acStack_58,DAT_0000aa78 /* "+CMGS%d/%d" */,*(undefined4 *)(param_1 + 0x910));
            pcVar6 = acStack_58;
          }
          FUN_00009f28(param_1,acStack_634,0xffffffff,pcVar6,0x1a,acStack_38);
          iVar2 = 1;
        }
      }
      else {
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}


