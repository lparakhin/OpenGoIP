/* 00033334 FUN_00033334 */

int FUN_00033334(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  tm *__tp;
  tm *ptVar6;
  char *pcVar7;
  char *pcVar8;
  time_t tVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  time_t tVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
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
  
  tVar15 = 0;
  local_94 = 0;
  local_74 = 0;
  local_78 = 0;
  local_a0 = 0;
  local_7c = 0;
  local_80 = 0;
  local_6c = 0;
  local_70 = -1;
  local_68 = time((time_t *)0x0);
  iVar5 = FUN_0004456c(local_68,DAT_00033970);
  iVar5 = iVar5 * 0x15180;
  __tp = localtime(&local_68);
  iVar13 = __tp->tm_hour;
  iVar18 = __tp->tm_min;
  ptVar6 = gmtime(&local_68);
  iVar17 = iVar13 - ptVar6->tm_hour;
  if (iVar17 + 0xc < 0 == SCARRY4(iVar17,0xc)) {
    if (0xc < iVar17) {
      iVar17 = iVar17 + -0x18;
    }
  }
  else {
    iVar17 = iVar17 + 0x18;
  }
  *param_3 = 0;
  uVar11 = DAT_00033974 /* "LINE%d_SMS_LIMIT" */;
  if (param_4 != 1) {
    uVar11 = DAT_00033978 /* "LINE%d_SIM_EXP" */;
  }
  pcVar7 = (char *)FUN_0002540c(uVar11,param_1 + 1);
  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
    return -1;
  }
LAB_00033494:
  pcVar8 = strchr(pcVar7,0x2c);
  if (pcVar8 == (char *)0x0) {
    local_70 = atoi(pcVar7);
LAB_00033488:
    local_70 = local_70 * 0x3c;
    goto LAB_00033730;
  }
  if (*pcVar7 != 'D') {
    if (local_68 <= DAT_0003397c) {
      return -2;
    }
    *pcVar8 = '\0';
    local_94 = 1;
    pcVar10 = strchr(pcVar8 + 1,0x7c);
    pcVar16 = pcVar10;
    if (pcVar10 != (char *)0x0) {
      pcVar16 = pcVar10 + 1;
      *pcVar10 = '\0';
    }
    sscanf(pcVar7,DAT_00033990 /* "%d:%d-%d:%d" */,&local_74,&local_78,&local_7c,&local_80);
    tVar15 = local_74 * 0xe10 + local_78 * 0x3c + iVar5 + iVar17 * -0xe10;
    FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x56,DAT_00033994 /* "h:%d, m;%d, h:%d, m:%d, h:%d, m:%d" */,local_74,local_78,local_7c,local_80,
                 iVar13,iVar18);
    iVar4 = local_74;
    iVar3 = local_78;
    iVar2 = local_7c;
    iVar1 = local_80;
    if ((local_7c != 0) || (local_80 != 0)) {
      if ((iVar13 < local_74) || ((iVar13 == local_74 && (iVar18 < local_78)))) goto LAB_00033730;
      iVar12 = iVar18 + iVar13 * 0x3c;
      if ((local_78 + local_74 * 0x3c <= iVar12) && (iVar12 < local_80 + local_7c * 0x3c)) {
        local_70 = atoi(pcVar8 + 1);
        local_a0 = iVar4 * 0xe10 + iVar3 * 0x3c + iVar5 + iVar17 * -0xe10;
        tVar15 = iVar2 * 0xe10 + iVar1 * 0x3c + iVar5 + iVar17 * -0xe10;
        goto LAB_00033488;
      }
    }
    tVar15 = iVar5 + iVar17 * -0xe10 + 0x15180;
    if ((pcVar16 == (char *)0x0) || (pcVar7 = pcVar16, *pcVar16 == '\0')) goto LAB_00033730;
    goto LAB_00033494;
  }
  if (local_68 <= DAT_0003397c) {
    return -2;
  }
  sscanf(pcVar7,DAT_00033980 /* "D%d,%d" */,&local_6c,&local_70);
  local_70 = local_70 * 0x3c;
  if (local_6c - 1U < 0x1f) {
    __tp->tm_mday = local_6c;
    __tp->tm_hour = 0;
    __tp->tm_min = 0;
    __tp->tm_sec = 0;
    local_a0 = mktime(__tp);
    uVar11 = DAT_00033984 /* "start month:%d" */;
    if (local_68 < local_a0) {
      __tp->tm_mon = __tp->tm_mon + -1;
      tVar9 = mktime(__tp);
      FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x44,uVar11,__tp->tm_mon);
      tVar15 = local_a0;
      local_a0 = tVar9;
    }
    else {
      FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x46,DAT_00033984 /* "start month:%d" */,__tp->tm_mon);
      __tp->tm_mon = __tp->tm_mon + 1;
      tVar15 = mktime(__tp);
    }
    local_94 = 1;
  }
LAB_00033730:
  pcVar7 = DAT_00033998 /* "LINE%d_SIM_EXP_E" */;
  if ((param_4 == 1) && (pcVar7 = DAT_0003399c /* "LINE%d_SMS_LIMIT_E" */, local_70 != -1)) {
    local_70 = FUN_0004456c(local_70,0x3c);
    pcVar7 = DAT_0003399c /* "LINE%d_SMS_LIMIT_E" */;
  }
  sprintf(acStack_64,pcVar7,param_1 + 1);
  if (local_94 == 0) {
    if (0 < local_6c) {
      if (param_2 == 0) goto LAB_0003388c;
      sprintf(acStack_44,DAT_000339a4,local_68);
    }
    FUN_00040f18(acStack_64,DAT_000339ac);
  }
  else {
    pcVar7 = DAT_0003399c /* "LINE%d_SMS_LIMIT_E" */;
    if (param_4 != 1) {
      pcVar7 = DAT_00033998 /* "LINE%d_SIM_EXP_E" */;
    }
    pcVar7 = (char *)FUN_0002540c(pcVar7,param_1 + 1);
    iVar5 = 0;
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      iVar5 = atoi(pcVar7);
    }
    iVar17 = local_a0;
    FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x74,DAT_000339a0 /* "last:%d, now:%d" */,iVar5,local_a0);
    bVar19 = local_a0 != 0;
    iVar13 = local_a0;
    if (bVar19) {
      iVar13 = iVar5 - local_a0;
    }
    if ((!bVar19 || iVar5 == local_a0) || iVar13 < 0 != (bVar19 && SBORROW4(iVar5,local_a0))) {
      sprintf(acStack_44,DAT_000339a4,tVar15);
      local_94 = 2;
      FUN_00040f18(acStack_64,acStack_44);
    }
    uVar11 = DAT_000339a8 /* "next check time:%d" */;
    *param_3 = tVar15 - local_68;
    FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x7b,uVar11,tVar15 - local_68,iVar17);
  }
LAB_0003388c:
  uVar14 = local_94 - 2;
  if (uVar14 != 0) {
    uVar14 = 1;
  }
  if (param_2 == 0) {
    uVar14 = uVar14 & 1;
  }
  else {
    uVar14 = 0;
  }
  if (uVar14 != 0) {
    uVar11 = DAT_000339b0 /* "LINE%d_SMS_REMAIN" */;
    if (param_4 != 1) {
      uVar11 = DAT_000339b4 /* "LINE%d_SIM_REMAIN" */;
    }
    pcVar7 = (char *)FUN_0002540c(uVar11,param_1 + 1);
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      iVar5 = atoi(pcVar7);
      FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x90,DAT_000339b8,iVar5);
      iVar5 = strcmp(pcVar7,DAT_000339bc /* "NO LIMIT" */);
      if (iVar5 == 0) {
        local_70 = -1;
      }
      else {
        local_70 = atoi(pcVar7);
      }
    }
  }
  FUN_0003e1e4(0,DAT_00033988 /* "sim_exp_get" */,DAT_0003398c /* "sim_exp.c" */,0x95,DAT_000339c0 /* "exp:%d" */,local_70);
  return local_70;
}


