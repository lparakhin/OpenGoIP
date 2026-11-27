/* 0001c334 save_sms_in_syscfg */

void save_sms_in_syscfg(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_2d4;
  char acStack_2c4 [32];
  char acStack_2a4 [32];
  char acStack_284 [30];
  char acStack_266 [258];
  char acStack_164 [5];
  undefined1 auStack_15f [251];
  char acStack_64 [32];
  char acStack_44 [32];
  
  piVar10 = *(int **)(param_1 + 0x5bc);
  pcVar3 = DAT_0001c7e4 /* LINE%d_SMS_OUTBOX_POS */;
  if (param_4 == 0) {
    pcVar3 = DAT_0001c7e8 /* LINE%d_SMS_STORE_POS */;
  }
  sprintf(acStack_44,pcVar3,*(int *)(param_1 + 0x2ac) + 1);
  pcVar3 = (char *)getsyscfg(acStack_44);
  if (pcVar3 != (char *)0x0) {
    memset(acStack_164,0,0x100);
    memset(acStack_266 + 2,0,0x100);
    iVar4 = atoi(pcVar3);
    uVar5 = getsyscfg(DAT_0001c7ec /* @time */);
    iVar6 = snprintf(acStack_164,0x100,DAT_0001c7f0 /* %s,%s, */,uVar5,param_2);
    local_2d4 = 1;
    iVar12 = 0;
    iVar13 = 0;
    bVar8 = false;
    if (*param_3 != 0) {
      do {
        if (0x8f - iVar6 <= iVar13) {
          sVar7 = strlen(acStack_266 + 2);
          cVar1 = acStack_266[sVar7 + 1];
          iVar4 = iVar4 + 1;
          if (9 < iVar4) {
            iVar4 = 0;
          }
          bVar8 = false;
          pcVar3 = acStack_266 + sVar7;
          while (cVar1 == '\\') {
            bVar8 = (bool)(bVar8 ^ 1);
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + -1;
          }
          if (bVar8) {
            sVar7 = strlen(acStack_266 + 2);
            acStack_266[sVar7 + 1] = '\0';
          }
          pcVar3 = DAT_0001c7f4 /* SMS_OUTBOX%d */;
          if (param_4 == 0) {
            pcVar3 = DAT_0001c7f8 /* SMS_STORE%d */;
          }
          sprintf(acStack_64,pcVar3,iVar4);
          sprintf(acStack_164 + iVar6,DAT_0001c7fc /* (%d)%s */,local_2d4,acStack_266 + 2);
          bVar8 = true;
          iVar13 = 0;
          iVar12 = 0;
          __debug_log(4,DAT_0001c804 /* save_sms_in_syscfg */,DAT_0001c808 /* console.c */,DAT_0001c80c,DAT_0001c800 /* %s %s */,acStack_64,auStack_15f);
          sprintf(acStack_284,DAT_0001c810 /* LINE%d_%s */,*(int *)(*piVar10 + 0x2ac) + 1,acStack_64);
          setsyscfg(acStack_284,auStack_15f);
          relay_sms_to_mail(*(undefined4 *)(param_1 + 0x2ac),iVar4);
          memset(acStack_266 + 2,0,0x100);
          local_2d4 = local_2d4 + 1;
        }
        if ((*param_3 & 0xe0) == 0xc0) {
          iVar11 = 2;
        }
        else if ((*param_3 & 0xf0) == 0xe0) {
          iVar11 = 3;
        }
        else {
          iVar11 = 1;
        }
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          bVar2 = *param_3;
          if ((bVar2 == 10 || bVar2 == 0x5c) || (bVar2 == 0xd)) {
            acStack_266[iVar12 + 2] = '\\';
            iVar12 = iVar12 + 1;
            iVar13 = iVar13 + 1;
          }
          if (bVar2 == 0xd || bVar2 == 10) {
            acStack_266[iVar12 + 2] = 'n';
          }
          else if (bVar2 == 0x22) {
            acStack_266[iVar12 + 2] = '\'';
          }
          else {
            acStack_266[iVar12 + 2] = bVar2;
          }
          param_3 = param_3 + 1;
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 1;
        }
      } while (*param_3 != 0);
      if (0 < iVar13) {
        sVar7 = strlen(acStack_266 + 2);
        bVar9 = false;
        cVar1 = acStack_266[sVar7 + 1];
        pcVar3 = acStack_266 + sVar7;
        while (cVar1 == '\\') {
          bVar9 = (bool)(bVar9 ^ 1);
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + -1;
        }
        if (bVar9) {
          sVar7 = strlen(acStack_266 + 2);
          acStack_266[sVar7 + 1] = '\0';
        }
        iVar4 = iVar4 + 1;
        if (9 < iVar4) {
          iVar4 = 0;
        }
        pcVar3 = DAT_0001c7f4 /* SMS_OUTBOX%d */;
        if (param_4 == 0) {
          pcVar3 = DAT_0001c7f8 /* SMS_STORE%d */;
        }
        sprintf(acStack_64,pcVar3,iVar4);
        uVar5 = DAT_0001c800 /* %s %s */;
        if (bVar8) {
          sprintf(acStack_164 + iVar6,DAT_0001c7fc /* (%d)%s */,local_2d4,acStack_266 + 2);
        }
        else {
          sprintf(acStack_164 + iVar6,DAT_0001c814,acStack_266 + 2);
        }
        __debug_log(4,DAT_0001c804 /* save_sms_in_syscfg */,DAT_0001c808 /* console.c */,DAT_0001c818,uVar5,acStack_64,auStack_15f);
        sprintf(acStack_2a4,DAT_0001c810 /* LINE%d_%s */,*(int *)(*piVar10 + 0x2ac) + 1,acStack_64);
        setsyscfg(acStack_2a4,auStack_15f);
        relay_sms_to_mail(*(undefined4 *)(param_1 + 0x2ac),iVar4);
      }
    }
    sprintf(acStack_164,DAT_0001c81c,iVar4);
    if (param_4 != 0) {
      iVar12 = *(int *)(*piVar10 + 0x2ac);
    }
    else {
      iVar12 = *(int *)(*piVar10 + 0x2ac);
    }
    uVar5 = DAT_0001c820 /* SMS_OUTBOX_POS */;
    if (param_4 == 0) {
      uVar5 = DAT_0001c824 /* SMS_STORE_POS */;
    }
    sprintf(acStack_2c4,DAT_0001c810 /* LINE%d_%s */,iVar12 + 1,uVar5);
    setsyscfg(acStack_2c4,acStack_164);
    piVar10 = DAT_0001c828;
    iVar4 = *DAT_0001c82c;
    iVar13 = *DAT_0001c828 + 1;
    iVar12 = iVar4 * 5;
    *DAT_0001c828 = iVar13;
    if (iVar13 != iVar12 && iVar13 + iVar4 * -5 < 0 == SBORROW4(iVar13,iVar12)) {
      syscfg_save();
      *piVar10 = 0;
    }
  }
  return;
}


