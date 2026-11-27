/* 0000c8b4 FUN_0000c8b4 */

void FUN_0000c8b4(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  char acStack_70c [128];
  char acStack_68c [128];
  char acStack_60c [128];
  char acStack_58c [256];
  char acStack_48c [256];
  char acStack_38c [512];
  char acStack_18c [64];
  char acStack_14c [128];
  char acStack_cc [128];
  undefined1 auStack_4c [16];
  char acStack_3c [32];
  
  if (*param_2 != DAT_0000cef4) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    FUN_0000a608(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_0000cef8 /* "net recv" */);
    iVar6 = FUN_0000db54(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000dab4(param_1,iVar6), iVar6 == 0)) {
      FUN_0000c548(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_0000cce8:
    uVar3 = 0xffffffff;
LAB_0000ccec:
    FUN_00015bfc(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    FUN_00015bfc(param_1[0x11],0xffffffff);
    pcVar4 = DAT_0000cf00 /* "LINE%d_%s" */;
    uVar2 = DAT_0000cefc /* "SMB_LOGIN" */;
    if (param_1[0x226] == 1) {
      thunk_FUN_000159b0(param_1[0x227]);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_3c,pcVar4,*param_1,uVar2);
      FUN_0001554c(acStack_3c,DAT_0000cf04);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    goto LAB_0000ccec;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf0c,DAT_0000cf08 /* "cli %d module reboot" */,param_1[5]);
    FUN_0000a4d0(param_1,DAT_0000cf18 /* "MSRB" */,4);
    FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_0000cb9c;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf20,DAT_0000cf1c /* "cli %d module expiry" */,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_0000cf24 /* "MEXPIRY" */;
LAB_0000cee4:
    FUN_0000a4d0(param_1,pcVar4,sVar5);
    return;
  }
  if (sVar1 == 0x2a) {
    FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf2c,DAT_0000cf28 /* "cli %d IMEI reset " */,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_0000cf30 /* "MIMEIRS" */;
  }
  else if (sVar1 == 0x2b) {
    memset(auStack_4c,0,0x10);
    pcVar4 = acStack_3c;
    memcpy(auStack_4c,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_0000cf34 /* "MRSIMEI%s" */,auStack_4c);
  }
  else if (sVar1 == 0x2c) {
    pcVar4 = acStack_cc;
    iVar6 = sprintf(pcVar4,DAT_0000cf38 /* "MLIMITT%d,%d" */,param_2[3],param_2[4]);
  }
  else {
    if (sVar1 != 0x2d) {
      if (sVar1 == 0xb) {
        if (*(char *)(param_1 + 0x22a) != '\0') {
          return;
        }
        FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf44,DAT_0000cf40 /* "cli %d SIM power off" */,param_1[5]);
        FUN_0000a4d0(param_1,DAT_0000cf48 /* "SIMPWROFF" */,9);
LAB_0000cc1c:
        FUN_0000aed8(param_1);
        FUN_0000b37c(param_1,0x1e);
      }
      else {
        if (sVar1 == 10) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf50,DAT_0000cf4c /* "cli %d sim change" */,param_1[5]);
          goto LAB_0000cc1c;
        }
        if (sVar1 == 0x3c) {
          FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,0x390,DAT_0000cf54 /* "cli %d machine reboot" */,param_1[5]);
          uVar3 = 9;
          uVar2 = DAT_0000cf58 /* "MACHINERB" */;
        }
        else {
          if (sVar1 == 0x3d) {
            FUN_000116e0(0,DAT_0000cf10 /* "handle_net_msg" */,DAT_0000cf14 /* "cli.c" */,DAT_0000cf5c,DAT_0000cf08 /* "cli %d module reboot" */,param_1[5]);
            FUN_0000a4d0(param_1,DAT_0000cf60 /* "MHRB" */,4);
            FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
            FUN_0000aed8(param_1);
            return;
          }
          if (sVar1 != 0x5a) {
            if (sVar1 == 100) {
              FUN_0000c670(param_1,param_2[3],param_2 + 3,param_3);
              return;
            }
            if (sVar1 == 0xc9) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              FUN_0000c894(param_1);
              return;
            }
            if (sVar1 == 0x83) {
              pcVar4 = acStack_18c;
              memset(pcVar4,0,0x40);
              snprintf(pcVar4,0x40,DAT_0000cf68 /* "DIAL%s,%d" */,param_2 + 3,(uint)*(ushort *)((int)param_2 + 10));
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x82) {
              pcVar4 = acStack_38c;
              memset(pcVar4,0,0x200);
              snprintf(pcVar4,0x200,DAT_0000cf6c /* "SMS%s" */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x66) {
              pcVar4 = acStack_48c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_0000cf70 /* "BAL%s" */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x68) {
              pcVar4 = acStack_58c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_0000cf74 /* "SIMNUM%s" */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x69) {
              pcVar4 = acStack_60c;
              memset(pcVar4,0,0x80);
              snprintf(pcVar4,0x80,DAT_0000cf78 /* "RSMS%s" */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x2e) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              pcVar4 = acStack_68c;
              sVar5 = sprintf(pcVar4,DAT_0000cf7c /* "SMSLM%d,%d" */,param_2[3],param_2[4]);
            }
            else {
              if (sVar1 != 0x52) {
                return;
              }
              pcVar4 = acStack_70c;
              sVar5 = sprintf(pcVar4,DAT_0000cf80 /* "CALLNOCON%d" */,param_2[3]);
            }
            goto LAB_0000cee4;
          }
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          uVar3 = 6;
          uVar2 = DAT_0000cf64 /* "MNOBND" */;
        }
        FUN_0000a4d0(param_1,uVar2,uVar3);
      }
      uVar2 = *(undefined4 *)param_1[0x224];
      goto LAB_0000cce8;
    }
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    pcVar4 = acStack_14c;
    iVar6 = sprintf(pcVar4,DAT_0000cf3c /* "NMLIMITT%d,%d,%d,%d,%d,%d,%d,%d" */,param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],
                    param_2[8],param_2[9],param_2[10]);
  }
  FUN_0000a4d0(param_1,pcVar4,iVar6);
LAB_0000cb9c:
  FUN_0000bb60(param_1);
  return;
}


