/* 0003ff80 do_send_finish */

undefined4 do_send_finish(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  uint16_t uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char local_600 [1500];
  
  iVar10 = 0;
  memset(local_600,0,DAT_00040318);
  bVar1 = false;
  if (param_1 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar11 = *(int *)(*param_1 + 0x5ac);
    stop_timer(param_1[0xf]);
    for (puVar9 = (undefined4 *)param_1[0x15]; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[0x19]) {
      if (puVar9[2] == param_2) {
        if (puVar9 != (undefined4 *)0x0) {
          if (puVar9[puVar9[0x18] + 0xe] != param_3) {
            if (*DAT_00040324 == 0) goto LAB_00040160;
            uVar8 = 0xf3;
            uVar3 = DAT_00040328 /* cannot get telid:%d */;
            goto LAB_0004015c;
          }
          iVar12 = puVar9[6];
          if (param_4 == 0) {
            if ((iVar12 != 0) && (puVar9[7] != iVar12)) {
LAB_000400ac:
              iVar10 = puVar9[7];
              puVar9[7] = iVar10 + 1;
              pdu_udh_encode(puVar9[3],puVar9[4],puVar9[0xd],puVar9[5],iVar12,iVar10 + 1,*puVar9,
                             iVar11);
              do_pdu_send(param_1,puVar9[2],puVar9[puVar9[0x18] + 0xe]);
              return 1;
            }
            sprintf(local_600,DAT_0004031c /* OK %d %d %d \n */,param_2,param_3,param_5);
            uVar3 = 4;
            puVar9[7] = 0;
          }
          else {
            if ((iVar12 != 0) && (puVar9[7] != iVar12)) goto LAB_000400ac;
            puVar9[7] = 0;
            sprintf(local_600,DAT_00040320 /* ERROR %d %d errorstatus:%d\n */,param_2,param_3,param_4);
            uVar3 = 5;
          }
          puVar9[0xc] = uVar3;
          bVar1 = true;
          goto LAB_00040160;
        }
        break;
      }
    }
    if (*DAT_00040324 != 0) {
      uVar8 = 0xf5;
      uVar3 = DAT_00040334 /* cannot get sendid:%d */;
      param_3 = param_2;
LAB_0004015c:
      __debug_log(4,DAT_0004032c /* do_send_finish */,DAT_00040330 /* smsudps.c */,uVar8,uVar3,param_3);
    }
LAB_00040160:
    if (local_600[0] != '\0') {
      if (*DAT_00040324 != 0) {
        pcVar4 = inet_ntoa((in_addr)puVar9[9]);
        uVar2 = ntohs((uint16_t)((uint)puVar9[8] >> 0x10));
        sVar5 = strlen(local_600);
        __debug_log(4,DAT_0004032c /* do_send_finish */,DAT_00040330 /* smsudps.c */,0xf7,DAT_00040338 /* sock:%d ip:%s port:%d sendbuf:%s len:%d */,param_1[1],pcVar4,uVar2,local_600,
                    sVar5);
      }
      sVar5 = strlen(local_600);
      sVar6 = sendto(param_1[1],local_600,sVar5,0x40,(sockaddr *)(puVar9 + 8),0x10);
      if ((sVar6 < 0) && (*DAT_00040324 != 0)) {
        piVar7 = __errno_location();
        pcVar4 = strerror(*piVar7);
        __debug_log(4,DAT_0004032c /* do_send_finish */,DAT_00040330 /* smsudps.c */,0xfa,DAT_0004033c /* sendto:%s */,pcVar4);
      }
    }
    if (bVar1) {
      pcVar4 = (char *)get_syscfg(DAT_00040340 /* LINE%d_SMS_INTERVAL */,*(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1);
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (iVar10 = atoi(pcVar4), iVar10 != 0)) {
        __debug_log(4,DAT_0004032c /* do_send_finish */,DAT_00040330 /* smsudps.c */,DAT_00040348,DAT_00040344 /* line%d send sleep %d seconds */,
                    *(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1,iVar10);
        set_timer_interval(param_1[0x11c],iVar10 * 1000);
        start_timer(param_1[0x11c],1);
        return 0;
      }
    }
    else {
      iVar10 = 0;
    }
    uVar3 = FUN_0003fe1c(param_1,iVar10);
  }
  return uVar3;
}


