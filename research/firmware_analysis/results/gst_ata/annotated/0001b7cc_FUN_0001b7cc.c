/* 0001b7cc FUN_0001b7cc */

void FUN_0001b7cc(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char local_78 [64];
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  sscanf((char *)(param_3 + 6),DAT_0001bab8 /* "%d,%d,%d,%d" */,local_2c,&local_30,&local_34,&local_38);
  if (local_38 == 1) {
    return;
  }
  thunk_FUN_00054f38(*(undefined4 *)(param_2 + 0x150));
  uVar4 = DAT_0001babc /* "GSMCallOut" */;
  if (local_34 != 2) {
    if (local_34 == 3) {
      FUN_000397fc(param_1,DAT_0001bac0 /* "GSMInCall" */,0);
      FUN_0004de34(param_1,DAT_0001bac4 /* "GSMInCalling" */,0);
      *(int *)(param_2 + 0x27c) = local_2c[0];
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b8));
      return;
    }
    if (local_34 == 7) {
      FUN_0004de34(param_1,DAT_0001bac8 /* "LTEAlerting" */,0);
      FUN_000397fc(param_1,DAT_0001bacc /* "GSMAlerting" */,0);
      FUN_0001b43c(param_1);
      if (*DAT_0001bad0 < 1) {
        return;
      }
      FUN_00055218(*(undefined4 *)(param_2 + 0x150),0xffffffff);
      return;
    }
    if (local_34 != 4) {
      if (local_34 != 6) {
        return;
      }
      iVar1 = *(int *)(param_2 + 0x27c);
      if (*(char *)(param_2 + 0x279) == '\0') {
        if ((iVar1 == local_2c[0]) || (iVar1 == -1)) {
          FUN_00016cfc(param_1,DAT_0001bb14 /* "GSM drop" */,DAT_0001bb18);
          FUN_000397fc(param_1,DAT_0001bb1c /* "GSMOutCall" */,0);
          FUN_0004de34(param_1,DAT_0001bae0 /* "GSMDropCall" */,0);
          thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b8));
        }
      }
      else {
        uVar4 = DAT_0001bb0c /* "GSMCCallDrop" */;
        if (iVar1 != local_2c[0]) {
          uVar4 = DAT_0001bb10 /* "GSMWCallDrop" */;
        }
        FUN_0004de34(param_1,uVar4,0);
      }
      *(undefined1 *)(param_2 + 0x279) = 0;
      return;
    }
    memset(local_78,0,0x40);
    iVar1 = FUN_00031434(param_1);
    if (iVar1 != 0) {
      if ((1 < local_2c[0]) && (local_30 == 1)) {
        FUN_00009d44(param_2,DAT_0001bad4 /* "AT+CHLD=0" */,0xffffffff);
        return;
      }
      pcVar2 = (char *)FUN_00054aa0(DAT_0001bad8 /* "GSM_DISIN_HDL_IGN" */);
      if ((pcVar2 != (char *)0x0) && (iVar1 = strcmp(pcVar2,DAT_0001badc), iVar1 == 0)) {
        return;
      }
      FUN_0004de34(param_1,DAT_0001bae0 /* "GSMDropCall" */,0);
      iVar3 = *DAT_0001bae4;
      iVar1 = iVar3;
      if (iVar3 != 0) {
        iVar1 = DAT_0001baf0 /* "AT+CHUP" */;
      }
      if (iVar3 == 0) {
        iVar1 = DAT_0001baec /* "ATH" */;
      }
      FUN_0000a4c4(*(undefined4 *)(param_1 + 0x60c),iVar1,0xffffffff,DAT_0001baec /* "ATH" */,DAT_0001bae8);
      return;
    }
    sscanf((char *)(param_3 + 6),DAT_0001baf4 /* "%d,%d,%d,%d,%s" */,local_2c,&local_30,&local_34,&local_38,local_78);
    pcVar2 = strchr(local_78,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
      free(*(void **)(param_1 + 0x6d8));
    }
    *(undefined4 *)(param_1 + 0x6d8) = 0;
    if (local_78[0] != '\0') {
      pcVar2 = strdup(local_78);
      uVar4 = DAT_0001baf8 /* "CID=%s" */;
      *(char **)(param_1 + 0x6d8) = pcVar2;
      FUN_000520dc(0,DAT_0001bafc /* "handle_dsci_state" */,DAT_0001bb00 /* "console.c" */,DAT_0001bb04,uVar4,pcVar2);
    }
    FUN_000397fc(param_1,DAT_0001bb08 /* "GSMIncoming" */,0);
    uVar4 = DAT_0001bb08 /* "GSMIncoming" */;
  }
  FUN_0004de34(param_1,uVar4,0);
  return;
}


