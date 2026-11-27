/* 0002b208 FUN_0002b208 */

undefined4
FUN_0002b208(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5,undefined4 param_6
            ,int param_7)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  tm *ptVar4;
  size_t sVar5;
  FILE *pFVar6;
  char *pcVar7;
  byte bVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  size_t sVar13;
  int iVar14;
  int iVar15;
  int local_384c;
  time_t local_3848;
  char acStack_3844 [1054];
  char acStack_3426 [1026];
  char acStack_3024 [11264];
  char acStack_424 [1024];
  
  iVar14 = 0;
  pcVar7 = acStack_3426 + 2;
  memset(acStack_3024,0,0x2c00);
  memset(pcVar7,0,0x400);
  local_384c = 0;
  FUN_0003e1e4(0,DAT_0002b604 /* "write_sms" */,DAT_0002b608 /* "longsms.c" */,0x68,DAT_0002b600 /* "channel%d save sms!" */,*(int *)(param_1 + 0x2a4) + 1);
  if (param_7 == 0) {
    iVar15 = 0x2b27c;
    if (param_5 != 0) {
      iVar15 = param_5;
    }
    if (param_5 == 0) {
      iVar15 = param_4;
    }
    FUN_00039aa4(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c),param_4,param_3,
                 *(undefined4 *)(*(int *)(param_1 + 0x5d4) + 0x89c),
                 *(undefined4 *)(*(int *)(param_1 + 0x5d4) + 0xdc8),iVar15);
    FUN_000350e0(*(int *)(param_1 + 0x2a4) + 1,param_4,param_3,param_6);
  }
  bVar8 = *param_3;
  iVar15 = 0;
  if (bVar8 != 0) {
    do {
      if ((bVar8 & 0xe0) == 0xc0) {
        iVar11 = 2;
      }
      else if ((bVar8 & 0xf0) == 0xe0) {
        iVar11 = 3;
      }
      else {
        iVar11 = 1;
      }
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        bVar8 = *param_3;
        if ((bVar8 == 10 || bVar8 == 0x5c) || (bVar8 == 0xd)) {
          acStack_3426[iVar15 + 2] = '\\';
          iVar15 = iVar15 + 1;
          iVar14 = iVar14 + 1;
        }
        if (bVar8 == 0xd || bVar8 == 10) {
          acStack_3426[iVar15 + 2] = 'n';
        }
        else if (bVar8 == 0x22) {
          acStack_3426[iVar15 + 2] = '\'';
        }
        else {
          acStack_3426[iVar15 + 2] = bVar8;
        }
        iVar15 = iVar15 + 1;
        param_3 = param_3 + 1;
        iVar14 = iVar14 + 1;
      }
      bVar8 = *param_3;
    } while (bVar8 != 0);
    if (0 < iVar14) {
      sVar3 = strlen(pcVar7);
      bVar10 = false;
      cVar1 = acStack_3426[sVar3 + 1];
      pcVar2 = acStack_3426 + sVar3;
      while (cVar1 == '\\') {
        bVar10 = (bool)(bVar10 ^ 1);
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + -1;
      }
      if (bVar10) {
        sVar3 = strlen(pcVar7);
        acStack_3426[sVar3 + 1] = '\0';
      }
    }
  }
  local_3848 = time((time_t *)0x0);
  ptVar4 = localtime(&local_3848);
  sVar3 = sprintf(acStack_3024,DAT_0002b60c /* "%02d-%02d %02d:%02d:%02d,%s,%s\n" */,ptVar4->tm_mon + 1,ptVar4->tm_mday,ptVar4->tm_hour,
                  ptVar4->tm_min,ptVar4->tm_sec,param_4,acStack_3426 + 2);
  if (param_7 == 0) {
    sprintf(acStack_3844,DAT_0002b610 /* "Sender:%s" */,acStack_3024);
    sVar5 = strlen(acStack_3844);
    uVar12 = *(undefined4 *)(param_1 + 0x2a4);
    (&stack0xffffffdc)[DAT_0002b614 + sVar5] = 0;
    FUN_00025e8c(uVar12,acStack_3844);
    FUN_0002aef0(param_1,param_4,acStack_3426 + 2);
  }
  pFVar6 = fopen(DAT_0002b618 /* "/dev/mtdblock/7" */,DAT_0002b61c);
  if (pFVar6 != (FILE *)0x0) {
    if (param_7 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = 0x8000;
    }
    fseek(pFVar6,lVar9,0);
    do {
      memset(acStack_424,0,DAT_0002b620);
      local_384c = local_384c + 1;
      pcVar7 = fgets(acStack_424,DAT_0002b620,pFVar6);
      if (pcVar7 == (char *)0x0) break;
      sVar5 = strlen(acStack_424);
      if (sVar3 + sVar5 < 0x2c01) {
        memcpy(acStack_3024 + sVar3,acStack_424,sVar5);
        sVar5 = strlen(acStack_424);
        sVar3 = sVar3 + sVar5;
      }
    } while (local_384c < 0x15);
    fclose(pFVar6);
  }
  pFVar6 = fopen(DAT_0002b618 /* "/dev/mtdblock/7" */,DAT_0002b624);
  if (param_7 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0x8000;
  }
  fseek(pFVar6,lVar9,0);
  sVar13 = sVar3 + 0x80;
  sVar5 = sVar3;
  if ((int)sVar13 < 0x2c00) {
    sVar5 = sVar13;
  }
  if ((int)(sVar3 - 0x2b80) < 0 == SBORROW4(sVar13,0x2c00)) {
    sVar5 = 0x2c00;
  }
  fwrite(acStack_3024,sVar5,1,pFVar6);
  fclose(pFVar6);
  return 0;
}


