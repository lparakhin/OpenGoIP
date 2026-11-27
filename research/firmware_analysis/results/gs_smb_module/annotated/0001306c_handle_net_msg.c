/* 0001306c handle_net_msg */

void handle_net_msg(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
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
  
  if (*param_2 != DAT_0001368c) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    dump_msg(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_00013690 /* net recv */);
    iVar6 = msg_create(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = push_msg(param_1,iVar6), iVar6 == 0)) {
      FUN_00012c4c(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_000134a0:
    uVar3 = 0xffffffff;
LAB_000134a4:
    start_timer(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    start_timer(param_1[0x11],0xffffffff);
    pcVar4 = DAT_00013698 /* LINE%d_%s */;
    uVar2 = DAT_00013694 /* SMB_LOGIN */;
    if (param_1[0x226] == 1) {
      stop_timer(param_1[0x227]);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_3c,pcVar4,*param_1,uVar2);
      setsyscfg(acStack_3c,DAT_0001369c);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    goto LAB_000134a4;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136a4,DAT_000136a0 /* cli %d module reboot */,param_1[5]);
    unix_write(param_1,DAT_000136b0 /* MSRB */,4);
    start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_00013354;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x33c,DAT_000136b4 /* cli %d module expiry */,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_000136b8 /* MEXPIRY */;
LAB_0001367c:
    unix_write(param_1,pcVar4,sVar5);
    return;
  }
  if (sVar1 == 0x2a) {
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x340,DAT_000136bc /* cli %d IMEI reset  */,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_000136c0 /* MIMEIRS */;
  }
  else if (sVar1 == 0x2b) {
    memset(auStack_4c,0,0x10);
    pcVar4 = acStack_3c;
    memcpy(auStack_4c,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_000136c4 /* MRSIMEI%s */,auStack_4c);
  }
  else if (sVar1 == 0x2c) {
    pcVar4 = acStack_cc;
    iVar6 = sprintf(pcVar4,DAT_000136c8 /* MLIMITT%d,%d */,param_2[3],param_2[4]);
  }
  else {
    if (sVar1 != 0x2d) {
      if (sVar1 == 0xb) {
        if (*(char *)(param_1 + 0x22a) != '\0') {
          return;
        }
        dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x374,DAT_000136d0 /* cli %d SIM power off */,param_1[5]);
        unix_write(param_1,DAT_000136d4 /* SIMPWROFF */,9);
LAB_000133d4:
        keepAlive(param_1);
        report_module_state(param_1,0x1e);
      }
      else {
        if (sVar1 == 10) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x37c,DAT_000136d8 /* cli %d sim change */,param_1[5]);
          goto LAB_000133d4;
        }
        if (sVar1 == 0x3c) {
          dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136e0,DAT_000136dc /* cli %d machine reboot */,param_1[5]);
          uVar3 = 9;
          uVar2 = DAT_000136e4 /* MACHINERB */;
        }
        else {
          if (sVar1 == 0x3d) {
            dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136e8,DAT_000136a0 /* cli %d module reboot */,param_1[5]);
            unix_write(param_1,DAT_000136ec /* MHRB */,4);
            start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
            keepAlive(param_1);
            return;
          }
          if (sVar1 != 0x5a) {
            if (sVar1 == 100) {
              network_checking(param_1,param_2[3],param_2 + 3,param_3);
              return;
            }
            if (sVar1 == 0xc9) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              handle_cli_type(param_1);
              return;
            }
            if (sVar1 == 0x83) {
              pcVar4 = acStack_18c;
              memset(pcVar4,0,0x40);
              snprintf(pcVar4,0x40,DAT_000136f4 /* DIAL%s,%d */,param_2 + 3,(uint)*(ushort *)((int)param_2 + 10));
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x82) {
              pcVar4 = acStack_38c;
              memset(pcVar4,0,0x200);
              snprintf(pcVar4,0x200,DAT_000136f8 /* SMS%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x66) {
              pcVar4 = acStack_48c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_000136fc /* BAL%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x68) {
              pcVar4 = acStack_58c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_00013700 /* SIMNUM%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x69) {
              pcVar4 = acStack_60c;
              memset(pcVar4,0,0x80);
              snprintf(pcVar4,0x80,DAT_00013704 /* RSMS%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else {
              if (sVar1 != 0x2e) {
                return;
              }
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              pcVar4 = acStack_68c;
              sVar5 = sprintf(pcVar4,DAT_00013708 /* SMSLM%d,%d */,param_2[3],param_2[4]);
            }
            goto LAB_0001367c;
          }
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          uVar3 = 6;
          uVar2 = DAT_000136f0 /* MNOBND */;
        }
        unix_write(param_1,uVar2,uVar3);
      }
      uVar2 = *(undefined4 *)param_1[0x224];
      goto LAB_000134a0;
    }
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    pcVar4 = acStack_14c;
    iVar6 = sprintf(pcVar4,DAT_000136cc /* NMLIMITT%d,%d,%d,%d,%d,%d,%d,%d */,param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],
                    param_2[8],param_2[9],param_2[10]);
  }
  unix_write(param_1,pcVar4,iVar6);
LAB_00013354:
  cli_type_check(param_1);
  return;
}


