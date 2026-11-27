/* 0000d0d4 FUN_0000d0d4 */

void FUN_0000d0d4(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  char acStack_238 [512];
  char acStack_38 [36];
  
  if (*param_2 != DAT_0000d6a8) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    FUN_0000a528(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_0000d6ac /* "net recv" */);
    iVar6 = FUN_0000d054(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000cfec(param_1), iVar6 == 0)) {
      FUN_0000a7ec(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_0000d50c:
    uVar3 = 0xffffffff;
LAB_0000d1d4:
    FUN_000145c8(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    FUN_000145c8(param_1[0x11],0xffffffff);
    pcVar4 = DAT_0000d6b0 /* "LINE%d_%s" */;
    if (param_1[0x226] == 1) {
      thunk_FUN_00014320(param_1[0x227]);
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_38,pcVar4,*param_1,DAT_0000d6b4 /* "SMB_LOGIN" */);
      FUN_00013f14(acStack_38,DAT_0000d6b8);
    }
    uVar3 = 1;
    uVar2 = param_1[0x227];
    goto LAB_0000d1d4;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d6c8,DAT_0000d6bc /* "cli %d module reboot" */,param_1[5]);
    FUN_000096d0(param_1,DAT_0000d6cc /* "MSRB" */,4);
    FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_0000d2c0;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d6d4,DAT_0000d6d0 /* "cli %d module expiry" */,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_0000d6d8 /* "MEXPIRY" */;
    goto LAB_0000d69c;
  }
  if (sVar1 == 0x2a) {
    FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d6e0,DAT_0000d6dc /* "cli %d IMEI reset " */,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_0000d6e4 /* "MIMEIRS" */;
  }
  else if (sVar1 == 0x2b) {
    memset(acStack_38,0,0x10);
    pcVar4 = acStack_238;
    memcpy(acStack_38,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_0000d6e8 /* "MRSIMEI%s" */,acStack_38);
  }
  else {
    if (sVar1 == 0x2c) {
      iVar6 = sprintf(acStack_238,DAT_0000d6ec /* "MLIMITT%d,%d" */,param_2[3],param_2[4]);
    }
    else {
      if (sVar1 != 0x2d) {
        if (sVar1 == 0xb) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d6f8,DAT_0000d6f4 /* "cli %d SIM power off" */,param_1[5]);
          FUN_000096d0(param_1,DAT_0000d6fc /* "SIMPWROFF" */,9);
LAB_0000d438:
          FUN_0000bfe4(param_1);
          FUN_0000bb0c(param_1,0x1e);
        }
        else {
          if (sVar1 == 10) {
            if (*(char *)(param_1 + 0x22a) != '\0') {
              return;
            }
            FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d704,DAT_0000d700 /* "cli %d sim change" */,param_1[5]);
            goto LAB_0000d438;
          }
          if (sVar1 == 0x3c) {
            FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,0x390,DAT_0000d708 /* "cli %d machine reboot" */,param_1[5]);
            uVar3 = 9;
            uVar2 = DAT_0000d70c /* "MACHINERB" */;
          }
          else {
            if (sVar1 == 0x3d) {
              FUN_000105b8(0,DAT_0000d6c0 /* "handle_net_msg" */,DAT_0000d6c4 /* "cli.c" */,DAT_0000d710,DAT_0000d6bc /* "cli %d module reboot" */,param_1[5]);
              FUN_000096d0(param_1,DAT_0000d714 /* "MHRB" */,4);
              FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
              FUN_0000bfe4(param_1);
              return;
            }
            if (sVar1 != 0x5a) {
              if (sVar1 == 100) {
                FUN_0000ae38(param_1,param_2[3],param_2 + 3);
                return;
              }
              if (sVar1 == 0xc9) {
                if (*(char *)(param_1 + 0x22a) != '\0') {
                  return;
                }
                FUN_0000a9e4(param_1,0xc9);
                return;
              }
              if (sVar1 == 0x83) {
                memset(acStack_238,0,0x40);
                snprintf(acStack_238,0x40,DAT_0000d71c /* "DIAL%s,%d" */,param_2 + 3,
                         (uint)*(ushort *)((int)param_2 + 10));
LAB_0000d63c:
                sVar5 = strlen(acStack_238);
              }
              else {
                if (sVar1 == 0x82) {
                  memset(acStack_238,0,0x200);
                  sVar5 = 0x200;
                  pcVar4 = DAT_0000d720 /* "SMS%s" */;
LAB_0000d634:
                  snprintf(acStack_238,sVar5,pcVar4,param_2 + 3);
                  goto LAB_0000d63c;
                }
                if (sVar1 == 0x66) {
                  memset(acStack_238,0,0x100);
                  sVar5 = 0x100;
                  pcVar4 = DAT_0000d724 /* "BAL%s" */;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x68) {
                  memset(acStack_238,0,0x100);
                  sVar5 = 0x100;
                  pcVar4 = DAT_0000d728 /* "SIMNUM%s" */;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x69) {
                  memset(acStack_238,0,0x80);
                  sVar5 = 0x80;
                  pcVar4 = DAT_0000d72c /* "RSMS%s" */;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x2e) {
                  if (*(char *)(param_1 + 0x22a) != '\0') {
                    return;
                  }
                  sVar5 = sprintf(acStack_238,DAT_0000d730 /* "SMSLM%d,%d" */,param_2[3],param_2[4]);
                }
                else {
                  if (sVar1 != 0x52) {
                    return;
                  }
                  sVar5 = sprintf(acStack_238,DAT_0000d734 /* "CALLNOCON%d" */,param_2[3]);
                }
              }
              pcVar4 = acStack_238;
LAB_0000d69c:
              FUN_000096d0(param_1,pcVar4,sVar5);
              return;
            }
            if (*(char *)(param_1 + 0x22a) != '\0') {
              return;
            }
            uVar3 = 6;
            uVar2 = DAT_0000d718 /* "MNOBND" */;
          }
          FUN_000096d0(param_1,uVar2,uVar3);
        }
        uVar2 = *(undefined4 *)param_1[0x224];
        goto LAB_0000d50c;
      }
      if (*(char *)(param_1 + 0x22a) != '\0') {
        return;
      }
      iVar6 = sprintf(acStack_238,DAT_0000d6f0 /* "NMLIMITT%d,%d,%d,%d,%d,%d,%d,%d" */,param_2[3],param_2[4],param_2[5],param_2[6],
                      param_2[7],param_2[8],param_2[9],param_2[10]);
    }
    pcVar4 = acStack_238;
  }
  FUN_000096d0(param_1,pcVar4,iVar6);
LAB_0000d2c0:
  FUN_0000b32c(param_1);
  return;
}


