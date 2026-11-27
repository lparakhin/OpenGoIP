/* 0003ceb0 FUN_0003ceb0 */

undefined4
FUN_0003ceb0(int param_1,undefined4 param_2,byte *param_3,void *param_4,void *param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  byte bVar1;
  size_t sVar2;
  tm *ptVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  FILE *pFVar9;
  int iVar10;
  int extraout_r1;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  char acStack_396c [10240];
  char acStack_116c [1055];
  char acStack_d4d [1025];
  char acStack_94c [1024];
  char acStack_54c [512];
  char acStack_34c [512];
  char local_14c [256];
  char acStack_4c [32];
  time_t local_2c [2];
  
  memset(acStack_396c,0,0x2800);
  memset(acStack_d4d + 1,0,0x400);
  FUN_000520dc(0,DAT_0003d5cc /* "write_sms" */,DAT_0003d5d0 /* "longsms.c" */,99,DAT_0003d5c8 /* "channel%d save sms!" */,*(int *)(param_1 + 0x2ac) + 1);
  if (param_8 == 0) {
    if (param_5 == (void *)0x0) {
      param_5 = param_4;
    }
    FUN_0004916c(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160),param_4,param_3,
                 *(undefined4 *)(*(int *)(param_1 + 0x61c) + 0x8a4),
                 *(undefined4 *)(*(int *)(param_1 + 0x61c) + DAT_0003d5d4),param_5,param_6);
    FUN_00047770(*(int *)(param_1 + 0x2ac) + 1,param_4,param_3,param_7);
  }
  iVar11 = 0;
  iVar10 = 0;
  while (bVar1 = *param_3, bVar1 != 0) {
    if ((bVar1 & 0xe0) == 0xc0) {
      iVar14 = 2;
    }
    else if ((bVar1 & 0xf0) == 0xe0) {
      iVar14 = 3;
    }
    else {
      iVar14 = 1;
    }
    iVar15 = 0;
    pbVar12 = param_3;
    do {
      param_3 = pbVar12 + 1;
      bVar1 = *pbVar12;
      if ((bVar1 == 10 || bVar1 == 0x5c) || (bVar1 == 0xd)) {
        acStack_d4d[iVar11 + 1] = '\\';
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 1;
      }
      if (bVar1 == 0xd || bVar1 == 10) {
        acStack_d4d[iVar11 + 1] = 'n';
      }
      else if (bVar1 == 0x22) {
        acStack_d4d[iVar11 + 1] = '\'';
      }
      else {
        acStack_d4d[iVar11 + 1] = bVar1;
      }
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + 1;
      iVar10 = iVar10 + 1;
      pbVar12 = param_3;
    } while (iVar15 < iVar14);
  }
  if (iVar10 != 0) {
    sVar2 = strlen(acStack_d4d + 1);
    bVar13 = false;
    pcVar5 = acStack_d4d + 1 + (sVar2 - 1);
    while (*pcVar5 == '\\') {
      bVar13 = (bool)(bVar13 ^ 1);
      pcVar5 = pcVar5 + -1;
    }
    if (bVar13) {
      acStack_d4d[sVar2] = '\0';
    }
  }
  local_2c[0] = time((time_t *)0x0);
  ptVar3 = localtime(local_2c);
  sVar2 = sprintf(acStack_396c,DAT_0003d5d8 /* "%02d-%02d %02d:%02d:%02d,%s,%s\n" */,ptVar3->tm_mon + 1,ptVar3->tm_mday,ptVar3->tm_hour,
                  ptVar3->tm_min,ptVar3->tm_sec,param_4,acStack_d4d + 1);
  pcVar5 = DAT_0003d5f8 /* "/flash/SMSO%d" */;
  if (param_8 == 0) {
    sprintf(acStack_116c,DAT_0003d5dc /* "Sender:%s" */,acStack_396c);
    sVar4 = strlen(acStack_116c);
    acStack_116c[sVar4] = '\0';
    FUN_000321c0(*(undefined4 *)(param_1 + 0x2ac),acStack_116c);
    memset(acStack_54c,0,0x200);
    memset(local_14c,0,0x100);
    sprintf(acStack_54c,DAT_0003d5e0 /* "L%d,%s>%s" */,*(int *)(param_1 + 0x2ac) + 1,param_4,acStack_d4d + 1);
    pcVar5 = (char *)FUN_00031390(DAT_0003d5e4 /* "L%d_SMS_FN" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      memset(acStack_34c,0,0x200);
      iVar10 = 0;
      do {
        if (*pcVar5 == '\0') break;
        pcVar6 = strchr(pcVar5,0x3e);
        if (pcVar6 == (char *)0x0) {
          iVar10 = snprintf(acStack_34c,0x200,DAT_0003d5e8 /* "MSG %s\n%s\n(L%d)%s" */,pcVar5,param_4,
                            *(int *)(param_1 + 0x2ac) + 1,acStack_d4d + 1);
          pcVar7 = pcVar5;
        }
        else {
          *pcVar6 = '\0';
          pcVar8 = strchr(pcVar6 + 1,0x7c);
          pcVar7 = pcVar8;
          if (pcVar8 != (char *)0x0) {
            pcVar7 = pcVar8 + 1;
            *pcVar8 = '\0';
          }
          if (pcVar6[1] != '\0') {
            sVar4 = strlen(pcVar5);
            iVar11 = memcmp(pcVar5,param_4,sVar4);
            if (iVar11 == 0) {
              iVar10 = snprintf(acStack_34c,0x200,DAT_0003d5e8 /* "MSG %s\n%s\n(L%d)%s" */,pcVar6 + 1,param_4,
                                *(int *)(param_1 + 0x2ac) + 1,acStack_d4d + 1);
            }
          }
        }
        pcVar5 = pcVar7;
        if (0 < iVar10) {
          FUN_000310d4(param_1,acStack_34c,iVar10);
          break;
        }
      } while (pcVar5 != (char *)0x0);
    }
    pcVar6 = (char *)FUN_00031390(DAT_0003d5ec /* "L%d_SMS_FGN" */,*(int *)(param_1 + 0x2ac) + 1);
    pcVar5 = DAT_0003d60c /* "/flash/SMS%d" */;
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      if ((*pcVar6 == 'L') && (pcVar5 = strchr(pcVar6,0x2c), pcVar5 != (char *)0x0)) {
        iVar10 = atoi(pcVar6 + 1);
        if (0 < iVar10) {
          param_1 = FUN_00022d38(iVar10 + -1);
        }
        pcVar6 = strchr(pcVar6,0x2c);
        pcVar6 = pcVar6 + 1;
        pcVar5 = DAT_0003d60c /* "/flash/SMS%d" */;
        if (pcVar6 == (char *)0x0) goto LAB_0003d4b4;
      }
      strncpy(local_14c,pcVar6,0xff);
      pcVar5 = local_14c;
      while( true ) {
        pcVar6 = pcVar5;
        pcVar5 = DAT_0003d60c /* "/flash/SMS%d" */;
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) goto LAB_0003d4b4;
        memset(acStack_34c,0,0x200);
        pcVar7 = strchr(pcVar6,0x3e);
        if (pcVar7 == (char *)0x0) break;
        *pcVar7 = '\0';
        pcVar8 = strchr(pcVar7 + 1,0x7c);
        pcVar5 = pcVar8;
        if (pcVar8 != (char *)0x0) {
          pcVar5 = pcVar8 + 1;
          *pcVar8 = '\0';
        }
        if (pcVar7[1] != '\0') {
          sVar4 = strlen(pcVar6);
          iVar10 = memcmp(pcVar6,param_4,sVar4);
          if (iVar10 == 0) {
            strncpy(acStack_34c,pcVar7 + 1,DAT_0003d5f0);
            iVar10 = *(int *)(param_1 + 0x60c);
            FUN_0003202c(*(undefined4 *)(iVar10 + 0x10c),DAT_0003d5f4 /* "SMS" */);
            (**(code **)(iVar10 + 0x980))(iVar10,acStack_34c,acStack_54c,0,0);
          }
        }
      }
      strncpy(acStack_34c,pcVar6,DAT_0003d5f0);
      iVar10 = *(int *)(param_1 + 0x60c);
      FUN_0003202c(*(undefined4 *)(iVar10 + 0x10c),DAT_0003d5f4 /* "SMS" */);
      (**(code **)(iVar10 + 0x980))(iVar10,acStack_34c,acStack_54c,0,0);
      pcVar5 = DAT_0003d60c /* "/flash/SMS%d" */;
    }
  }
LAB_0003d4b4:
  sprintf(acStack_4c,pcVar5,param_2);
  pFVar9 = fopen(acStack_4c,DAT_0003d5fc);
  if (pFVar9 != (FILE *)0x0) {
    iVar10 = 0x15;
    do {
      memset(acStack_94c,0,DAT_0003d600);
      pcVar5 = fgets(acStack_94c,DAT_0003d600,pFVar9);
      if (pcVar5 == (char *)0x0) break;
      sVar4 = strlen(acStack_94c);
      if (sVar4 + sVar2 < 0x2801) {
        memcpy(acStack_396c + sVar2,acStack_94c,sVar4);
        sVar4 = strlen(acStack_94c);
        sVar2 = sVar4 + sVar2;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    fclose(pFVar9);
  }
  pFVar9 = fopen(acStack_4c,DAT_0003d604);
  if (pFVar9 != (FILE *)0x0) {
    fwrite(acStack_396c,sVar2,1,pFVar9);
    fclose(pFVar9);
  }
  iVar10 = *DAT_0003d608;
  *DAT_0003d608 = iVar10 + 1;
  FUN_00058768(iVar10,5);
  if (extraout_r1 == 0) {
    sync();
  }
  return 0;
}


