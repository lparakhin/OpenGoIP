/* 0000d610 FUN_0000d610 */

char * FUN_0000d610(int param_1)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *__src;
  char *__s;
  char acStack_8c [104];
  
  strcpy((char *)(param_1 + 0x354d),DAT_0000da6c /* "text/html" */);
  strcpy((char *)(param_1 + 0x314d),DAT_0000da70 /* "200 OK\n" */);
  iVar9 = 0;
  *(undefined1 *)(param_1 + DAT_0000da74) = 0;
  iVar10 = DAT_0000da78;
  while (iVar6 = FUN_0000ec4c(param_1,DAT_0000da80,0x2800), iVar3 = DAT_0000dac0, 0 < iVar6) {
    iVar9 = iVar9 + 1;
    if (iVar9 == 1) {
      pbVar2 = DAT_0000da80;
      do {
        __src = pbVar2;
        uVar1 = *(ushort *)(*DAT_0000da7c + (uint)*__src * 2);
        pbVar2 = __src + 1;
      } while ((uVar1 & 4) != 0);
      *__src = (byte)uVar1 & 4;
      iVar3 = strcasecmp((char *)DAT_0000da80,DAT_0000da84 /* "GET" */);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + iVar10) = 1;
      }
      iVar3 = strcasecmp((char *)DAT_0000da80,DAT_0000da88 /* "POST" */);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + iVar10) = 2;
      }
      if (*(int *)(param_1 + iVar10) == 0) {
        FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000da8c /* "\n<B>ERROR : Method Not Implemented</B>\n\n" */,0x28);
        sVar4 = strlen((char *)DAT_0000da80);
        FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000da80,sVar4);
        FUN_0000eebc(param_1,DAT_0000da90 /* "error" */,DAT_0000da94 /* "Invalid method received" */);
        return (char *)0xffffffff;
      }
      do {
        __src = __src + 1;
        pbVar2 = __src;
      } while (*__src == 0x20);
      do {
        pbVar8 = pbVar2;
        pbVar2 = pbVar8 + 1;
      } while (*pbVar8 != 0 && *pbVar8 != 0x20);
      *pbVar8 = 0;
      strncpy((char *)(param_1 + 0x1440),(char *)__src,0x400);
      FUN_0000fbcc((char *)(param_1 + 0x1440));
    }
    else {
      if (*(char *)(DAT_0000da98 + 0x100) == '\0') break;
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000da9c /* "Cookie: " */,7);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        while (pcVar7 != (char *)0x0) {
          __s = pcVar7 + 1;
          pcVar5 = strchr(__s,0x3d);
          *pcVar5 = '\0';
          pcVar7 = strchr(pcVar5 + 1,0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          FUN_0000d384(param_1,__s,pcVar5 + 1);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000daa0 /* "Authorization: " */,0xf);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        iVar3 = strncmp(pcVar7 + 2,DAT_0000daa4 /* "Basic " */,6);
        if (iVar3 == 0) {
          pcVar7 = strchr(pcVar7 + 2,0x20);
          iVar3 = FUN_0000ef5c(pcVar7 + 1,acStack_8c,100);
          acStack_8c[iVar3] = '\0';
          sVar4 = strlen(acStack_8c);
          *(size_t *)(param_1 + DAT_0000daa8) = sVar4;
          pcVar7 = strchr(acStack_8c,0x3a);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            strncpy((char *)(param_1 + 0x2cc0),pcVar7 + 1,0x80);
          }
          strncpy((char *)(param_1 + 0x2c40),acStack_8c,0x80);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000daac /* "Host: " */,6);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x1840),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab0 /* "Referer: " */,9);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2040),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab4 /* "If-Modified-Since: " */,0x13);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2440),pcVar7 + 2,0x400);
          pcVar7 = strchr((char *)(param_1 + 0x2440),0x3b);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab8 /* "Content-Type: " */,0xe);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2840),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dabc /* "Content-Length: " */,0x10);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          iVar3 = atoi(pcVar7 + 2);
          *(int *)(param_1 + DAT_0000dac0) = iVar3;
        }
      }
    }
  }
  iVar10 = *(int *)(param_1 + DAT_0000dac0);
  if (0 < iVar10) {
    iVar9 = strcmp((char *)(param_1 + 0x2840),DAT_0000dac4 /* "application/x-www-form-urlencoded" */);
    if (iVar9 == 0) {
      memset(DAT_0000da80,0,0x2800);
      FUN_0000ecb8(param_1,DAT_0000da80,*(undefined4 *)(param_1 + iVar3));
      FUN_0000f148(param_1,DAT_0000da80);
    }
    else {
      *(int *)(param_1 + 0x2d40) = iVar10 - *(int *)(param_1 + 0xc);
    }
  }
  pcVar7 = strchr((char *)(param_1 + 0x1440),0x3f);
  if (pcVar7 != (char *)0x0) {
    *pcVar7 = '\0';
    FUN_0000f148(param_1,pcVar7 + 1);
    pcVar7 = (char *)0x0;
  }
  return pcVar7;
}


