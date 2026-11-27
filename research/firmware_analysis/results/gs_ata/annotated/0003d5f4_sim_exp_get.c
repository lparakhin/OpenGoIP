/* 0003d5f4 sim_exp_get */

int sim_exp_get(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  tm *__tp;
  tm *ptVar2;
  char *pcVar3;
  char *pcVar4;
  time_t tVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r2;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  time_t tVar14;
  int iVar15;
  bool bVar16;
  int local_a0;
  int local_94;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  time_t local_68;
  char acStack_64 [32];
  char acStack_44 [32];
  
  tVar14 = 0;
  local_94 = 0;
  local_70 = -1;
  local_74 = 0;
  local_78 = 0;
  local_a0 = 0;
  local_7c = 0;
  local_80 = 0;
  local_6c = 0;
  local_68 = time((time_t *)0x0);
  iVar1 = __divsi3(local_68,DAT_0003dcf4);
  iVar1 = iVar1 * 0x15180;
  __tp = localtime(&local_68);
  iVar10 = __tp->tm_hour;
  iVar15 = __tp->tm_min;
  ptVar2 = gmtime(&local_68);
  iVar12 = iVar10 - ptVar2->tm_hour;
  if (iVar12 + 0xc < 0 == SCARRY4(iVar12,0xc)) {
    if (0xc < iVar12) {
      iVar12 = iVar12 + -0x18;
    }
  }
  else {
    iVar12 = iVar12 + 0x18;
  }
  iVar9 = param_4;
  if (param_4 == 1) {
    iVar9 = param_1;
  }
  *param_3 = 0;
  if (param_4 == 1) {
    iVar9 = iVar9 + 1;
    uVar8 = DAT_0003dcf8 /* LINE%d_SMS_LIMIT */;
  }
  else {
    uVar8 = DAT_0003dcfc /* LINE%d_CALL_C_LIMIT */;
    if (param_4 != 2) {
      uVar8 = DAT_0003dd00 /* LINE%d_SIM_EXP */;
    }
    iVar9 = param_1 + 1;
  }
  pcVar3 = (char *)get_syscfg(uVar8,iVar9);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return -1;
  }
LAB_0003d780:
  pcVar4 = strchr(pcVar3,0x2c);
  if (pcVar4 == (char *)0x0) {
    local_70 = atoi(pcVar3);
LAB_0003d774:
    local_70 = local_70 * 0x3c;
    goto LAB_0003da18;
  }
  if (*pcVar3 != 'D') {
    if (local_68 <= DAT_0003dd04) {
      return -2;
    }
    *pcVar4 = '\0';
    local_94 = 1;
    pcVar6 = strchr(pcVar4 + 1,0x7c);
    pcVar13 = pcVar6;
    if (pcVar6 != (char *)0x0) {
      pcVar13 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    sscanf(pcVar3,DAT_0003dd18 /* %d:%d-%d:%d */,&local_74,&local_78,&local_7c,&local_80);
    tVar14 = local_74 * 0xe10 + local_78 * 0x3c + iVar1 + iVar12 * -0xe10;
    __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0x7a,DAT_0003dd1c /* h:%d, m;%d, h:%d, m:%d, h:%d, m:%d */,local_74,local_78,local_7c,local_80,
                iVar10,iVar15);
    if ((local_7c != 0) || (local_80 != 0)) {
      if ((iVar10 < local_74) || ((iVar10 == local_74 && (iVar15 < local_78)))) goto LAB_0003da18;
      iVar9 = iVar15 + iVar10 * 0x3c;
      if ((local_78 + local_74 * 0x3c <= iVar9) && (iVar9 < local_80 + local_7c * 0x3c)) {
        local_70 = atoi(pcVar4 + 1);
        local_a0 = local_74 * 0xe10 + local_78 * 0x3c + iVar1 + iVar12 * -0xe10;
        tVar14 = local_7c * 0xe10 + local_80 * 0x3c + iVar1 + iVar12 * -0xe10;
        goto LAB_0003d774;
      }
    }
    tVar14 = iVar1 + iVar12 * -0xe10 + 0x15180;
    if ((pcVar13 == (char *)0x0) || (pcVar3 = pcVar13, *pcVar13 == '\0')) goto LAB_0003da18;
    goto LAB_0003d780;
  }
  if (local_68 <= DAT_0003dd04) {
    return -2;
  }
  sscanf(pcVar3,DAT_0003dd08 /* D%d,%d */,&local_6c,&local_70);
  local_70 = local_70 * 0x3c;
  if (local_6c - 1U < 0x1f) {
    __tp->tm_sec = 0;
    __tp->tm_hour = 0;
    __tp->tm_min = 0;
    __tp->tm_mday = local_6c;
    local_a0 = mktime(__tp);
    uVar8 = DAT_0003dd0c /* start month:%d */;
    if (local_68 < local_a0) {
      __tp->tm_mon = __tp->tm_mon + -1;
      tVar5 = mktime(__tp);
      __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0x68,uVar8,__tp->tm_mon);
      tVar14 = local_a0;
      local_a0 = tVar5;
    }
    else {
      __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0x6a,DAT_0003dd0c /* start month:%d */,__tp->tm_mon);
      __tp->tm_mon = __tp->tm_mon + 1;
      tVar14 = mktime(__tp);
    }
    local_94 = 1;
  }
LAB_0003da18:
  if (param_4 == 1) {
    pcVar3 = DAT_0003dd20 /* LINE%d_SMS_LIMIT_E */;
    if (local_70 != -1) {
      local_70 = __divsi3(local_70,0x3c);
      pcVar3 = DAT_0003dd20 /* LINE%d_SMS_LIMIT_E */;
    }
  }
  else {
    pcVar3 = DAT_0003dd24 /* LINE%d_SIM_EXP_E */;
    if ((param_4 == 2) && (pcVar3 = DAT_0003dd28 /* LINE%d_CALL_C_LIMIT_E */, local_70 != -1)) {
      local_70 = __divsi3(local_70,0x3c,2);
      pcVar3 = DAT_0003dd28 /* LINE%d_CALL_C_LIMIT_E */;
    }
  }
  sprintf(acStack_64,pcVar3,param_1 + 1);
  if (local_94 == 0) {
    if (0 < local_6c) {
      if (param_2 == 0) goto LAB_0003dbf4;
      sprintf(acStack_44,DAT_0003dd30,local_68);
    }
    setsyscfg(acStack_64,DAT_0003dd38);
  }
  else {
    iVar1 = extraout_r2;
    if (param_4 == 1) {
      iVar1 = param_1;
    }
    iVar10 = 0;
    pcVar3 = DAT_0003dd20 /* LINE%d_SMS_LIMIT_E */;
    if ((param_4 != 1) && (pcVar3 = DAT_0003dd28 /* LINE%d_CALL_C_LIMIT_E */, iVar1 = param_1, param_4 != 2)) {
      pcVar3 = DAT_0003dd24 /* LINE%d_SIM_EXP_E */;
    }
    pcVar3 = (char *)get_syscfg(pcVar3,iVar1 + 1);
    if ((pcVar3 != (char *)0x0) && (sVar7 = strlen(pcVar3), sVar7 != 0)) {
      iVar10 = atoi(pcVar3);
    }
    if (tVar14 < local_68) {
      local_a0 = local_a0 + 0x15180;
      tVar14 = tVar14 + 0x15180;
    }
    iVar12 = local_a0;
    __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0x9e,DAT_0003dd2c /* last:%d, start:%d */,iVar10,local_a0);
    bVar16 = local_a0 == 0;
    iVar1 = local_a0;
    if (!bVar16) {
      iVar1 = iVar10 - local_a0;
    }
    if (((bVar16 || iVar10 == local_a0) || iVar1 < 0 != (!bVar16 && SBORROW4(iVar10,local_a0))) ||
       (local_a0 == DAT_0003dcf4)) {
      local_94 = 2;
    }
    sprintf(acStack_44,DAT_0003dd30,tVar14);
    setsyscfg(acStack_64,acStack_44);
    uVar8 = DAT_0003dd34 /* next check time:%d */;
    *param_3 = tVar14 - local_68;
    __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0xa5,uVar8,tVar14 - local_68,iVar12);
  }
LAB_0003dbf4:
  uVar11 = local_94 - 2;
  if (uVar11 != 0) {
    uVar11 = 1;
  }
  if (param_2 == 0) {
    uVar11 = uVar11 & 1;
  }
  else {
    uVar11 = 0;
  }
  if (uVar11 != 0) {
    uVar8 = DAT_0003dd3c /* LINE%d_SMS_REMAIN */;
    if ((param_4 != 1) && (uVar8 = DAT_0003dd40 /* LINE%d_CALL_C_REMAIN */, param_4 != 2)) {
      uVar8 = DAT_0003dd44 /* LINE%d_SIM_REMAIN */;
    }
    pcVar3 = (char *)get_syscfg(uVar8,param_1 + 1);
    if ((pcVar3 != (char *)0x0) && (sVar7 = strlen(pcVar3), sVar7 != 0)) {
      iVar1 = atoi(pcVar3);
      __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0xbc,DAT_0003dd48,iVar1);
      iVar1 = strcmp(pcVar3,DAT_0003dd4c /* NO LIMIT */);
      if (iVar1 == 0) {
        local_70 = -1;
      }
      else {
        local_70 = atoi(pcVar3);
      }
    }
  }
  __debug_log(4,DAT_0003dd10 /* sim_exp_get */,DAT_0003dd14 /* sim_exp.c */,0xc1,DAT_0003dd50 /* exp:%d */,local_70);
  return local_70;
}


