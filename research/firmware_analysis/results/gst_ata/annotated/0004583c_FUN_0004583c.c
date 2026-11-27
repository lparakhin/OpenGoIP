/* 0004583c FUN_0004583c */

int FUN_0004583c(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  tm *ptVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  char extraout_r2;
  char cVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  char acStack_84 [32];
  char acStack_64 [32];
  time_t local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  local_2c[0] = -1;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = time((time_t *)0x0);
  iVar5 = FUN_00058548(local_44,DAT_00045f7c);
  iVar5 = (int)DAT_00045f7c * iVar5;
  ptVar6 = localtime(&local_44);
  iVar7 = ptVar6->tm_min;
  iVar20 = ptVar6->tm_hour;
  ptVar6 = gmtime(&local_44);
  iVar16 = iVar20 - ptVar6->tm_hour;
  if (iVar16 + 0xc < 0 == SCARRY4(iVar16,0xc)) {
    if (0xc < iVar16) {
      iVar16 = iVar16 + -0x18;
    }
  }
  else {
    iVar16 = iVar16 + 0x18;
  }
  *param_3 = 0;
  uVar13 = DAT_00045f80 /* "LINE%d_SMS_LIMIT" */;
  if ((param_4 != 1) && (uVar13 = DAT_00045f84 /* "LINE%d_CALL_C_LIMIT" */, param_4 != 2)) {
    uVar13 = DAT_00045f88 /* "LINE%d_SIM_EXP" */;
  }
  pcVar8 = (char *)FUN_00031390(uVar13,param_1 + 1);
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
    return -1;
  }
  iVar16 = DAT_00045f8c * iVar16;
  iVar21 = iVar20 * 0x3c + iVar7;
  pbVar15 = (byte *)(iVar5 + 0x15180 + iVar16);
  pbVar18 = (byte *)(DAT_00045f8c + 0xe10);
  pbVar19 = pbVar18;
  while (cVar14 = *pcVar8, cVar14 != '\0') {
    pcVar9 = strchr(pcVar8,0x2c);
    if (pcVar9 == (char *)0x0) {
      local_2c[0] = atoi(pcVar8);
      local_2c[0] = local_2c[0] * 0x3c;
      pbVar15 = (byte *)0x0;
      goto LAB_00045cac;
    }
    if (cVar14 == 'D') {
      if (local_44 <= DAT_00045f90) {
        return -2;
      }
      sscanf(pcVar8,DAT_00045f94 /* "D%d,%d" */,&local_40,local_2c);
      local_2c[0] = local_2c[0] * 0x3c;
      if (local_40 - 1U < 0x1f) {
        ptVar6 = localtime(&local_44);
        ptVar6->tm_mday = local_40;
        ptVar6->tm_hour = 0;
        ptVar6->tm_min = 0;
        ptVar6->tm_sec = 0;
        pbVar18 = (byte *)mktime(ptVar6);
        ptVar6 = localtime(&local_44);
        ptVar6->tm_sec = 0;
        ptVar6->tm_mday = local_40;
        ptVar6->tm_hour = 0;
        ptVar6->tm_min = 0;
        if (local_44 < (int)pbVar18) {
          ptVar6->tm_mon = ptVar6->tm_mon + -1;
          pbVar15 = (byte *)mktime(ptVar6);
          iVar5 = ptVar6->tm_mday;
          iVar7 = ptVar6->tm_hour;
          iVar16 = ptVar6->tm_min;
          iVar20 = ptVar6->tm_sec;
          FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0x87,DAT_00045f98 /* "new start month:%d,end:%d-%d %02d:%02d:%02d" */,ptVar6->tm_mon,
                       ptVar6->tm_mon + 1,iVar5,iVar7,iVar16,iVar20);
          pbVar19 = pbVar18;
        }
        else {
          ptVar6->tm_mon = ptVar6->tm_mon + 1;
          pbVar19 = (byte *)mktime(ptVar6);
          iVar5 = ptVar6->tm_mday;
          iVar7 = ptVar6->tm_hour;
          iVar16 = ptVar6->tm_min;
          iVar20 = ptVar6->tm_sec;
          FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0x8b,DAT_00045fa4 /* "old start month:%d,end:%d-%d %02d:%02d:%02d" */,ptVar6->tm_mon,
                       ptVar6->tm_mon + 1,iVar5,iVar7,iVar16,iVar20);
          pbVar15 = pbVar18;
        }
        FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0x8d,DAT_00045fa8 /* "sch_start:%d, sch_end:%d" */,pbVar15,pbVar19,iVar5,iVar7,
                     iVar16,iVar20);
LAB_00045ca8:
        pbVar18 = (byte *)0x1;
      }
      else {
        pbVar15 = (byte *)0x0;
      }
      goto LAB_00045cac;
    }
    if (local_44 <= DAT_00045f90) {
      return -2;
    }
    *pcVar9 = '\0';
    pcVar10 = strchr(pcVar9 + 1,0x7c);
    cVar14 = extraout_r2;
    if (pcVar10 != (char *)0x0) {
      cVar14 = '\0';
    }
    pcVar17 = pcVar10;
    if (pcVar10 != (char *)0x0) {
      pcVar17 = pcVar10 + 1;
      *pcVar10 = cVar14;
    }
    sscanf(pcVar8,DAT_00045fac /* "%d:%d-%d:%d" */,&local_30,&local_34,&local_38,&local_3c);
    pbVar19 = (byte *)(local_34 * 0x3c + local_30 * 0xe10 + iVar5 + iVar16);
    FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0x9a,DAT_00045fb0 /* "h:%d, m;%d, h:%d, m:%d, h:%d, m:%d" */,local_30,local_34,local_38,local_3c,
                 iVar20,iVar7);
    iVar4 = local_30;
    iVar3 = local_34;
    iVar2 = local_38;
    iVar1 = local_3c;
    if ((local_38 != 0) || (local_3c != 0)) {
      if ((iVar20 < local_30) || ((iVar20 == local_30 && (iVar7 < local_34)))) {
        pbVar15 = (byte *)0x0;
      }
      else {
        if ((iVar21 < local_30 * 0x3c + local_34) || (local_38 * 0x3c + local_3c <= iVar21))
        goto LAB_00045c74;
        local_2c[0] = atoi(pcVar9 + 1);
        local_2c[0] = local_2c[0] * 0x3c;
        pbVar15 = (byte *)(iVar3 * 0x3c + iVar4 * 0xe10 + iVar16 + iVar5);
        pbVar19 = (byte *)(iVar1 * 0x3c + iVar2 * 0xe10 + iVar16 + iVar5);
      }
      goto LAB_00045ca8;
    }
LAB_00045c74:
    pbVar19 = pbVar15;
    if (pcVar17 == (char *)0x0) {
      pbVar15 = (byte *)0x0;
      goto LAB_00045ca8;
    }
    pbVar18 = (byte *)0x1;
    pcVar8 = pcVar17;
  }
  pbVar15 = (byte *)0x0;
LAB_00045cac:
  if (param_4 == 1) {
    pcVar8 = DAT_00045fb4 /* "LINE%d_SMS_LIMIT_E" */;
    if (local_2c[0] != -1) {
      local_2c[0] = FUN_00058548(local_2c[0],0x3c);
      pcVar8 = DAT_00045fb4 /* "LINE%d_SMS_LIMIT_E" */;
    }
  }
  else {
    pcVar8 = DAT_00045fb8 /* "LINE%d_SIM_EXP_E" */;
    if ((param_4 == 2) && (pcVar8 = DAT_00045fbc /* "LINE%d_CALL_C_LIMIT_E" */, local_2c[0] != -1)) {
      local_2c[0] = FUN_00058548(local_2c[0],0x3c);
      pcVar8 = DAT_00045fbc /* "LINE%d_CALL_C_LIMIT_E" */;
    }
  }
  sprintf(acStack_84,pcVar8,param_1 + 1);
  if (pbVar18 == (byte *)0x0) {
    if (0 < local_40) {
      if (param_2 == 0) goto LAB_00045e80;
      sprintf(acStack_64,DAT_00045fc4,local_44);
    }
    FUN_00054b2c(acStack_84,DAT_00045fcc);
  }
  else {
    pcVar8 = DAT_00045fb4 /* "LINE%d_SMS_LIMIT_E" */;
    if ((param_4 != 1) && (pcVar8 = DAT_00045fbc /* "LINE%d_CALL_C_LIMIT_E" */, param_4 != 2)) {
      pcVar8 = DAT_00045fb8 /* "LINE%d_SIM_EXP_E" */;
    }
    pbVar11 = (byte *)FUN_00031390(pcVar8,param_1 + 1);
    pbVar12 = pbVar11;
    if ((pbVar11 != (byte *)0x0) &&
       (pbVar12 = (byte *)(uint)*pbVar11, (byte *)(uint)*pbVar11 != (byte *)0x0)) {
      pbVar12 = (byte *)atoi((char *)pbVar11);
    }
    uVar13 = DAT_00045fc0 /* "type:%d line%d now_time:%d, last check time:%d, period start:%d, period end:%d" */;
    if ((int)pbVar19 < local_44) {
      pbVar15 = pbVar15 + 0x15180;
      pbVar19 = pbVar19 + 0x15180;
    }
    iVar5 = param_1 + 1;
    pbVar24 = pbVar12;
    pbVar25 = pbVar15;
    pbVar26 = pbVar19;
    FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0xbe,DAT_00045fc0 /* "type:%d line%d now_time:%d, last check time:%d, period start:%d, period end:%d" */,param_4,iVar5,local_44,pbVar12,
                 pbVar15,pbVar19);
    FUN_000454a0(uVar13,param_4,iVar5,local_44,pbVar12,pbVar15,pbVar19);
    bVar23 = pbVar15 == (byte *)0x0;
    pbVar11 = pbVar15;
    if (!bVar23) {
      pbVar11 = pbVar12 + -(int)pbVar15;
    }
    bVar22 = !bVar23 && SBORROW4((int)pbVar12,(int)pbVar15);
    if ((bVar23 || pbVar12 == pbVar15) || (int)pbVar11 < 0 != bVar22) {
      pbVar18 = (byte *)0x2;
    }
    if (((!bVar23 && pbVar12 != pbVar15) && (int)pbVar11 < 0 == bVar22) && (pbVar15 == DAT_00045f7c)
       ) {
      pbVar18 = (byte *)0x2;
    }
    sprintf(acStack_64,DAT_00045fc4,pbVar19);
    FUN_00054b2c(acStack_84,acStack_64);
    uVar13 = DAT_00045fc8 /* "type:%d line%d next check time:%d" */;
    *param_3 = pbVar19 + (5 - local_44);
    FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0xc6,uVar13,param_4,iVar5,pbVar19 + (5 - local_44),
                 pbVar24,pbVar25,pbVar26);
    FUN_000454a0(uVar13,param_4,iVar5,*param_3);
  }
LAB_00045e80:
  pbVar18 = pbVar18 + -2;
  if (pbVar18 != (byte *)0x0) {
    pbVar18 = (byte *)0x1;
  }
  if (param_2 != 0) {
    pbVar18 = (byte *)0x0;
  }
  if (pbVar18 != (byte *)0x0) {
    uVar13 = DAT_00045fd0 /* "LINE%d_SMS_REMAIN" */;
    if ((param_4 != 1) && (uVar13 = DAT_00045fd4 /* "LINE%d_CALL_C_REMAIN" */, param_4 != 2)) {
      uVar13 = DAT_00045fd8 /* "LINE%d_SIM_REMAIN" */;
    }
    pcVar8 = (char *)FUN_00031390(uVar13,param_1 + 1);
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
      iVar5 = atoi(pcVar8);
      FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0xde,DAT_00045fdc,iVar5);
      iVar5 = strcmp(pcVar8,DAT_00045fe0 /* "NO LIMIT" */);
      if (iVar5 == 0) {
        local_2c[0] = -1;
      }
      else {
        local_2c[0] = atoi(pcVar8);
      }
    }
  }
  uVar13 = DAT_00045fe4 /* "type:%d line%d exp:%d" */;
  FUN_000520dc(0,DAT_00045f9c /* "sim_exp_get" */,DAT_00045fa0 /* "sim_exp.c" */,0xe3,DAT_00045fe4 /* "type:%d line%d exp:%d" */,param_4,param_1 + 1,local_2c[0]);
  FUN_000454a0(uVar13,param_4,param_1 + 1,local_2c[0]);
  return local_2c[0];
}


