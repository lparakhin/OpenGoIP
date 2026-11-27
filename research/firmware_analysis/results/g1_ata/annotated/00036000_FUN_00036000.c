/* 00036000 FUN_00036000 */

undefined4 FUN_00036000(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char local_600 [1500];
  
  iVar11 = 0;
  memset(local_600,0,DAT_00036394);
  bVar1 = false;
  if (param_1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar12 = *(int *)(*param_1 + 0x5c4);
    thunk_FUN_0004137c(param_1[0xf]);
    for (puVar10 = (undefined4 *)param_1[0x15]; puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[0x19]) {
      if (puVar10[2] == param_2) {
        if (puVar10 != (undefined4 *)0x0) {
          if (puVar10[puVar10[0x18] + 0xe] != param_3) {
            if (*DAT_000363a0 == 0) goto LAB_000361e0;
            puVar3 = (undefined4 *)0x0;
            uVar8 = 0xf4;
            uVar2 = DAT_000363a4 /* "cannot get telid:%d" */;
            goto LAB_000361dc;
          }
          iVar13 = puVar10[6];
          if (param_4 == 0) {
            if ((iVar13 != 0) && (puVar10[7] != iVar13)) {
LAB_0003612c:
              iVar11 = puVar10[7];
              puVar10[7] = iVar11 + 1;
              FUN_0003259c(puVar10[3],puVar10[4],puVar10[0xd],puVar10[5],iVar13,iVar11 + 1,*puVar10,
                           iVar12);
              FUN_0003a534(param_1,puVar10[2],puVar10[puVar10[0x18] + 0xe]);
              return 1;
            }
            sprintf(local_600,DAT_00036398 /* "OK %d %d %d \n" */,param_2,param_3,param_5);
            uVar2 = 4;
            puVar10[7] = 0;
          }
          else {
            if ((iVar13 != 0) && (puVar10[7] != iVar13)) goto LAB_0003612c;
            puVar10[7] = 0;
            sprintf(local_600,DAT_0003639c /* "ERROR %d %d errorstatus:%d\n" */,param_2,param_3,param_4);
            uVar2 = 5;
          }
          puVar10[0xc] = uVar2;
          bVar1 = true;
          goto LAB_000361e0;
        }
        break;
      }
    }
    if (*DAT_000363a0 != 0) {
      uVar8 = 0xf6;
      puVar3 = puVar10;
      uVar2 = DAT_000363b0 /* "cannot get sendid:%d" */;
      param_3 = param_2;
LAB_000361dc:
      FUN_0003e1e4(puVar3,DAT_000363a8 /* "do_send_finish" */,DAT_000363ac /* "smsudps.c" */,uVar8,uVar2,param_3);
    }
LAB_000361e0:
    if (local_600[0] != '\0') {
      if (*DAT_000363a0 != 0) {
        pcVar4 = inet_ntoa((in_addr)puVar10[9]);
        uVar9 = puVar10[8];
        sVar5 = strlen(local_600);
        FUN_0003e1e4(0,DAT_000363a8 /* "do_send_finish" */,DAT_000363ac /* "smsudps.c" */,0xf8,DAT_000363b4 /* "sock:%d ip:%s port:%d sendbuf:%s len:%d" */,param_1[1],pcVar4,
                     (uVar9 & 0xffff0000) >> 8 & 0xff00 | uVar9 >> 0x18,local_600,sVar5);
      }
      sVar5 = strlen(local_600);
      sVar6 = sendto(param_1[1],local_600,sVar5,0x40,(sockaddr *)(puVar10 + 8),0x10);
      if ((sVar6 < 0) && (*DAT_000363a0 != 0)) {
        piVar7 = __errno_location();
        pcVar4 = strerror(*piVar7);
        FUN_0003e1e4(0,DAT_000363a8 /* "do_send_finish" */,DAT_000363ac /* "smsudps.c" */,0xfb,DAT_000363b8 /* "sendto:%s" */,pcVar4);
      }
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_0002540c(DAT_000363bc /* "LINE%d_SMS_INTERVAL" */,*(int *)(*(int *)(iVar12 + 0x10c) + 0x2a4) + 1);
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (iVar11 = atoi(pcVar4), iVar11 != 0)) {
        FUN_0003e1e4(0,DAT_000363a8 /* "do_send_finish" */,DAT_000363ac /* "smsudps.c" */,DAT_000363c4,DAT_000363c0 /* "line%d send sleep %d seconds" */,
                     *(int *)(*(int *)(iVar12 + 0x10c) + 0x2a4) + 1,iVar11);
        piVar7 = (int *)param_1[0x11c];
        *piVar7 = iVar11 * 1000;
        FUN_00041600(piVar7,1);
        return 0;
      }
    }
    else {
      iVar11 = 0;
    }
    uVar2 = FUN_00035e9c(param_1,iVar11);
  }
  return uVar2;
}


