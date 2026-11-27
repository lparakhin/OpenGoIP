/* 00014eec httpdReadRequest */

undefined4 httpdReadRequest(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  FILE *pFVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  char *__s;
  int iVar10;
  char acStack_90 [100];
  
  strcpy((char *)(param_1 + 0x354d),DAT_00015010 /* text/html */);
  strcpy((char *)(param_1 + 0x314d),DAT_00015014 /* 200 OK\n */);
  iVar10 = 0;
  *(undefined1 *)(param_1 + DAT_00015018) = 0;
  while (pbVar8 = DAT_000153a4, iVar3 = _httpd_readLine(param_1,DAT_000153a4,0x2800), 0 < iVar3) {
    iVar10 = iVar10 + 1;
    pbVar7 = pbVar8;
    if (iVar10 == 1) {
      while (iVar3 = isalpha((uint)*pbVar7), iVar3 != 0) {
        pbVar7 = pbVar7 + 1;
      }
      *pbVar7 = 0;
      iVar3 = strcasecmp((char *)pbVar8,DAT_0001501c /* GET */);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + DAT_00015020) = 1;
      }
      iVar3 = strcasecmp((char *)pbVar8,DAT_00015024 /* POST */);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + DAT_00015020) = 2;
      }
      pcVar6 = DAT_000153b0 /* \n<B>ERROR : Method Not Implemented</B>\n\n */;
      if (*(int *)(param_1 + DAT_00015020) == 0) {
        uVar9 = *(undefined4 *)(param_1 + 8);
        sVar5 = strlen(DAT_000153b0 /* \n<B>ERROR : Method Not Implemented</B>\n\n */);
        _httpd_net_write(uVar9,pcVar6,sVar5);
        uVar9 = *(undefined4 *)(param_1 + 8);
        sVar5 = strlen((char *)pbVar8);
        _httpd_net_write(uVar9,pbVar8,sVar5);
        _httpd_writeErrorLog(param_1,DAT_000153b4 /* error */,DAT_000153b8 /* Invalid method received */);
        return 0xffffffff;
      }
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      while (bVar1 == 0x20) {
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
      pbVar8 = pbVar7;
      if (*pbVar7 != 0x20 && *pbVar7 != 0) {
        do {
          pbVar8 = pbVar8 + 1;
        } while (*pbVar8 != 0x20 && *pbVar8 != 0);
      }
      *pbVar8 = 0;
      strncpy((char *)(param_1 + 0x1440),(char *)pbVar7,0x400);
      _httpd_sanitiseUrl((char *)(param_1 + 0x1440));
    }
    else {
      if (*pbVar8 == 0) break;
      iVar3 = strncasecmp((char *)pbVar8,DAT_0001537c /* Cookie:  */,7);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        while (pcVar6 != (char *)0x0) {
          __s = pcVar6 + 1;
          pcVar2 = strchr(__s,0x3d);
          *pcVar2 = '\0';
          pcVar6 = strchr(pcVar2 + 1,0x3b);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
          }
          httpdAddVariable(param_1,__s,pcVar2 + 1);
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_00015380 /* Authorization:  */,0xf);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        iVar3 = strncmp(pcVar6 + 2,DAT_00015384 /* Basic  */,6);
        if (iVar3 == 0) {
          pcVar6 = strchr(pcVar6 + 2,0x20);
          iVar3 = _httpd_decode(pcVar6 + 1,acStack_90,100);
          acStack_90[iVar3] = '\0';
          sVar5 = strlen(acStack_90);
          *(size_t *)(param_1 + DAT_00015388) = sVar5;
          pcVar6 = strchr(acStack_90,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            strncpy((char *)(param_1 + 0x2cc0),pcVar6 + 1,0x80);
          }
          strncpy((char *)(param_1 + 0x2c40),acStack_90,0x80);
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_0001538c /* Host:  */,6);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x1840),pcVar6 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_00015390 /* Referer:  */,9);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2040),pcVar6 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_00015394 /* If-Modified-Since:  */,0x13);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2440),pcVar6 + 2,0x400);
          pcVar6 = strchr((char *)(param_1 + 0x2440),0x3b);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
          }
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_00015398 /* Content-Type:  */,0xe);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2840),pcVar6 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)pbVar8,DAT_0001539c /* Content-Length:  */,0x10);
      if (iVar3 == 0) {
        pcVar6 = strchr((char *)pbVar8,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          iVar3 = atoi(pcVar6 + 2);
          *(int *)(param_1 + DAT_000153a0) = iVar3;
        }
      }
    }
  }
  pFVar4 = (FILE *)_reent_stderr();
  iVar10 = DAT_000153a0;
  fprintf(pFVar4,DAT_000153a8 /* httpdReadRequest(): %s(%d)\n */,(char *)(param_1 + 0x2840),*(undefined4 *)(param_1 + DAT_000153a0));
  if (0 < *(int *)(param_1 + iVar10)) {
    iVar3 = strcmp((char *)(param_1 + 0x2840),DAT_000153ac /* application/x-www-form-urlencoded */);
    if (iVar3 == 0) {
      memset(pbVar8,0,0x2800);
      _httpd_readBuf(param_1,pbVar8,*(undefined4 *)(param_1 + iVar10));
      _httpd_storeData(param_1,pbVar8);
    }
    else {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_00015414 /* httpdReadRequest(): %d/%d\n */,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x2d40));
      *(int *)(param_1 + 0x2d40) = *(int *)(param_1 + iVar10) - *(int *)(param_1 + 0xc);
    }
  }
  pcVar6 = strchr((char *)(param_1 + 0x1440),0x3f);
  if (pcVar6 != (char *)0x0) {
    *pcVar6 = '\0';
    _httpd_storeData(param_1,pcVar6 + 1);
  }
  return 0;
}


