/* 0004ccf4 FUN_0004ccf4 */

undefined4 FUN_0004ccf4(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char local_5fc [1500];
  
  memset(local_5fc,0,DAT_0004d038);
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar8 = *(int *)(*param_1 + 0x60c);
    thunk_FUN_00054f38(param_1[0xf]);
    for (puVar7 = (undefined4 *)param_1[0x15]; puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[0x1a]) {
      if (puVar7[2] == param_2) {
        if (puVar7[puVar7[0x18] + 0xe] == param_3) {
          if (param_4 == 0) {
            iVar6 = puVar7[6];
            if ((iVar6 != 0) && (puVar7[7] != iVar6)) {
              iVar9 = puVar7[7] + 1;
              puVar7[7] = iVar9;
              FUN_0004464c(puVar7[3],puVar7[4],puVar7[0xd],puVar7[5],iVar6,iVar9,*puVar7,iVar8);
              FUN_00049478(param_1,puVar7[2],puVar7[puVar7[0x18] + 0xe]);
              return 1;
            }
            sprintf(local_5fc,DAT_0004d03c /* "OK %d %d %d \n" */,param_2,puVar7[puVar7[0x18] + 0xe],param_5);
            puVar7[7] = 0;
            puVar7[0x19] = param_5;
            uVar1 = 4;
          }
          else {
            puVar7[7] = 0;
            sprintf(local_5fc,DAT_0004d040 /* "ERROR %d %d errorstatus:%d\n" */,param_2,param_3,param_4);
            uVar1 = 5;
          }
          puVar7[0xc] = uVar1;
          iVar6 = 1;
        }
        else {
          iVar6 = *DAT_0004d044;
          if (iVar6 != 0) {
            iVar6 = 0;
            FUN_000520dc(0,DAT_0004d04c /* "do_send_finish" */,DAT_0004d050 /* "smsudps.c" */,0xfb,DAT_0004d048 /* "cannot get telid:%d" */,param_3);
          }
        }
        goto LAB_0004ce98;
      }
    }
    if (*DAT_0004d044 != 0) {
      FUN_000520dc(0,DAT_0004d04c /* "do_send_finish" */,DAT_0004d050 /* "smsudps.c" */,0xfd,DAT_0004d054 /* "cannot get sendid:%d" */,param_2);
    }
    iVar6 = 0;
LAB_0004ce98:
    if (local_5fc[0] != '\0') {
      if (*DAT_0004d044 != 0) {
        iVar9 = param_1[1];
        pcVar2 = inet_ntoa((in_addr)puVar7[9]);
        sVar3 = strlen(local_5fc);
        FUN_000520dc(0,DAT_0004d04c /* "do_send_finish" */,DAT_0004d050 /* "smsudps.c" */,0xff,DAT_0004d058 /* "sock:%d ip:%s port:%d sendbuf:%s len:%d" */,iVar9,pcVar2,
                     *(ushort *)((int)puVar7 + 0x22) << 8 | *(ushort *)((int)puVar7 + 0x22) >> 8,
                     local_5fc,sVar3);
      }
      sVar3 = strlen(local_5fc);
      sVar4 = sendto(param_1[1],local_5fc,sVar3,0x40,(sockaddr *)(puVar7 + 8),0x10);
      if ((sVar4 < 0) && (*DAT_0004d044 != 0)) {
        piVar5 = __errno_location();
        pcVar2 = strerror(*piVar5);
        FUN_000520dc(0,DAT_0004d04c /* "do_send_finish" */,DAT_0004d050 /* "smsudps.c" */,DAT_0004d060,DAT_0004d05c /* "sendto:%s" */,pcVar2);
      }
    }
    if ((((iVar6 == 1) &&
         (pcVar2 = (char *)FUN_00031390(DAT_0004d064 /* "LINE%d_SMS_INTERVAL" */,*(int *)(*(int *)(iVar8 + 0x10c) + 0x2ac) + 1),
         pcVar2 != (char *)0x0)) && (*pcVar2 != '\0')) && (iVar6 = atoi(pcVar2), iVar6 != 0)) {
      FUN_000520dc(0,DAT_0004d04c /* "do_send_finish" */,DAT_0004d050 /* "smsudps.c" */,DAT_0004d06c,DAT_0004d068 /* "line%d send sleep %d seconds" */,
                   *(int *)(*(int *)(iVar8 + 0x10c) + 0x2ac) + 1,iVar6);
      *(int *)param_1[0x11c] = iVar6 * 1000;
      FUN_00055218(param_1[0x11c],1);
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0004cc08(param_1);
    }
  }
  return uVar1;
}


