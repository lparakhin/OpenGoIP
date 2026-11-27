/* 0001b490 FUN_0001b490 */

void FUN_0001b490(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  sscanf(param_3 + 6,DAT_0001b770 /* "%d,%d,%d,%d" */,&local_24,&local_1c,&local_20,&local_28);
  if (local_28 != 0) {
    return;
  }
  thunk_FUN_00054f38(*(undefined4 *)(param_2 + 0x150));
  if (local_20 == 0) {
    FUN_000397fc(param_1,DAT_0001b774 /* "GSMInCall" */,0);
    FUN_0004de34(param_1,DAT_0001b778 /* "GSMInCalling" */,0);
    *(int *)(param_2 + 0x27c) = local_24;
  }
  else {
    if (local_20 == 3) {
      FUN_0004de34(param_1,DAT_0001b77c /* "GSMAlerting" */,0);
      FUN_000397fc(param_1,DAT_0001b77c /* "GSMAlerting" */,0);
      FUN_0001b43c(param_1);
      if (*DAT_0001b780 < 1) {
        return;
      }
      FUN_00055218(*(undefined4 *)(param_2 + 0x150),0xffffffff);
      return;
    }
    if (local_20 != 4) {
      if (local_20 == 5) {
        *(int *)(param_2 + 0x280) = local_24;
        return;
      }
      if (local_20 != 6) {
        return;
      }
      *(undefined4 *)(param_2 + 0x9b8) = 1;
      iVar1 = *(int *)(param_2 + 0x27c);
      if (*(char *)(param_2 + 0x279) == '\0') {
        if ((iVar1 == local_24) || (iVar1 == -1)) {
          FUN_00016cfc(param_1,DAT_0001b7c0 /* "GSM drop" */,DAT_0001b7c4);
          FUN_000397fc(param_1,DAT_0001b7c8 /* "GSMOutCall" */,0);
          FUN_0004de34(param_1,DAT_0001b790 /* "GSMDropCall" */,0);
          thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b8));
        }
      }
      else {
        uVar5 = DAT_0001b7b8 /* "GSMCCallDrop" */;
        if (iVar1 != local_24) {
          uVar5 = DAT_0001b7bc /* "GSMWCallDrop" */;
        }
        FUN_0004de34(param_1,uVar5,0);
      }
      *(undefined1 *)(param_2 + 0x279) = 0;
      *(undefined4 *)(param_2 + 0x9b8) = 0;
      return;
    }
    iVar1 = FUN_00031434(param_1);
    if (iVar1 == 0) {
      pcVar2 = strchr(param_3,0x22);
      if (pcVar2 != (char *)0x0) {
        __s = pcVar2 + 1;
        pcVar3 = strchr(__s,0x22);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        *pcVar3 = '\0';
        if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
          free(*(void **)(param_1 + 0x6d8));
        }
        *(undefined4 *)(param_1 + 0x6d8) = 0;
        if ((__s != (char *)0x0) && (pcVar2[1] != '\0')) {
          pcVar2 = strdup(__s);
          uVar5 = DAT_0001b7a4 /* "CID=%s" */;
          *(char **)(param_1 + 0x6d8) = pcVar2;
          FUN_000520dc(0,DAT_0001b7a8 /* "handle_clcc_state" */,DAT_0001b7ac /* "console.c" */,DAT_0001b7b0,uVar5,pcVar2);
        }
      }
      FUN_000397fc(param_1,DAT_0001b7b4 /* "GSMIncoming" */,0);
      FUN_0004de34(param_1,DAT_0001b7b4 /* "GSMIncoming" */,0);
      return;
    }
    if ((1 < local_24) && (local_1c == 1)) {
      FUN_00009d44(param_2,DAT_0001b784 /* "AT+CHLD=0" */,0xffffffff);
      return;
    }
    pcVar2 = (char *)FUN_00054aa0(DAT_0001b788 /* "GSM_DISIN_HDL_IGN" */);
    if ((pcVar2 != (char *)0x0) && (iVar1 = strcmp(pcVar2,DAT_0001b78c), iVar1 == 0)) {
      return;
    }
    FUN_0004de34(param_1,DAT_0001b790 /* "GSMDropCall" */,0);
    iVar4 = *DAT_0001b794;
    iVar1 = iVar4;
    if (iVar4 != 0) {
      iVar1 = DAT_0001b7a0 /* "AT+CHUP" */;
    }
    if (iVar4 == 0) {
      iVar1 = DAT_0001b79c /* "ATH" */;
    }
    FUN_0000a4c4(*(undefined4 *)(param_1 + 0x60c),iVar1,0xffffffff,DAT_0001b79c /* "ATH" */,DAT_0001b798);
  }
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b8));
  return;
}


