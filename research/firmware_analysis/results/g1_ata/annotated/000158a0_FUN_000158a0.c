/* 000158a0 FUN_000158a0 */

void FUN_000158a0(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *__s;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  sscanf(param_3 + 6,DAT_00015ac4 /* "%d,%d,%d" */,&local_1c,auStack_20,&local_24);
  if (local_24 == 0) {
    FUN_00029f0c(param_1,DAT_00015ac8 /* "GSMInCall" */,0);
    FUN_0003b0d4(param_1,DAT_00015acc /* "GSMInCalling" */,0);
    *(int *)(param_2 + 0x26c) = local_1c;
  }
  else if (local_24 == 3) {
    FUN_0003b0d4(param_1,DAT_00015ad0 /* "GSMAlerting" */,0);
    FUN_00029f0c(param_1,DAT_00015ad0 /* "GSMAlerting" */,0);
  }
  else if (local_24 == 4) {
    iVar1 = FUN_00025498(param_1);
    if (iVar1 == 0) {
      pcVar2 = strchr(param_3,0x22);
      if (pcVar2 != (char *)0x0) {
        __s = pcVar2 + 1;
        pcVar3 = strchr(__s,0x22);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        *pcVar3 = '\0';
        if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
          free(*(void **)(param_1 + 0x68c));
        }
        *(undefined4 *)(param_1 + 0x68c) = 0;
        if ((__s != (char *)0x0) && (pcVar2[1] != '\0')) {
          pcVar2 = strdup(__s);
          uVar4 = DAT_00015ae8 /* "CID=%s" */;
          *(char **)(param_1 + 0x68c) = pcVar2;
          FUN_0003e1e4(0,DAT_00015aec /* "handle_clcc_state" */,DAT_00015af0 /* "console.c" */,DAT_00015af4,uVar4,pcVar2);
        }
      }
      FUN_00029f0c(param_1,DAT_00015af8 /* "GSMIncoming" */,0);
      FUN_0003b0d4(param_1,DAT_00015af8 /* "GSMIncoming" */,0);
    }
    else {
      pcVar2 = (char *)FUN_00040e80(DAT_00015ad4 /* "GSM_DISIN_HDL_IGN" */);
      if ((pcVar2 == (char *)0x0) || (iVar1 = strcmp(pcVar2,DAT_00015ad8), iVar1 != 0)) {
        FUN_0003b0d4(param_1,DAT_00015adc /* "GSMDropCall" */,0);
        FUN_00009fac(*(undefined4 *)(param_1 + 0x5c4),DAT_00015ae0 /* "ATH" */,0xffffffff,DAT_00015ae0 /* "ATH" */,
                     DAT_00015ae4);
      }
    }
  }
  else if (local_24 == 6) {
    *(undefined4 *)(param_2 + 0x968) = 1;
    if (*(char *)(param_2 + 0x269) == '\0') {
      FUN_00029f0c(param_1,DAT_00015b04 /* "GSMOutCall" */,0);
      uVar4 = DAT_00015adc /* "GSMDropCall" */;
    }
    else {
      uVar4 = DAT_00015afc /* "GSMCCallDrop" */;
      if (*(int *)(param_2 + 0x26c) != local_1c) {
        uVar4 = DAT_00015b00 /* "GSMWCallDrop" */;
      }
    }
    FUN_0003b0d4(param_1,uVar4,0);
    *(undefined1 *)(param_2 + 0x269) = 0;
    *(undefined4 *)(param_2 + 0x968) = 0;
  }
  return;
}


