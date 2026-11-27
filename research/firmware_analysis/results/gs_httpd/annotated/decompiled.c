/* 00010000 csp_input_open */

int csp_input_open(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = file_input_open();
  if ((iVar1 == 0) && (iVar1 = archive_input_open(param_1), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 00010040 csp_write */

void csp_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    httpdAddHeader(*(undefined4 *)(param_1 + 0x14),DAT_0001008c /* Cache-Control: no-cache */);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  httpdWrite(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  return;
}


/* 00010090 csp_getvar */

char * csp_getvar(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*param_2 == '@') {
    pcVar2 = (char *)getsyscfg(param_2);
  }
  else {
    pcVar2 = strchr(param_2,0x2e);
    piVar1 = DAT_000101c0;
    if (pcVar2 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_000101d0)) {
        pcVar2 = (char *)(param_1 + 0x5a0);
        iVar5 = 0;
        do {
          iVar4 = strncmp(pcVar2,param_2,0x20);
          if (iVar4 == 0) {
            return pcVar2 + 0x20;
          }
          pcVar2 = pcVar2 + 0x120;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + DAT_000101d0));
      }
      iVar5 = httpdGetVariableByName(*(undefined4 *)(param_1 + 0x14),param_2);
      if (iVar5 == 0) {
        pcVar2 = (char *)getsyscfg(param_2);
        if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv(param_2), pcVar2 != (char *)0x0)) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_0001021c /* %s:%s():%d: get env %s=%s\n */,DAT_00010220 /* csp.c */,DAT_00010224 /* csp_getvar */,0x6c,param_2,pcVar2);
        }
      }
      else {
        pcVar2 = *(char **)(iVar5 + 4);
      }
    }
    else {
      iVar5 = 0;
      iVar4 = *DAT_000101c0;
      while (iVar4 != 0) {
        puVar6 = (undefined4 *)piVar1[iVar5];
        iVar4 = strncmp(param_2,(char *)*puVar6,(int)pcVar2 - (int)param_2);
        if (iVar4 == 0) {
          pcVar2 = (char *)(*(code *)puVar6[2])(param_1,pcVar2 + 1);
          return pcVar2;
        }
        iVar5 = iVar5 + 1;
        iVar4 = piVar1[iVar5];
      }
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_000101c4 /* %s:%s():%d: can not find module: %s\n */,DAT_000101c8 /* csp.c */,DAT_000101cc /* csp_getvar */,0x59,param_2);
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


/* 0001022c csp_setvar */

undefined4 csp_setvar(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  FILE *pFVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar2 = 0xffffffff;
  if (*param_2 != '@') {
    pcVar3 = strchr(param_2,0x2e);
    piVar1 = DAT_00010384;
    if (pcVar3 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_00010394)) {
        pcVar3 = (char *)(param_1 + 0x5a0);
        iVar6 = 0;
        do {
          iVar5 = strncmp(pcVar3,param_2,0x20);
          if (iVar5 == 0) {
            strncpy(pcVar3 + 0x20,param_3,0x100);
            goto LAB_000103bc;
          }
          pcVar3 = pcVar3 + 0x120;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + DAT_00010394));
      }
      iVar6 = setsyscfg(param_2,param_3);
      if (iVar6 < 0) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_00010398 /* %s:%s():%d: cannot set syscfg: %s=%s\n */,DAT_0001038c /* csp.c */,DAT_00010390 /* csp_setvar */,0x96,param_2,param_3);
      }
      else {
        iVar6 = strcmp(param_2,DAT_000103c4 /* LANG */);
        if (iVar6 == 0) {
          setlocale(6,param_3);
        }
      }
LAB_000103bc:
      uVar2 = 0;
    }
    else {
      iVar6 = 0;
      iVar5 = *DAT_00010384;
      while (iVar5 != 0) {
        puVar7 = (undefined4 *)piVar1[iVar6];
        iVar5 = strncmp(param_2,(char *)*puVar7,(int)pcVar3 - (int)param_2);
        if (iVar5 == 0) {
          uVar2 = (*(code *)puVar7[3])(param_1,pcVar3 + 1,param_3);
          return uVar2;
        }
        iVar6 = iVar6 + 1;
        iVar5 = piVar1[iVar6];
      }
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_00010388 /* %s:%s():%d: can not find module: %s */,DAT_0001038c /* csp.c */,DAT_00010390 /* csp_setvar */,0x8a,param_2);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 000103cc FUN_000103cc */

undefined4 FUN_000103cc(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x198) == 0) {
    *(int *)(param_1 + 0x198) = param_1 + 0x18;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x198) + 0x18;
    if (param_1 + 0x198U <= uVar1) {
      return 0;
    }
    *(uint *)(param_1 + 0x198) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x198);
}


/* 0001040c FUN_0001040c */

void FUN_0001040c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x198) != 0) {
    uVar1 = *(int *)(param_1 + 0x198) - 0x18;
    *(uint *)(param_1 + 0x198) = uVar1;
    if (uVar1 < param_1 + 0x18U) {
      *(undefined4 *)(param_1 + 0x198) = 0;
    }
    return;
  }
  return;
}


/* 00010440 FUN_00010440 */

char * FUN_00010440(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + DAT_000104a8)) {
    __s1 = (char *)(param_1 + 0x5a0);
    do {
      iVar1 = strncmp(__s1,param_2,0x20);
      if (iVar1 == 0) {
        return __s1;
      }
      __s1 = __s1 + 0x120;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + DAT_000104a8));
  }
  return (char *)0x0;
}


/* 000104ac FUN_000104ac */

int FUN_000104ac(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00010440();
  iVar1 = DAT_00010544;
  if (iVar2 != 0) {
    return iVar2;
  }
  if (0x7f < *(int *)(param_1 + DAT_00010544) + 1U) {
    return 0;
  }
  strncpy((char *)(param_1 + *(int *)(param_1 + DAT_00010544) * 0x120 + 0x5a0),param_2,0x20);
  memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x120 + 0x5c0),0,0x100);
  iVar2 = *(int *)(param_1 + iVar1);
  *(int *)(param_1 + iVar1) = iVar2 + 1;
  return param_1 + iVar2 * 0x120 + 0x5a0;
}


/* 00010548 FUN_00010548 */

undefined4 FUN_00010548(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = 0;
  pcVar1 = strchr(param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    piVar6 = DAT_00010610;
    iVar4 = *DAT_00010610;
    while (iVar4 != 0) {
      puVar5 = (undefined4 *)piVar6[iVar7];
      iVar4 = strcmp((char *)*puVar5,param_2);
      if (iVar4 == 0) {
        piVar6 = (int *)puVar5[4];
        iVar7 = *piVar6;
        while( true ) {
          if (iVar7 == 0) {
            pFVar3 = (FILE *)_reent_stderr();
            fprintf(pFVar3,DAT_00010614 /* %s:%s():%d: no method name "%s" in module "%s" */,DAT_00010618 /* csp.c */,DAT_0001061c /* csp_call_method */,0xf6,pcVar1 + 1,param_2);
            return 0xffffffff;
          }
          iVar7 = strcmp((char *)*piVar6,pcVar1 + 1);
          if (iVar7 == 0) break;
          piVar6 = piVar6 + 2;
          iVar7 = *piVar6;
        }
        uVar2 = (*(code *)piVar6[1])(param_1,param_3);
        return uVar2;
      }
      iVar7 = iVar7 + 1;
      iVar4 = piVar6[iVar7];
    }
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00010654 /* %s:%s():%d: no module name: %s */,DAT_00010658 /* csp.c */,DAT_0001065c /* csp_call_method */,0xfc,param_2);
  }
  return 0xffffffff;
}


/* 00010664 FUN_00010664 */

uint FUN_00010664(byte *param_1,long *param_2)

{
  long lVar1;
  size_t sVar2;
  uint uVar3;
  byte *local_1c;
  
  lVar1 = strtol((char *)param_1,(char **)&local_1c,0);
  *param_2 = lVar1;
  if ((lVar1 == 0) && (sVar2 = strlen((char *)param_1), 1 < sVar2)) {
    return 0xffffffff;
  }
  if ((local_1c == param_1) || (uVar3 = (uint)*local_1c, uVar3 != 0)) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 000106c8 FUN_000106c8 */

undefined4 FUN_000106c8(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  int local_28;
  int local_24;
  
  switch(param_1) {
  case 0x81:
  case 0x83:
  case 0x85:
    iVar1 = strncmp(param_2,param_3,0x100);
    if (iVar1 == 0) {
      cVar2 = '1';
LAB_00010760:
      *param_4 = cVar2;
      param_4[1] = '\0';
      return 0;
    }
    break;
  case 0x82:
    iVar1 = strncmp(param_2,param_3,0x100);
    if (iVar1 == 0) {
      cVar2 = '0';
      goto LAB_00010760;
    }
    break;
  case 0x8b:
    strcpy(param_4,param_2);
    strcat(param_4,param_3);
    return 0;
  }
  chop(param_2);
  chop(param_3);
  iVar1 = FUN_00010664(param_2,&local_24);
  if ((iVar1 < 0) || (iVar1 = FUN_00010664(param_3,&local_28), iVar1 < 0)) {
    if (param_1 == 0x81) {
      cVar2 = '0';
    }
    else {
      if (param_1 != 0x82) {
        return 0xffffffff;
      }
      cVar2 = '1';
    }
    *param_4 = cVar2;
    param_4[1] = '\0';
    return 0;
  }
  if (param_1 != 0x85) {
    if (param_1 < 0x86) {
      if (param_1 != 0x82) {
        if (param_1 < 0x83) {
          if ((param_1 != 0xc) && (param_1 != 0x81)) {
            return 0xffffffff;
          }
        }
        else if ((param_1 != 0x83) && (param_1 != 0x84)) {
          return 0xffffffff;
        }
      }
    }
    else if (param_1 != 0x88) {
      if (param_1 < 0x89) {
        if ((param_1 != 0x86) && (param_1 != 0x87)) {
          return 0xffffffff;
        }
      }
      else if (param_1 != 0x89) {
        if (param_1 != 0x8a) {
          return 0xffffffff;
        }
        __divsi3(local_24,local_28);
      }
    }
  }
  sprintf(param_4,DAT_00010964);
  return 0;
}


/* 0001096c FUN_0001096c */

byte * FUN_0001096c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  
  bVar1 = *param_1;
  bVar4 = param_1[1];
  pbVar2 = param_1 + 1;
  do {
    pbVar3 = pbVar2;
    if ((bVar4 == 0) || (bVar4 == bVar1)) goto LAB_00010a24;
    if (bVar4 == 0x5c) {
      pbVar3 = pbVar2 + 1;
      if (*pbVar3 == 0) {
LAB_00010a24:
        *param_2 = 0;
        return pbVar3 + 1;
      }
      bVar4 = *pbVar3;
      if (bVar4 == 0x6e) {
        bVar4 = 10;
      }
      else if (bVar4 < 0x6f) {
        if (bVar4 != 0x27) {
          if (bVar4 < 0x28) {
            if (bVar4 != 0x22) {
LAB_000109e4:
              bVar4 = *pbVar3;
            }
          }
          else if (bVar4 != 0x5c) goto LAB_000109e4;
        }
      }
      else if (bVar4 == 0x72) {
        bVar4 = 0xd;
      }
      else {
        if (bVar4 != 0x74) goto LAB_000109e4;
        bVar4 = 9;
      }
      *param_2 = bVar4;
      pbVar3 = pbVar2 + 2;
    }
    else {
      pbVar3 = pbVar2 + 1;
      *param_2 = *pbVar2;
    }
    param_2 = param_2 + 1;
    bVar4 = *pbVar3;
    pbVar2 = pbVar3;
  } while( true );
}


/* 00010a34 FUN_00010a34 */

byte * FUN_00010a34(byte *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = isalpha((uint)*param_1);
  if (((iVar1 == 0) && (*param_1 != 0x5f)) && (*param_1 != 0x40)) {
    return (byte *)0x0;
  }
  do {
    do {
      pbVar2 = param_1 + 1;
      pbVar4 = param_2 + 1;
      *param_2 = *param_1;
      uVar3 = (uint)*pbVar2;
      iVar1 = isalnum(uVar3);
      param_1 = pbVar2;
      param_2 = pbVar4;
    } while (iVar1 != 0);
  } while ((uVar3 == 0x5f) || (uVar3 == 0x2e));
  *pbVar4 = 0;
  return pbVar2;
}


/* 00010aa8 FUN_00010aa8 */

byte * FUN_00010aa8(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  *param_2 = *param_1;
  pbVar2 = param_1 + 1;
  pbVar4 = param_2 + 1;
  while( true ) {
    uVar3 = (uint)*pbVar2;
    iVar1 = isalnum(uVar3);
    if (((iVar1 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2e)) break;
    *pbVar4 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar4 = pbVar4 + 1;
  }
  *pbVar4 = 0;
  return pbVar2;
}


/* 00010b04 FUN_00010b04 */

byte * FUN_00010b04(undefined4 param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  char *__src;
  uint uVar3;
  byte *local_28;
  
  while( true ) {
    uVar3 = (uint)*param_2;
    iVar1 = isspace(uVar3);
    if (iVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  if (uVar3 == 0x22 || uVar3 == 0x27) {
    pbVar2 = (byte *)FUN_0001096c(param_2,param_3);
    if (uVar3 != 0x22) {
      return pbVar2;
    }
    __src = (char *)gettext(param_3);
  }
  else {
    iVar1 = isdigit(uVar3);
    if (iVar1 != 0) {
      strtol((char *)param_2,(char **)&local_28,0);
      for (; param_2 < local_28; param_2 = param_2 + 1) {
        *param_3 = *param_2;
        param_3 = param_3 + 1;
      }
      *param_3 = 0;
      return param_2;
    }
    pbVar2 = (byte *)FUN_00010a34(param_2,param_3);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    __src = (char *)csp_getvar(param_1,param_3);
    if (__src == (char *)0x0) {
      *param_3 = 0;
      return pbVar2;
    }
  }
  strncpy((char *)param_3,__src,0x100);
  return pbVar2;
}


/* 00010c24 get_op */

char * get_op(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *param_1;
  if (cVar1 == '=') {
    uVar2 = 0x81;
  }
  else if ((cVar1 == '!') && (param_1[1] == '=')) {
    param_1 = param_1 + 1;
    uVar2 = 0x82;
  }
  else if (cVar1 == '+') {
    uVar2 = 0x87;
  }
  else if (cVar1 == '-') {
    if (param_1[1] == 'g') {
      if (param_1[2] == 'e') {
        param_1 = param_1 + 2;
        uVar2 = 0x83;
      }
      else if (param_1[2] == 't') {
        param_1 = param_1 + 2;
        uVar2 = 0x84;
      }
      else {
        param_1 = param_1 + 1;
        uVar2 = 0x84;
      }
    }
    else if (param_1[1] == 'l') {
      if (param_1[2] == 'e') {
        param_1 = param_1 + 2;
        uVar2 = 0x85;
      }
      else if (param_1[2] == 't') {
        param_1 = param_1 + 2;
        uVar2 = 0x86;
      }
      else {
        param_1 = param_1 + 1;
        uVar2 = 0x86;
      }
    }
    else {
      uVar2 = 0x88;
    }
  }
  else if (cVar1 == '*') {
    uVar2 = 0x89;
  }
  else if (cVar1 == '/') {
    uVar2 = 0x8a;
  }
  else {
    if (cVar1 != '#') {
      return (char *)0x0;
    }
    uVar2 = 0x8b;
  }
  *param_2 = uVar2;
  return param_1 + 1;
}


/* 00010d28 FUN_00010d28 */

undefined4 FUN_00010d28(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  FILE *pFVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_2c;
  int local_28;
  
  do {
    pcVar2 = DAT_00010ee8;
    local_2c = 0;
    while( true ) {
      bVar1 = *param_2;
      iVar3 = isspace((uint)bVar1);
      if (iVar3 == 0) break;
      param_2 = param_2 + 1;
    }
    if (bVar1 == 0x21) {
      local_2c = 7;
    }
    pbVar4 = (byte *)FUN_00010b04(param_1,param_2,pcVar2);
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
    if ((local_2c != 0) && (iVar3 = FUN_000106c8(local_2c,pcVar2,0,pcVar2), iVar3 < 0)) {
      pFVar5 = (FILE *)_reent_stderr();
      fprintf(pFVar5,DAT_00010eec /* do op(%d, %s, NULL, %s) failed\n */,local_2c,pcVar2,pcVar2);
      return 0;
    }
    while( true ) {
      uVar7 = (uint)*pbVar4;
      iVar3 = isspace(uVar7);
      if (iVar3 == 0) break;
      pbVar4 = pbVar4 + 1;
    }
    while( true ) {
      if (uVar7 == 0) {
        return DAT_00010f28;
      }
      if (uVar7 == 0x3f) break;
      pbVar4 = (byte *)get_op(pbVar4,&local_2c);
      uVar8 = DAT_00010ef8;
      if (pbVar4 == (byte *)0x0) {
        pFVar5 = (FILE *)_reent_stderr();
        fprintf(pFVar5,DAT_00010ef0 /* get op(%s, %d) failed\n */,0,local_2c);
        return 0;
      }
      if ((local_2c & 0x80) == 0) {
        uVar8 = 0;
      }
      else {
        pbVar4 = (byte *)FUN_00010b04(param_1,pbVar4,DAT_00010ef8);
        if (pbVar4 == (byte *)0x0) {
          return 0;
        }
      }
      pcVar6 = DAT_00010ee8;
      iVar3 = FUN_000106c8(local_2c,pcVar2,uVar8,DAT_00010ee8);
      if (iVar3 < 0) {
        pFVar5 = (FILE *)_reent_stderr();
        fprintf(pFVar5,DAT_00010ef4 /* do op(%d, %s, %s, %s) failed\n */,local_2c,pcVar2,uVar8,pcVar6);
        return 0;
      }
      while( true ) {
        uVar7 = (uint)*pbVar4;
        iVar3 = isspace(uVar7);
        if (iVar3 == 0) break;
        pbVar4 = pbVar4 + 1;
      }
    }
    pcVar6 = strchr((char *)(pbVar4 + 1),0x3a);
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    *pcVar6 = '\0';
    iVar3 = FUN_00010664(pcVar2,&local_28);
    if (iVar3 < 0) {
      if (*pcVar2 == '\0') {
        local_28 = 0;
      }
      else {
        local_28 = 1;
      }
    }
    param_2 = pbVar4 + 1;
    if (local_28 == 0) {
      param_2 = (byte *)(pcVar6 + 1);
    }
  } while( true );
}


/* 00010f30 xml_escape */

char * xml_escape(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  cVar4 = *param_2;
  pcVar1 = DAT_00011018;
  pcVar2 = DAT_00011018;
  if (cVar4 != '\0' && param_3 != 0) {
    do {
      if (cVar4 == '<') {
        pcVar2 = pcVar1 + 1;
        *pcVar1 = '&';
        cVar4 = 'l';
LAB_00010fd0:
        pcVar3 = pcVar2 + 1;
        *pcVar2 = cVar4;
        cVar4 = 't';
LAB_00010fd8:
        *pcVar3 = cVar4;
        pcVar2 = pcVar3 + 2;
        pcVar3[1] = ';';
      }
      else {
        if (cVar4 == '>') {
          *pcVar1 = '&';
          pcVar3 = pcVar1 + 2;
          pcVar1[1] = 'g';
          cVar4 = 't';
          goto LAB_00010fd8;
        }
        if (cVar4 == '&') {
          *pcVar1 = '&';
          pcVar1[1] = 'a';
          pcVar3 = pcVar1 + 3;
          pcVar1[2] = 'm';
          cVar4 = 'p';
          goto LAB_00010fd8;
        }
        if (cVar4 == '\"') {
          *pcVar1 = '&';
          pcVar1[1] = 'q';
          pcVar2 = pcVar1 + 3;
          pcVar1[2] = 'u';
          cVar4 = 'o';
          goto LAB_00010fd0;
        }
        pcVar2 = pcVar1 + 1;
        *pcVar1 = cVar4;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      pcVar1 = pcVar2;
    } while (param_3 != 0 && cVar4 != '\0');
  }
  *pcVar2 = '\0';
  return DAT_00011018;
}


/* 0001101c FUN_0001101c */

int FUN_0001101c(byte *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  
  iVar5 = 0;
  bVar3 = *param_1;
  if ((bVar3 != 0) && (0 < param_3 + -1)) {
    do {
      if (bVar3 == 0x20) {
        bVar3 = 0x2b;
LAB_000110a4:
        param_2[iVar5] = bVar3;
        iVar5 = iVar5 + 1;
      }
      else {
        uVar6 = (uint)*param_1;
        bVar1 = false;
        uVar4 = uVar6 - 0x41;
        bVar8 = 0x18 < uVar4;
        bVar7 = uVar4 == 0x19;
        if (0x19 < uVar4) {
          bVar8 = 8 < uVar6 - 0x30;
          bVar7 = uVar6 - 0x30 == 9;
        }
        if (!bVar8 || bVar7) {
LAB_00011094:
          bVar1 = true;
        }
        else {
          bVar7 = 0x2d < uVar6;
          if (uVar6 != 0x2e) {
            bVar7 = 0x18 < uVar6 - 0x61;
          }
          if ((!bVar7 || (uVar6 == 0x2e || uVar6 - 0x61 == 0x19)) ||
             (uVar6 == 0x5f || uVar6 == 0x2d)) goto LAB_00011094;
        }
        if (bVar1) {
          bVar3 = *param_1;
          goto LAB_000110a4;
        }
        if (param_3 <= iVar5 + 3) {
          return -1;
        }
        iVar2 = sprintf(param_2,DAT_000110fc /* %%%02X */,uVar6);
        iVar5 = iVar5 + iVar2;
      }
      param_1 = param_1 + 1;
      bVar3 = *param_1;
    } while ((bVar3 != 0) && (iVar5 < param_3 + -1));
  }
  if (*param_1 != 0) {
    iVar5 = -1;
  }
  return iVar5;
}


/* 00011100 url_encode */

undefined4 url_encode(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00011128;
  FUN_0001101c(param_2,DAT_00011128,0x100);
  return uVar1;
}


/* 0001112c FUN_0001112c */

undefined4 FUN_0001112c(int param_1,byte *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  __s = (char *)FUN_00010d28(param_1,param_2);
  if (__s != (char *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      sVar2 = strlen(__s);
      __s = (char *)(**(code **)(param_1 + 0x10))(param_1,__s,sVar2);
    }
    sVar2 = strlen(__s);
    csp_write(param_1,__s,sVar2);
    return 0;
  }
  return 0xffffffff;
}


/* 000111bc FUN_000111bc */

undefined4 FUN_000111bc(undefined4 param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  size_t sVar7;
  byte *pbVar8;
  uint uVar9;
  byte *__s;
  byte *__dest;
  uint uVar10;
  bool bVar11;
  byte abStack_159 [257];
  byte local_58 [44];
  
  uVar10 = 0;
  pbVar2 = (byte *)strchr(param_2,0x3a);
  pbVar8 = pbVar2;
  if (pbVar2 != (byte *)0x0) {
    pbVar8 = pbVar2 + 1;
    *pbVar2 = 0;
  }
  uVar3 = chop(param_2);
  if (pbVar8 != (byte *)0x0) {
    while( true ) {
      uVar9 = (uint)*pbVar8;
      iVar4 = isspace(uVar9);
      if (iVar4 == 0) break;
      pbVar8 = pbVar8 + 1;
    }
    pbVar2 = abStack_159 + 1;
    __dest = pbVar2;
    while (uVar9 != 0) {
      if ((uVar9 == 0x24) && (pbVar8[1] == 0x28)) {
        __s = pbVar8 + 2;
        pbVar5 = (byte *)strchr((char *)__s,0x29);
        pbVar8 = pbVar5;
        if (pbVar5 != (byte *)0x0) {
          pbVar8 = pbVar5 + 1;
          *pbVar5 = 0;
        }
        pcVar6 = (char *)FUN_00010d28(param_1,__s);
        if (pcVar6 == (char *)0x0) {
          return 0xffffffff;
        }
        sVar7 = strlen(pcVar6);
        pbVar5 = __dest + sVar7;
        if (local_58 <= pbVar5) {
          return 0xffffffff;
        }
        strcpy((char *)__dest,pcVar6);
        if (pbVar8 == (byte *)0x0) break;
      }
      else {
        bVar1 = *pbVar8;
        pbVar5 = __dest;
        if (bVar1 == 0x22) {
          if (*pbVar8 != 0 && *pbVar8 != 0x22) {
            do {
              pbVar5 = __dest + 1;
              *__dest = *pbVar8;
              pbVar8 = pbVar8 + 1;
              __dest = pbVar5;
            } while (*pbVar8 != 0 && *pbVar8 != 0x22);
          }
          if (*pbVar8 == 0x22) {
            pbVar8 = pbVar8 + 1;
          }
        }
        else if (bVar1 == 0x27) {
          if (*pbVar8 != 0 && *pbVar8 != 0x27) {
            do {
              pbVar5 = __dest + 1;
              *__dest = *pbVar8;
              pbVar8 = pbVar8 + 1;
              __dest = pbVar5;
            } while (*pbVar8 != 0 && *pbVar8 != 0x27);
          }
          if (*pbVar8 == 0x27) {
            pbVar8 = pbVar8 + 1;
          }
        }
        else if (bVar1 == 0x2c) {
          *__dest = 0;
          while ((iVar4 = isspace((uint)__dest[-1]), iVar4 != 0 && (pbVar2 < __dest))) {
            __dest = __dest + -1;
            *__dest = 0;
          }
          if (9 < uVar10) {
            return 0xffffffff;
          }
          *(byte **)(local_58 + uVar10 * 4) = pbVar2;
          uVar10 = uVar10 + 1;
          do {
            pbVar8 = pbVar8 + 1;
            iVar4 = isspace((uint)*pbVar8);
          } while (iVar4 != 0);
          pbVar2 = __dest + 1;
          pbVar5 = pbVar2;
        }
        else {
          pbVar5 = __dest + 1;
          *__dest = bVar1;
          pbVar8 = pbVar8 + 1;
        }
      }
      __dest = pbVar5;
      uVar9 = (uint)*pbVar8;
    }
    *__dest = 0;
    pcVar6 = (char *)chop(pbVar2);
    bVar11 = uVar10 == 0;
    if ((int)uVar10 < 1) {
      bVar11 = *pcVar6 == '\0';
    }
    if (!bVar11) {
      if (9 < uVar10) {
        return 0xffffffff;
      }
      *(char **)(local_58 + uVar10 * 4) = pcVar6;
      uVar10 = uVar10 + 1;
    }
  }
  pbVar8 = local_58 + uVar10 * 4;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  uVar3 = FUN_00010548(param_1,uVar3);
  return uVar3;
}


/* 00011420 FUN_00011420 */

uint FUN_00011420(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_28;
  
  pbVar5 = (byte *)*param_2;
  local_28 = 0;
  while( true ) {
    bVar1 = *pbVar5;
    iVar2 = isspace((uint)bVar1);
    if (iVar2 == 0) break;
    pbVar5 = pbVar5 + 1;
  }
  pbVar7 = pbVar5;
  if ((bVar1 == 0x24) && (pbVar5[1] == 0x28)) {
    pbVar5 = pbVar5 + 2;
    pcVar3 = strchr((char *)pbVar5,0x29);
    if (pcVar3 == (char *)0x0) {
      sVar4 = strlen((char *)pbVar5);
      pbVar6 = pbVar5 + sVar4;
    }
    else {
      pbVar6 = (byte *)(pcVar3 + 1);
      *pcVar3 = '\0';
    }
    pbVar5 = (byte *)FUN_00010d28(param_1,pbVar5);
    if (pbVar5 == (byte *)0x0) {
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_000114c8 /* eval_expr() failed */);
    }
  }
  else {
    while ((uVar8 = (uint)*pbVar7, uVar8 != 0 && (iVar2 = isspace(uVar8), iVar2 == 0))) {
      pbVar7 = pbVar7 + 1;
    }
    pbVar6 = pbVar7;
    if (uVar8 != 0) {
      pbVar6 = pbVar7 + 1;
      *pbVar7 = 0;
    }
  }
  if (((pbVar5 != (byte *)0x0) && (iVar2 = FUN_00010664(pbVar5,&local_28), iVar2 < 0)) &&
     (local_28 = (uint)*pbVar5, local_28 != 0)) {
    local_28 = 1;
  }
  *param_2 = pbVar6;
  return local_28;
}


/* 00011530 FUN_00011530 */

uint FUN_00011530(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *local_2c;
  
  uVar6 = 0;
  uVar8 = 0;
  bVar2 = false;
  local_2c = param_2;
  while( true ) {
    pbVar5 = local_2c;
    bVar1 = *local_2c;
    iVar3 = isspace((uint)bVar1);
    if (iVar3 == 0) break;
    local_2c = pbVar5 + 1;
  }
  uVar7 = uVar6;
  if (bVar1 != 0) {
    do {
      if (*pbVar5 == 0x21) {
        bVar2 = true;
        local_2c = pbVar5 + 1;
      }
      uVar4 = FUN_00011420(param_1,&local_2c);
      if (bVar2) {
        uVar4 = (uint)(uVar4 == 0);
        bVar2 = false;
      }
      if (uVar8 == 1) {
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        uVar6 = uVar4;
        if (uVar7 == 0) {
          uVar6 = 0;
        }
      }
      else if (uVar8 < 2) {
        uVar6 = uVar4;
        if (uVar8 != 0) {
          uVar6 = uVar7;
        }
      }
      else {
        uVar6 = uVar7;
        if (uVar8 == 2) {
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          uVar6 = uVar4;
          if (uVar7 != 0) {
            uVar6 = 1;
          }
        }
      }
      while( true ) {
        pbVar5 = local_2c;
        bVar1 = *local_2c;
        iVar3 = isspace((uint)bVar1);
        if (iVar3 == 0) break;
        local_2c = pbVar5 + 1;
      }
      if ((bVar1 == 0x26) && (pbVar5[1] == 0x26)) {
        uVar8 = 1;
        pbVar5 = pbVar5 + 2;
        while (local_2c = pbVar5, iVar3 = isspace((uint)*pbVar5), iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
      }
      else if ((*pbVar5 == 0x7c) && (pbVar5[1] == 0x7c)) {
        uVar8 = 2;
        pbVar5 = pbVar5 + 2;
        while (local_2c = pbVar5, iVar3 = isspace((uint)*pbVar5), iVar3 != 0) {
          pbVar5 = pbVar5 + 1;
        }
      }
      else {
        uVar8 = 0;
      }
      pbVar5 = local_2c;
      uVar7 = uVar6;
    } while (*local_2c != 0);
  }
  return uVar6;
}


/* 000116d8 dsp_gain_setting */

undefined4 dsp_gain_setting(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  char *__format;
  byte *__s1;
  char *local_44;
  char acStack_40 [32];
  
  snprintf(acStack_40,0x20,DAT_000118f8 /* /dev/vpdspctl%d */,*param_1 - 0x30);
  __fd = open(acStack_40,1);
  if (__fd < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_000118fc /* open dsp %s: %m\n */,acStack_40);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar3 = strncasecmp((char *)__s1,DAT_00011900 /* CGC */,3);
  if (iVar3 == 0) {
    local_44 = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
      local_44 = (char *)((uint)local_44 & 0xff);
LAB_000117ac:
      iVar3 = ioctl(__fd,DAT_00011908,&local_44);
      if (-1 < iVar3) goto LAB_00011924;
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_0001190c /* cannot set calibration gain control: %.02x: %m\n */;
      param_2 = local_44;
    }
    else {
      if (bVar1 == 0x65 || bVar1 == 0x45) {
        local_44 = (char *)((uint)local_44 & 0x1ff | 0x100);
        goto LAB_000117ac;
      }
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_00011904 /* invalid gain control value: %s\n */;
    }
LAB_000118e4:
    fprintf(pFVar2,__format,param_2);
    close(__fd);
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = strncasecmp((char *)__s1,DAT_00011910 /* AFEGC */,5);
    if (iVar3 == 0) {
      local_44 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar5 = DAT_00011914;
      if ((bVar1 == 0x45 || bVar1 == 0) || (bVar1 == 0x65)) {
        local_44 = (char *)((uint)local_44 & 0xff | 0x100);
      }
      else {
        if (bVar1 != 100 && bVar1 != 0x44) {
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00011904 /* invalid gain control value: %s\n */;
          goto LAB_000118e4;
        }
        local_44 = (char *)((uint)local_44 & 0xff);
      }
LAB_000118c8:
      iVar3 = ioctl(__fd,uVar5,&local_44);
      if (iVar3 < 0) {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00011920 /* cannot set gain control: %.02x: %m\n */;
        param_2 = local_44;
        goto LAB_000118e4;
      }
    }
    else {
      iVar3 = strncasecmp((char *)__s1,DAT_00011918 /* VGC */,3);
      if (iVar3 == 0) {
        local_44 = (char *)strtol(param_2,(char **)0x0,0);
        bVar1 = param_1[6];
        uVar5 = DAT_0001191c;
        if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
          local_44 = (char *)((uint)local_44 & 0xff);
        }
        else {
          if (bVar1 != 0x65 && bVar1 != 0x45) {
            pFVar2 = (FILE *)_reent_stderr();
            __format = DAT_00011904 /* invalid gain control value: %s\n */;
            goto LAB_000118e4;
          }
          local_44 = (char *)((uint)local_44 & 0xff | 0x100);
        }
        goto LAB_000118c8;
      }
    }
LAB_00011924:
    close(__fd);
    uVar4 = 0;
  }
  return uVar4;
}


/* 00011934 FUN_00011934 */

uint FUN_00011934(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  FILE *pFVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  undefined4 uVar8;
  size_t sVar9;
  char *pcVar10;
  byte *extraout_r2;
  byte *extraout_r2_00;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  byte *local_270;
  byte abStack_26c [256];
  undefined1 auStack_16c [128];
  undefined1 auStack_ec [128];
  byte bStack_6c;
  byte abStack_6b [31];
  byte bStack_4c;
  byte abStack_4b [31];
  
  local_270 = param_2;
  while( true ) {
    pbVar11 = local_270;
    bVar1 = *local_270;
    iVar2 = isspace((uint)bVar1);
    if (iVar2 == 0) break;
    local_270 = pbVar11 + 1;
  }
  iVar2 = isalpha((uint)bVar1);
  if (iVar2 == 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar10 = DAT_00011d58 /* %s:%s():%d: invalid tag name: %s */;
    uVar8 = DAT_00011d54;
    pbVar11 = local_270;
LAB_00012058:
    fprintf(pFVar3,pcVar10,DAT_000121d8 /* csp.c */,DAT_000121dc /* process_ctrl_tag */,uVar8,pbVar11);
    return 0xffffffff;
  }
  while( true ) {
    pbVar11 = local_270;
    uVar12 = (uint)*local_270;
    iVar2 = isalpha(uVar12);
    if (iVar2 == 0) break;
    local_270 = pbVar11 + 1;
  }
  iVar2 = isspace(uVar12);
  if (iVar2 == 0) {
    if (uVar12 != 0) {
      pFVar3 = (FILE *)_reent_stderr();
      pcVar10 = DAT_00011d60 /* %s:%s():%d: trailing charator: %c */;
      uVar8 = DAT_00011d5c;
      pbVar11 = (byte *)(uint)*local_270;
      goto LAB_00012058;
    }
  }
  else {
    *pbVar11 = 0;
    local_270 = local_270 + 1;
  }
  iVar2 = strcmp((char *)param_2,DAT_00011d64);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)FUN_000103cc(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
      if (param_1[2] != 0) {
        puVar4[1] = 0xffffffff;
        return 0;
      }
      puVar4[1] = 0;
      iVar2 = FUN_00011530(param_1,local_270);
      puVar4[1] = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
      param_1[2] = 1;
      return 0;
    }
    pFVar3 = (FILE *)_reent_stderr();
    pcVar10 = DAT_00011d68 /* to many nested control */;
  }
  else {
    iVar2 = strcmp((char *)param_2,DAT_00011d6c /* elif */);
    if (iVar2 == 0) {
      piVar14 = (int *)param_1[0x66];
      if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
        if (piVar14[1] < 0) {
          return 0;
        }
        param_1[2] = 1;
        if (piVar14[1] != 0) {
          return 0;
        }
        iVar2 = FUN_00011530(param_1,local_270);
        piVar14[1] = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
LAB_00011ae4:
        param_1[2] = 0;
        return 0;
      }
      pFVar3 = (FILE *)_reent_stderr();
      pcVar10 = DAT_00011d70 /* elif not match */;
    }
    else {
      iVar2 = strcmp((char *)param_2,DAT_00011d74 /* else */);
      if (iVar2 == 0) {
        piVar14 = (int *)param_1[0x66];
        if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
          if (piVar14[1] < 0) {
            return 0;
          }
          if (piVar14[1] != 0) {
            param_1[2] = 1;
            return 0;
          }
          param_1[2] = 0;
          return 0;
        }
        pFVar3 = (FILE *)_reent_stderr();
        pcVar10 = DAT_00011d78 /* else not match */;
      }
      else {
        iVar2 = strcmp((char *)param_2,DAT_00011d7c /* endif */);
        if (iVar2 == 0) {
          piVar14 = (int *)param_1[0x66];
          if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
            FUN_0001040c(param_1);
            if (piVar14[1] < 0) {
              return 0;
            }
            goto LAB_00011ae4;
          }
          pFVar3 = (FILE *)_reent_stderr();
          pcVar10 = DAT_00011d80 /* endif not match */;
        }
        else {
          iVar2 = strcmp((char *)param_2,DAT_00011d84 /* for */);
          if (iVar2 == 0) {
            puVar4 = (undefined4 *)FUN_000103cc(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00011d88 /* too many nested control */;
            }
            else {
              *puVar4 = 2;
              memset(puVar4 + 1,0,0x14);
              if (param_1[2] != 0) {
                return 0;
              }
              while( true ) {
                pbVar11 = local_270;
                bVar1 = *local_270;
                iVar2 = isspace((uint)bVar1);
                if (iVar2 == 0) break;
                local_270 = pbVar11 + 1;
              }
              iVar2 = 0;
              bStack_4c = bVar1;
              while( true ) {
                iVar13 = iVar2 + 1;
                local_270 = local_270 + 1;
                bVar1 = *local_270;
                iVar5 = isalnum((uint)bVar1);
                if (((iVar5 == 0) && (bVar1 != 0x5f)) || (0x1f < iVar13)) break;
                abStack_4b[iVar2] = bVar1;
                iVar2 = iVar13;
              }
              pbVar11 = extraout_r2;
              if (iVar13 < 0x1f) {
                pbVar11 = &bStack_4c;
              }
              if (iVar13 == 0x1e || iVar2 + -0x1d < 0 != SBORROW4(iVar13,0x1e)) {
                pbVar11[iVar13] = 0;
              }
              iVar2 = FUN_000104ac(param_1,&bStack_4c);
              if (iVar2 == 0) {
                pFVar3 = (FILE *)_reent_stderr();
                pcVar10 = DAT_00011d8c /* too many local varialbe */;
              }
              else {
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if (bVar1 == 0x3d) {
                  do {
                    pbVar7 = pbVar11;
                    pbVar11 = pbVar7 + 1;
                    uVar12 = (uint)*pbVar11;
                    local_270 = pbVar11;
                    iVar5 = isspace(uVar12);
                  } while (iVar5 != 0);
                  iVar5 = isdigit(uVar12);
                  if (iVar5 == 0) {
                    if ((uVar12 != 0x24) || (pbVar7[2] != 0x28)) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_000121ac /* %s:%s():%d: invalid for statement: %s\n */;
                      uVar8 = DAT_000121a8;
                      pbVar11 = local_270;
                      goto LAB_00012058;
                    }
                    pbVar11 = (byte *)strchr((char *)(pbVar7 + 3),0x29);
                    if (pbVar11 == (byte *)0x0) {
                      local_270 = pbVar11;
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00011d94 /* ) missing! */;
                      goto LAB_000125f4;
                    }
                    local_270 = pbVar11 + 1;
                    *pbVar11 = 0;
                    iVar5 = FUN_00010d28(param_1,pbVar7 + 3);
                    if (iVar5 == 0) {
                      return 0xffffffff;
                    }
                    iVar5 = FUN_00010664(iVar5,puVar4 + 1);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                  }
                  else {
                    lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                    puVar4[1] = lVar6;
                  }
                  while (pbVar11 = local_270, iVar5 = isspace((uint)*local_270), iVar5 != 0) {
                    local_270 = pbVar11 + 1;
                  }
                  iVar5 = strncmp((char *)pbVar11,DAT_000121b0,2);
                  if (iVar5 == 0) {
                    pbVar11 = local_270 + 2;
                    while( true ) {
                      uVar12 = (uint)*pbVar11;
                      local_270 = pbVar11;
                      iVar5 = isspace(uVar12);
                      if (iVar5 == 0) break;
                      pbVar11 = pbVar11 + 1;
                    }
                    iVar5 = isdigit(uVar12);
                    if (iVar5 == 0) {
                      if ((uVar12 != 0x24) || (pbVar11[1] != 0x28)) {
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121c4 /* %s:%s():%d: invalid to statement: %s\n */;
                        uVar8 = DAT_000121c0;
                        pbVar11 = local_270;
                        goto LAB_00012058;
                      }
                      pbVar7 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
                      if (pbVar7 == (byte *)0x0) {
                        local_270 = pbVar7;
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121b8 /* ) missing! */;
                        goto LAB_000125f4;
                      }
                      local_270 = pbVar7 + 1;
                      *pbVar7 = 0;
                      iVar5 = FUN_00010d28(param_1,pbVar11 + 2);
                      if (iVar5 == 0) {
                        return 0xffffffff;
                      }
                      iVar5 = FUN_00010664(iVar5,puVar4 + 2);
                      if (iVar5 < 0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121bc /* 'to' must follow a numeric expression */;
                        goto LAB_000125f4;
                      }
                    }
                    else {
                      lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                      puVar4[2] = lVar6;
                    }
                    while( true ) {
                      pbVar11 = local_270;
                      bVar1 = *local_270;
                      iVar5 = isspace((uint)bVar1);
                      if (iVar5 == 0) break;
                      local_270 = pbVar11 + 1;
                    }
                    if (bVar1 == 0) {
                      puVar4[3] = 1;
                    }
                    else {
                      iVar5 = strncmp((char *)pbVar11,DAT_000121c8 /* step */,4);
                      if (iVar5 != 0) {
                        return 0xffffffff;
                      }
                      pbVar11 = local_270 + 4;
                      while( true ) {
                        uVar12 = (uint)*pbVar11;
                        local_270 = pbVar11;
                        iVar5 = isspace(uVar12);
                        if (iVar5 == 0) break;
                        pbVar11 = pbVar11 + 1;
                      }
                      iVar5 = isdigit(uVar12);
                      if (((iVar5 == 0) && (uVar12 != 0x2d)) && (uVar12 != 0x2b)) {
                        if ((uVar12 != 0x24) || (pbVar11[1] != 0x28)) {
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121d4 /* %s:%s():%d: invalid step statement: %s\n */;
                          uVar8 = DAT_000121d0;
                          pbVar11 = local_270;
                          goto LAB_00012058;
                        }
                        pbVar7 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
                        if (pbVar7 == (byte *)0x0) {
                          local_270 = pbVar7;
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121b8 /* ) missing! */;
                        }
                        else {
                          local_270 = pbVar7 + 1;
                          *pbVar7 = 0;
                          iVar5 = FUN_00010d28(param_1,pbVar11 + 2);
                          if (iVar5 == 0) {
                            return 0xffffffff;
                          }
                          iVar5 = FUN_00010664(iVar5,puVar4 + 3);
                          if (-1 < iVar5) goto LAB_00012070;
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121cc /* 'step' must follow a numeric expression */;
                        }
                        goto LAB_000125f4;
                      }
                      lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                      puVar4[3] = lVar6;
                    }
LAB_00012070:
                    iVar5 = puVar4[3];
                    if (iVar5 == 0) {
                      return 0xffffffff;
                    }
                    if (((int)puVar4[1] < (int)puVar4[2]) && (iVar5 < 0)) {
                      return 0xffffffff;
                    }
                    if (((int)puVar4[2] < (int)puVar4[1]) && (0 < iVar5)) {
                      return 0xffffffff;
                    }
                    sprintf((char *)(iVar2 + 0x20),DAT_000121e0);
                    puVar4[4] = iVar2;
                    uVar8 = (**(code **)(*(int *)*param_1 + 4))();
                    puVar4[5] = uVar8;
                    sVar9 = strlen((char *)param_1[0x167]);
                    puVar4[5] = puVar4[5] - sVar9;
                    return 0;
                  }
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_000121b4 /* 'to' expected */;
                }
                else {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00011d90 /* = expected! */;
                }
              }
            }
          }
          else {
            iVar2 = strcmp((char *)param_2,DAT_000121e4 /* done */);
            if (iVar2 == 0) {
              piVar14 = (int *)param_1[0x66];
              if (*piVar14 != 2) {
                return 0;
              }
              iVar5 = piVar14[3];
              iVar2 = piVar14[1] + iVar5;
              piVar14[1] = iVar2;
              if (((iVar5 < 1) || (piVar14[2] < iVar2)) && ((-1 < iVar5 || (iVar2 < piVar14[2])))) {
                FUN_0001040c(param_1);
                return 0;
              }
              sprintf((char *)(piVar14[4] + 0x20),DAT_000121e0,piVar14[1]);
              (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar14[5],0);
              return 0;
            }
            iVar2 = strcmp((char *)param_2,DAT_000121e8 /* local */);
            if (iVar2 == 0) {
              if (param_1[2] != 0) {
                return 0;
              }
              while( true ) {
                pbVar11 = local_270;
                bVar1 = *local_270;
                iVar2 = isspace((uint)bVar1);
                if (iVar2 == 0) break;
                local_270 = pbVar11 + 1;
              }
              iVar2 = 0;
              bStack_6c = bVar1;
              while( true ) {
                iVar13 = iVar2 + 1;
                pbVar11 = pbVar11 + 1;
                bVar1 = *pbVar11;
                local_270 = pbVar11;
                iVar5 = isalnum((uint)bVar1);
                if (((iVar5 == 0) && (bVar1 != 0x5f)) || (0x1f < iVar13)) break;
                abStack_6b[iVar2] = bVar1;
                iVar2 = iVar13;
              }
              pbVar11 = extraout_r2_00;
              if (iVar13 < 0x1f) {
                pbVar11 = &bStack_6c;
              }
              if (iVar13 == 0x1e || iVar2 + -0x1d < 0 != SBORROW4(iVar13,0x1e)) {
                pbVar11[iVar13] = 0;
              }
              param_2 = &bStack_6c;
              iVar2 = FUN_00010440(param_1,param_2);
              if (iVar2 != 0) {
                pFVar3 = (FILE *)_reent_stderr();
                pcVar10 = DAT_00012620 /* local variable "%.32s" already exist\n */;
LAB_00012a34:
                fprintf(pFVar3,pcVar10,param_2);
                return 0xffffffff;
              }
              iVar2 = FUN_000104ac(param_1,param_2);
              if (iVar2 != 0) {
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if (bVar1 != 0x3a) {
                  return 0;
                }
                if (pbVar11[1] != 0x3d) {
                  return 0;
                }
                pbVar11 = pbVar11 + 2;
                while( true ) {
                  bVar1 = *pbVar11;
                  local_270 = pbVar11;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  pbVar11 = pbVar11 + 1;
                }
                if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                  local_270 = pbVar11 + 2;
                  pcVar10 = strchr((char *)local_270,0x29);
                  if (pcVar10 != (char *)0x0) {
                    *pcVar10 = '\0';
                  }
                  pcVar10 = (char *)FUN_00010d28(param_1,local_270);
                  if (pcVar10 == (char *)0x0) {
                    return 0xffffffff;
                  }
                }
                else {
                  pcVar10 = (char *)chop(pbVar11);
                }
                strncpy((char *)(iVar2 + 0x20),pcVar10,0x100);
                return 0;
              }
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00012624 /* too many local varialbe\n */;
            }
            else {
              iVar2 = strcmp((char *)param_2,DAT_00012628 /* gain */);
              if (iVar2 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), uVar8 = DAT_00012634 /* process_ctrl_tag */,
                      pcVar10 = DAT_00012630 /* %s(): %d\n */, iVar2 != 0) {
                  local_270 = pbVar11 + 1;
                }
                printf(DAT_00012630 /* %s(): %d\n */,DAT_00012634 /* process_ctrl_tag */,DAT_0001262c);
                local_270 = (byte *)FUN_00010aa8(local_270,auStack_ec);
                if (local_270 == (byte *)0x0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012638 /* cannot get ident!\n */;
                  goto LAB_000125f4;
                }
                printf(pcVar10,uVar8,DAT_0001263c);
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar2 = isspace((uint)bVar1);
                  if (iVar2 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if ((bVar1 == 0x3a) && (pbVar11[1] == 0x3d)) {
                  pbVar11 = pbVar11 + 2;
                  while( true ) {
                    bVar1 = *pbVar11;
                    local_270 = pbVar11;
                    iVar2 = isspace((uint)bVar1);
                    if (iVar2 == 0) break;
                    pbVar11 = pbVar11 + 1;
                  }
                  if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                    local_270 = pbVar11 + 2;
                    pcVar10 = strchr((char *)local_270,0x29);
                    if (pcVar10 != (char *)0x0) {
                      *pcVar10 = '\0';
                    }
                    iVar2 = FUN_00010d28(param_1,local_270);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00012640 /* eval_expr failed!\n */;
                      goto LAB_000125f4;
                    }
                  }
                  else {
                    iVar2 = chop(pbVar11);
                  }
                  uVar12 = dsp_gain_setting(auStack_ec,iVar2);
                  return uVar12;
                }
              }
              else {
                iVar2 = strcmp((char *)param_2,DAT_00012644 /* set */);
                if (iVar2 != 0) {
                  iVar2 = strcmp((char *)param_2,DAT_0001264c /* call */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    uVar12 = FUN_000111bc(param_1,pbVar11);
                    if ((int)uVar12 < 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      sVar9 = strlen((char *)local_270);
                      fprintf(pFVar3,DAT_00012a40 /* %s:%s():%d: function call %s.%s failed!\n */,DAT_00012a44 /* csp.c */,DAT_00012a48 /* process_ctrl_tag */,DAT_00012a3c,local_270,
                              local_270 + sVar9 + 1);
                      return uVar12;
                    }
                    return uVar12;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a4c /* include */);
                  if (iVar2 == 0) {
                    while( true ) {
                      pbVar11 = local_270;
                      bVar1 = *local_270;
                      iVar2 = isspace((uint)bVar1);
                      if (iVar2 == 0) break;
                      local_270 = pbVar11 + 1;
                    }
                    if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                      local_270 = pbVar11 + 2;
                      pcVar10 = strchr((char *)local_270,0x29);
                      if (pcVar10 != (char *)0x0) {
                        *pcVar10 = '\0';
                      }
                      local_270 = (byte *)FUN_00010d28(param_1,local_270);
                      if (local_270 == (byte *)0x0) {
                        return 0xffffffff;
                      }
                    }
                    else {
                      local_270 = (byte *)chop(pbVar11);
                    }
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a50 /* include %s\n */,local_270);
                    pbVar11 = local_270;
                    if ((*local_270 != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
                      pbVar11 = abStack_26c;
                      snprintf((char *)pbVar11,0xff,DAT_00012a54 /* %s/%s */,*(int *)(*param_1 + 8),local_270);
                    }
                    piVar14 = (int *)csp_input_open(pbVar11);
                    if (piVar14 == (int *)0x0) {
                      return 0;
                    }
                    iVar2 = *param_1;
                    *param_1 = (int)piVar14;
                    uVar12 = csp_page_exec(param_1);
                    (**(code **)(*piVar14 + 0xc))(piVar14);
                    *param_1 = iVar2;
                    return uVar12;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a58 /* output */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    chop(pbVar11);
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a5c /* set output: %s\n */,local_270);
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a60 /* disable */);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00012a64 /* disable output\n */);
                      param_1[3] = 1;
                      return 0;
                    }
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a68 /* enable */);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00012a6c /* enable output\n */);
                      param_1[3] = 0;
                      return 0;
                    }
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a70 /* html-safe */);
                    if ((iVar2 != 0) &&
                       (iVar2 = strcasecmp((char *)local_270,DAT_00012a74 /* xml-safe */), iVar2 != 0)) {
                      iVar2 = strcasecmp((char *)local_270,DAT_00012a7c /* url-encoded */);
                      if (iVar2 == 0) {
                        param_1[4] = DAT_00012a80;
                        return 0;
                      }
                      iVar2 = strcasecmp((char *)local_270,DAT_00012a84 /* none */);
                      if (iVar2 == 0) {
                        param_1[4] = 0;
                        return 0;
                      }
                      return 0xffffffff;
                    }
                    param_1[4] = DAT_00012a78;
                    return 0;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a88 /* exit */);
                  if (iVar2 == 0) {
                    return (uint)(param_1[2] == 0);
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a8c /* trace */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a90 /* trace:  */);
                    while( true ) {
                      while( true ) {
                        if (*local_270 == 0) {
                          pFVar3 = (FILE *)_reent_stderr();
                          fputc(10,pFVar3);
                          return 0;
                        }
                        if ((*local_270 == 0x24) && (local_270[1] == 0x28)) break;
                        bVar1 = *local_270;
                        pFVar3 = (FILE *)_reent_stderr();
                        fputc((uint)bVar1,pFVar3);
                        local_270 = local_270 + 1;
                      }
                      local_270 = local_270 + 2;
                      pcVar10 = strchr((char *)local_270,0x29);
                      if (pcVar10 == (char *)0x0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        fprintf(pFVar3,DAT_00012a94 /* missing ')'\n */);
                        pbVar11 = (byte *)0x0;
                      }
                      else {
                        pbVar11 = (byte *)(pcVar10 + 1);
                        *pcVar10 = '\0';
                      }
                      pcVar10 = (char *)FUN_00010d28(param_1,local_270);
                      if (pcVar10 == (char *)0x0) break;
                      pFVar3 = (FILE *)_reent_stderr();
                      fputs(pcVar10,pFVar3);
                      local_270 = pbVar11;
                    }
                    return 0xffffffff;
                  }
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012a98 /* unkown control tag: "%s"\n */;
                  goto LAB_00012a34;
                }
                if (param_1[2] != 0) {
                  return 0;
                }
                while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                  local_270 = pbVar11 + 1;
                }
                local_270 = (byte *)FUN_00010a34(pbVar11,auStack_16c);
                if (local_270 == (byte *)0x0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012638 /* cannot get ident!\n */;
                  goto LAB_000125f4;
                }
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar2 = isspace((uint)bVar1);
                  if (iVar2 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if ((bVar1 == 0x3a) && (pbVar11[1] == 0x3d)) {
                  pbVar11 = pbVar11 + 2;
                  while( true ) {
                    bVar1 = *pbVar11;
                    local_270 = pbVar11;
                    iVar2 = isspace((uint)bVar1);
                    if (iVar2 == 0) break;
                    pbVar11 = pbVar11 + 1;
                  }
                  if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                    local_270 = pbVar11 + 2;
                    pcVar10 = strchr((char *)local_270,0x29);
                    if (pcVar10 != (char *)0x0) {
                      *pcVar10 = '\0';
                    }
                    iVar2 = FUN_00010d28(param_1,local_270);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00012640 /* eval_expr failed!\n */;
                      goto LAB_000125f4;
                    }
                  }
                  else {
                    iVar2 = chop(pbVar11);
                  }
                  uVar12 = csp_setvar(param_1,auStack_16c,iVar2);
                  return uVar12;
                }
              }
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00012648 /* ':=' required */;
            }
          }
        }
      }
    }
  }
LAB_000125f4:
  fprintf(pFVar3,pcVar10);
  return 0xffffffff;
}


/* 00012aa4 csp_page_exec */

undefined4 csp_page_exec(int *param_1)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  
  do {
    piVar8 = param_1 + 0x67;
    iVar3 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,piVar8,0x400);
    if (iVar3 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar8;
    iVar3 = 0;
    cVar1 = (char)param_1[0x67];
    while (cVar1 != '\0') {
      pcVar5 = (char *)param_1[0x167];
      if ((*pcVar5 == '$') && (pcVar5[1] == '(')) {
        if (((0 < iVar3) && (param_1[2] == 0)) && (param_1[3] == 0)) {
          csp_write(param_1,piVar8,iVar3);
        }
        iVar7 = param_1[0x167];
        pcVar5 = strchr((char *)(iVar7 + 2),0x29);
        param_1[0x167] = (int)pcVar5;
        iVar3 = DAT_00012d0c;
        if (pcVar5 == (char *)0x0) {
          pFVar2 = (FILE *)_reent_stderr();
          pcVar5 = DAT_00012d04 /* %s:%d: ')' missing!\n */;
LAB_00012b44:
          iVar3 = *(int *)(*param_1 + 4);
          if (iVar3 == 0) {
            iVar3 = DAT_00012d08;
          }
          fprintf(pFVar2,pcVar5,iVar3,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
        puVar6 = *(undefined1 **)((int)param_1 + DAT_00012d0c);
        *puVar6 = 0;
        iVar4 = param_1[2];
        *(undefined1 **)((int)param_1 + iVar3) = puVar6 + 1;
        if ((iVar4 == 0) && (iVar3 = FUN_0001112c(param_1,(char *)(iVar7 + 2)), iVar3 < 0)) {
          pFVar2 = (FILE *)_reent_stderr();
          pcVar5 = DAT_00012d10 /* %s:%d: invalid expr!\n */;
LAB_00012ba0:
          iVar3 = *(int *)(*param_1 + 4);
          if (iVar3 == 0) {
            iVar3 = DAT_00012d08;
          }
          fprintf(pFVar2,pcVar5,iVar3,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
LAB_00012c8c:
        iVar3 = 0;
        piVar8 = (int *)param_1[0x167];
      }
      else {
        if ((*pcVar5 == '<') && (pcVar5[1] == '%')) {
          if (((0 < iVar3) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            csp_write(param_1,piVar8,iVar3);
          }
          iVar7 = param_1[0x167];
          pcVar5 = strchr((char *)(iVar7 + 2),0x3e);
          param_1[0x167] = (int)pcVar5;
          iVar3 = DAT_00012d0c;
          if (pcVar5 == (char *)0x0) {
            pFVar2 = (FILE *)_reent_stderr();
            pcVar5 = DAT_00012d14 /* %s:%d: '>' missing!\n */;
            goto LAB_00012b44;
          }
          puVar6 = *(undefined1 **)((int)param_1 + DAT_00012d0c);
          *puVar6 = 0;
          *(undefined1 **)((int)param_1 + iVar3) = puVar6 + 1;
          iVar3 = FUN_00011934(param_1,(char *)(iVar7 + 2));
          if (iVar3 != 0) {
            if (iVar3 < 1) {
              if (iVar3 == -1) {
                pFVar2 = (FILE *)_reent_stderr();
                pcVar5 = DAT_00012d18 /* %s:%d: process control tag failed!\n */;
                goto LAB_00012ba0;
              }
            }
            else if (iVar3 == 1) {
              return 1;
            }
          }
          goto LAB_00012c8c;
        }
        iVar3 = iVar3 + 1;
        param_1[0x167] = (int)(pcVar5 + 1);
      }
      cVar1 = *(char *)param_1[0x167];
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      csp_write(param_1,piVar8,iVar3);
    }
  } while( true );
}


/* 00012d1c csp_page_init */

undefined4 csp_page_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_00012d58);
  *param_1 = param_3;
  param_1[5] = param_2;
  httpdDumpVariables(param_2);
  return 0;
}


/* 00012d5c csp_page_release */

void csp_page_release(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0xc))();
  return;
}


/* 00012d7c csp_init */

undefined4 csp_init(void)

{
  int *piVar1;
  int iVar2;
  FILE *__stream;
  int iVar3;
  
  piVar1 = DAT_00012dec;
  if (*DAT_00012dec != 0) {
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(*(int *)((int)piVar1 + iVar3) + 4))();
      if (iVar2 < 0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00012df0 /* cannot init module: %s\n */,**(undefined4 **)((int)piVar1 + iVar3));
        return 0xffffffff;
      }
      iVar3 = iVar3 + 4;
    } while (*(int *)((int)piVar1 + iVar3) != 0);
  }
  return 0;
}


/* 00012df4 auth_httpd_dir */

undefined4 auth_httpd_dir(byte *param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  byte *__s;
  
  *param_2 = 0;
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  pcVar2 = strchr((char *)param_1,0x3d);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = pcVar2 + 1;
  *pcVar2 = '\0';
  iVar1 = strncmp((char *)param_1,DAT_00012f78 /* type */,4);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  pcVar2 = strchr(pcVar4,0x20);
  if (pcVar2 != (char *)0x0) {
    __s = (byte *)(pcVar2 + 1);
    *pcVar2 = '\0';
    iVar1 = strncmp(pcVar4,DAT_00012f7c /* static */,6);
    if (iVar1 == 0) {
      *param_2 = *param_2 | 2;
    }
    else {
      iVar1 = strncmp(pcVar4,DAT_00012f80 /* dynamic */,7);
      if (iVar1 == 0) {
        *param_2 = *param_2 | 4;
      }
    }
    while (iVar1 = isspace((uint)*__s), iVar1 != 0) {
      __s = __s + 1;
    }
    pcVar2 = strchr((char *)__s,0x3d);
    if (pcVar2 != (char *)0x0) {
      pcVar4 = pcVar2 + 1;
      *pcVar2 = '\0';
      iVar1 = strncmp((char *)__s,DAT_00012f84 /* localonly */,9);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      pcVar2 = strchr(pcVar4,10);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      iVar1 = strncmp(pcVar4,DAT_00012f88 /* yes */,3);
      if (iVar1 == 0) {
        uVar3 = *param_2 | 1;
      }
      else {
        iVar1 = strncmp(pcVar4,DAT_00012f8c,2);
        if (iVar1 != 0) {
          return 0;
        }
        uVar3 = *param_2 & 0xfffffffe;
      }
      *param_2 = uVar3;
      return 0;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00012f90 FUN_00012f90 */

void FUN_00012f90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FILE *pFVar1;
  char acStack_124 [256];
  
  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) != 0) {
      sprintf(acStack_124,DAT_00013088 /* %s%s */,DAT_0001308c,param_2);
      httpdAddWildcardContent(param_1,param_2,0,acStack_124);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_00013090 /* add directory: %s\n */,param_2);
    }
    if ((param_3 & 4) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013094);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_00013098 /* add C directory: %s\n */,param_2);
    }
  }
  else {
    if ((param_3 & 2) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013008);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001300c /* add C directory: %s\n */,param_2);
    }
    if ((param_3 & 4) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013010);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001300c /* add C directory: %s\n */,param_2);
    }
  }
  return;
}


/* 000130a0 FUN_000130a0 */

void FUN_000130a0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  byte *__s;
  undefined4 uStack_430;
  byte local_42c [1024];
  
  memset(local_42c,0,0x400);
  if (param_3 == (byte *)0x0) {
    sprintf((char *)local_42c,DAT_000131ac /* %s%s */,param_2,DAT_000131b0 /* /httpd.conf */);
    param_3 = local_42c;
  }
  piVar2 = (int *)csp_input_open(param_3);
  if (piVar2 == (int *)0x0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_000131b4 /*  can't open: %s\n */,local_42c);
    return;
  }
  do {
    memset(local_42c,0,0x400);
    while( true ) {
      iVar4 = (**(code **)*piVar2)(piVar2,local_42c,0x400);
      if (iVar4 != 0) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
        return;
      }
      __s = local_42c;
      while( true ) {
        bVar1 = *__s;
        iVar4 = isspace((uint)bVar1);
        if (iVar4 == 0) break;
        __s = __s + 1;
      }
      if (((bVar1 == 0x23) || (pcVar3 = strchr((char *)__s,0x2f), pcVar3 == (char *)0x0)) ||
         (pcVar3 = strchr(pcVar3,0x20), pcVar3 == (char *)0x0)) break;
      *pcVar3 = '\0';
      iVar4 = auth_httpd_dir(pcVar3 + 1,&uStack_430);
      if (iVar4 == 0) {
        FUN_00012f90(param_1,__s,uStack_430);
      }
      memset(local_42c,0,0x400);
    }
  } while( true );
}


/* 000132b0 FUN_000132b0 */

void FUN_000132b0(int param_1)

{
  int iVar1;
  char *__locale;
  char acStack_96bc [256];
  undefined1 auStack_95bc [38308];
  
  strcpy(acStack_96bc,DAT_00013308);
  strcat(acStack_96bc,(char *)(param_1 + 0x1440));
  iVar1 = csp_input_open(acStack_96bc);
  if (iVar1 == 0) {
    _httpd_send404(param_1);
  }
  else {
    csp_page_init(auStack_95bc,param_1);
    __locale = (char *)getsyscfg(DAT_00013350 /* LANG */);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    csp_page_exec(auStack_95bc);
    csp_page_release(auStack_95bc);
  }
  return;
}


/* 00013358 FUN_00013358 */

void FUN_00013358(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char acStack_118 [256];
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  snprintf(acStack_118,0x100,DAT_000133a4 /* Location: http://%s/%s */,param_2,param_3);
  httpdAddHeader(param_1,acStack_118);
  return;
}


/* 000133ac FUN_000133ac */

void FUN_000133ac(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  httpdSetResponse(param_1,DAT_00013444 /* 303 See Other\n */);
  FUN_00013358(param_1,param_2,param_3);
  httpdPrintf(param_1,DAT_00013448 /* <HTML>\n<HEAD>\n */);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  httpdPrintf(param_1,DAT_0001344c /* <META HTTP-EQUIV="refresh" CONTENT="0; URL=http://%s/%s">\n */,param_2,pcVar1);
  httpdPrintf(param_1,DAT_00013450 /* </HEAD>\n */);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  httpdPrintf(param_1,DAT_00013454 /* <BODY><a href="http://%s/%s\n">Click here</a></BODY>\n */,param_2,param_3);
  httpdPrintf(param_1,DAT_00013458 /* </HTML>\n */);
  return;
}


/* 0001353c FUN_0001353c */

undefined4 FUN_0001353c(char *param_1)

{
  char *__s2;
  size_t sVar1;
  int iVar2;
  
  __s2 = DAT_0001359c;
  sVar1 = strlen(DAT_0001359c);
  iVar2 = strncmp(param_1,__s2,sVar1);
  if (iVar2 == 0) {
    sVar1 = strlen(__s2);
    strcpy(DAT_000135a0,param_1 + sVar1);
  }
  else {
    strcpy(DAT_000135a0,param_1);
  }
  return 0;
}


/* 000135a4 main */

undefined4 main(int param_1,char **param_2)

{
  char *__path;
  undefined4 *puVar1;
  int iVar2;
  FILE *pFVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_34;
  undefined4 local_30;
  
  uVar7 = 0;
  signal(0x11,(__sighandler_t)0x1);
  pcVar4 = DAT_00013854;
  local_30 = 0;
  local_34 = 0x50;
  signal(0xd,(__sighandler_t)0x1);
  iVar6 = 0;
  uVar5 = DAT_00013858 /* index.html */;
  while (iVar2 = getopt(param_1,param_2,DAT_0001385c /* h:p:r:i:c: */), iVar2 != -1) {
    switch(iVar2) {
    case 99:
      puVar1 = (undefined4 *)_reent_optarg();
      uVar7 = *puVar1;
      break;
    default:
      iVar6 = iVar6 + 1;
      break;
    case 0x68:
      puVar1 = (undefined4 *)_reent_optarg();
      local_30 = *puVar1;
      break;
    case 0x69:
      puVar1 = (undefined4 *)_reent_optarg();
      uVar5 = *puVar1;
      break;
    case 0x70:
      puVar1 = (undefined4 *)_reent_optarg();
      local_34 = atoi((char *)*puVar1);
      break;
    case 0x72:
      puVar1 = (undefined4 *)_reent_optarg();
      pcVar4 = (char *)*puVar1;
    }
  }
  if (iVar6 == 0) {
    iVar6 = csp_init();
    __path = DAT_00013870;
    if (iVar6 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001386c /* csp init failed!\n */;
    }
    else {
      pcVar4 = realpath(pcVar4,DAT_00013870);
      if ((pcVar4 == (char *)0x0) || (iVar6 = chdir(__path), iVar6 < 0)) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013874 /* web base dir not exist: %s\n */,__path);
        return 0xffffffff;
      }
      iVar6 = FUN_0001353c(uVar5);
      if (-1 < iVar6) {
        pcVar4 = (char *)getsyscfg(DAT_0001387c /* LANG */);
        setlocale(6,pcVar4);
        iVar6 = httpdCreate(local_30,local_34);
        if (iVar6 != 0) {
          uVar5 = _reent_stderr();
          httpdSetAccessLog(iVar6,uVar5);
          uVar5 = _reent_stderr();
          httpdSetErrorLog(iVar6,uVar5);
          httpdSetFileBase(iVar6,__path);
          httpdAddCContent(iVar6,DAT_00013888,DAT_00013858 /* index.html */,1,0,DAT_00013884);
          FUN_000130a0(iVar6,__path,uVar7);
          do {
            while( true ) {
              while( true ) {
                iVar2 = httpdGetConnection(iVar6,0);
                if (iVar2 != 0) break;
                pFVar3 = (FILE *)_reent_stderr();
                fprintf(pFVar3,DAT_0001388c /* False Alarm ... \n */);
              }
              if (-1 < iVar2) break;
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00013890 /* Error ... \n */);
            }
            iVar2 = httpdReadRequest(iVar6);
            if (-1 < iVar2) {
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00013894 /* httpdProcessRequest: %s\n */,iVar6 + 0x1440);
              httpdProcessRequest(iVar6);
            }
            httpdEndRequest(iVar6);
          } while( true );
        }
        perror(DAT_00013880 /* Can't create server */);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pFVar3 = (FILE *)_reent_stderr();
      pcVar4 = DAT_00013878 /* cannot resolve default page\n */;
    }
    fprintf(pFVar3,pcVar4);
    return 0xffffffff;
  }
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00013860 /* usage: [-h <host IP>] [ -p <port >] [-r <document root>]\n */);
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00013864 /* \nLibHTTPD version %s\n\n */,DAT_00013868 /* 1.3 */);
                    /* WARNING: Subroutine does not return */
  exit(1);
}


/* 0001389c chop */

byte * chop(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  sVar2 = strlen((char *)param_1);
  pbVar3 = param_1 + sVar2;
  while( true ) {
    pbVar3 = pbVar3 + -1;
    iVar1 = isspace((uint)*pbVar3);
    if (iVar1 == 0) break;
    *pbVar3 = 0;
  }
  return param_1;
}


/* 000138f4 parse_quote */

byte * parse_quote(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  
  param_2 = param_2 & 0xff;
  bVar4 = *param_1;
  while (uVar2 = (uint)bVar4, uVar2 != 0) {
    bVar5 = uVar2 == param_2;
    iVar1 = uVar2 - param_2;
    if (!bVar5) {
      iVar1 = param_4;
    }
    if ((bVar5 || param_4 == 0) || iVar1 < 0 != (bVar5 && SBORROW4(uVar2,param_2))) break;
    *param_3 = bVar4;
    param_1 = param_1 + 1;
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
    bVar4 = *param_1;
  }
  *param_3 = 0;
  pbVar3 = param_1 + 1;
  if (*param_1 != param_2) {
    pbVar3 = param_1;
  }
  return pbVar3;
}


/* 00013950 parse_token */

byte * parse_token(byte *param_1,byte *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  byte *__s;
  
  while( true ) {
    uVar6 = (uint)*param_1;
    iVar2 = isspace(uVar6);
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  if (uVar6 == 0) {
    return (byte *)0x0;
  }
  if (param_4 == (char *)0x0) {
    if (uVar6 == 0x27 || uVar6 == 0x22) {
      pbVar5 = (byte *)parse_quote(param_1 + 1,uVar6,param_2,param_3);
      return pbVar5;
    }
    for (; ((bVar1 = *param_1, bVar1 != 0 && (iVar2 = isspace((uint)*param_1), iVar2 == 0)) &&
           (0 < param_3)); param_3 = param_3 + -1) {
      param_1 = param_1 + 1;
      *param_2 = bVar1;
      param_2 = param_2 + 1;
    }
  }
  else {
    pbVar5 = param_1;
    __s = param_2;
    if (0 < param_3) {
      do {
        uVar6 = (uint)*pbVar5;
        if (uVar6 == 0x27 || uVar6 == 0x22) {
          param_1 = (byte *)parse_quote(pbVar5,uVar6,__s,param_3);
          sVar3 = strlen((char *)__s);
          param_2 = __s + sVar3;
        }
        else {
          pcVar4 = strchr(param_4,uVar6);
          param_1 = pbVar5;
          param_2 = __s;
          if (pcVar4 != (char *)0x0) break;
          param_1 = pbVar5 + 1;
          param_3 = param_3 + -1;
          param_2 = __s + 1;
          *__s = *pbVar5;
        }
        pbVar5 = param_1;
        __s = param_2;
      } while ((*param_1 != 0 && param_3 != 0) && (*param_1 == 0 || -1 < param_3));
    }
  }
  *param_2 = 0;
  return param_1;
}


/* 00013a70 gettext */

void gettext(undefined4 param_1)

{
  dcngettext(0,param_1,0,1,5);
  return;
}


/* 00013aa0 dgettext */

void dgettext(undefined4 param_1,undefined4 param_2)

{
  dcngettext(param_1,param_2,0,1,5);
  return;
}


/* 00013ac8 dcgettext */

void dcgettext(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dcngettext(param_1,param_2,0,1,param_3);
  return;
}


/* 00013aec ngettext */

void ngettext(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dcngettext(0,param_1,param_2,param_3,5);
  return;
}


/* 00013b24 dngettext */

void dngettext(void)

{
  dcngettext();
  return;
}


/* 00013b44 FUN_00013b44 */

undefined4 FUN_00013b44(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return DAT_00013bb0 /* LC_CTYPE */;
  case 1:
    return DAT_00013bb8 /* LC_NUMERIC */;
  case 2:
    return DAT_00013bbc /* LC_TIME */;
  case 3:
    return DAT_00013bac /* LC_COLLATE */;
  case 4:
    return DAT_00013bb4 /* LC_MONETARY */;
  case 5:
    return DAT_00013bc0 /* LC_MESSAGES */;
  default:
    return 0;
  }
}


/* 00013bc4 FUN_00013bc4 */

char * FUN_00013bc4(char *param_1,size_t param_2,undefined4 param_3,char *param_4,char *param_5,
                   char *param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  FILE *pFVar3;
  char *local_6c [4];
  uint local_5c;
  
  local_6c[0] = param_4;
  while( true ) {
    do {
      __s1 = strsep(local_6c,DAT_00013d0c);
      if (__s1 == (char *)0x0) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013d10 /* map mo file: %s FAILED!\n */,param_1);
        return (char *)0x0;
      }
    } while (*__s1 == '\0');
    iVar1 = strcmp(__s1,DAT_00013cd0);
    if (iVar1 == 0) break;
    iVar1 = strcmp(__s1,DAT_00013cd4 /* POSIX */);
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    pcVar2 = strchr(__s1,0x2f);
    if (((pcVar2 == (char *)0x0) && (pcVar2 = strchr(param_5,0x2f), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strchr(param_6,0x2f), pcVar2 == (char *)0x0)) {
      snprintf(param_1,param_2,DAT_00013cd8 /* %s/%s/%s/%s.mo */,param_3,__s1,param_5,param_6);
      iVar1 = stat(param_1,(stat *)(local_6c + 1));
      if (((-1 < iVar1) && ((local_5c & 0xf000) == 0x8000)) &&
         (iVar1 = FUN_00013da8(param_1,param_7), iVar1 == 0)) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013cdc /* map mo file: %s OK\n */,param_1);
        return param_1;
      }
    }
  }
  return (char *)0x0;
}


/* 00013d18 FUN_00013d18 */

uint FUN_00013d18(uint param_1,int param_2)

{
  if (param_2 == DAT_00013d68) {
    return param_1;
  }
  if (param_2 == DAT_00013d6c) {
    return param_1 >> 8 & 0xff00 | param_1 >> 0x18 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* 00013d70 FUN_00013d70 */

undefined4 FUN_00013d70(uint param_1,uint *param_2)

{
  if ((*param_2 <= param_1) && (param_1 <= *param_2 + param_2[1])) {
    return 1;
  }
  return 0;
}


/* 00013da8 FUN_00013da8 */

undefined4 FUN_00013da8(char *param_1,int param_2)

{
  size_t __size;
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  void *pvVar4;
  FILE *__stream;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_70;
  int local_6c [4];
  uint local_5c;
  size_t local_44;
  
  FUN_00014228(param_2);
  iVar1 = stat(param_1,(stat *)(local_6c + 1));
  iVar6 = DAT_000141a4;
  iVar11 = param_2 + DAT_000141a4;
  if ((((-1 < iVar1) && ((local_5c & 0xf000) == 0x8000)) && ((int)local_44 < 0x10001)) &&
     (iVar1 = open(param_1,0), -1 < iVar1)) {
    sVar2 = read(iVar1,local_6c,4);
    if (((sVar2 == 4) && (local_6c[0] == DAT_000141a8 || local_6c[0] == DAT_000141ac)) &&
       ((sVar2 = read(iVar1,&local_70,4), sVar2 == 4 &&
        (iVar3 = FUN_00013d18(local_70,local_6c[0]), iVar3 == 0)))) {
      pvVar4 = malloc(local_44);
      *(void **)(param_2 + iVar6) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        lseek(iVar1,0,0);
        sVar2 = read(iVar1,*(void **)(param_2 + iVar6),local_44);
        if (sVar2 < 0) {
          __stream = (FILE *)_reent_stderr();
          fprintf(__stream,DAT_000141b0 /* read mo file failed: %m\n */);
          return 0xffffffff;
        }
        close(iVar1);
        *(size_t *)(iVar11 + 4) = local_44;
        puVar10 = *(undefined4 **)(param_2 + iVar6);
        *(undefined4 *)(iVar11 + 8) = *puVar10;
        uVar5 = FUN_00013d18(puVar10[1],local_6c[0]);
        *(undefined4 *)(iVar11 + 0xc) = uVar5;
        uVar5 = FUN_00013d18(puVar10[2],local_6c[0]);
        *(undefined4 *)(iVar11 + 0x10) = uVar5;
        iVar6 = FUN_00013d18(puVar10[3],local_6c[0]);
        iVar6 = (int)puVar10 + iVar6;
        iVar1 = FUN_00013d18(puVar10[4],local_6c[0]);
        iVar1 = (int)puVar10 + iVar1;
        iVar3 = FUN_00013d70(iVar6,iVar11);
        if (((iVar3 != 0) &&
            (iVar3 = FUN_00013d70(iVar6 + *(int *)(iVar11 + 0x10) * 8,iVar11), iVar3 != 0)) &&
           ((iVar3 = FUN_00013d70(iVar1,iVar11), iVar3 != 0 &&
            (iVar3 = FUN_00013d70(iVar1 + *(int *)(iVar11 + 0x10) * 8,iVar11), iVar3 != 0)))) {
          __size = *(int *)(iVar11 + 0x10) << 3;
          pvVar4 = malloc(__size);
          *(void **)(iVar11 + 0x14) = pvVar4;
          if (pvVar4 != (void *)0x0) {
            pvVar4 = malloc(__size);
            *(void **)(iVar11 + 0x18) = pvVar4;
            if (pvVar4 != (void *)0x0) {
              iVar3 = *(int *)(iVar11 + 0x14);
              uVar12 = 0;
              if (*(int *)(iVar11 + 0x10) != 0) {
                do {
                  iVar7 = uVar12 * 8;
                  iVar9 = iVar7 + iVar6;
                  uVar5 = FUN_00013d18(CONCAT13(*(undefined1 *)(iVar9 + 3),
                                                CONCAT12(*(undefined1 *)(iVar9 + 2),
                                                         CONCAT11(*(undefined1 *)(iVar9 + 1),
                                                                  *(undefined1 *)
                                                                   (iVar6 + uVar12 * 8)))),
                                       local_6c[0]);
                  *(undefined4 *)(iVar7 + iVar3) = uVar5;
                  iVar9 = FUN_00013d18(*(undefined4 *)(iVar9 + 4),local_6c[0]);
                  *(int *)(iVar7 + iVar3 + 4) = (int)puVar10 + iVar9;
                  iVar9 = FUN_00013d70((int)puVar10 + iVar9,iVar11);
                  if ((iVar9 == 0) ||
                     (iVar7 = FUN_00013d70(*(int *)(iVar7 + iVar3 + 4) + *(int *)(iVar7 + iVar3) + 1
                                           ,iVar11), iVar7 == 0)) goto LAB_00014198;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < *(uint *)(iVar11 + 0x10));
              }
              uVar12 = 0;
              iVar6 = *(int *)(iVar11 + 0x18);
              if (*(int *)(iVar11 + 0x10) != 0) {
                do {
                  iVar3 = uVar12 * 8;
                  iVar7 = iVar3 + iVar1;
                  uVar5 = FUN_00013d18(CONCAT13(*(undefined1 *)(iVar7 + 3),
                                                CONCAT12(*(undefined1 *)(iVar7 + 2),
                                                         CONCAT11(*(undefined1 *)(iVar7 + 1),
                                                                  *(undefined1 *)
                                                                   (iVar1 + uVar12 * 8)))),
                                       local_6c[0]);
                  *(undefined4 *)(iVar3 + iVar6) = uVar5;
                  iVar7 = FUN_00013d18(*(undefined4 *)(iVar7 + 4),local_6c[0]);
                  *(int *)(iVar3 + iVar6 + 4) = (int)puVar10 + iVar7;
                  iVar7 = FUN_00013d70((int)puVar10 + iVar7,iVar11);
                  if ((iVar7 == 0) ||
                     (iVar3 = FUN_00013d70(*(int *)(iVar3 + iVar6 + 4) + *(int *)(iVar3 + iVar6) + 1
                                           ,iVar11), iVar3 == 0)) goto LAB_00014198;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < *(uint *)(iVar11 + 0x10));
              }
              pcVar8 = (char *)FUN_00014378(DAT_00014218,param_2);
              *(char **)(iVar11 + 0x1c) = pcVar8;
              if (pcVar8 != (char *)0x0) {
                pcVar8 = strstr(pcVar8,DAT_0001421c /* charset= */);
              }
              if (pcVar8 != (char *)0x0) {
                pcVar8 = strdup(pcVar8 + 8);
                *(char **)(iVar11 + 0x20) = pcVar8;
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
                pcVar8 = strchr(pcVar8,10);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
              }
              return 0;
            }
          }
        }
LAB_00014198:
        FUN_00014228(param_2);
        return 0xffffffff;
      }
    }
    close(iVar1);
  }
  return 0xffffffff;
}


/* 00014228 FUN_00014228 */

undefined4 FUN_00014228(int param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  
  iVar1 = DAT_000142a4;
  __ptr = *(void **)(param_1 + DAT_000142a4);
  iVar2 = param_1 + DAT_000142a4;
  if (__ptr != (void *)0x0 && __ptr != (void *)0xffffffff) {
    free(__ptr);
  }
  *(undefined4 *)(param_1 + iVar1) = 0;
  if (*(void **)(iVar2 + 0x14) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x14));
  }
  if (*(void **)(iVar2 + 0x18) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x18));
  }
  if (*(void **)(iVar2 + 0x20) != (void *)0x0) {
    free(*(void **)(iVar2 + 0x20));
  }
  memset((void *)(iVar2 + 8),0,0x1c);
  return 0;
}


/* 000142a8 FUN_000142a8 */

undefined4 FUN_000142a8(void)

{
  return 0;
}


/* 000142bc FUN_000142bc */

undefined4 FUN_000142bc(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = *(uint *)(param_2 + 0x2014);
  if ((((-1 < (int)uVar4) && (uVar3 = (int)uVar4 / 2, uVar3 != 0xffffffff)) && (-1 < (int)uVar3)) &&
     (uVar3 < uVar4)) {
    do {
      iVar2 = strcmp(param_1,*(char **)(uVar3 * 8 + *(int *)(param_2 + 0x2018) + 4));
      if (iVar2 == 0) {
        return *(undefined4 *)(uVar3 * 8 + *(int *)(param_2 + 0x201c) + 4);
      }
      uVar1 = uVar3;
      if (-1 < iVar2) {
        uVar5 = uVar3;
        uVar1 = uVar4;
      }
      uVar4 = uVar1;
    } while ((((int)uVar5 <= (int)uVar4) && (uVar1 = (int)(uVar5 + uVar4) / 2, uVar3 != uVar1)) &&
            ((-1 < (int)uVar1 && (uVar3 = uVar1, uVar1 < *(uint *)(param_2 + 0x2014)))));
  }
  return 0;
}


/* 00014378 FUN_00014378 */

void FUN_00014378(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_000142a8();
  if (iVar1 != 0) {
    return;
  }
  FUN_000142bc(param_1,param_2);
  return;
}


/* 000143a8 dcngettext */

int dcngettext(char *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *__ptr;
  undefined4 *puVar8;
  undefined1 auStack_102c [4096];
  
  printf(DAT_00014604 /* %s %s %s \n */,param_1,param_2,param_3);
  if (param_4 != 1) {
    param_2 = param_3;
  }
  if (param_2 != 0) {
    if (param_1 == (char *)0x0) {
      param_1 = DAT_00014608 /* messages */;
    }
    pcVar3 = (char *)FUN_00013b44(param_5);
    if (param_1 != (char *)0x0 && pcVar3 != (char *)0x0) {
      pcVar4 = getenv(DAT_0001460c /* LANG */);
      pcVar5 = setlocale(5,(char *)0x0);
      if (pcVar4 == (char *)0x0) {
        if (pcVar5 == (char *)0x0) {
          return param_2;
        }
        sVar6 = strlen(pcVar5);
        if (DAT_00014610 < sVar6 + 1) {
          return param_2;
        }
        strlcpy(DAT_00014614,pcVar5);
      }
      else {
        sVar6 = strlen(pcVar4);
        if (DAT_00014610 < sVar6 + 1) {
          return param_2;
        }
        strlcpy(DAT_00014614,pcVar4);
      }
      puVar1 = DAT_00014618;
      puVar8 = (undefined4 *)*DAT_00014618;
      while ((puVar8 != (undefined4 *)0x0 &&
             (iVar7 = strcmp((char *)(puVar8 + 1),param_1), iVar7 != 0))) {
        puVar8 = (undefined4 *)*puVar8;
      }
      if (puVar8 == (undefined4 *)0x0) {
        iVar7 = bindtextdomain(param_1,DAT_0001461c /* /usr/share/locale */);
        if (iVar7 == 0) {
          return param_2;
        }
        puVar8 = (undefined4 *)*puVar1;
      }
      puVar1 = DAT_00014620;
      if ((((((char *)*DAT_00014620 == (char *)0x0) ||
            (iVar7 = strcmp(param_1,(char *)*DAT_00014620), iVar7 != 0)) ||
           ((char *)*DAT_00014624 == (char *)0x0)) ||
          ((iVar7 = strcmp(pcVar3,(char *)*DAT_00014624), iVar7 != 0 ||
           (iVar7 = strcmp(DAT_00014614,DAT_00014628), iVar7 != 0)))) ||
         (*(int *)((int)puVar8 + DAT_0001462c) == 0)) {
        pcVar4 = DAT_00014614;
        iVar7 = FUN_00013bc4(auStack_102c,DAT_00014610,(int)puVar8 + 0x1003,DAT_00014614,pcVar3,
                             param_1,puVar8);
        if (iVar7 == 0) {
          return param_2;
        }
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
        puVar2 = DAT_00014624;
        if ((void *)*DAT_00014624 != (void *)0x0) {
          free((void *)*DAT_00014624);
        }
        pcVar5 = strdup(param_1);
        *puVar1 = pcVar5;
        pcVar3 = strdup(pcVar3);
        __ptr = (void *)*puVar1;
        *puVar2 = pcVar3;
        if ((__ptr == (void *)0x0) || (pcVar3 == (char *)0x0)) {
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
          if ((void *)*puVar2 != (void *)0x0) {
            free((void *)*puVar2);
          }
          *puVar2 = 0;
          *puVar1 = 0;
          return param_2;
        }
        strlcpy(DAT_0001465c,pcVar4,DAT_00014660);
      }
      iVar7 = FUN_00014378(param_2,puVar8);
      if (iVar7 != 0) {
        param_2 = iVar7;
      }
    }
  }
  return param_2;
}


/* 00014668 strlcpy */

char * strlcpy(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = param_2;
  pcVar2 = param_2;
  iVar4 = param_3;
  pcVar5 = param_1;
  if (param_3 != 0) {
    do {
      iVar4 = iVar4 + -1;
      pcVar2 = pcVar3;
      pcVar5 = param_1;
      if (iVar4 == 0) break;
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar5 = param_1 + 1;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
  }
  if (iVar4 == 0) {
    pcVar3 = pcVar2;
    if (param_3 != 0) {
      *pcVar5 = '\0';
    }
    do {
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar2;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}


/* 000146c4 textdomain */

undefined4 textdomain(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      strlcpy(DAT_00014710 /* messages */,DAT_00014714 /* messages */,DAT_00014718);
    }
    else {
      strlcpy(DAT_00014710 /* messages */,param_1,DAT_00014718);
    }
    return DAT_00014710 /* messages */;
  }
  return DAT_00014710 /* messages */;
}


/* 0001471c bindtextdomain */

char * bindtextdomain(char *param_1,char *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *__s;
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (sVar3 = strlen(param_2), uVar1 = DAT_00014824, sVar3 + 1 <= DAT_00014824)) {
    if (*param_2 != '/') {
      return (char *)0x0;
    }
    sVar3 = strlen(param_1);
    puVar2 = DAT_00014828;
    if (sVar3 + 1 <= uVar1) {
      __s = (undefined4 *)*DAT_00014828;
      while ((__s != (undefined4 *)0x0 && (iVar4 = strcmp((char *)(__s + 1),param_1), iVar4 != 0)))
      {
        __s = (undefined4 *)*__s;
      }
      sVar3 = DAT_0001482c;
      if (__s == (undefined4 *)0x0) {
        __s = (undefined4 *)malloc(DAT_0001482c);
        if (__s == (undefined4 *)0x0) {
          return (char *)0x0;
        }
        memset(__s,0,sVar3);
        *__s = *puVar2;
        *puVar2 = __s;
      }
      uVar1 = DAT_00014824;
      strlcpy((int)__s + 0x1003,param_2,DAT_00014824);
      strlcpy(__s + 1,param_1,uVar1);
      *(undefined4 *)((int)__s + DAT_00014830) = 0;
      return param_1;
    }
  }
  return (char *)0x0;
}


/* 00014834 bind_textdomain_codeset */

undefined4 bind_textdomain_codeset(void)

{
  return 0;
}


/* 00014848 httpdUrlEncode */

void httpdUrlEncode(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)_httpd_escape();
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 != '\0') {
    do {
      if (*pcVar1 == ' ') {
        *pcVar1 = '+';
      }
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    return;
  }
  return;
}


/* 00014890 httpdRequestMethodName */

char * httpdRequestMethodName(int param_1)

{
  char *pcVar1;
  
  pcVar1 = DAT_000148fc;
  if (*(int *)(param_1 + DAT_000148f0) == 1) {
    return DAT_000148f4 /* GET */;
  }
  if (*(int *)(param_1 + DAT_000148f0) != 2) {
    snprintf(DAT_000148fc,0xff,DAT_00014900 /* Invalid method '%d' */,*(undefined4 *)(param_1 + DAT_000148f0));
    return pcVar1;
  }
  return DAT_000148f8 /* POST */;
}


/* 00014904 httpdGetVariableByName */

undefined4 * httpdGetVariableByName(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + DAT_00014950);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)*puVar2,param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 00014954 httpdGetVariableByPrefix */

undefined4 * httpdGetVariableByPrefix(int param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return *(undefined4 **)(param_1 + DAT_000149c4);
  }
  puVar2 = *(undefined4 **)(param_1 + DAT_000149c4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    __n = strlen(param_2);
    iVar1 = strncmp(__s1,param_2,__n);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 000149c8 httpdGetVariableByPrefixedName */

int * httpdGetVariableByPrefixedName(int param_1,char *param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  int *piVar2;
  
  if (param_2 == (char *)0x0) {
    return *(int **)(param_1 + DAT_00014a58);
  }
  piVar2 = *(int **)(param_1 + DAT_00014a58);
  __n = strlen(param_2);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar1 = strncmp((char *)*piVar2,param_2,__n);
    if ((iVar1 == 0) && (iVar1 = strcmp((char *)(*piVar2 + __n),param_3), iVar1 == 0)) break;
    piVar2 = (int *)piVar2[3];
  }
  return piVar2;
}


/* 00014a5c httpdGetNextVariableByPrefix */

undefined4 * httpdGetNextVariableByPrefix(undefined4 *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  char *__s1;
  
  if (param_1 == (undefined4 *)0x0) goto LAB_00014aa4;
  while( true ) {
    param_1 = (undefined4 *)param_1[3];
LAB_00014aa4:
    if (param_1 == (undefined4 *)0x0) break;
    __s1 = (char *)*param_1;
    __n = strlen(param_2);
    iVar1 = strncmp(__s1,param_2,__n);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}


/* 00014ab4 httpdAddVariable */

undefined4 httpdAddVariable(int param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  undefined4 *__s;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*param_2 == '\t' || *param_2 == ' ') {
    do {
      param_2 = param_2 + 1;
    } while (*param_2 == '\t' || *param_2 == ' ');
  }
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar2 = strdup(param_2);
  *__s = pcVar2;
  pcVar2 = strdup(param_3);
  puVar4 = *(undefined4 **)(param_1 + DAT_00014b8c);
  __s[1] = pcVar2;
  puVar5 = (undefined4 *)0x0;
  while( true ) {
    puVar1 = puVar4;
    if (puVar1 == (undefined4 *)0x0) {
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + DAT_00014b8c) = __s;
      }
      else {
        puVar5[3] = __s;
      }
      return 0;
    }
    iVar3 = strcmp((char *)*puVar1,param_2);
    if (iVar3 == 0) break;
    puVar4 = (undefined4 *)puVar1[3];
    puVar5 = puVar1;
  }
  while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    puVar1 = (undefined4 *)puVar4[2];
  }
  puVar5[2] = __s;
  return 0;
}


/* 00014b90 httpdSetVariableValue */

undefined4 httpdSetVariableValue(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = httpdGetVariableByName();
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
    pcVar2 = strdup(param_3);
    *(char **)(iVar1 + 4) = pcVar2;
    return 0;
  }
  uVar3 = httpdAddVariable(param_1,param_2,param_3);
  return uVar3;
}


/* 00014bec httpdCreate */

undefined4 * httpdCreate(char *param_1,undefined4 param_2)

{
  size_t __n;
  uint16_t uVar1;
  undefined4 *__s;
  char *pcVar2;
  void *__s_00;
  int iVar3;
  int iVar4;
  time_t tVar5;
  undefined4 local_34;
  sockaddr local_30;
  
  __n = DAT_00014d40;
  __s = (undefined4 *)malloc(DAT_00014d40);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,__n);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar2 = strdup(param_1);
      __s[0x10a] = pcVar2;
    }
    __s_00 = malloc(0x10);
    iVar3 = DAT_00014d44;
    *(void **)((int)__s + DAT_00014d44) = __s_00;
    memset(__s_00,0,0x10);
    pcVar2 = strdup(DAT_00014d48);
    **(undefined4 **)((int)__s + iVar3) = pcVar2;
    iVar3 = socket(2,1,0);
    if (-1 < iVar3) {
      local_34 = 1;
      setsockopt(iVar3,1,2,&local_34,4);
      __s[1] = iVar3;
      memset(&local_30,0,0x10);
      local_30.sa_family._0_1_ = 2;
      local_30.sa_family._1_1_ = 0;
      if ((char *)__s[0x10a] == (char *)0x0) {
        local_30.sa_data._2_4_ = htonl(0);
      }
      else {
        local_30.sa_data._2_4_ = inet_addr((char *)__s[0x10a]);
      }
      uVar1 = htons((uint16_t)*__s);
      local_30.sa_data[0] = (char)uVar1;
      local_30.sa_data[1] = (char)(uVar1 >> 8);
      iVar4 = bind(iVar3,&local_30,0x10);
      if (-1 < iVar4) {
        listen(iVar3,0x80);
        tVar5 = time((time_t *)0x0);
        __s[4] = tVar5;
        return __s;
      }
      close(iVar3);
    }
    free(__s);
  }
  return (undefined4 *)0x0;
}


/* 00014d64 httpdDestroy */

void httpdDestroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x428) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x428));
  }
  free(param_1);
  return;
}


/* 00014d94 httpdGetConnection */

undefined4 httpdGetConnection(int param_1,timeval *param_2)

{
  uint uVar1;
  char *__src;
  undefined4 uVar2;
  int iVar3;
  socklen_t local_b0;
  undefined1 auStack_ac [16];
  fd_set fStack_9c;
  
  memset(&fStack_9c,0,0x80);
  iVar3 = 0;
  uVar1 = *(uint *)(param_1 + 4) >> 5;
  fStack_9c.fds_bits[uVar1] = fStack_9c.fds_bits[uVar1] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  do {
    if (iVar3 != 0) break;
    iVar3 = select(*(int *)(param_1 + 4) + 1,&fStack_9c,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar3 == 0) {
      return 0;
    }
  } while (iVar3 < 1);
  memset((sockaddr *)auStack_ac,0,0x10);
  local_b0 = 0x10;
  iVar3 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_ac,&local_b0);
  *(int *)(param_1 + 8) = iVar3;
  __src = inet_ntoa((in_addr)auStack_ac._4_4_);
  if (__src == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  else {
    strncpy((char *)(param_1 + 0x14),__src,0x11);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = *(int *)(param_1 + DAT_00014edc);
  *(undefined4 *)(param_1 + DAT_00014ee0) = 0;
  if ((iVar3 == 0) || (iVar3 = httpdCheckAcl(param_1,iVar3), iVar3 != 2)) {
    uVar2 = 1;
  }
  else {
    httpdEndRequest(param_1);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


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


/* 0001541c httpdEndRequest */

void httpdEndRequest(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00015480;
  _httpd_freeVariables(*(undefined4 *)(param_1 + DAT_00015480));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_00015484);
  memset((void *)(param_1 + 0x2d44),0,DAT_00015488);
  return;
}


/* 0001548c httpdFreeVariables */

void httpdFreeVariables(int param_1)

{
  _httpd_freeVariables(*(undefined4 *)(param_1 + DAT_000154a8));
  return;
}


/* 000154ac httpdDumpVariables */

void httpdDumpVariables(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + DAT_00015508);
  if (puVar1 != (undefined4 *)0x0) {
    do {
      printf(DAT_0001550c /* Variable '%s'\n */,*puVar1);
      for (puVar2 = puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
        printf(DAT_00015510 /* \t= '%s'\n */,puVar2[1]);
      }
      puVar1 = (undefined4 *)puVar1[3];
    } while (puVar1 != (undefined4 *)0x0);
    return;
  }
  return;
}


/* 00015514 httpdSetFileBase */

void httpdSetFileBase(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x25),param_2,0x400);
  return;
}


/* 00015530 httpdAddFileContent */

undefined4
httpdAddFileContent(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                   undefined4 param_5,char *param_6)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar2 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar3 = strdup(param_3);
    *__s = pcVar3;
    __s[1] = 1;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    if (*param_6 == '/') {
      pcVar3 = strdup(param_6);
      __s[5] = pcVar3;
    }
    else {
      sVar4 = strlen((char *)(param_1 + 0x25));
      sVar5 = strlen(param_6);
      pcVar3 = (char *)malloc(sVar4 + sVar5 + 2);
      __s[5] = pcVar3;
      snprintf(pcVar3,0x400,DAT_00015608 /* %s/%s */,(char *)(param_1 + 0x25),param_6);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00015610 httpdAddWildcardContent */

undefined4 httpdAddWildcardContent(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar2 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    *__s = 0;
    __s[1] = 5;
    __s[2] = 0;
    __s[6] = param_3;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    if (*param_4 == '/') {
      pcVar3 = strdup(param_4);
      __s[5] = pcVar3;
    }
    else {
      sVar4 = strlen((char *)(param_1 + 0x25));
      sVar5 = strlen(param_4);
      pcVar3 = (char *)malloc(sVar4 + sVar5 + 2);
      __s[5] = pcVar3;
      snprintf(pcVar3,0x400,DAT_000156e0 /* %s/%s */,(char *)(param_1 + 0x25),param_4);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 000156e8 httpdAddCContent */

undefined4
httpdAddCContent(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x20);
  pcVar2 = strdup(param_3);
  *__s = pcVar2;
  __s[1] = 2;
  __s[2] = param_4;
  __s[3] = param_6;
  __s[6] = param_5;
  __s[7] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = __s;
  return 0;
}


/* 00015764 httpdAddCWildcardContent */

undefined4
httpdAddCWildcardContent
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__s;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x20);
  *__s = 0;
  __s[1] = 6;
  __s[2] = 0;
  __s[3] = param_4;
  __s[6] = param_3;
  __s[7] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = __s;
  return 0;
}


/* 000157d4 httpdAddStaticContent */

undefined4
httpdAddStaticContent
          (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x20);
  pcVar2 = strdup(param_3);
  *__s = pcVar2;
  __s[1] = 4;
  __s[2] = param_4;
  __s[4] = param_6;
  __s[6] = param_5;
  __s[7] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = __s;
  return 0;
}


/* 00015850 httpdAddEmberContect */

undefined4
httpdAddEmberContect
          (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x20);
  pcVar2 = strdup(param_3);
  *__s = pcVar2;
  __s[1] = 3;
  __s[2] = param_4;
  __s[4] = param_6;
  __s[6] = param_5;
  __s[7] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = __s;
  return 0;
}


/* 000158cc httpdSendHeaders */

void httpdSendHeaders(undefined4 param_1)

{
  _httpd_sendHeaders(param_1,0,0);
  return;
}


/* 000158e8 httpdSetResponse */

void httpdSetResponse(int param_1,char *param_2)

{
  size_t sVar1;
  
  strncpy((char *)(param_1 + 0x314d),param_2,0x400);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x314d),DAT_00015934);
  return;
}


/* 00015938 httpdSetContentType */

void httpdSetContentType(int param_1,char *param_2)

{
  strcpy((char *)(param_1 + 0x354d),param_2);
  return;
}


/* 00015954 httpdAddHeader */

void httpdAddHeader(int param_1,char *param_2)

{
  size_t sVar1;
  
  strcat((char *)(param_1 + 0x2d4d),param_2);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x2d4d),DAT_0001599c);
  return;
}


/* 000159a0 httpdSetCookie */

void httpdSetCookie(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_000159e8 /* Set-Cookie: %s=%s; path=/; */,param_2,param_3);
  httpdAddHeader(param_1,acStack_418);
  return;
}


/* 000159f0 httpdWrite */

void httpdWrite(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + DAT_00015a40) = *(int *)(param_1 + DAT_00015a40) + param_3;
  if (*(char *)(param_1 + DAT_00015a44) == '\0') {
    httpdSendHeaders();
  }
  _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}


/* 00015a48 httpdOutput */

void httpdOutput(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *__dest;
  int iVar9;
  int iVar10;
  byte abStack_287c [80];
  byte local_282c [10240];
  
  iVar9 = 0;
  bVar4 = *param_2;
  __dest = local_282c;
  pbVar7 = local_282c;
  if (bVar4 != 0) {
    do {
      if (bVar4 == 0x24) {
        iVar10 = 0;
        pbVar5 = abStack_287c;
        pbVar7 = param_2;
        while( true ) {
          pbVar7 = pbVar7 + 1;
          uVar8 = (uint)*pbVar7;
          if ((uVar8 == 0) ||
             (((iVar2 = isalnum(uVar8), iVar2 == 0 && (uVar8 != 0x5f)) || (0x4f < iVar10)))) break;
          iVar10 = iVar10 + 1;
          *pbVar5 = *pbVar7;
          pbVar5 = pbVar5 + 1;
        }
        *pbVar5 = 0;
        iVar10 = httpdGetVariableByName(param_1,abStack_287c);
        if (iVar10 == 0) {
          *__dest = 0x24;
          strcpy((char *)(__dest + 1),(char *)abStack_287c);
          sVar3 = strlen((char *)abStack_287c);
          pbVar7 = __dest + 1 + sVar3;
          sVar3 = strlen((char *)abStack_287c);
          iVar9 = iVar9 + 1 + sVar3;
        }
        else {
          strcpy((char *)__dest,*(char **)(iVar10 + 4));
          sVar3 = strlen((char *)__dest);
          pbVar7 = __dest + sVar3;
          sVar3 = strlen((char *)pbVar7);
          iVar9 = iVar9 + sVar3;
        }
        sVar3 = strlen((char *)abStack_287c);
        param_2 = param_2 + sVar3;
      }
      else {
        iVar9 = iVar9 + 1;
        pbVar7 = __dest + 1;
        *__dest = bVar4;
      }
      param_2 = param_2 + 1;
      bVar4 = *param_2;
      __dest = pbVar7;
    } while (bVar4 != 0 && iVar9 < 0x2800);
  }
  *pbVar7 = 0;
  sVar3 = strlen((char *)local_282c);
  cVar1 = *(char *)(param_1 + DAT_00015c18);
  *(size_t *)(param_1 + DAT_00015c1c) = *(int *)(param_1 + DAT_00015c1c) + sVar3;
  if (cVar1 == '\0') {
    httpdSendHeaders(param_1);
  }
  uVar6 = *(undefined4 *)(param_1 + 8);
  sVar3 = strlen((char *)local_282c);
  _httpd_net_write(uVar6,local_282c,sVar3);
  return;
}


/* 00015c24 httpdPrintf */

void httpdPrintf(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  char acStack_2828 [10240];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_00015ca8) == '\0') {
    httpdSendHeaders();
  }
  vsnprintf(acStack_2828,0x2800,param_2,&uStack_8);
  sVar1 = strlen(acStack_2828);
  *(size_t *)(param_1 + DAT_00015cac) = *(int *)(param_1 + DAT_00015cac) + sVar1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  sVar1 = strlen(acStack_2828);
  _httpd_net_write(uVar2,acStack_2828,sVar1);
  return;
}


/* 00015cb4 httpdProcessRequest */

void httpdProcessRequest(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_824 [1024];
  char acStack_424 [1024];
  
  *(undefined4 *)(param_1 + DAT_00015df8) = 0;
  strncpy(acStack_424,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(acStack_424,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_00015dfc /* Invalid request path '%s'\n */,acStack_424);
  }
  else {
    strncpy(acStack_824,pcVar1 + 1,0x400);
    if (pcVar1 == acStack_424) {
      acStack_424[1] = 0;
    }
    else {
      *pcVar1 = '\0';
    }
    iVar2 = _httpd_findContentDir(param_1,acStack_424,0);
    if (iVar2 == 0) {
      _httpd_send404(param_1);
    }
    else {
      iVar2 = _httpd_findContentEntry(param_1,iVar2,acStack_824);
      if (iVar2 == 0) {
        _httpd_send404(param_1);
      }
      else if ((*(code **)(iVar2 + 0x18) == (code *)0x0) ||
              (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), -1 < iVar3)) {
        switch(*(undefined4 *)(iVar2 + 4)) {
        case 1:
          httpdSendFile(param_1,*(undefined4 *)(iVar2 + 0x14));
          break;
        case 2:
        case 6:
          (**(code **)(iVar2 + 0xc))(param_1);
          break;
        case 4:
          _httpd_sendStatic(param_1,*(undefined4 *)(iVar2 + 0x10));
          break;
        case 5:
          iVar2 = _httpd_sendDirectoryEntry(param_1,iVar2,acStack_824);
          if (iVar2 < 0) {
            _httpd_send404(param_1);
          }
        }
        _httpd_writeAccessLog(param_1);
        return;
      }
    }
    _httpd_writeAccessLog(param_1);
  }
  return;
}


/* 00015e2c httpdSetAccessLog */

void httpdSetAccessLog(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_00015e44) = param_2;
  return;
}


/* 00015e48 httpdSetErrorLog */

void httpdSetErrorLog(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_00015e60) = param_2;
  return;
}


/* 00015e64 httpdAuthenticate */

bool httpdAuthenticate(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_120 [256];
  
  bVar1 = *(int *)(param_1 + DAT_00015e94) == 0;
  if (bVar1) {
    httpdSetResponse(param_1,DAT_00015edc /* 401 Please Authenticate */);
    snprintf(acStack_120,0xff,DAT_00015ee0 /* WWW-Authenticate: Basic realm="%s"\n */,param_2);
    httpdAddHeader(param_1,acStack_120);
    httpdOutput(param_1,DAT_00015ee4);
  }
  return !bVar1;
}


/* 00015eec httpdForceAuthenticate */

void httpdForceAuthenticate(undefined4 param_1,undefined4 param_2)

{
  char acStack_11c [256];
  
  httpdSetResponse(param_1,DAT_00015f40 /* 401 Please Authenticate */);
  snprintf(acStack_11c,0xff,DAT_00015f44 /* WWW-Authenticate: Basic realm="%s"\n */,param_2);
  httpdAddHeader(param_1,acStack_11c);
  httpdOutput(param_1,DAT_00015f48);
  return;
}


/* 00015f50 httpdSetErrorFunction */

undefined4 httpdSetErrorFunction(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  
  pcVar1 = DAT_00015ff8;
  if (param_2 == DAT_00015fe8) {
    *(undefined4 *)(param_1 + DAT_00015ff0) = param_3;
    return 0;
  }
  if (param_2 == DAT_00015fe8 || param_2 < DAT_00015fe8) {
    if (param_2 == 0x130) {
      *(undefined4 *)(param_1 + DAT_00015fec) = param_3;
      return 0;
    }
  }
  else if (param_2 == 0x194) {
    *(undefined4 *)(param_1 + DAT_00015ff4) = param_3;
    return 0;
  }
  snprintf(DAT_00015ff8,0x50,DAT_00015ffc /* Invalid error code (%d) for custom callback */,param_2);
  _httpd_writeErrorLog(param_1,DAT_00016000 /* error */,pcVar1);
  return 0xffffffff;
}


/* 00016004 httpdSendFile */

void httpdSendFile(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 local_34;
  __blkcnt_t local_24;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_00016164 /* .gif */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016168 /* image/gif */);
    }
    iVar1 = strcasecmp(__s1,DAT_0001616c /* .jpg */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016170 /* image/jpeg */);
    }
    iVar1 = strcasecmp(__s1,DAT_00016174 /* .xbm */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016178 /* image/xbm */);
    }
    iVar1 = strcasecmp(__s1,DAT_0001617c /* .png */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016180 /* image/png */);
    }
    iVar1 = strcasecmp(__s1,DAT_00016184 /* .css */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016188 /* text/css */);
    }
  }
  iVar1 = stat(param_2,(stat *)&stack0xffffffa8);
  if (iVar1 < 0) {
    _httpd_send404(param_1);
  }
  else {
    iVar1 = _httpd_checkLastModified(param_1,local_24);
    if (iVar1 == 0) {
      _httpd_send304(param_1);
    }
    else {
      _httpd_sendHeaders(param_1,local_34,local_24);
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0001618c /* text/ */,5);
      if (iVar1 == 0) {
        _httpd_catFile(param_1,param_2,1);
      }
      else {
        _httpd_catFile(param_1,param_2,2);
      }
    }
  }
  return;
}


/* 000161a4 FUN_000161a4 */

undefined4 FUN_000161a4(char *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = atoi(param_1);
  pcVar2 = strchr(param_1,0x2e);
  if (pcVar2 != (char *)0x0) {
    uVar3 = atoi(pcVar2 + 1);
    pcVar2 = strchr(pcVar2 + 1,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x2e);
      if (pcVar2 != (char *)0x0) {
        uVar5 = atoi(pcVar2 + 1);
        pcVar2 = strchr(pcVar2 + 1,0x2f);
        if (pcVar2 == (char *)0x0) {
          uVar7 = 0x20;
        }
        else {
          uVar7 = atoi(pcVar2 + 1);
        }
        uVar6 = uVar3;
        if (uVar3 < 0x100) {
          uVar6 = uVar1;
        }
        if (((uVar6 < 0x100) && (uVar4 < 0x100 && uVar5 < 0x100)) && (uVar7 < 0x21)) {
          *param_2 = uVar3 * 0x10000 + uVar1 * 0x1000000 + uVar4 * 0x100 + uVar5;
          *param_3 = uVar7;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 000162ac FUN_000162ac */

bool FUN_000162ac(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 <= param_5) {
    iVar2 = 0;
    iVar3 = param_3;
    if (0 < param_3) {
      do {
        iVar2 = iVar2 * 2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    uVar1 = iVar2 << (0x20U - param_3 & 0xff);
    return (param_2 & uVar1) == (param_4 & uVar1);
  }
  _httpd_writeErrorLog(param_1,DAT_0001631c /* error */,DAT_00016320 /* IP Address must be more specific than network block */);
  return false;
}


/* 00016324 httpdAddAcl */

undefined4 * httpdAddAcl(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  undefined4 local_20;
  
  iVar1 = FUN_000161a4(param_3,&local_20,local_24);
  uVar3 = DAT_000163c4 /* Invalid IP address format */;
  if ((iVar1 < 0) || (uVar3 = DAT_000163c8 /* Invalid acl action */, 1 < param_4 - 1U)) {
    _httpd_writeErrorLog(param_1,DAT_000163c0 /* error */,uVar3);
    param_2 = (undefined4 *)0x0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)malloc(0xc);
      param_2 = puVar2;
    }
    else {
      iVar1 = param_2[2];
      puVar4 = param_2;
      while (iVar1 != 0) {
        puVar4 = (undefined4 *)puVar4[2];
        iVar1 = puVar4[2];
      }
      puVar2 = (undefined4 *)malloc(0xc);
      puVar4[2] = puVar2;
    }
    *puVar2 = local_20;
    *(char *)((int)puVar2 + 5) = (char)param_4;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 1) = local_24[0];
  }
  return param_2;
}


/* 00016400 httpdCheckAcl */

char httpdCheckAcl(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  cVar2 = '\x02';
  FUN_000161a4(param_1 + 0x14,&local_20,&local_24);
  do {
    if (param_2 == (undefined4 *)0x0) {
LAB_00016468:
      if (cVar2 == '\x02') {
        _httpd_send403(param_1);
        _httpd_writeErrorLog(param_1,DAT_00016490 /* error */,DAT_00016494 /* Access denied by ACL */);
      }
      return cVar2;
    }
    iVar1 = FUN_000162ac(param_1,*param_2,*(undefined1 *)(param_2 + 1),local_20,local_24);
    if (iVar1 == 1) {
      cVar2 = *(char *)((int)param_2 + 5);
      goto LAB_00016468;
    }
    param_2 = (undefined4 *)param_2[2];
  } while( true );
}


/* 0001649c httpdSetDefaultAcl */

void httpdSetDefaultAcl(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_000164b4) = param_2;
  return;
}


/* 000164b8 _httpd_net_read */

ssize_t _httpd_net_read(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  FILE *__stream;
  int *piVar3;
  char *pcVar4;
  ssize_t sVar5;
  timeval local_b4;
  fd_set fStack_ac;
  
  local_b4.tv_sec = 3;
  local_b4.tv_usec = 0;
  memset(&fStack_ac,0,0x80);
  uVar1 = param_1 >> 5;
  fStack_ac.fds_bits[uVar1] = fStack_ac.fds_bits[uVar1] | 1 << (param_1 & 0x1f);
  iVar2 = select(param_1 + 1,&fStack_ac,(fd_set *)0x0,(fd_set *)0x0,&local_b4);
  if (iVar2 < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(__stream,DAT_0001657c /* %s:%s:%d %s \n */,DAT_00016580 /* protocol.c */,DAT_00016584 /* _httpd_net_read */,0x3c,pcVar4);
  }
  if (iVar2 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0;
    if ((((uint)fStack_ac.fds_bits[uVar1] >> (param_1 & 0x1f) & 1) != 0) &&
       (sVar5 = read(param_1,param_2,param_3), sVar5 < 0)) {
      sVar5 = -1;
    }
  }
  return sVar5;
}


/* 000165bc _httpd_net_write */

void _httpd_net_write(int param_1,void *param_2,size_t param_3)

{
  write(param_1,param_2,param_3);
  return;
}


/* 000165d0 _httpd_readChar */

undefined4 _httpd_readChar(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_00016664);
    iVar1 = _httpd_net_read(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 < 1) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x42c + iVar1) = 0;
    *(void **)(param_1 + DAT_00016668) = __s;
  }
  iVar1 = DAT_00016668;
  puVar2 = *(undefined1 **)(param_1 + DAT_00016668);
  *param_2 = *puVar2;
  *(undefined1 **)(param_1 + iVar1) = puVar2 + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


/* 0001666c _httpd_readLine */

undefined4 _httpd_readLine(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_21;
  
  iVar3 = 0;
  pcVar2 = param_2;
  if (0 < param_3) {
    do {
      iVar1 = _httpd_readChar(param_1,&local_21);
      if (iVar1 < 1) {
        return 0;
      }
      pcVar2 = param_2;
      if (local_21 == '\n') break;
      if (local_21 != '\r') {
        iVar3 = iVar3 + 1;
        pcVar2 = param_2 + 1;
        *param_2 = local_21;
      }
      param_2 = pcVar2;
    } while (iVar3 < param_3);
  }
  *pcVar2 = '\0';
  return 1;
}


/* 000166e0 _httpd_readBuf */

undefined4 _httpd_readBuf(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_21;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = _httpd_readChar(param_1,&local_21);
      if (iVar1 < 1) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      *param_2 = local_21;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}


/* 0001673c _httpd_sendExpandedText */

int _httpd_sendExpandedText(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_60 [52];
  
  iVar6 = 0;
  iVar5 = 0;
  do {
    while( true ) {
      if (param_3 <= iVar5) {
        return iVar6;
      }
      pcVar3 = strchr(param_2,0x24);
      if (pcVar3 == (char *)0x0) {
        _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar5);
        return iVar6 + (param_3 - iVar5);
      }
      iVar4 = (int)pcVar3 - (int)param_2;
      iVar6 = iVar6 + iVar4;
      _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,iVar4);
      param_2 = strchr(pcVar3,0x7d);
      if (pcVar3[1] == '{' && param_2 != (char *)0x0) break;
      uVar1 = *(undefined4 *)(param_1 + 8);
LAB_00016800:
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + iVar4 + 1;
      param_2 = pcVar3 + 1;
      _httpd_net_write(uVar1,DAT_00016858);
    }
    if (0x30 < (int)(param_2 + (-1 - (int)(pcVar3 + 2)))) {
      uVar1 = *(undefined4 *)(param_1 + 8);
      goto LAB_00016800;
    }
    memset(acStack_60,0,0x30);
    strncpy(acStack_60,pcVar3 + 2,(size_t)(param_2 + (-1 - (int)(pcVar3 + 2)) + 1));
    sVar2 = strlen(acStack_60);
    iVar5 = iVar5 + iVar4 + 3 + sVar2;
    iVar4 = httpdGetVariableByName(param_1,acStack_60);
    if (iVar4 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      pcVar3 = *(char **)(iVar4 + 4);
      uVar1 = *(undefined4 *)(param_1 + 8);
      sVar2 = strlen(pcVar3);
      _httpd_net_write(uVar1,pcVar3,sVar2);
      param_2 = param_2 + 1;
      sVar2 = strlen(*(char **)(iVar4 + 4));
      iVar6 = iVar6 + sVar2;
    }
  } while( true );
}


/* 000168d8 _httpd_writeAccessLog */

void _httpd_writeAccessLog(int param_1)

{
  int iVar1;
  tm *__tp;
  int iVar2;
  undefined4 uVar3;
  time_t local_44;
  char acStack_40 [32];
  
  iVar1 = DAT_00016970;
  if (*(int *)(param_1 + DAT_00016970) != 0) {
    local_44 = time((time_t *)0x0);
    __tp = localtime(&local_44);
    strftime(acStack_40,0x1e,DAT_00016974 /* %d/%b/%Y:%T %Z */,__tp);
    iVar2 = atoi((char *)(param_1 + 0x314d));
    uVar3 = httpdRequestMethodName(param_1);
    fprintf(*(FILE **)(param_1 + iVar1),DAT_0001697c /* %s - - [%s] %s "%s" %d %d\n */,param_1 + 0x14,acStack_40,uVar3,
            param_1 + 0x1440,iVar2,*(undefined4 *)(param_1 + DAT_00016978));
  }
  return;
}


/* 00016984 _httpd_writeErrorLog */

void _httpd_writeErrorLog(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  tm *__tp;
  time_t local_48;
  char acStack_44 [32];
  
  iVar1 = DAT_00016a08;
  if (*(int *)(param_1 + DAT_00016a08) != 0) {
    local_48 = time((time_t *)0x0);
    __tp = localtime(&local_48);
    strftime(acStack_44,0x1e,DAT_00016a0c /* %a %b %d %T %Y */,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_00016a30 /* [%s] [%s] %s\n */,acStack_44,param_2,param_3);
    }
    else {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_00016a10 /* [%s] [%s] [client %s] %s\n */,acStack_44,param_2,param_1 + 0x14,param_3);
    }
  }
  return;
}


/* 00016a38 _httpd_decode */

/* WARNING: Removing unreachable block (ram,0x00016a84) */

undefined4 _httpd_decode(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      return 0;
    }
    if (*(int *)(DAT_00016b04 + (uint)*param_1 * 4) != -1) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00016a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)switchD_00016a80::switchdataD_00016a88)(param_3);
  return uVar2;
}


/* 00016b08 _httpd_from_hex */

uint _httpd_from_hex(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = param_1 - 0x30 & 0xff;
  if (uVar1 < 10) {
    return uVar1;
  }
  if (5 < param_1 - 0x41) {
    return param_1 + 0xa9 & 0xff;
  }
  return param_1 + 0xc9 & 0xff;
}


/* 00016b4c _httpd_unescape */

char * _httpd_unescape(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    pcVar4 = param_1;
    pcVar5 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      if (cVar1 == '%') {
        pcVar2 = pcVar4 + 1;
        pcVar3 = pcVar2;
        if (*pcVar2 != '\0') {
          pcVar3 = pcVar4 + 2;
          cVar1 = _httpd_from_hex(*pcVar2);
          *pcVar5 = cVar1 << 4;
        }
        pcVar4 = pcVar3;
        if (*pcVar3 != '\0') {
          pcVar4 = pcVar3 + 1;
          cVar1 = _httpd_from_hex(*pcVar3);
          *pcVar5 = *pcVar5 + cVar1;
        }
      }
      else if (cVar1 == '+') {
        *pcVar5 = ' ';
        pcVar4 = pcVar4 + 1;
      }
      else {
        *pcVar5 = cVar1;
        pcVar4 = pcVar4 + 1;
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar4;
    }
    *pcVar5 = '\0';
    return param_1;
  }
  return DAT_00016c00;
}


/* 00016c04 _httpd_freeVariables */

void _httpd_freeVariables(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  _httpd_freeVariables(param_1[3]);
  param_1[3] = 0;
  do {
    puVar1 = (undefined4 *)param_1[2];
    free((void *)*param_1);
    free((void *)param_1[1]);
    free(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


/* 00016c58 _httpd_storeData */

void _httpd_storeData(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *__dest;
  char *pcVar3;
  char local_58 [52];
  
  if (param_2 != (char *)0x0) {
    memset(local_58,0,0x32);
    pcVar3 = (char *)0x0;
    cVar1 = *param_2;
    __dest = local_58;
    while (cVar1 != '\0') {
      if (cVar1 == '=') {
        *__dest = '\0';
        pcVar3 = param_2 + 1;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = _httpd_unescape(pcVar3);
        httpdAddVariable(param_1,local_58,uVar2);
        __dest = local_58;
        pcVar3 = (char *)0x0;
      }
      else if (pcVar3 == (char *)0x0) {
        *__dest = cVar1;
        if (cVar1 == '.') {
          strcpy(__dest,DAT_00016d20 /* _dot_ */);
          __dest = __dest + 5;
        }
        else {
          __dest = __dest + 1;
        }
      }
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    *param_2 = '\0';
    uVar2 = _httpd_unescape(pcVar3);
    httpdAddVariable(param_1,local_58,uVar2);
  }
  return;
}


/* 00016d58 _httpd_formatTimeString */

void _httpd_formatTimeString(undefined4 param_1,char *param_2,int param_3)

{
  int local_40 [10];
  
  local_40[0] = param_3;
  if (param_3 == 0) {
    local_40[0] = time((time_t *)0x0);
  }
  gmtime_r(local_40,(tm *)(local_40 + 1));
  strftime(param_2,0x28,DAT_00016da8 /* %a, %d %b %Y %T GMT */,(tm *)(local_40 + 1));
  return;
}


/* 00016db0 _httpd_sendHeaders */

void _httpd_sendHeaders(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_a4 [40];
  char acStack_7c [80];
  
  if (*(char *)(param_1 + DAT_00016fa0) == '\0') {
    *(undefined1 *)(param_1 + DAT_00016fa0) = 1;
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fa4 /* HTTP/1.0  */,9);
    uVar3 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    _httpd_net_write(uVar3,(char *)(param_1 + 0x314d),sVar1);
    uVar3 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    _httpd_net_write(uVar3,(char *)(param_1 + 0x2d4d),sVar1);
    _httpd_formatTimeString(param_1,acStack_a4,0);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fa8 /* Date:  */,6);
    uVar2 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen(acStack_a4);
    uVar3 = DAT_00016fac;
    _httpd_net_write(uVar2,acStack_a4,sVar1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb0 /* Connection: close\n */,0x12);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb4 /* Content-Type:  */,0xe);
    uVar2 = *(undefined4 *)(param_1 + 8);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    _httpd_net_write(uVar2,(char *)(param_1 + 0x354d),sVar1);
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    if (0 < param_2) {
      _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fb8 /* Content-Length:  */,0x10);
      snprintf(acStack_7c,0x50,DAT_00016fbc,param_2);
      uVar2 = *(undefined4 *)(param_1 + 8);
      sVar1 = strlen(acStack_7c);
      _httpd_net_write(uVar2,acStack_7c,sVar1);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
      _httpd_formatTimeString(param_1,acStack_a4,param_3);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),DAT_00016fc0 /* Last-Modified:  */,0xf);
      uVar2 = *(undefined4 *)(param_1 + 8);
      sVar1 = strlen(acStack_a4);
      _httpd_net_write(uVar2,acStack_a4,sVar1);
      _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
    }
    _httpd_net_write(*(undefined4 *)(param_1 + 8),uVar3,1);
  }
  return;
}


/* 00016fc8 _httpd_findContentDir */

undefined4 * _httpd_findContentDir(int param_1,char *param_2,int param_3)

{
  char *__delim;
  int iVar1;
  char *pcVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  char *pcStack_42c;
  char acStack_428 [1024];
  
  pcVar2 = acStack_428;
  strncpy(pcVar2,param_2,0x400);
  __delim = DAT_00017028;
  puVar3 = *(undefined4 **)(param_1 + DAT_0001702c);
  do {
    pcVar2 = strtok_r(pcVar2,__delim,&pcStack_42c);
    if (pcVar2 == (char *)0x0) {
      return puVar3;
    }
    __s = (undefined4 *)puVar3[1];
    while ((__s != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*__s,pcVar2), iVar1 != 0))) {
      __s = (undefined4 *)__s[2];
    }
    if (__s == (undefined4 *)0x0) {
      if (param_3 != 1) {
        return (undefined4 *)0x0;
      }
      __s = (undefined4 *)malloc(0x10);
      memset(__s,0,0x10);
      pcVar2 = strdup(pcVar2);
      *__s = pcVar2;
      __s[2] = puVar3[1];
      puVar3[1] = __s;
    }
    pcVar2 = (char *)0x0;
    puVar3 = __s;
  } while( true );
}


/* 000170b8 _httpd_findContentEntry */

undefined4 * _httpd_findContentEntry(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  while ((((puVar2 != (undefined4 *)0x0 && (1 < puVar2[1] - 5)) &&
          ((*param_3 != '\0' || (puVar2[2] == 0)))) &&
         (iVar1 = strcmp((char *)*puVar2,param_3), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[7];
  }
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + DAT_00017130) = puVar2;
  }
  return puVar2;
}


/* 00017134 _httpd_send304 */

void _httpd_send304(int param_1)

{
  httpdSetResponse(param_1,DAT_00017184 /* 304 Not Modified\n */);
  if (*(code **)(param_1 + DAT_00017188) != (code *)0x0) {
    (**(code **)(param_1 + DAT_00017188))(param_1,0x130);
    return;
  }
  _httpd_sendHeaders(param_1,0,0);
  return;
}


/* 0001718c _httpd_send403 */

void _httpd_send403(int param_1)

{
  httpdSetResponse(param_1,DAT_000171f4 /* 403 Permission Denied\n */);
  if (*(code **)(param_1 + DAT_000171f8) != (code *)0x0) {
    (**(code **)(param_1 + DAT_000171f8))(param_1,DAT_000171fc);
    return;
  }
  _httpd_sendHeaders(param_1,0,0);
  _httpd_sendText(param_1,DAT_00017200 /* <HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n */);
  _httpd_sendText(param_1,DAT_00017204 /* <BODY><H1>Access to the request URL was denied!</H1>\n */);
  return;
}


/* 00017208 _httpd_send404 */

void _httpd_send404(int param_1)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_00017278 /* File does not exist: %s */,param_1 + 0x1440);
  _httpd_writeErrorLog(param_1,DAT_0001727c /* error */,acStack_418);
  httpdSetResponse(param_1,DAT_00017280 /* 404 Not Found\n */);
  if (*(code **)(param_1 + DAT_00017284) == (code *)0x0) {
    _httpd_sendHeaders(param_1,0,0);
    _httpd_sendText(param_1,DAT_000172c0 /* <HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n */);
    _httpd_sendText(param_1,DAT_000172c4 /* <BODY><H1>The request URL was not found!</H1>\n */);
    _httpd_sendText(param_1,DAT_000172c8 /* </BODY></HTML>\n */);
  }
  else {
    (**(code **)(param_1 + DAT_00017284))(param_1,0x194);
  }
  return;
}


/* 000172d0 _httpd_catFile */

void _httpd_catFile(int param_1,char *param_2,int param_3)

{
  int __fd;
  int iVar1;
  undefined1 auStack_281c [10240];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    iVar1 = read(__fd,auStack_281c,DAT_00017348);
    while (0 < iVar1) {
      if (param_3 == 2) {
        *(int *)(param_1 + DAT_0001734c) = *(int *)(param_1 + DAT_0001734c) + iVar1;
        _httpd_net_write(*(undefined4 *)(param_1 + 8),auStack_281c,iVar1);
      }
      else {
        auStack_281c[iVar1] = 0;
        iVar1 = _httpd_sendExpandedText(param_1,auStack_281c,iVar1);
        *(int *)(param_1 + DAT_000173a4) = *(int *)(param_1 + DAT_000173a4) + iVar1;
      }
      iVar1 = read(__fd,auStack_281c,DAT_000173a8);
    }
    close(__fd);
  }
  return;
}


/* 000173b0 _httpd_sendStatic */

void _httpd_sendStatic(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = _httpd_checkLastModified(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    _httpd_send304(param_1);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  sVar2 = strlen(param_2);
  _httpd_sendHeaders(param_1,uVar3,sVar2);
  httpdOutput(param_1,param_2);
  return;
}


/* 00017408 _httpd_sendFile */

void _httpd_sendFile(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *__src;
  undefined4 local_34;
  __blkcnt_t local_24;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0001756c /* .gif */);
    __src = DAT_00017570 /* image/gif */;
    if (((((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00017574 /* .jpg */), __src = DAT_00017578 /* image/jpeg */, iVar1 == 0)
          ) || (iVar1 = strcasecmp(__s1,DAT_0001757c /* .xbm */), __src = DAT_00017580 /* image/xbm */, iVar1 == 0)) ||
        ((iVar1 = strcasecmp(__s1,DAT_00017584 /* .png */), __src = DAT_00017588 /* image/png */, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_0001758c /* .css */), __src = DAT_00017590 /* text/css */, iVar1 == 0)))) ||
       ((iVar1 = strcasecmp(__s1,DAT_00017594 /* .htm */), __src = DAT_0001759c /* text/html */, iVar1 == 0 ||
        ((iVar1 = strcasecmp(__s1,DAT_00017598 /* .html */), __src = DAT_0001759c /* text/html */, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_000175a0 /* .txt */), __src = DAT_000175a4 /* text/plain */, iVar1 == 0)))))) {
      strcpy((char *)(param_1 + 0x354d),__src);
    }
    else {
      strcpy((char *)(param_1 + 0x354d),DAT_000175a8 /* application/octet-stream */);
    }
  }
  iVar1 = stat(param_2,(stat *)&stack0xffffffa8);
  if (iVar1 < 0) {
    _httpd_send404(param_1);
  }
  else {
    iVar1 = _httpd_checkLastModified(param_1,local_24);
    if (iVar1 == 0) {
      _httpd_send304(param_1);
    }
    else {
      _httpd_sendHeaders(param_1,local_34,local_24);
      _httpd_catFile(param_1,param_2,2);
    }
  }
  return;
}


/* 000175d0 _httpd_sendDirectoryEntry */

undefined4 _httpd_sendDirectoryEntry(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_0001761c /* %s/%s */,*(undefined4 *)(param_2 + 0x14),param_3);
  _httpd_sendFile(param_1,acStack_418);
  return 0;
}


/* 00017624 _httpd_sendText */

void _httpd_sendText(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_00017670) = *(int *)(param_1 + DAT_00017670) + sVar1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  sVar1 = strlen(param_2);
  _httpd_net_write(uVar2,param_2,sVar1);
  return;
}


/* 00017674 _httpd_checkLastModified */

int _httpd_checkLastModified(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_40 [40];
  
  _httpd_formatTimeString(param_1,acStack_40,param_2);
  iVar1 = strcmp(acStack_40,(char *)(param_1 + 0x2440));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


/* 000176b0 _httpd_escape */

byte * _httpd_escape(byte *param_1)

{
  byte bVar1;
  byte *__s;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar2 = 0;
  bVar1 = *param_1;
  pbVar4 = param_1;
  while (bVar1 != 0) {
    if ((0x5f < bVar1 - 0x20) || ((*(byte *)(DAT_000177b8 + (*pbVar4 - 0x20)) & 2) == 0)) {
      iVar2 = iVar2 + 2;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  }
  __s = (byte *)malloc((size_t)(pbVar4 + (iVar2 - (int)param_1) + 1));
  memset(__s,0,(size_t)(pbVar4 + (iVar2 - (int)param_1) + 1));
  if (__s == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar1 = *param_1;
  pbVar4 = __s;
  while (bVar1 != 0) {
    bVar1 = *param_1;
    uVar3 = bVar1 - 0x20;
    if (((uVar3 & 0xff) < 0x60) && ((*(byte *)(DAT_000177b8 + uVar3) & 2) != 0)) {
      pbVar5 = pbVar4 + 1;
      *pbVar4 = bVar1;
    }
    else {
      *pbVar4 = 0x25;
      iVar2 = *DAT_000177bc;
      pbVar4[1] = *(byte *)(iVar2 + (uint)(bVar1 >> 4));
      pbVar5 = pbVar4 + 3;
      pbVar4[2] = *(byte *)(iVar2 + (bVar1 & 0xf));
    }
    param_1 = param_1 + 1;
    pbVar4 = pbVar5;
    bVar1 = *param_1;
  }
  *pbVar4 = 0;
  return __s;
}


/* 000177c0 _httpd_sanitiseUrl */

void _httpd_sanitiseUrl(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar4 != '/') || (pcVar4[1] != '/')) {
      *pcVar2 = *pcVar4;
      pcVar2 = pcVar2 + 1;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  *pcVar2 = '\0';
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *pcVar4;
    if (((cVar1 == '/') && (pcVar4[1] == '.')) && (pcVar4[2] == '/')) {
      pcVar4 = pcVar4 + 2;
      pcVar3 = pcVar2;
    }
    else {
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar2 + 1;
      *pcVar2 = cVar1;
    }
    pcVar2 = pcVar3;
    cVar1 = *pcVar4;
  }
  *pcVar2 = '\0';
  cVar1 = *param_1;
  pcVar2 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *param_1;
    pcVar3 = pcVar4;
    if (((cVar1 == '/') && (param_1[1] == '.')) && ((param_1[2] == '.' && (param_1[3] == '/')))) {
      param_1 = param_1 + 3;
    }
    else {
      if (cVar1 == '/') {
        pcVar3 = pcVar2;
      }
      param_1 = param_1 + 1;
      pcVar4 = pcVar2 + 1;
      *pcVar2 = cVar1;
    }
    pcVar2 = pcVar4;
    pcVar4 = pcVar3;
    cVar1 = *param_1;
  }
  *pcVar2 = '\0';
  return;
}


/* 000178e4 archive_read_line */

undefined4 archive_read_line(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if ((((pcVar1 != (char *)0x0) &&
       (*(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1, *param_2 == '%')) &&
      (param_2[1] == '%')) &&
     ((param_2[2] == '\n' || ((param_2[2] == '\r' && (param_2[3] == '\n')))))) {
    return 0xffffffff;
  }
  return 0;
}


/* 00017964 archive_seek */

void archive_seek(int param_1,long param_2)

{
  fseek(*(FILE **)(param_1 + 0x10),param_2,0);
  return;
}


/* 00017980 archive_tell */

void archive_tell(int param_1)

{
  ftell(*(FILE **)(param_1 + 0x10));
  return;
}


/* 00017998 archive_close */

void archive_close(void *param_1)

{
  fclose(*(FILE **)((int)param_1 + 0x10));
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 000179dc archive_input_open */

undefined4 * archive_input_open(char *param_1)

{
  size_t sVar1;
  FILE *pFVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  FILE *__stream;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_438;
  undefined4 local_430;
  char local_42c [1024];
  
  puVar9 = (undefined4 *)0x0;
  local_438 = 0;
  local_430 = strrchr(param_1,0x2f);
  if (local_430 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *local_430 = '\0';
  local_430 = local_430 + 1;
  snprintf(local_42c,DAT_00017cf0,DAT_00017cf4 /* %s.hta */,param_1);
  pcVar7 = local_430;
  sVar1 = strlen(local_430);
  pFVar2 = fopen(local_42c,DAT_00017cf8);
  if (pFVar2 != (FILE *)0x0) {
    fgets(local_42c,0x400,pFVar2);
    if ((local_42c[0] == '.') && (local_42c[1] == ':')) {
      uVar3 = strtoul((char *)((uint)local_42c | 2),(char **)&local_430,0);
      if (*local_430 == ':') {
        iVar4 = atoi(local_430 + 1);
        do {
          pcVar8 = fgets(local_42c,0x400,pFVar2);
          if ((pcVar8 == (char *)0x0) || (local_42c[0] == '%')) goto LAB_00017c20;
        } while ((local_42c[sVar1] != ':') || (iVar5 = strncmp(local_42c,pcVar7,sVar1), iVar5 != 0))
        ;
        uVar6 = strtoul(local_42c + sVar1 + 1,(char **)&local_430,0);
        if (*local_430 == ':') {
          local_438 = atoi(local_430 + 1);
          local_438 = local_438 + iVar4;
          iVar4 = fseek(pFVar2,uVar3 + uVar6,0);
          if ((-1 < iVar4) && (pcVar8 = fgets(local_42c,0x400,pFVar2), pcVar8 != (char *)0x0)) {
            if ((local_42c[0] == '%') && (iVar4 = strncmp(local_42c + 1,pcVar7,sVar1), iVar4 == 0))
            {
              iVar4 = isspace((uint)(byte)local_42c[sVar1 + 1]);
              if ((iVar4 != 0) || (local_42c[sVar1 + 1] == '\0')) {
                puVar9 = (undefined4 *)malloc(0x14);
                if (puVar9 == (undefined4 *)0x0) {
                  return (undefined4 *)0x0;
                }
                puVar9[4] = pFVar2;
                pcVar7 = strdup(pcVar7);
                puVar9[1] = pcVar7;
                pcVar7 = strdup(param_1);
                puVar9[2] = pcVar7;
                puVar9[3] = local_438;
                *puVar9 = DAT_00017d00;
                return puVar9;
              }
            }
            __stream = (FILE *)_reent_stderr();
            fprintf(__stream,DAT_00017cfc /* bad index!\n */);
          }
        }
      }
    }
LAB_00017c20:
    fseek(pFVar2,0,0);
    do {
      do {
        pcVar8 = fgets(local_42c,0x400,pFVar2);
        if (pcVar8 == (char *)0x0) goto LAB_00017d24;
        local_438 = local_438 + 1;
      } while (local_42c[0] != '%');
      strrchr(local_42c,0xd);
      pcVar8 = strrchr(local_42c,0xd);
      if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(local_42c,10), pcVar8 == (char *)0x0)) {
        sVar1 = strlen(local_42c);
        local_42c[sVar1 - 1] = '\0';
      }
      else {
        *pcVar8 = '\0';
      }
      iVar4 = strcmp(local_42c + 1,pcVar7);
    } while (iVar4 != 0);
    puVar9 = (undefined4 *)malloc(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[4] = pFVar2;
      pcVar8 = strdup(pcVar7);
      puVar9[1] = pcVar8;
      pcVar8 = strdup(param_1);
      puVar9[2] = pcVar8;
      puVar9[3] = local_438;
      *puVar9 = DAT_00017d00;
LAB_00017d24:
      if (puVar9 == (undefined4 *)0x0) {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00017d44 /* %s not found in archive */,pcVar7);
        return (undefined4 *)0x0;
      }
      return puVar9;
    }
  }
  return (undefined4 *)0x0;
}


/* 00017d4c file_input */

undefined4 file_input(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 != (char *)0x0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 00017d8c file_input_tell */

void file_input_tell(int param_1)

{
  ftell(*(FILE **)(param_1 + 0x10));
  return;
}


/* 00017da4 file_input_seek */

void file_input_seek(int param_1,long param_2,int param_3)

{
  fseek(*(FILE **)(param_1 + 0x10),param_2,param_3);
  return;
}


/* 00017dbc file_input_close */

void file_input_close(void *param_1)

{
  fclose(*(FILE **)((int)param_1 + 0x10));
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 00017e00 file_input_open */

undefined4 * file_input_open(char *param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *__s;
  
  iVar1 = access(param_1,4);
  if (iVar1 < 0) {
    return (undefined4 *)0x0;
  }
  pFVar2 = fopen(param_1,DAT_00017ea4);
  puVar3 = (undefined4 *)malloc(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    pcVar4 = strrchr(param_1,0x2f);
    if (pcVar4 == (char *)0x0) {
      __s = param_1;
      param_1 = (char *)0x0;
    }
    else {
      __s = pcVar4 + 1;
      *pcVar4 = '\0';
    }
    puVar3[4] = pFVar2;
    puVar3[3] = 0;
    pcVar4 = strdup(__s);
    puVar3[1] = pcVar4;
    if (param_1 != (char *)0x0) {
      pcVar4 = strdup(param_1);
      puVar3[2] = pcVar4;
    }
    *puVar3 = DAT_00017ea8;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


/* 000180cc FUN_000180cc */

undefined4 FUN_000180cc(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  char acStack_50 [24];
  byte local_38 [20];
  
  if (((char *)*param_2 == (char *)0x0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    sVar3 = strlen((char *)*param_2);
    iVar4 = 0;
    hmac_sha(*param_2,sVar3,DAT_00018160 /* DBL */,3,local_38);
    do {
      __s = acStack_50 + iVar4;
      pbVar1 = local_38 + iVar4;
      iVar4 = iVar4 + 2;
      sprintf(__s,DAT_00018164 /* %02x */,(uint)*pbVar1);
    } while (iVar4 < 0x14);
    uVar2 = csp_setvar(param_1,param_2[1],acStack_50);
  }
  return uVar2;
}


/* 000182f0 FUN_000182f0 */

undefined4 FUN_000182f0(byte *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *local_28;
  
  lVar2 = strtol((char *)param_1,(char **)&local_28,0);
  if ((local_28 != param_1) && (*local_28 != 0)) {
    *param_2 = lVar2;
    while( true ) {
      pbVar4 = local_28;
      bVar1 = *local_28;
      iVar3 = isspace((uint)bVar1);
      if (iVar3 == 0) break;
      local_28 = pbVar4 + 1;
    }
    if ((bVar1 == 0x2d) &&
       (pbVar4 = pbVar4 + 1, lVar2 = strtol((char *)pbVar4,(char **)&local_28,0), local_28 != pbVar4
       )) {
      *param_3 = lVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 000185b4 FUN_000185b4 */

char * FUN_000185b4(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t atStack_40 [10];
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_000185e8 /* gettime */,7);
    if (iVar1 == 0) {
      time(atStack_40);
      gmtime_r(atStack_40,(tm *)(atStack_40 + 1));
      param_2 = DAT_00018628;
      strftime(DAT_00018628,0x18,DAT_0001862c /* %G:%j:%H:%M:%S: */,(tm *)(atStack_40 + 1));
    }
    else {
      param_2 = (char *)0x0;
    }
  }
  return param_2;
}


/* 00018634 FUN_00018634 */

undefined4 FUN_00018634(void)

{
  return 0;
}


/* 00018648 FUN_00018648 */

undefined4 FUN_00018648(void)

{
  return 0;
}


/* 0001865c SHAInit */

void SHAInit(undefined4 *param_1)

{
  endianTest(param_1 + 0x17);
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = DAT_000186ac;
  param_1[1] = DAT_000186b0;
  param_1[2] = DAT_000186b4;
  param_1[3] = DAT_000186b8;
  param_1[4] = DAT_000186bc;
  return;
}


/* 000186c0 FUN_000186c0 */

void FUN_000186c0(uint *param_1,void *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  uVar14 = *param_1;
  uVar15 = param_1[1];
  uVar16 = param_1[2];
  uVar18 = param_1[3];
  uVar19 = param_1[4];
  memcpy(&local_6c,param_2,0x40);
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 << 5) + (uVar18 ^ uVar15 & (uVar16 ^ uVar18)) +
                    local_6c + DAT_00018ad4;
  uVar15 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar18 = uVar18 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar16 ^ uVar14 & (uVar15 ^ uVar16)) +
                    local_68 + DAT_00018ad4;
  uVar14 = uVar14 >> 2 | uVar14 << 0x1e;
  uVar16 = uVar16 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 & (uVar14 ^ uVar15)) +
                    local_64 + DAT_00018ad4;
  uVar19 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar14 ^ uVar18 & (uVar19 ^ uVar14)) +
                    local_60 + DAT_00018ad4;
  uVar18 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar17 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar14 = uVar14 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar19 ^ uVar16 & (uVar18 ^ uVar19)) +
                    local_5c + DAT_00018ad4;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) +
                    local_58 + DAT_00018ad4;
  uVar15 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar18 = uVar18 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar17 ^ uVar14 & (uVar15 ^ uVar17)) +
                    local_54 + DAT_00018ad4;
  uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar16 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 & (uVar14 ^ uVar15)) +
                    local_50 + DAT_00018ad4;
  uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar15 = uVar15 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar14 ^ uVar18 & (uVar16 ^ uVar14)) +
                    local_4c + DAT_00018ad4;
  uVar14 = uVar14 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar17 & (uVar19 ^ uVar16)) +
                    local_48 + DAT_00018ad4;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar16 = uVar16 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar19 ^ uVar15 & (uVar18 ^ uVar19)) +
                    local_44 + DAT_00018ad4;
  uVar15 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar19 = uVar19 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar18 ^ uVar14 & (uVar15 ^ uVar18)) +
                    local_40 + DAT_00018ad4;
  uVar18 = uVar18 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) +
                    local_3c + DAT_00018ad4;
  uVar14 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar15 = uVar15 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar17 ^ uVar19 & (uVar14 ^ uVar17)) +
                    local_38 + DAT_00018ad4;
  uVar19 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar16 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar17 = uVar17 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar14 ^ uVar18 & (uVar19 ^ uVar14)) +
                    local_34 + DAT_00018ad4;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar19 ^ uVar15 & (uVar16 ^ uVar19)) +
                    local_30 + DAT_00018ad4;
  uVar15 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar1 = local_6c ^ local_64 ^ local_4c ^ local_38;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar16 ^ uVar17 & (uVar15 ^ uVar16)) +
                    uVar1 + DAT_00018ad4;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar2 = local_68 ^ local_60 ^ local_48 ^ local_34;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar15 ^ uVar14 & (uVar18 ^ uVar15)) +
                    uVar2 + DAT_00018ad4;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar3 = local_64 ^ local_5c ^ local_44 ^ local_30;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar18 ^ uVar19 & (uVar17 ^ uVar18)) +
                    uVar3 + DAT_00018ad4;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar4 = local_60 ^ local_58 ^ local_40 ^ uVar1;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar17 ^ uVar16 & (uVar14 ^ uVar17)) +
                    uVar4 + DAT_00018ad4;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar5 = local_5c ^ local_54 ^ local_3c ^ uVar2;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 ^ uVar14) +
                    uVar5 + DAT_00018ad8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = local_58 ^ local_50 ^ local_38 ^ uVar3;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar18 ^ uVar16 ^ uVar19) +
                    uVar6 + DAT_00018ad8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar7 = local_54 ^ local_4c ^ local_34 ^ uVar4;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar17 ^ uVar15 ^ uVar16) +
                    uVar7 + DAT_00018ad8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar8 = local_50 ^ local_48 ^ local_30 ^ uVar5;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar14 ^ uVar18 ^ uVar15) +
                    uVar8 + DAT_00018ad8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar20 = local_4c ^ local_44 ^ uVar1 ^ uVar6;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar19 ^ uVar17 ^ uVar18) +
                    uVar20 + DAT_00018ad8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar9 = local_48 ^ local_40 ^ uVar2 ^ uVar7;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar14 ^ uVar17) +
                    uVar9 + DAT_00018ad8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar10 = local_44 ^ local_3c ^ uVar3 ^ uVar8;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 ^ uVar14) +
                    uVar10 + DAT_00018ad8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar11 = local_40 ^ local_38 ^ uVar4 ^ uVar20;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar18 ^ uVar16 ^ uVar19) +
                    uVar11 + DAT_00018ad8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar12 = local_3c ^ local_34 ^ uVar5 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar17 ^ uVar15 ^ uVar16) +
                    uVar12 + DAT_00018ad8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar22 = local_38 ^ local_30 ^ uVar6 ^ uVar10;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar14 ^ uVar18 ^ uVar15) +
                    uVar22 + DAT_00018ad8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar13 = local_34 ^ uVar1 ^ uVar7 ^ uVar11;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar19 ^ uVar17 ^ uVar18) +
                    uVar13 + DAT_00018ad8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar21 = local_30 ^ uVar2 ^ uVar8 ^ uVar12;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar14 ^ uVar17) +
                    uVar21 + DAT_00018ad8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar1 = uVar1 ^ uVar3 ^ uVar20 ^ uVar22;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 ^ uVar14) +
                    uVar1 + DAT_00018ad8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar2 = uVar2 ^ uVar4 ^ uVar9 ^ uVar13;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar18 ^ uVar16 ^ uVar19) +
                    uVar2 + DAT_00018ad8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar3 = uVar3 ^ uVar5 ^ uVar10 ^ uVar21;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar17 ^ uVar15 ^ uVar16) +
                    uVar3 + DAT_00018ad8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar4 = uVar4 ^ uVar6 ^ uVar11 ^ uVar1;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar14 ^ uVar18 ^ uVar15) +
                    uVar4 + DAT_00018ad8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar5 = uVar5 ^ uVar7 ^ uVar12 ^ uVar2;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar19 ^ uVar17 ^ uVar18) +
                    uVar5 + DAT_00018ad8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar6 = uVar6 ^ uVar8 ^ uVar22 ^ uVar3;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar14 ^ uVar17) +
                    uVar6 + DAT_00018ad8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar7 = uVar7 ^ uVar20 ^ uVar13 ^ uVar4;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 ^ uVar14) +
                    uVar7 + DAT_00018ad8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar8 = uVar8 ^ uVar9 ^ uVar21 ^ uVar5;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar18 ^ uVar16 ^ uVar19) +
                    uVar8 + DAT_00018ad8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar20 = uVar20 ^ uVar10 ^ uVar1 ^ uVar6;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                    (uVar17 & uVar15 | uVar16 & (uVar17 | uVar15)) + uVar20 + DAT_000193c8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar9 = uVar9 ^ uVar11 ^ uVar2 ^ uVar7;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) +
                    (uVar14 & uVar18 | uVar15 & (uVar14 | uVar18)) + uVar9 + DAT_000193c8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar10 = uVar10 ^ uVar12 ^ uVar3 ^ uVar8;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                    (uVar19 & uVar17 | uVar18 & (uVar19 | uVar17)) + uVar10 + DAT_000193c8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar11 = uVar11 ^ uVar22 ^ uVar4 ^ uVar20;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) +
                    (uVar16 & uVar14 | uVar17 & (uVar16 | uVar14)) + uVar11 + DAT_000193c8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = uVar12 ^ uVar13 ^ uVar5 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) +
                    (uVar15 & uVar19 | uVar14 & (uVar15 | uVar19)) + uVar12 + DAT_000193c8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar22 = uVar22 ^ uVar21 ^ uVar6 ^ uVar10;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) +
                    (uVar18 & uVar16 | uVar19 & (uVar18 | uVar16)) + uVar22 + DAT_000193c8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar13 = uVar13 ^ uVar1 ^ uVar7 ^ uVar11;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                    (uVar17 & uVar15 | uVar16 & (uVar17 | uVar15)) + uVar13 + DAT_000193c8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar21 = uVar21 ^ uVar2 ^ uVar8 ^ uVar12;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) +
                    (uVar14 & uVar18 | uVar15 & (uVar14 | uVar18)) + uVar21 + DAT_000193c8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar1 = uVar1 ^ uVar3 ^ uVar20 ^ uVar22;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                    (uVar19 & uVar17 | uVar18 & (uVar19 | uVar17)) + uVar1 + DAT_000193c8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar2 = uVar2 ^ uVar4 ^ uVar9 ^ uVar13;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) +
                    (uVar16 & uVar14 | uVar17 & (uVar16 | uVar14)) + uVar2 + DAT_000193c8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar3 = uVar3 ^ uVar5 ^ uVar10 ^ uVar21;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) +
                    (uVar15 & uVar19 | uVar14 & (uVar15 | uVar19)) + uVar3 + DAT_000193c8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar4 = uVar4 ^ uVar6 ^ uVar11 ^ uVar1;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) +
                    (uVar18 & uVar16 | uVar19 & (uVar18 | uVar16)) + uVar4 + DAT_000193c8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar5 = uVar5 ^ uVar7 ^ uVar12 ^ uVar2;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                    (uVar17 & uVar15 | uVar16 & (uVar17 | uVar15)) + uVar5 + DAT_000193c8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar6 = uVar6 ^ uVar8 ^ uVar22 ^ uVar3;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) +
                    (uVar14 & uVar18 | uVar15 & (uVar14 | uVar18)) + uVar6 + DAT_000193c8;
  uVar14 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar7 = uVar7 ^ uVar20 ^ uVar13 ^ uVar4;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                    (uVar19 & uVar17 | uVar18 & (uVar19 | uVar17)) + uVar7 + DAT_000193c8;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar8 = uVar8 ^ uVar9 ^ uVar21 ^ uVar5;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) +
                    (uVar16 & uVar14 | uVar17 & (uVar16 | uVar14)) + uVar8 + DAT_000193c8;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar20 = uVar20 ^ uVar10 ^ uVar1 ^ uVar6;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) +
                    (uVar15 & uVar19 | uVar14 & (uVar15 | uVar19)) + uVar20 + DAT_000193c8;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar9 = uVar9 ^ uVar11 ^ uVar2 ^ uVar7;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar14 = uVar14 + (uVar17 >> 0x1b | uVar17 * 0x20) +
                    (uVar18 & uVar16 | uVar19 & (uVar18 | uVar16)) + uVar9 + DAT_000193c8;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar10 = uVar10 ^ uVar12 ^ uVar3 ^ uVar8;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar19 = uVar19 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                    (uVar17 & uVar15 | uVar16 & (uVar17 | uVar15)) + uVar10 + DAT_000193c8;
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar11 = uVar11 ^ uVar22 ^ uVar4 ^ uVar20;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) +
                    (uVar14 & uVar18 | uVar15 & (uVar14 | uVar18)) + uVar11 + DAT_000193c8;
  uVar14 = uVar12 ^ uVar13 ^ uVar5 ^ uVar9;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar12 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar19 ^ uVar17 ^ uVar18) +
                    uVar14 + DAT_000199ac;
  uVar19 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar22 = uVar22 ^ uVar21 ^ uVar6 ^ uVar10;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar18 = uVar18 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar12 ^ uVar17) +
                    uVar22 + DAT_000199ac;
  uVar16 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar13 = uVar13 ^ uVar1 ^ uVar7 ^ uVar11;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar17 = uVar17 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar15 ^ uVar19 ^ uVar12) +
                    uVar13 + DAT_000199ac;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar21 = uVar21 ^ uVar2 ^ uVar8 ^ uVar14;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar12 = uVar12 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar18 ^ uVar16 ^ uVar19) +
                    uVar21 + DAT_000199ac;
  uVar18 = uVar1 ^ uVar3 ^ uVar20 ^ uVar22;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar19 = uVar19 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar17 ^ uVar15 ^ uVar16) +
                    uVar18 + DAT_000199ac;
  uVar17 = uVar2 ^ uVar4 ^ uVar9 ^ uVar13;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar16 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar12 ^ uVar1 ^ uVar15) +
                    uVar17 + DAT_000199ac;
  uVar2 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar3 = uVar3 ^ uVar5 ^ uVar10 ^ uVar21;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar15 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar19 ^ uVar2 ^ uVar1) +
                    uVar3 + DAT_000199ac;
  uVar19 = uVar4 ^ uVar6 ^ uVar11 ^ uVar18;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar4 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar1 = uVar1 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar16 ^ uVar12 ^ uVar2) +
                  uVar19 + DAT_000199ac;
  uVar16 = uVar5 ^ uVar7 ^ uVar14 ^ uVar17;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar2 = uVar2 + (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar15 ^ uVar4 ^ uVar12) + uVar16 + DAT_000199ac
  ;
  uVar15 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar5 = uVar6 ^ uVar8 ^ uVar22 ^ uVar3;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar12 = uVar12 + (uVar2 >> 0x1b | uVar2 * 0x20) + (uVar1 ^ uVar15 ^ uVar4) + uVar5 + DAT_000199ac
  ;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar7 ^ uVar20 ^ uVar13 ^ uVar19;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar4 = uVar4 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar2 ^ uVar1 ^ uVar15) + uVar6 + DAT_000199ac
  ;
  uVar2 = uVar8 ^ uVar9 ^ uVar21 ^ uVar16;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar15 = uVar15 + (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar12 ^ uVar7 ^ uVar1) + uVar2 + DAT_000199ac
  ;
  uVar8 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar20 = uVar20 ^ uVar10 ^ uVar18 ^ uVar5;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar1 = uVar1 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar4 ^ uVar8 ^ uVar7) + uVar20 + DAT_000199ac
  ;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar9 = uVar9 ^ uVar11 ^ uVar17 ^ uVar6;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar7 = uVar7 + (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar15 ^ uVar12 ^ uVar8) + uVar9 + DAT_000199ac;
  uVar15 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar3 = uVar10 ^ uVar14 ^ uVar3 ^ uVar2;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar8 = uVar8 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar1 ^ uVar4 ^ uVar12) + uVar3 + DAT_000199ac;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar20 = uVar11 ^ uVar22 ^ uVar19 ^ uVar20;
  uVar19 = uVar20 >> 0x1f | uVar20 << 1;
  uVar12 = uVar12 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar7 ^ uVar15 ^ uVar4) +
                    uVar19 + DAT_000199ac;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar9 = uVar14 ^ uVar13 ^ uVar16 ^ uVar9;
  uVar14 = uVar9 >> 0x1f | uVar9 << 1;
  uVar4 = uVar4 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar8 ^ uVar1 ^ uVar15) +
                  uVar14 + DAT_000199ac;
  uVar16 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar3 = uVar22 ^ uVar21 ^ uVar5 ^ uVar3;
  uVar15 = uVar15 + (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar12 ^ uVar7 ^ uVar1) +
                    (uVar3 >> 0x1f | uVar3 << 1) + DAT_000199ac;
  uVar19 = uVar13 ^ uVar18 ^ uVar6 ^ uVar19;
  uVar1 = uVar1 + (uVar15 >> 0x1b | uVar15 * 0x20) + (uVar4 ^ uVar16 ^ uVar7) +
                  (uVar19 >> 0x1f | uVar19 << 1) + DAT_000199ac;
  uVar14 = uVar21 ^ uVar17 ^ uVar2 ^ uVar14;
  uVar19 = uVar4 >> 2 | uVar4 * 0x40000000;
  *param_1 = *param_1 +
             uVar7 + (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar15 ^ uVar19 ^ uVar16) +
                     (uVar14 >> 0x1f | uVar14 << 1) + DAT_000199ac;
  param_1[1] = param_1[1] + uVar1;
  param_1[2] = param_1[2] + (uVar15 >> 2 | uVar15 * 0x40000000);
  param_1[3] = param_1[3] + uVar19;
  param_1[4] = param_1[4] + uVar16;
  return;
}


/* 00019b5c FUN_00019b5c */

void FUN_00019b5c(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 1) {
    return;
  }
  iVar1 = (param_2 >> 2) - 1;
  if (iVar1 == -1) {
    return;
  }
  do {
    iVar1 = iVar1 + -1;
    uVar2 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ff00) >> 8;
    *param_1 = uVar2 >> 0x10 | uVar2 << 0x10;
    param_1 = param_1 + 1;
  } while (iVar1 != -1);
  return;
}


/* 00019bb4 SHAUpdate */

void SHAUpdate(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar3 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 < uVar2) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  uVar2 = uVar2 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar2 != 0) {
    __n = 0x40 - uVar2;
    pvVar1 = (void *)(param_1 + uVar2 + 0x1c);
    if ((int)param_3 < (int)__n) {
      memcpy(pvVar1,param_2,param_3);
      return;
    }
    memcpy(pvVar1,param_2,__n);
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
    FUN_00019b5c(param_1 + 0x1c,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000186c0(param_1,param_1 + 0x1c);
  }
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    pvVar1 = (void *)(param_1 + 0x1c);
    memcpy(pvVar1,param_2,0x40);
    param_2 = (void *)((int)param_2 + 0x40);
    FUN_00019b5c(pvVar1,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000186c0(param_1,pvVar1);
  }
  memcpy((void *)(param_1 + 0x1c),param_2,param_3);
  return;
}


/* 00019cb0 SHAFinal */

void SHAFinal(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  uint uVar2;
  size_t __n;
  
  uVar2 = *(int *)((int)param_2 + 0x14) >> 3 & 0x3f;
  pvVar1 = (void *)((int)param_2 + uVar2 + 0x1d);
  __n = -uVar2 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar2 + 0x1c) = 0x80;
  if ((int)__n < 8) {
    memset(pvVar1,0,__n);
    pvVar1 = (void *)((int)param_2 + 0x1c);
    FUN_00019b5c(pvVar1,0x40,*(undefined4 *)((int)param_2 + 0x5c));
    FUN_000186c0(param_2,pvVar1);
    memset(pvVar1,0,0x38);
  }
  else {
    memset(pvVar1,0,-uVar2 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x18);
  *(undefined4 *)((int)param_2 + 0x58) = *(undefined4 *)((int)param_2 + 0x14);
  FUN_00019b5c((int)param_2 + 0x1c,0x38,*(undefined4 *)((int)param_2 + 0x5c));
  FUN_000186c0(param_2,(int)param_2 + 0x1c);
  FUN_00019d98(param_1,param_2,0x14);
  memset(param_2,0,4);
  return;
}


/* 00019d98 FUN_00019d98 */

void FUN_00019d98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 0;
  if (param_3 == 0) {
    return;
  }
  do {
    iVar1 = uVar2 + param_1;
    *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(param_2 + iVar3 * 4);
    *(char *)(iVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 8);
    *(char *)(iVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 0x10);
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    *(char *)(param_1 + uVar2) = (char)((uint)*(undefined4 *)(param_2 + iVar1) >> 0x18);
    uVar2 = uVar2 + 4;
  } while (uVar2 < param_3);
  return;
}


/* 00019dfc hmac_sha */

void hmac_sha(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_188 [96];
  undefined1 auStack_128 [20];
  byte local_114 [68];
  byte local_d0 [68];
  undefined1 auStack_8c [96];
  
  if (0x40 < (int)param_4) {
    SHAInit(auStack_188);
    SHAUpdate(auStack_188,param_3,param_4);
    param_3 = auStack_128;
    param_4 = 0x14;
    SHAFinal(param_3,auStack_188);
  }
  memset(local_d0,0,0x41);
  memset(local_114,0,0x41);
  memmove(local_d0,param_3,param_4);
  memmove(local_114,param_3,param_4);
  iVar1 = 0;
  do {
    local_d0[iVar1] = local_d0[iVar1] ^ 0x36;
    local_114[iVar1] = local_114[iVar1] ^ 0x5c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  SHAInit(auStack_8c);
  SHAUpdate(auStack_8c,local_d0,0x40);
  SHAUpdate(auStack_8c,param_1,param_2);
  SHAFinal(param_5,auStack_8c);
  SHAInit(auStack_8c);
  SHAUpdate(auStack_8c,local_114,0x40);
  SHAUpdate(auStack_8c,param_5,0x14);
  SHAFinal(param_5,auStack_8c);
  return;
}


/* 00019f3c endianTest */

void endianTest(undefined4 *param_1)

{
  if (*(char *)(DAT_00019f68 + 1) == '#') {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  return;
}


/* 00019f6c SHA1 */

uchar * SHA1(uchar *d,size_t n,uchar *md)

{
  undefined1 auStack_80 [96];
  
  if (md == (uchar *)0x0) {
    md = DAT_00019fd4;
  }
  SHAInit(auStack_80);
  SHAUpdate(auStack_80,d,n);
  SHAFinal(md,auStack_80);
  memset(auStack_80,0,0x60);
  return md;
}


/* 0001a14c FUN_0001a14c */

undefined4 FUN_0001a14c(void)

{
  return 0;
}


/* 0001a3d4 FUN_0001a3d4 */

undefined4 FUN_0001a3d4(undefined4 param_1,char *param_2,size_t param_3)

{
  FILE *__stream;
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  char acStack_58 [60];
  
  snprintf(acStack_58,0x3c,DAT_0001a460 /* /usr/share/locale/%s/HTTP_CHARSET */,param_1);
  __stream = fopen(acStack_58,DAT_0001a464);
  uVar1 = 0xffffffff;
  if (__stream != (FILE *)0x0) {
    memset(param_2,0,param_3);
    fgets(param_2,param_3 - 1,__stream);
    fclose(__stream);
    if (*param_2 != '\0') {
      sVar2 = strlen(param_2);
      pbVar4 = (byte *)(param_2 + sVar2);
      while( true ) {
        pbVar4 = pbVar4 + -1;
        iVar3 = isspace((uint)*pbVar4);
        if (iVar3 == 0) break;
        *pbVar4 = 0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0001a488 FUN_0001a488 */

char * FUN_0001a488(void)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  char *__src;
  
  __s2 = (char *)getsyscfg(DAT_0001a53c /* LANG */);
  pcVar1 = DAT_0001a540;
  if ((__s2 != (char *)0x0) && (iVar2 = strncmp(DAT_0001a540,__s2,0x14), iVar2 != 0)) {
    strncpy(pcVar1,__s2,0x14);
    pcVar1 = DAT_0001a544 /* iso-8859-1 */;
    iVar2 = FUN_0001a3d4(__s2,DAT_0001a544 /* iso-8859-1 */,0x14);
    if (iVar2 < 0) {
      iVar2 = strcmp(__s2,DAT_0001a548 /* zh_CN */);
      __src = DAT_0001a54c /* gb2312 */;
      if ((iVar2 == 0) || (iVar2 = strcmp(__s2,DAT_0001a550 /* zh_TW */), __src = DAT_0001a554 /* big5 */, iVar2 == 0)) {
        strcpy(pcVar1,__src);
      }
      else {
        strcpy(pcVar1,DAT_0001a558 /* iso-8859-1 */);
      }
    }
  }
  return DAT_0001a544 /* iso-8859-1 */;
}


/* 0001a55c FUN_0001a55c */

uint FUN_0001a55c(int param_1)

{
  byte bVar1;
  FILE *__stream;
  char *__format;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) != 0) {
LAB_0001a610:
    iVar3 = DAT_0001a63c;
    pbVar4 = *(byte **)(param_1 + DAT_0001a63c);
    bVar1 = *pbVar4;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(byte **)(param_1 + iVar3) = pbVar4 + 1;
    return (uint)bVar1;
  }
  if (*(int *)(param_1 + 0x2d40) < 1) {
    __stream = (FILE *)_reent_stderr();
    uVar2 = *(undefined4 *)(param_1 + 0x2d40);
    __format = DAT_0001a630 /* _httpd_net_read() error: contentRemain=%d\n */;
  }
  else {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_0001a634);
    iVar3 = *(int *)(param_1 + 0x2d40);
    if (0xfff < iVar3) {
      iVar3 = 0x1000;
    }
    iVar3 = _httpd_net_read(*(undefined4 *)(param_1 + 8),__s,iVar3);
    *(int *)(param_1 + 0xc) = iVar3;
    if (0 < iVar3) {
      *(undefined1 *)(param_1 + 0x42c + iVar3) = 0;
      *(void **)(param_1 + DAT_0001a63c) = __s;
      *(int *)(param_1 + 0x2d40) = *(int *)(param_1 + 0x2d40) - *(int *)(param_1 + 0xc);
      goto LAB_0001a610;
    }
    __stream = (FILE *)_reent_stderr();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    __format = DAT_0001a638 /* _httpd_net_read() error: %d\n */;
  }
  fprintf(__stream,__format,uVar2);
  return 0xffffffff;
}


/* 0001a640 FUN_0001a640 */

int FUN_0001a640(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((param_3 + -1 <= iVar2) || (iVar1 = FUN_0001a55c(param_1), iVar1 < 0)) goto LAB_0001a698;
    if (iVar1 == 10) break;
    if (iVar1 != 0xd) {
      iVar2 = iVar2 + 1;
      *param_2 = (char)iVar1;
      param_2 = param_2 + 1;
    }
  }
  *param_2 = 0;
LAB_0001a698:
  *param_2 = 0;
  return iVar2;
}


/* 0001a718 FUN_0001a718 */

char * FUN_0001a718(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strncasecmp((char *)(param_1 + 0x2840),DAT_0001a75c /* multipart/form-data */,0x13);
  if (iVar1 == 0) {
    pcVar2 = strstr((char *)(param_1 + 0x2840),DAT_0001a760 /* boundary= */);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = pcVar2 + 9;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 0001a764 FUN_0001a764 */

undefined4 FUN_0001a764(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_12c [14];
  char acStack_11e [7];
  char acStack_117 [6];
  char acStack_111 [229];
  
  pFVar2 = (FILE *)_reent_stderr();
  fprintf(pFVar2,DAT_0001a8e8 /* boundary: "%s"\n */,param_2);
  do {
    iVar3 = FUN_0001a640(param_1,acStack_12c,0x100);
    if (iVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001a900 /* readline failed!\n */;
      goto LAB_0001a90c;
    }
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_0001a8ec /* readline: "%s"\n */,acStack_12c);
    pcVar4 = strstr(acStack_12c,param_2);
  } while (pcVar4 == (char *)0x0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    while( true ) {
      iVar3 = FUN_0001a640(param_1,acStack_12c,0x100);
      if (iVar3 < 1) break;
      iVar3 = strncasecmp(acStack_12c,DAT_0001a8f0 /* Content-Type:  */,0xe);
      if (iVar3 == 0) {
        strcpy(param_4,acStack_11e);
      }
      else {
        iVar3 = strncasecmp(acStack_12c,DAT_0001a8f4 /* Content-Transfer-Encoding:  */,0x1b);
        if (iVar3 == 0) {
          strcpy(param_5,acStack_111);
        }
        else {
          iVar3 = strncasecmp(acStack_12c,DAT_0001a8f8 /* Content-Disposition:  */,0x15);
          if ((iVar3 == 0) && (pcVar4 = strstr(acStack_117,DAT_0001a8fc /* name= */), pcVar4 != (char *)0x0)) {
            pcVar6 = pcVar4 + 5;
            if (pcVar4[5] == '\"') {
              pcVar6 = pcVar4 + 6;
            }
            iVar3 = 0;
            cVar1 = *pcVar6;
            while ((cVar1 != '\0' && cVar1 != '\"' && (cVar1 != ';'))) {
              *(char *)(param_3 + iVar3) = *pcVar6;
              pcVar6 = pcVar6 + 1;
              iVar3 = iVar3 + 1;
              cVar1 = *pcVar6;
            }
            *(undefined1 *)(param_3 + iVar3) = 0;
          }
        }
      }
    }
    if (iVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001a918 /* readline failed 2!\n */;
LAB_0001a90c:
      fprintf(pFVar2,pcVar4);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


/* 0001a920 FUN_0001a920 */

int FUN_0001a920(int param_1,char *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  FILE *pFVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  int iVar8;
  byte *local_34;
  
  iVar8 = 0;
  sVar2 = strlen(param_2);
  local_34 = param_3;
  if (param_4 != 0) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar7 = param_1 + 0x42c;
        iVar6 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar6) {
          iVar6 = 0x1000;
        }
        iVar6 = _httpd_net_read(*(undefined4 *)(param_1 + 8),iVar7,iVar6);
        *(int *)(param_1 + 0xc) = iVar6;
        if (iVar6 < 1) {
          pFVar3 = (FILE *)_reent_stderr();
          pcVar4 = DAT_0001aab0 /* net read failed!\n */;
          goto LAB_0001aa40;
        }
        *(undefined1 *)(iVar7 + iVar6) = 0;
        *(int *)(param_1 + DAT_0001aab4) = iVar7;
        *(int *)(param_1 + 0x2d40) = *(int *)(param_1 + 0x2d40) - *(int *)(param_1 + 0xc);
      }
      iVar6 = DAT_0001aab4;
      bVar1 = **(byte **)(param_1 + DAT_0001aab4);
      if (bVar1 == 0xd) {
        if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar2 + 2)) &&
           (*(int *)(param_1 + 0x2d40) != 0)) {
          __dest = (void *)(param_1 + 0x42c);
          memcpy(__dest,*(byte **)(param_1 + DAT_0001aab4),*(size_t *)(param_1 + 0xc));
          *(void **)(param_1 + iVar6) = __dest;
          iVar7 = 0x1000 - *(int *)(param_1 + 0xc);
          iVar6 = *(int *)(param_1 + 0x2d40);
          if (iVar7 < *(int *)(param_1 + 0x2d40)) {
            iVar6 = iVar7;
          }
          iVar6 = _httpd_net_read(*(undefined4 *)(param_1 + 8),
                                  param_1 + *(int *)(param_1 + 0xc) + 0x42c,iVar6);
          if (iVar6 < 1) {
            pFVar3 = (FILE *)_reent_stderr();
            pcVar4 = DAT_0001aab8 /* net read failed #2!\n */;
LAB_0001aa40:
            fprintf(pFVar3,pcVar4);
            return -1;
          }
          iVar6 = *(int *)(param_1 + 0xc) + iVar6;
          *(int *)(param_1 + 0xc) = iVar6;
          *(undefined1 *)((int)__dest + iVar6) = 0;
        }
        iVar6 = DAT_0001aab4;
        if ((*(char *)(*(int *)(param_1 + DAT_0001aab4) + 1) == '\n') &&
           (pcVar4 = strchr((char *)(*(int *)(param_1 + DAT_0001aab4) + 2),10),
           pcVar4 != (char *)0x0)) {
          *pcVar4 = '\0';
          pcVar5 = strstr((char *)(*(int *)(param_1 + iVar6) + 2),param_2);
          if (pcVar5 != (char *)0x0) {
            *pcVar4 = '\n';
            return iVar8;
          }
          *pcVar4 = '\n';
        }
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      *(int *)(param_1 + DAT_0001ab0c) = *(int *)(param_1 + DAT_0001ab0c) + 1;
      *local_34 = bVar1;
      iVar8 = iVar8 + 1;
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_0001ab10,(uint)bVar1);
      param_4 = param_4 + -1;
      local_34 = local_34 + 1;
    } while (param_4 != 0);
  }
  return iVar8;
}


/* 0001b2e4 start_upgrad */

__pid_t start_upgrad(undefined4 param_1,int *param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  FILE *pFVar3;
  char *local_24;
  int local_20;
  undefined4 local_1c;
  
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0) {
      return -1;
    }
    __s1 = (char *)getsyscfg(DAT_0001b418 /* UPGRD_STAGE */);
    if (((__s1 != (char *)0x0) && (*__s1 != '\0')) &&
       (iVar1 = strcmp(__s1,DAT_0001b41c /* ERRORSTOP */), iVar1 != 0)) {
      return 0;
    }
    setsyscfg(DAT_0001b418 /* UPGRD_STAGE */,DAT_0001b420 /* STARTING */);
    setsyscfg(DAT_0001b424 /* UPGRD_ERROR */,DAT_0001b428);
    iVar1 = open(DAT_0001b42c /* /dev/null */,2);
    local_24 = DAT_0001b430 /* update */;
    local_20 = *param_2;
    local_1c = 0;
    _Var2 = vfork();
    if (-1 < _Var2) {
      if (_Var2 == 0) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_0001b434 /* about to execute!\n */);
        if (-1 < iVar1) {
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
        iVar1 = execv(DAT_0001b438 /* /tmp/update */,&local_24);
        if ((iVar1 < 0) && (iVar1 = execv(DAT_0001b43c /* /usr/bin/update */,&local_24), iVar1 < 0)) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_0001b440 /* cannot exec/usr/bin/update: %m\n */);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_0001b458 /* start upgrade return\n */);
      return _Var2;
    }
  }
  return -1;
}


/* 0001b518 write_fifo */

ssize_t write_fifo(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  
  if ((((char *)*param_2 != (char *)0x0) && (param_2[1] != 0)) && (param_2[2] != 0)) {
    __fd = open((char *)*param_2,1);
    if (-1 < __fd) {
      __n = atoi((char *)param_2[2]);
      sVar1 = write(__fd,(void *)param_2[1],__n);
      return sVar1;
    }
    return -1;
  }
  return -1;
}


/* 0001b91c get_timezone2 */

int get_timezone2(void)

{
  char *__s2;
  int iVar1;
  char *pcVar2;
  char *__s1;
  int iVar3;
  char *__s2_00;
  int iVar4;
  
  iVar4 = 0;
  __s2 = (char *)getsyscfg(DAT_0001ba70);
  pcVar2 = DAT_0001ba74;
  if (__s2 == (char *)0x0) {
    return 0;
  }
  iVar1 = strncmp(DAT_0001ba74,__s2,1);
  __s1 = DAT_0001ba78;
  if ((iVar1 == 0) || (iVar1 = strncmp(DAT_0001ba78,__s2,1), iVar1 == 0)) {
    iVar1 = atoi(__s2 + 1);
    pcVar2 = strchr(__s2 + 1,0x3a);
    __s1 = DAT_0001ba78;
    __s2_00 = __s2;
    if (pcVar2 != (char *)0x0) {
      iVar4 = atoi(pcVar2 + 1);
      iVar4 = iVar4 * 0x3c;
      __s1 = DAT_0001ba78;
    }
  }
  else {
    iVar1 = strncmp(DAT_0001ba7c /* GMT */,__s2,3);
    if (iVar1 != 0) {
      return 0;
    }
    __s2_00 = __s2 + 3;
    iVar1 = strncmp(pcVar2,__s2_00,1);
    if ((iVar1 != 0) && (iVar1 = strncmp(__s1,__s2_00,1), iVar1 != 0)) {
      return 0;
    }
    iVar1 = atoi(__s2 + 4);
    pcVar2 = strchr(__s2 + 4,0x3a);
    if (pcVar2 != (char *)0x0) {
      iVar4 = atoi(pcVar2 + 1);
      iVar4 = iVar4 * 0x3c;
    }
  }
  iVar3 = strncmp(__s1,__s2_00,1);
  if (iVar3 == 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 + 0x18U < 0x31) {
    iVar4 = iVar4 + iVar1 * 0xe10;
  }
  return iVar4;
}


/* 0001ba80 FUN_0001ba80 */

void FUN_0001ba80(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FILE *__stream;
  tm *__tp;
  int local_174;
  char acStack_170 [32];
  char acStack_150 [264];
  int local_48;
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 == (char *)0x0) {
    csp_setvar(param_1,param_2,param_3);
  }
  else {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi(param_3);
      uVar4 = __divsi3(iVar2,0xe10);
      uVar5 = __modsi3(iVar2,0xe10);
      uVar5 = __divsi3(uVar5,0x3c);
      uVar6 = __modsi3(iVar2,0x3c);
      memset(acStack_170,0,0x20);
      snprintf(acStack_170,0x20,DAT_0001bc4c /* %02d:%02d:%02d */,uVar4,uVar5,uVar6);
      csp_setvar(param_1,param_2,acStack_170);
    }
    else if (pcVar1[1] == 't') {
      local_174 = atoi(param_3);
      iVar2 = get_timezone2();
      local_174 = local_174 + iVar2;
      __tp = (tm *)(acStack_150 + 0x100);
      memset(__tp,0,0x24);
      gmtime_r(&local_174,__tp);
      memset(acStack_150,0,0x100);
      strftime(acStack_150,0xff,pcVar1 + 2,__tp);
      pcVar1 = (char *)getsyscfg(DAT_0001bc3c /* TIME_FORMAT */);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_0001bc40,2), iVar2 == 0)) {
        if (local_48 < 0xc) {
          sVar3 = strlen(acStack_150);
          sprintf(acStack_150 + sVar3,DAT_0001bc48);
        }
        else {
          sVar3 = strlen(acStack_150);
          sprintf(acStack_150 + sVar3,DAT_0001bc44);
        }
      }
      csp_setvar(param_1,param_2,acStack_150);
    }
    else {
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_0001bc68 /* %s():%d: unknown type\n */,DAT_0001bc6c /* setVar */,0xa6);
    }
  }
  return;
}


/* 0001c8b8 FUN_0001c8b8 */

int FUN_0001c8b8(char *param_1)

{
  int __fd;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_8c [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar2 = 0x41;
  }
  else {
    memset(local_8c,0,0x70);
    local_8c[0].sa_family._0_1_ = 1;
    local_8c[0].sa_family._1_1_ = 0;
    strncpy(local_8c[0].sa_data,param_1,0x6b);
    iVar1 = connect(__fd,local_8c,0x70);
    if (-1 < iVar1) {
      return __fd;
    }
    __stream = (FILE *)_reent_stderr(iVar1);
    uVar2 = 0x4c;
  }
  fprintf(__stream,DAT_0001c964 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001c968 /* mdbcli.c */,DAT_0001c96c /* mdb_connect */,uVar2);
  return -1;
}


/* 0001c974 FUN_0001c974 */

undefined4 FUN_0001c974(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_1c [8];
  
  do {
    sVar1 = recv(param_1,local_1c,1,0);
    if (sVar1 == 1) {
      if (local_1c[0] == '0') {
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar3 = 0x62;
      __format = DAT_0001ca04 /* %s:%s:%d: FUNCTION FAILED\n */;
      goto LAB_0001c9f0;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  __stream = (FILE *)_reent_stderr();
  uVar3 = 0x5c;
  __format = DAT_0001c9dc /* %s:%s:%d: SYSTEM ERROR: %m\n */;
LAB_0001c9f0:
  fprintf(__stream,__format,DAT_0001ca08 /* mdbcli.c */,DAT_0001ca0c /* receive_ack */,uVar3);
  return 0xffffffff;
}


/* 0001ca14 FUN_0001ca14 */

undefined4 FUN_0001ca14(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 local_2c;
  
  uVar4 = 0;
  bVar5 = param_2 < 0;
  bVar6 = param_2 == 0;
  do {
    if ((bVar6 || bVar5) || (*param_4 <= uVar4)) goto LAB_0001cb34;
    sVar1 = recv(param_1,(void *)((int)&local_2c + 2),2,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        __stream = (FILE *)_reent_stderr();
        uVar3 = 0xaa;
LAB_0001cae0:
        fprintf(__stream,DAT_0001caf8 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001cafc /* mdbcli.c */,DAT_0001cb00 /* receive_ndata */,uVar3);
LAB_0001cb34:
        *param_4 = uVar4;
        return 0;
      }
    }
    else {
      if (sVar1 == 0) goto LAB_0001cb34;
      uVar4 = uVar4 + 2;
      memcpy(param_3,(void *)((int)&local_2c + 2),2);
      param_3 = (void *)((int)param_3 + 2);
      if (local_2c >> 0x10 == 0) {
        param_2 = param_2 + -1;
      }
      else {
        sVar1 = recv(param_1,param_3,local_2c >> 0x10,0);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          if (*piVar2 != 0xb) {
            __stream = (FILE *)_reent_stderr();
            uVar3 = 0xbd;
            goto LAB_0001cae0;
          }
        }
        else {
          if (sVar1 == 0) goto LAB_0001cb34;
          param_2 = param_2 + -1;
          uVar4 = uVar4 + (local_2c >> 0x10);
          param_3 = (void *)((int)param_3 + (local_2c >> 0x10));
        }
      }
    }
    bVar5 = param_2 < 0;
    bVar6 = param_2 == 0;
  } while( true );
}


/* 0001cb40 FUN_0001cb40 */

undefined4 FUN_0001cb40(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *param_3;
  do {
    while( true ) {
      sVar1 = recv(param_1,(void *)(param_2 + iVar4),iVar3 - iVar4,0);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_0001cbb4 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001cbb8 /* mdbcli.c */,DAT_0001cbbc /* receive_data */,0xdd);
        return 0xffffffff;
      }
    }
    if (sVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 + sVar1;
    iVar3 = iVar3 - sVar1;
    *param_3 = iVar4;
  } while (0 < iVar3);
  return 0;
}


/* 0001cbe0 mdb_create */

undefined4 mdb_create(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001ccb4 /* %s c %s\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001ccb8 /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    fprintf(pFVar1,DAT_0001ccbc /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ccc0 /* mdbcli.c */,DAT_0001ccc4 /* mdb_create */,0xfa);
  }
  else {
    __n = strlen(acStack_21c);
    sVar2 = send(__fd,acStack_21c,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccc8 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001ccc0 /* mdbcli.c */,DAT_0001ccc4 /* mdb_create */,0xff);
    }
    else {
      iVar3 = FUN_0001c974(__fd);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccf8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ccfc /* mdbcli.c */,DAT_0001cd00 /* mdb_create */,0x104);
      close(__fd);
    }
  }
  return 0xffffffff;
}


/* 0001cd08 mdb_add */

undefined4 mdb_add(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  FILE *pFVar2;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_220 [512];
  
  memset(acStack_220,0,0x200);
  sprintf(acStack_220,DAT_0001cde8 /* %s a  */,param_1);
  sVar1 = strlen(acStack_220);
  memcpy(acStack_220 + sVar1,param_2,param_3);
  acStack_220[sVar1 + param_3] = '\n';
  __fd = FUN_0001c8b8(DAT_0001cdec /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_0001cdf4 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001cdf8 /* mdbcli.c */,DAT_0001cdfc /* mdb_add */,DAT_0001cdf0);
  }
  else {
    sVar3 = send(__fd,acStack_220,sVar1 + param_3 + 1,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = 0x120;
    }
    else {
      iVar4 = FUN_0001c974(__fd);
      if (-1 < iVar4) {
        close(__fd);
        return 0;
      }
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001ce2c;
    }
    fprintf(pFVar2,DAT_0001ce30 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001ce34 /* mdbcli.c */,DAT_0001ce38 /* mdb_add */,uVar5);
    close(__fd);
  }
  return 0xffffffff;
}


/* 0001ce40 mdb_delete */

undefined4 mdb_delete(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001ceec /* %s d %d\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001cef0 /* /tmp/mdb.str */);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar3 = 0x138;
  }
  else {
    __n = strlen(acStack_21c);
    sVar1 = send(__fd,acStack_21c,__n,0);
    if (sVar1 < 0) {
      __stream = (FILE *)_reent_stderr();
      uVar3 = DAT_0001cef4;
    }
    else {
      iVar2 = FUN_0001c974(__fd);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar3 = 0x144;
    }
  }
  fprintf(__stream,DAT_0001cf24 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001cf28 /* mdbcli.c */,DAT_0001cf2c /* mdb_delete */,uVar3);
  close(__fd);
  return 0xffffffff;
}


/* 0001cf34 mdb_update */

undefined4 mdb_update(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  FILE *__stream;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_224 [512];
  
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d008 /* %s u %d  */,param_1,param_2);
  sVar1 = strlen(acStack_224);
  memcpy(acStack_224 + sVar1,param_3,param_4);
  acStack_224[sVar1 + param_4] = '\n';
  __fd = FUN_0001c8b8(DAT_0001d00c /* /tmp/mdb.str */);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d010;
  }
  else {
    sVar2 = send(__fd,acStack_224,sVar1 + param_4,0);
    if (sVar2 < 0) {
      __stream = (FILE *)_reent_stderr();
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_0001c974(__fd);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar4 = DAT_0001d040;
    }
  }
  fprintf(__stream,DAT_0001d044 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d048 /* mdbcli.c */,DAT_0001d04c /* mdb_update */,uVar4);
  close(__fd);
  return 0xffffffff;
}


/* 0001d054 mdb_search */

int mdb_search(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *pFVar2;
  size_t __n;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_228;
  char acStack_224 [512];
  
  local_228 = 0x200;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d140 /* %s s %s %s\n */,param_1,param_2,param_3);
  iVar1 = FUN_0001c8b8(DAT_0001d144 /* /tmp/mdb.str */);
  if (iVar1 < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_0001d14c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d150 /* mdbcli.c */,DAT_0001d154 /* mdb_search */,DAT_0001d148);
  }
  else {
    __n = strlen(acStack_224);
    sVar3 = send(iVar1,acStack_224,__n,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001d158;
    }
    else {
      memset(acStack_224,0,0x200);
      iVar4 = FUN_0001cb40(iVar1,acStack_224,&local_228);
      if (-1 < iVar4) {
        close(iVar1);
        iVar1 = atoi(acStack_224);
        return iVar1;
      }
      pFVar2 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001d188;
    }
    fprintf(pFVar2,DAT_0001d18c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d190 /* mdbcli.c */,DAT_0001d194 /* mdb_search */,uVar5);
    close(iVar1);
  }
  return -1;
}


/* 0001d19c mdb_getRecordNo */

int mdb_getRecordNo(undefined4 param_1)

{
  int iVar1;
  FILE *pFVar2;
  size_t __n;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_220;
  char acStack_21c [512];
  
  local_220 = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001d280 /* %s n \n */,param_1);
  iVar1 = FUN_0001c8b8(DAT_0001d284 /* /tmp/mdb.str */);
  if (iVar1 < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d288;
  }
  else {
    __n = strlen(acStack_21c);
    sVar3 = send(iVar1,acStack_21c,__n,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_0001d290 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d294 /* mdbcli.c */,DAT_0001d298 /* mdb_getRecordNo */,DAT_0001d28c);
      close(iVar1);
      return -1;
    }
    memset(acStack_21c,0,0x200);
    iVar4 = FUN_0001cb40(iVar1,acStack_21c,&local_220);
    if (-1 < iVar4) {
      close(iVar1);
      iVar1 = atoi(acStack_21c);
      return iVar1;
    }
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d2c0;
  }
  fprintf(pFVar2,DAT_0001d2c4 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d2c8 /* mdbcli.c */,DAT_0001d2cc /* mdb_getRecordNo */,uVar5);
  return -1;
}


/* 0001d2d4 mdb_getRecordNoByIndex */

int mdb_getRecordNoByIndex(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *pFVar2;
  size_t __n;
  ssize_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_228;
  char acStack_224 [512];
  
  local_228 = 0x200;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d3c8 /* %s c %s %d\n */,param_1,param_2,param_3);
  iVar1 = FUN_0001c8b8(DAT_0001d3cc /* /tmp/mdb.str */);
  if (iVar1 < 0) {
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d3d0;
  }
  else {
    __n = strlen(acStack_224);
    sVar3 = send(iVar1,acStack_224,__n,0);
    if (sVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_0001d3d4 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d3d8 /* mdbcli.c */,DAT_0001d3dc /* mdb_getRecordNoByIndex */,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(acStack_224,0,0x200);
    iVar4 = FUN_0001cb40(iVar1,acStack_224,&local_228);
    if (-1 < iVar4) {
      close(iVar1);
      iVar1 = atoi(acStack_224);
      return iVar1;
    }
    pFVar2 = (FILE *)_reent_stderr();
    uVar5 = DAT_0001d404;
  }
  fprintf(pFVar2,DAT_0001d408 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d40c /* mdbcli.c */,DAT_0001d410 /* mdb_getRecordNoByIndex */,uVar5);
  return -1;
}


/* 0001d418 mdb_getRecordByIndex */

undefined4
mdb_getRecordByIndex
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_228 [512];
  
  memset(acStack_228,0,0x200);
  sprintf(acStack_228,DAT_0001d508 /* %s g %s %d\n */,param_1,param_2,param_3);
  __fd = FUN_0001c8b8(DAT_0001d50c /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d510;
  }
  else {
    __n = strlen(acStack_228);
    sVar2 = send(__fd,acStack_228,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d518 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d51c /* mdbcli.c */,DAT_0001d520 /* mdb_getRecordByIndex */,DAT_0001d514);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar3 = FUN_0001cb40(__fd,param_4,param_5);
    if (-1 < iVar3) {
      close(__fd);
      return 0;
    }
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d548;
  }
  fprintf(pFVar1,DAT_0001d54c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d550 /* mdbcli.c */,DAT_0001d554 /* mdb_getRecordByIndex */,uVar4);
  return 0xffffffff;
}


/* 0001d55c mdb_getAllRecordByIndex */

undefined4
mdb_getAllRecordByIndex
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
          void *param_6,size_t *param_7)

{
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined1 uStack_22d;
  char acStack_22c [512];
  
  memset(acStack_22c,0,0x200);
  piVar1 = DAT_0001d690;
  sprintf(acStack_22c,DAT_0001d68c /* %s G %s %d\n */,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar2 = FUN_0001c8b8(DAT_0001d694 /* /tmp/mdb.str */);
    *piVar1 = iVar2;
    if (iVar2 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      uVar5 = DAT_0001d698;
      goto LAB_0001d670;
    }
  }
  iVar2 = *piVar1;
  __n = strlen(acStack_22c);
  sVar4 = send(iVar2,acStack_22c,__n,0);
  if (sVar4 < 0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_0001d69c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d6a0 /* mdbcli.c */,DAT_0001d6a4 /* mdb_getAllRecordByIndex */,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar2 = FUN_0001ca14(*piVar1,param_5,param_6,param_7);
  if (-1 < iVar2) {
    recv(*piVar1,&uStack_22d,1,0);
    if (param_4 == param_2) {
      close(*piVar1);
      *piVar1 = -1;
    }
    return 0;
  }
  pFVar3 = (FILE *)_reent_stderr();
  uVar5 = 0x214;
LAB_0001d670:
  fprintf(pFVar3,DAT_0001d69c /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d6a0 /* mdbcli.c */,DAT_0001d6a4 /* mdb_getAllRecordByIndex */,uVar5);
  return 0xffffffff;
}


/* 0001d6e0 mdb_getAllRecordByIndex2 */

undefined4
mdb_getAllRecordByIndex2(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack_229;
  char acStack_228 [512];
  
  memset(acStack_228,0,0x200);
  sprintf(acStack_228,DAT_0001d7b8 /* %s A %s\n */,param_1,param_3);
  __fd = FUN_0001c8b8(DAT_0001d7bc /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar3 = DAT_0001d7c0;
LAB_0001d79c:
    fprintf(pFVar1,DAT_0001d7c8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d7cc /* mdbcli.c */,DAT_0001d7d0 /* mdb_getAllRecordByIndex2 */,uVar3);
    uVar3 = 0xffffffff;
  }
  else {
    __n = strlen(acStack_228);
    sVar2 = send(__fd,acStack_228,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d7c8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d7cc /* mdbcli.c */,DAT_0001d7d0 /* mdb_getAllRecordByIndex2 */,DAT_0001d7c4);
      close(__fd);
      uVar3 = 0xffffffff;
    }
    else {
      uVar7 = 1;
      if (param_2 != 0) {
        iVar6 = 0;
        do {
          iVar4 = DAT_0001d848;
          iVar5 = DAT_0001d848 + 0x200;
          *(undefined4 *)(iVar5 + iVar6) = 0x200;
          iVar4 = FUN_0001ca14(__fd,param_4,iVar6 + iVar4,iVar6 + iVar5);
          if (iVar4 < 0) {
            pFVar1 = (FILE *)_reent_stderr();
            uVar3 = 0x240;
            goto LAB_0001d79c;
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x204;
        } while (uVar7 <= param_2);
      }
      recv(__fd,&uStack_229,1,0);
      close(__fd);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0001d850 mdb_getRecord */

undefined4 mdb_getRecord(undefined4 param_1,undefined4 param_2,void *param_3,size_t *param_4)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_224 [512];
  
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_0001d938 /* %s r %d\n */,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001d93c /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d940;
  }
  else {
    __n = strlen(acStack_224);
    sVar2 = send(__fd,acStack_224,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d944 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d948 /* mdbcli.c */,DAT_0001d94c /* mdb_getRecord */,0x25c);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_3,0,*param_4);
    iVar3 = FUN_0001cb40(__fd,param_3,param_4);
    if (-1 < iVar3) {
      close(__fd);
      return 0;
    }
    pFVar1 = (FILE *)_reent_stderr();
    uVar4 = DAT_0001d974;
  }
  fprintf(pFVar1,DAT_0001d978 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d97c /* mdbcli.c */,DAT_0001d980 /* mdb_getRecord */,uVar4);
  return 0xffffffff;
}


/* 0001d988 mdb_getRecordFromMemory */

undefined4 mdb_getRecordFromMemory(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 + -1) * 0x204;
  iVar2 = DAT_0001d9d8 + 0x404;
  memcpy(param_2,(void *)(DAT_0001d9d8 + param_1 * 0x204),*(size_t *)(iVar2 + iVar1));
  *param_3 = *(undefined4 *)(iVar2 + iVar1);
  return 0;
}


/* 0001d9dc __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


/* 0001da04 _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* 0001da20 __divsi3 */

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1 ^ param_2;
  uVar2 = 1;
  uVar1 = 0;
  bVar4 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar4) {
    __div0();
    return 0;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar4 = param_1 == 0;
      if (!bVar4) {
        uVar2 = uVar2 >> 4;
        bVar4 = uVar2 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
    }
  }
  if ((int)uVar3 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 0001dad0 __div0 */

void __div0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 0001daec __modsi3 */

uint __modsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar3 = 1;
  bVar5 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar5) {
    __div0();
    return 0;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    for (; param_2 < 0x10000000 && param_2 < uVar1; param_2 = param_2 << 4) {
      uVar3 = uVar3 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < uVar1; param_2 = param_2 << 1) {
      uVar3 = uVar3 << 1;
    }
    while( true ) {
      uVar2 = 0;
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      if (param_2 >> 1 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 1);
        uVar2 = uVar3 >> 1 | uVar3 << 0x1f;
      }
      if (param_2 >> 2 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 2);
        uVar2 = uVar2 | uVar3 >> 2 | uVar3 << 0x1e;
      }
      if (param_2 >> 3 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 3);
        uVar2 = uVar2 | uVar3 << 0x1d;
      }
      bVar5 = uVar1 == 0;
      uVar4 = uVar3;
      if (!bVar5) {
        uVar4 = uVar3 >> 4;
        bVar5 = uVar4 == 0;
      }
      if (bVar5) break;
      param_2 = param_2 >> 4;
      uVar3 = uVar4;
    }
    uVar2 = uVar2 & 0xe0000000;
    if (uVar2 != 0) {
      if ((uVar3 << 0x1d & uVar2) != 0) {
        uVar1 = uVar1 + (param_2 >> 3);
      }
      if ((uVar2 & (uVar3 >> 2 | uVar3 << 0x1e)) != 0) {
        uVar1 = uVar1 + (param_2 >> 2);
      }
      if ((uVar2 & (uVar3 >> 1 | uVar3 << 0x1f)) != 0) {
        uVar1 = uVar1 + (param_2 >> 1);
      }
    }
  }
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


