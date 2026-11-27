/* FUNCTION local_schedule_create @ 080516ad */

void local_schedule_create(undefined4 *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *local_3c;
  ulong local_38;
  uint local_30;
  int local_2c;
  ulong local_28;
  ulong local_24;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_2c = 0xa8c0;
  local_28 = 0x3c;
  local_24 = 0;
  local_14 = 0;
  pbVar1 = (byte *)getsyscfg("SMB_MODE");
  bVar6 = false;
  bVar7 = pbVar1 == (byte *)0x0;
  if (!bVar7) {
    iVar4 = 4;
    pbVar5 = &DAT_0806a5b5;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar6 = *pbVar1 < *pbVar5;
      bVar7 = *pbVar1 == *pbVar5;
      pbVar1 = pbVar1 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) == bVar6) {
      local_scheduler = 1;
      clean_all_machines_info();
      local_1c = 1;
      while( true ) {
        local_30 = 0;
        local_38 = 0;
        local_3c = (char *)0x0;
        if (8 < (int)local_1c) break;
        pcVar2 = (char *)get_syscfg("M%d_ID",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_38 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_AID",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_30 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_LINE",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_24 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)get_syscfg("M%d_KEY",local_1c);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_3c = pcVar2;
        }
        if ((local_38 == 0) || (local_3c == (char *)0x0)) {
          local_14 = local_14 + local_24;
        }
        else {
          for (local_18 = 1; local_18 < (int)(local_24 + 1); local_18 = local_18 + 1) {
            local_14 = local_14 + 1;
            dev_update(*param_1,local_38 * 100 + local_18,1,local_30 & 0xffff,local_14 & 0xffff,2,0,
                       0,0xffffffff,1,0,0,0,0,0xffffffff,local_3c);
          }
        }
        local_1c = local_1c + 1;
      }
      pcVar2 = (char *)getsyscfg("SCHE_SMB_ID");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_38 = strtoul(pcVar2,(char **)0x0,0);
      }
      pcVar2 = (char *)getsyscfg("SCHE_SMB_KEY");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_3c = pcVar2;
      }
      for (local_1c = 1; (int)local_1c < 0x21; local_1c = local_1c + 1) {
        dev_update(*param_1,local_38 * 100 + local_1c,1,1,local_1c & 0xffff,1,0,0,0xffffffff,1,0,0,0
                   ,0,0xffffffff,local_3c);
      }
      pcVar2 = (char *)getsyscfg("WORK_INT");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        uVar3 = strtoul(pcVar2,(char **)0x0,0);
        local_2c = uVar3 * 0x3c;
      }
      pcVar2 = (char *)getsyscfg("SLEEP_INT");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_28 = strtoul(pcVar2,(char **)0x0,0);
      }
      pcVar2 = (char *)getsyscfg("RD_IMEI");
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        strtoul(pcVar2,(char **)0x0,0);
      }
      pbVar1 = (byte *)getsyscfg("SCHE_MODE");
      bVar6 = false;
      bVar7 = pbVar1 == (byte *)0x0;
      if (!bVar7) {
        iVar4 = 6;
        pbVar5 = (byte *)"fixed";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar6 = *pbVar1 < *pbVar5;
          bVar7 = *pbVar1 == *pbVar5;
          pbVar1 = pbVar1 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) == bVar6) {
          sche_mode = 1;
        }
      }
      if (sche_mode == 0) {
        group_schedule_update(*param_1,1,0,local_2c,local_28,0);
      }
    }
  }
  return;
}



