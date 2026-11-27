/* 0001019c process_ata_info */

void process_ata_info(int param_1,undefined4 param_2)

{
  size_t sVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_620;
  undefined1 local_61c;
  char local_618 [5];
  byte local_613;
  char local_418 [1032];
  
  pcVar3 = (char *)chop(param_2);
  iVar4 = strncmp(pcVar3,DAT_000104d0 /* +SIMDATA */,8);
  if (iVar4 == 0) {
    local_620 = 0;
    local_61c = 0;
    sscanf(pcVar3,DAT_0001018c /* +SIMDATA: "%s" */,local_418);
    pcVar3 = strchr(local_418,0x22);
    if (pcVar3 == (char *)0x0) {
      dlog(0,DAT_00010194 /* handle_sim_data */,DAT_00010198 /* callback.c */,0x34,DAT_00010190 /* cli%d error SIMDATA */,*(undefined4 *)(param_1 + 0x14));
    }
    else {
      *pcVar3 = '\0';
      sVar1 = strlen(local_418);
      local_620 = CONCAT22(local_620._2_2_,0x7830);
      iVar4 = 0;
      iVar7 = 0;
      while( true ) {
        if ((int)sVar1 <= iVar4) break;
        local_620 = CONCAT13(local_418[iVar4 + 1],CONCAT12(local_418[iVar4],(undefined2)local_620));
        uVar2 = strtoul((char *)&local_620,(char **)0x0,0);
        local_618[iVar7] = (char)uVar2;
        iVar4 = iVar4 + 2;
        iVar7 = iVar7 + 1;
      }
      local_618[iVar7] = '\0';
      if (local_618[0] == -0x60) {
        *(uint *)(param_1 + 0x8a4) = (uint)local_613;
      }
      else {
        *(undefined4 *)(param_1 + 0x8a4) = 0;
        *(undefined1 *)(param_1 + 0x8a0) = 0;
        local_618[1] = local_618[0];
      }
      if (local_618[0] == -0x60) {
        *(char *)(param_1 + 0x8a0) = local_618[1];
      }
      send_uart_msg(param_1,local_618,iVar7);
    }
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000104d4 /* +SIMRESET */,9);
  if (iVar4 == 0) {
    simReset(param_1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000104d8 /* MBUSY */,5);
  if (iVar4 == 0) {
    report_module_state(param_1,0x15);
    puVar5 = *(undefined4 **)(param_1 + 0x474);
    uVar6 = 0x15;
  }
  else {
    iVar4 = strncmp(pcVar3,DAT_000104dc /* MIDLE */,5);
    if (iVar4 != 0) {
      iVar4 = strncmp(pcVar3,DAT_000104e0 /* MLOGIN */,6);
      if (iVar4 == 0) {
        report_module_state(param_1,0x1f);
        stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_000104e4 /* MLOGOUT */,7);
      if (iVar4 == 0) {
        report_module_state(param_1,0x1e);
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
        uVar6 = DAT_000104e8;
      }
      else {
        iVar4 = strncmp(pcVar3,DAT_000104ec /* MDOWN */,5);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x894) = 1;
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f0 /* MUP */,3);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x894) = 0;
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f4 /* MCUE */,4);
        if (iVar4 == 0) {
          if (*(int **)(param_1 + 0x20) == (int *)0x0) {
            return;
          }
          iVar4 = **(int **)(param_1 + 0x20);
          pcVar3 = DAT_000104f4 /* MCUE */;
LAB_00010374:
          write(iVar4,pcVar3,4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f8 /* MCUD */,4);
        if (iVar4 == 0) {
          if (*(int **)(param_1 + 0x20) != (int *)0x0) {
            write(**(int **)(param_1 + 0x20),DAT_000104f8 /* MCUD */,4);
          }
          if (*(int **)(param_1 + 0x20) == (int *)0x0) {
            return;
          }
          iVar4 = **(int **)(param_1 + 0x20);
          pcVar3 = DAT_000104f8 /* MCUD */;
          goto LAB_00010374;
        }
        iVar4 = strncmp(pcVar3,DAT_000104fc /* GEXP */,4);
        if (iVar4 == 0) {
          report_module_call_limit(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010500 /* LOG */,3);
        if (iVar4 == 0) {
          report_module_log(param_1,pcVar3 + 3);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010504 /* SMSID */,5);
        if (iVar4 == 0) {
          report_module_smsid(param_1,pcVar3 + 5);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010508 /* IMEI */,4);
        if (iVar4 == 0) {
          report_module_imei(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_0001050c /* IMSI */,4);
        if (iVar4 == 0) {
          report_module_imsi(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010510 /* SMSLM */,5);
        if (iVar4 == 0) {
          report_module_sms_limit(param_1,pcVar3 + 5);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010514 /* REGSTART */,8);
        if (iVar4 != 0) {
          iVar4 = strncmp(pcVar3,DAT_0001051c /* DEBUG */,5);
          if (iVar4 == 0) {
            iVar4 = atoi(pcVar3 + 6);
            *DAT_00010520 = iVar4;
            return;
          }
          return;
        }
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
        uVar6 = DAT_00010518;
      }
      *puVar5 = uVar6;
      goto LAB_00010498;
    }
    report_module_state(param_1,0x14);
    puVar5 = *(undefined4 **)(param_1 + 0x474);
    uVar6 = 0x14;
  }
  *(undefined4 *)(param_1 + 0x470) = uVar6;
LAB_00010498:
  start_timer(puVar5,0xffffffff);
  return;
}


