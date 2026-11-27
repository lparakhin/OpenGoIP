/* 00019cec FUN_00019cec */

void FUN_00019cec(int param_1,char *param_2,byte *param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined4 local_28c;
  byte local_288 [256];
  char acStack_188 [5];
  undefined1 auStack_183 [251];
  char acStack_88 [32];
  char acStack_68 [32];
  int local_48;
  char *local_44;
  int local_40;
  int local_3c;
  int local_34;
  char *local_30;
  undefined4 local_2c;
  
  if (*DAT_0001a1ac == 0) {
    piVar11 = *(int **)(param_1 + 0x61c);
    pcVar1 = DAT_00019ca4 /* "LINE%d_SMS_OUTBOX_POS" */;
    if (param_4 == 0) {
      pcVar1 = DAT_00019ca8 /* "LINE%d_SMS_STORE_POS" */;
    }
    sprintf((char *)&local_48,pcVar1,*(int *)(param_1 + 0x2ac) + 1);
    pcVar1 = (char *)FUN_00054aa0(&local_48);
    if (pcVar1 != (char *)0x0) {
      memset(acStack_188,0,0x100);
      memset(local_288,0,0x100);
      iVar4 = atoi(pcVar1);
      uVar2 = FUN_00054aa0(DAT_00019cac /* "@time" */);
      iVar13 = snprintf(acStack_188,0x100,DAT_00019cb0 /* "%s,%s," */,uVar2,param_2);
      bVar16 = false;
      local_28c = acStack_188 + iVar13;
      iVar6 = 0;
      iVar7 = 0;
      iVar10 = 1;
      while (*param_3 != 0) {
        iVar9 = iVar10;
        if (0x8f - iVar13 <= iVar6) {
          iVar4 = iVar4 + 1;
          if (9 < iVar4) {
            iVar4 = 0;
          }
          sVar5 = strlen((char *)local_288);
          bVar16 = false;
          pbVar12 = local_288 + (sVar5 - 1);
          while (*pbVar12 == 0x5c) {
            bVar16 = (bool)(bVar16 ^ 1);
            pbVar12 = pbVar12 + -1;
          }
          if (bVar16) {
            local_288[sVar5 - 1] = 0;
          }
          pcVar1 = DAT_00019cb4 /* "SMS_OUTBOX%d" */;
          if (param_4 == 0) {
            pcVar1 = DAT_00019cb8 /* "SMS_STORE%d" */;
          }
          sprintf(acStack_68,pcVar1,iVar4);
          iVar9 = iVar10 + 1;
          sprintf(local_28c,DAT_00019cbc /* "(%d)%s" */,iVar10,local_288);
          FUN_000520dc(0,DAT_00019cc4 /* "save_sms_in_syscfg" */,DAT_00019cc8 /* "console.c" */,DAT_00019ccc,DAT_00019cc0 /* "%s %s" */,acStack_68,auStack_183)
          ;
          sprintf(acStack_88,DAT_00019cd0 /* "LINE%d_%s" */,*(int *)(*piVar11 + 0x2ac) + 1,acStack_68);
          FUN_00054b2c(acStack_88,auStack_183);
          FUN_00032108(*(undefined4 *)(param_1 + 0x2ac),iVar4);
          memset(local_288,0,0x100);
          iVar6 = 0;
          bVar16 = true;
          iVar7 = 0;
        }
        if ((*param_3 & 0xe0) == 0xc0) {
          iVar15 = 2;
        }
        else if ((*param_3 & 0xf0) == 0xe0) {
          iVar15 = 3;
        }
        else {
          iVar15 = 1;
        }
        iVar14 = 0;
        pbVar12 = param_3;
        do {
          param_3 = pbVar12 + 1;
          bVar8 = *pbVar12;
          if ((bVar8 == 10 || bVar8 == 0x5c) || (bVar8 == 0xd)) {
            local_288[iVar7] = 0x5c;
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 1;
          }
          if (bVar8 == 0xd || bVar8 == 10) {
            local_288[iVar7] = 0x6e;
          }
          else {
            if (bVar8 == 0x22) {
              bVar8 = 0x27;
            }
            local_288[iVar7] = bVar8;
          }
          iVar7 = iVar7 + 1;
          iVar14 = iVar14 + 1;
          iVar6 = iVar6 + 1;
          pbVar12 = param_3;
          iVar10 = iVar9;
        } while (iVar14 < iVar15);
      }
      if (0 < iVar6) {
        sVar5 = strlen((char *)local_288);
        puVar3 = (undefined1 *)(sVar5 - 1);
        bVar17 = false;
        pbVar12 = local_288 + (int)puVar3;
        while (*pbVar12 == 0x5c) {
          bVar17 = (bool)(bVar17 ^ 1);
          pbVar12 = pbVar12 + -1;
        }
        if (bVar17) {
          puVar3 = &stack0xffffffd8 + (int)puVar3;
        }
        iVar4 = iVar4 + 1;
        if (bVar17) {
          puVar3[-0x260] = 0;
        }
        if (9 < iVar4) {
          iVar4 = 0;
        }
        pcVar1 = DAT_00019cb4 /* "SMS_OUTBOX%d" */;
        if (param_4 == 0) {
          pcVar1 = DAT_00019cb8 /* "SMS_STORE%d" */;
        }
        sprintf(acStack_68,pcVar1,iVar4);
        if (bVar16) {
          sprintf(acStack_188 + iVar13,DAT_00019cbc /* "(%d)%s" */,iVar10);
        }
        else {
          strcpy(acStack_188 + iVar13,(char *)local_288);
        }
        FUN_000520dc(0,DAT_00019cc4 /* "save_sms_in_syscfg" */,DAT_00019cc8 /* "console.c" */,DAT_00019cd4,DAT_00019cc0 /* "%s %s" */,acStack_68,auStack_183);
        sprintf(acStack_88,DAT_00019cd0 /* "LINE%d_%s" */,*(int *)(*piVar11 + 0x2ac) + 1,acStack_68);
        FUN_00054b2c(acStack_88,auStack_183);
        FUN_00032108(*(undefined4 *)(param_1 + 0x2ac),iVar4);
      }
      sprintf(acStack_188,DAT_00019cd8,iVar4);
      if (param_4 != 0) {
        iVar10 = *(int *)(*piVar11 + 0x2ac);
      }
      else {
        iVar10 = *(int *)(*piVar11 + 0x2ac);
      }
      uVar2 = DAT_00019cdc /* "SMS_OUTBOX_POS" */;
      if (param_4 == 0) {
        uVar2 = DAT_00019ce0 /* "SMS_STORE_POS" */;
      }
      sprintf(acStack_88,DAT_00019cd0 /* "LINE%d_%s" */,iVar10 + 1,uVar2);
      FUN_00054b2c(acStack_88,acStack_188);
      piVar11 = DAT_00019ce4;
      iVar4 = *DAT_00019ce8;
      iVar13 = *DAT_00019ce4 + 1;
      iVar10 = iVar4 * 5;
      *DAT_00019ce4 = iVar13;
      if (iVar13 != iVar10 && iVar13 + iVar4 * -5 < 0 == SBORROW4(iVar13,iVar10)) {
        *piVar11 = 0;
      }
    }
    return;
  }
  local_48 = DAT_0001a1b0 /* "channel%d save sms!" */;
  local_44 = (char *)(*(int *)(param_1 + 0x2ac) + 1);
  FUN_000520dc(0,DAT_0001a1b4 /* "save_sms" */,DAT_0001a1b8 /* "console.c" */,DAT_0001a1bc);
  if (param_4 != 0) {
    local_48 = 0;
    local_44 = (char *)0x0;
    local_40 = 0;
    local_3c = param_4;
    FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2);
    return;
  }
  iVar10 = *(int *)(param_1 + 0x61c);
  if ((*DAT_0001a1c0 == 0) || (*(int *)(iVar10 + 0x89c) == 1)) {
    if ((*(int *)(iVar10 + 0xdbc) == 0) ||
       ((*(int *)(iVar10 + 0xdb8) == 0 || (iVar4 = FUN_0003d7ec(iVar10), iVar4 < 0)))) {
      local_48 = iVar10 + 0x8e0;
      local_44 = (char *)(iVar10 + 0x900);
      local_40 = *(int *)(iVar10 + 0x8b8);
      local_3c = 0;
      FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2);
    }
    else {
      FUN_0003d954(iVar10,0);
    }
LAB_00019f18:
    FUN_00055218(*(undefined4 *)(iVar10 + 8),0xffffffff);
    return;
  }
  sVar5 = strlen((char *)param_3);
  iVar13 = *(int *)(iVar10 + 0x8b8);
  iVar4 = *(int *)(iVar10 + 0x8bc);
  if (iVar13 == 1) {
    bVar17 = SBORROW4(iVar4,0x95);
    iVar6 = iVar4 + -0x95;
    bVar16 = iVar4 == 0x95;
  }
  else {
    bVar17 = SBORROW4(iVar4,0x81);
    iVar6 = iVar4 + -0x81;
    bVar16 = iVar4 == 0x81;
  }
  if (bVar16 || iVar6 < 0 != bVar17) {
    local_2c = (char *)(iVar10 + 0xdcc);
    iVar6 = strcmp(param_2,local_2c);
    iVar4 = DAT_0001a1c4;
    if ((iVar6 != 0) || (*(int *)(iVar10 + 0xdc8) != iVar13)) {
      iVar4 = *(int *)(param_1 + 0x2ac);
      local_40 = iVar13;
      goto LAB_0001a13c;
    }
    iVar7 = *(int *)(iVar10 + DAT_0001a1c4);
    local_3c = iVar6;
    if (0 < iVar7) {
      local_2c = (char *)(iVar10 + 0x900);
      local_34 = iVar10 + 0x8e0;
      pbVar12 = (byte *)(iVar10 + 0xdec);
      if ((int)(sVar5 + iVar7) < 0x26c) {
        local_30 = (char *)(iVar10 + 0x8c0);
        memcpy(pbVar12 + iVar7,param_3,sVar5);
        iVar4 = *(int *)(param_1 + 0x2ac);
        local_40 = *(int *)(iVar10 + 0x8b8);
        param_2 = local_30;
      }
      else {
        local_48 = local_34;
        local_44 = local_2c;
        local_40 = iVar13;
        FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,pbVar12);
        iVar4 = *(int *)(param_1 + 0x2ac);
        local_40 = *(int *)(iVar10 + 0x8b8);
        pbVar12 = param_3;
      }
      local_48 = local_34;
      local_44 = local_2c;
      local_3c = iVar6;
      FUN_0003ceb0(param_1,iVar4 + 1,pbVar12,param_2);
      thunk_FUN_00054f38(*(undefined4 *)(iVar10 + 8));
      *(undefined4 *)(iVar10 + 0xdc8) = 0xffffffff;
      *(undefined4 *)(iVar10 + DAT_0001a1c4) = 0;
      memset((void *)(iVar10 + 0xdcc),0,0x20);
      goto LAB_0001a190;
    }
    local_48 = iVar10 + 0x8e0;
    local_44 = (char *)(iVar10 + 0x900);
    local_40 = iVar13;
    FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2);
    thunk_FUN_00054f38(*(undefined4 *)(iVar10 + 8));
    *(undefined4 *)(iVar10 + 0xdc8) = 0xffffffff;
    *(undefined4 *)(iVar10 + iVar4) = 0;
    pcVar1 = local_2c;
  }
  else {
    if ((*(char *)(iVar10 + 0xdcc) == '\0') ||
       ((iVar4 = strcmp(param_2,(char *)(iVar10 + 0xdcc)), iVar4 == 0 &&
        (*(int *)(iVar10 + 0xdc8) == iVar13)))) {
      iVar4 = DAT_0001a1c4;
      if ((0 < *(int *)(iVar10 + DAT_0001a1c4)) &&
         (0x26b < (int)(sVar5 + *(int *)(iVar10 + DAT_0001a1c4)))) {
        local_48 = iVar10 + 0x8e0;
        local_44 = (char *)(iVar10 + 0x900);
        local_3c = 0;
        local_40 = iVar13;
        FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,(void *)(iVar10 + 0xdec),iVar10 + 0x8c0);
        *(undefined4 *)(iVar10 + iVar4) = 0;
        memset((void *)(iVar10 + 0xdec),0,0x400);
      }
      iVar4 = DAT_0001a1c4;
      memcpy((void *)(iVar10 + 0xdec + *(int *)(iVar10 + DAT_0001a1c4)),param_3,sVar5);
      *(size_t *)(iVar10 + iVar4) = sVar5 + *(int *)(iVar10 + iVar4);
      strcpy((char *)(iVar10 + 0xdcc),(char *)(iVar10 + 0x8c0));
      *(undefined4 *)(iVar10 + 0xdc8) = *(undefined4 *)(iVar10 + 0x8b8);
      goto LAB_00019f18;
    }
    if (0 < *(int *)(iVar10 + DAT_0001a1c4)) {
      local_48 = iVar10 + 0x8e0;
      local_44 = (char *)(iVar10 + 0x900);
      local_3c = 0;
      local_40 = iVar13;
      FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar10 + 0xdec,iVar10 + 0x8c0);
    }
    iVar4 = *(int *)(param_1 + 0x2ac);
    local_40 = *(int *)(iVar10 + 0x8b8);
LAB_0001a13c:
    local_44 = (char *)(iVar10 + 0x900);
    local_48 = iVar10 + 0x8e0;
    local_3c = 0;
    FUN_0003ceb0(param_1,iVar4 + 1,param_3,param_2);
    thunk_FUN_00054f38(*(undefined4 *)(iVar10 + 8));
    *(undefined4 *)(iVar10 + 0xdc8) = 0xffffffff;
    *(undefined4 *)(iVar10 + DAT_0001a1c4) = 0;
    pcVar1 = (char *)(iVar10 + 0xdcc);
  }
  memset(pcVar1,0,0x20);
LAB_0001a190:
  memset((void *)(iVar10 + 0xdec),0,0x400);
  return;
}


