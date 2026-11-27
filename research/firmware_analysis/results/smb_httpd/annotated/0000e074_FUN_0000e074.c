/* 0000e074 FUN_0000e074 */

undefined4 FUN_0000e074(int param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *__src;
  char *__s;
  int iVar8;
  char acStack_7c [100];
  
  memcpy((void *)(param_1 + 0x354d),DAT_0000e524 /* "text/html" */,10);
  memcpy((void *)(param_1 + 0x314d),DAT_0000e528 /* "200 OK\n" */,8);
  iVar8 = 0;
  *(undefined1 *)(param_1 + DAT_0000e52c) = 0;
  while (pbVar7 = DAT_0000e538, iVar4 = FUN_0000f698(param_1,DAT_0000e538,0x2800),
        iVar2 = DAT_0000e568, 0 < iVar4) {
    iVar8 = iVar8 + 1;
    if (iVar8 == 1) {
      bVar1 = *(byte *)(*DAT_0000e530 + (uint)*pbVar7 * 2);
      while ((bVar1 & 4) != 0) {
        pbVar7 = pbVar7 + 1;
        bVar1 = *(byte *)(*DAT_0000e530 + (uint)*pbVar7 * 2);
      }
      *pbVar7 = 0;
      iVar2 = strcasecmp((char *)DAT_0000e538,DAT_0000e534 /* "GET" */);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + DAT_0000e53c) = 1;
      }
      iVar2 = strcasecmp((char *)DAT_0000e538,DAT_0000e540 /* "POST" */);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + DAT_0000e53c) = 2;
      }
      if (*(int *)(param_1 + DAT_0000e53c) == 0) {
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000e570 /* "\n<B>ERROR : Method Not Implemented</B>\n\n" */,0x28);
        sVar5 = strlen((char *)DAT_0000e538);
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000e538,sVar5);
        FUN_0000f94c(param_1,DAT_0000e574 /* "error" */,DAT_0000e578 /* "Invalid method received" */);
        return 0xffffffff;
      }
      __src = pbVar7 + 1;
      bVar1 = pbVar7[1];
      while (bVar1 == 0x20) {
        __src = __src + 1;
        bVar1 = *__src;
      }
      pbVar7 = __src;
      if (*__src != 0x20 && *__src != 0) {
        do {
          pbVar7 = pbVar7 + 1;
        } while (*pbVar7 != 0x20 && *pbVar7 != 0);
      }
      *pbVar7 = 0;
      strncpy((char *)(param_1 + 0x1440),(char *)__src,0x400);
      FUN_00010718((char *)(param_1 + 0x1440));
    }
    else {
      if (*pbVar7 == 0) break;
      iVar2 = strncasecmp((char *)pbVar7,DAT_0000e544 /* "Cookie: " */,7);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)pbVar7,0x3a);
        while (pcVar6 != (char *)0x0) {
          __s = pcVar6 + 1;
          pcVar3 = strchr(__s,0x3d);
          *pcVar3 = '\0';
          pcVar6 = strchr(pcVar3 + 1,0x3b);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
          }
          FUN_0000dc70(param_1,__s,pcVar3 + 1);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e548 /* "Authorization: " */,0xf);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        iVar2 = strncmp(pcVar6 + 2,DAT_0000e54c /* "Basic " */,6);
        if (iVar2 == 0) {
          pcVar6 = strchr(pcVar6 + 2,0x20);
          iVar2 = FUN_0000fa04(pcVar6 + 1,acStack_7c,100);
          acStack_7c[iVar2] = '\0';
          sVar5 = strlen(acStack_7c);
          *(size_t *)(param_1 + DAT_0000e550) = sVar5;
          pcVar6 = strchr(acStack_7c,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            strncpy((char *)(param_1 + 0x2cc0),pcVar6 + 1,0x80);
          }
          strncpy((char *)(param_1 + 0x2c40),acStack_7c,0x80);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e554 /* "Host: " */,6);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x1840),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e558 /* "Referer: " */,9);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2040),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e55c /* "If-Modified-Since: " */,0x13);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2440),pcVar6 + 2,0x400);
          pcVar6 = strchr((char *)(param_1 + 0x2440),0x3b);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
          }
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e560 /* "Content-Type: " */,0xe);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2840),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e564 /* "Content-Length: " */,0x10);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          iVar2 = atoi(pcVar6 + 2);
          *(int *)(param_1 + DAT_0000e568) = iVar2;
        }
      }
    }
  }
  iVar8 = *(int *)(param_1 + DAT_0000e568);
  if (0 < iVar8) {
    iVar4 = strcmp((char *)(param_1 + 0x2840),DAT_0000e56c /* "application/x-www-form-urlencoded" */);
    if (iVar4 == 0) {
      memset(DAT_0000e538,0,0x2800);
      FUN_0000f714(param_1,DAT_0000e538,*(undefined4 *)(param_1 + iVar2));
      FUN_0000fc0c(param_1,DAT_0000e538);
    }
    else {
      *(int *)(param_1 + 0x2d40) = iVar8 - *(int *)(param_1 + 0xc);
    }
  }
  pcVar6 = strchr((char *)(param_1 + 0x1440),0x3f);
  if (pcVar6 != (char *)0x0) {
    *pcVar6 = '\0';
    FUN_0000fc0c(param_1,pcVar6 + 1);
  }
  return 0;
}


