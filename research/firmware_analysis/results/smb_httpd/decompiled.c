/* 00009138 _DT_INIT */

void _DT_INIT(void)

{
  FUN_00009644();
  FUN_00016a40();
  return;
}


/* 00009584 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_000095b8,in_stack_00000000,&stack0x00000004,DAT_000095bc,DAT_000095b4,param_1);
  return;
}


/* 000095c0 FUN_000095c0 */

void FUN_000095c0(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009630;
  pcVar1 = DAT_0000962c;
  if (*DAT_0000962c != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009630;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009634 != (code *)0x0) {
    (*DAT_00009634)(DAT_00009638);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009644 FUN_00009644 */

void FUN_00009644(void)

{
  if (DAT_00009684 != (code *)0x0) {
    (*DAT_00009684)(DAT_00009688,DAT_0000968c);
  }
  if (*DAT_00009690 != 0) {
    if (DAT_00009694 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_000205cc)();
      return;
    }
    return;
  }
  return;
}


/* 000096a0 FUN_000096a0 */

int FUN_000096a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00010d00();
  if ((iVar1 == 0) && (iVar1 = FUN_000108ec(param_1), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 000096d4 FUN_000096d4 */

void FUN_000096d4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0000ea48(*(undefined4 *)(param_1 + 0x14),DAT_00009718);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  cVar1 = *(char *)(iVar2 + DAT_0000eb24);
  *(int *)(iVar2 + DAT_0000eb20) = *(int *)(iVar2 + DAT_0000eb20) + param_3;
  if (cVar1 == '\0') {
    FUN_0000e9e4();
  }
  FUN_0000f5c8(*(undefined4 *)(iVar2 + 8),param_2,param_3);
  return;
}


/* 0000971c FUN_0000971c */

char * FUN_0000971c(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (*param_2 == '@') {
    pcVar2 = (char *)FUN_0000d35c(param_2);
    return pcVar2;
  }
  pcVar2 = strchr(param_2,0x2e);
  piVar1 = DAT_000098b0;
  if (pcVar2 == (char *)0x0) {
    if (0 < *(int *)(param_1 + DAT_000098c4)) {
      pcVar2 = (char *)(param_1 + 0x5a0);
      iVar6 = 0;
      iVar4 = param_1;
      do {
        iVar3 = strncmp(pcVar2,param_2,0x20);
        iVar6 = iVar6 + 1;
        pcVar2 = pcVar2 + 0x2ac;
        if (iVar3 == 0) {
          return (char *)(iVar4 + 0x5c0);
        }
        iVar4 = iVar4 + 0x2ac;
      } while (iVar6 < *(int *)(param_1 + DAT_000098c4));
    }
    iVar6 = FUN_0000dae0(*(undefined4 *)(param_1 + 0x14),param_2);
    if (iVar6 == 0) {
      pcVar2 = (char *)FUN_0000d35c(param_2);
      if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv(param_2), pcVar2 != (char *)0x0)) {
        fprintf((FILE *)*DAT_000098b4,DAT_000098c8,DAT_000098bc,DAT_000098c0,0x6d,param_2,pcVar2);
      }
    }
    else {
      pcVar2 = *(char **)(iVar6 + 4);
    }
  }
  else {
    iVar6 = 0;
    iVar4 = *DAT_000098b0;
    while (iVar4 != 0) {
      puVar5 = (undefined4 *)piVar1[iVar6];
      iVar4 = strncmp(param_2,(char *)*puVar5,(int)pcVar2 - (int)param_2);
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) {
        pcVar2 = (char *)(*(code *)puVar5[2])(param_1,pcVar2 + 1);
        return pcVar2;
      }
      iVar4 = piVar1[iVar6];
    }
    fprintf((FILE *)*DAT_000098b4,DAT_000098b8,DAT_000098bc,DAT_000098c0,0x5a,param_2);
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 000098cc FUN_000098cc */

undefined4 FUN_000098cc(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (*param_2 != '@') {
    pcVar2 = strchr(param_2,0x2e);
    piVar1 = DAT_00009a5c;
    if (pcVar2 == (char *)0x0) {
      if (0 < *(int *)(param_1 + DAT_00009a70)) {
        pcVar2 = (char *)(param_1 + 0x5a0);
        iVar6 = 0;
        iVar5 = param_1;
        do {
          iVar3 = strncmp(pcVar2,param_2,0x20);
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 0x2ac;
          if (iVar3 == 0) {
            strncpy((char *)(iVar5 + 0x5c0),param_3,DAT_00009a78);
            return 0;
          }
          iVar5 = iVar5 + 0x2ac;
        } while (iVar6 < *(int *)(param_1 + DAT_00009a70));
      }
      iVar6 = FUN_0000d484(param_2,param_3);
      if (iVar6 < 0) {
        fprintf((FILE *)*DAT_00009a60,DAT_00009a74,DAT_00009a68,DAT_00009a6c,0x97,param_2,param_3);
      }
      else {
        iVar6 = strcmp(param_2,DAT_00009a7c);
        if (iVar6 == 0) {
          setlocale(6,param_3);
        }
      }
      return 0;
    }
    iVar6 = 0;
    iVar5 = *DAT_00009a5c;
    while (iVar5 != 0) {
      puVar7 = (undefined4 *)piVar1[iVar6];
      iVar5 = strncmp(param_2,(char *)*puVar7,(int)pcVar2 - (int)param_2);
      iVar6 = iVar6 + 1;
      if (iVar5 == 0) {
        uVar4 = (*(code *)puVar7[3])(param_1,pcVar2 + 1,param_3);
        return uVar4;
      }
      iVar5 = piVar1[iVar6];
    }
    fprintf((FILE *)*DAT_00009a60,DAT_00009a64,DAT_00009a68,DAT_00009a6c,0x8b,param_2);
  }
  return 0xffffffff;
}


/* 00009a80 FUN_00009a80 */

undefined4 FUN_00009a80(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x198) + 0x18;
  if (*(int *)(param_1 + 0x198) == 0) {
    *(int *)(param_1 + 0x198) = param_1 + 0x18;
  }
  else {
    if (param_1 + 0x198U <= uVar1) {
      return 0;
    }
    *(uint *)(param_1 + 0x198) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x198);
}


/* 00009ab8 FUN_00009ab8 */

void FUN_00009ab8(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x198);
  uVar1 = iVar2 - 0x18;
  if (iVar2 == 0) {
    return;
  }
  bVar3 = uVar1 < param_1 + 0x18U;
  if (bVar3) {
    iVar2 = 0;
  }
  *(uint *)(param_1 + 0x198) = uVar1;
  if (bVar3) {
    *(int *)(param_1 + 0x198) = iVar2;
  }
  return;
}


/* 00009ae0 FUN_00009ae0 */

char * FUN_00009ae0(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + DAT_00009b40)) {
    __s1 = (char *)(param_1 + 0x5a0);
    do {
      iVar1 = strncmp(__s1,param_2,0x20);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return __s1;
      }
      __s1 = __s1 + 0x2ac;
    } while (iVar2 < *(int *)(param_1 + DAT_00009b40));
  }
  return (char *)0x0;
}


/* 00009b44 FUN_00009b44 */

int FUN_00009b44(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00009ae0();
  iVar1 = DAT_00009be8;
  if ((iVar2 == 0) && (*(int *)(param_1 + DAT_00009be8) + 1U < 0x80)) {
    strncpy((char *)(param_1 + *(int *)(param_1 + DAT_00009be8) * 0x2ac + 0x5a0),param_2,0x20);
    memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x2ac + 0x5c0),0,DAT_00009bec);
    iVar2 = *(int *)(param_1 + iVar1);
    *(int *)(param_1 + iVar1) = iVar2 + 1;
    iVar2 = param_1 + iVar2 * 0x2ac + 0x5a0;
  }
  return iVar2;
}


/* 00009bf0 FUN_00009bf0 */

undefined4 FUN_00009bf0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  pcVar1 = strchr(param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    piVar5 = DAT_00009d00;
    iVar3 = *DAT_00009d00;
    while (iVar3 != 0) {
      puVar4 = (undefined4 *)piVar5[iVar6];
      iVar3 = strcmp((char *)*puVar4,param_2);
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) {
        piVar5 = (int *)puVar4[4];
        iVar6 = *piVar5;
        while( true ) {
          if (iVar6 == 0) {
            fprintf((FILE *)*DAT_00009d04,DAT_00009d08,DAT_00009d0c,DAT_00009d10,0xf7,pcVar1 + 1,
                    param_2);
            return 0xffffffff;
          }
          iVar6 = strcmp((char *)*piVar5,pcVar1 + 1);
          if (iVar6 == 0) break;
          piVar5 = piVar5 + 2;
          iVar6 = *piVar5;
        }
        uVar2 = (*(code *)piVar5[1])(param_1,param_3);
        return uVar2;
      }
      iVar3 = piVar5[iVar6];
    }
    fprintf((FILE *)*DAT_00009d04,DAT_00009d14,DAT_00009d0c,DAT_00009d10,0xfd,param_2);
  }
  return 0xffffffff;
}


/* 00009d18 FUN_00009d18 */

undefined4 FUN_00009d18(char *param_1,long *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *local_10;
  
  lVar1 = strtol(param_1,&local_10,0);
  *param_2 = lVar1;
  if ((lVar1 == 0) && (sVar2 = strlen(param_1), 1 < sVar2)) {
    return 0xffffffff;
  }
  uVar3 = 0xffffffff;
  if ((local_10 != param_1) && (*local_10 == '\0')) {
    uVar3 = 0;
  }
  return uVar3;
}


/* 00009d80 FUN_00009d80 */

undefined4 FUN_00009d80(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  int local_1c;
  int local_18;
  
  switch(param_1) {
  case 0x81:
  case 0x83:
  case 0x85:
    iVar1 = strncmp(param_2,param_3,DAT_0000a018);
    if (iVar1 == 0) {
      cVar2 = '1';
LAB_00009e18:
      *param_4 = cVar2;
      param_4[1] = '\0';
      return 0;
    }
    break;
  case 0x82:
    iVar1 = strncmp(param_2,param_3,DAT_0000a018);
    if (iVar1 == 0) {
      cVar2 = '0';
      goto LAB_00009e18;
    }
    break;
  case 0x8b:
    strcpy(param_4,param_2);
    strcat(param_4,param_3);
    return 0;
  }
  FUN_0001666c(param_2);
  FUN_0001666c(param_3);
  iVar1 = FUN_00009d18(param_2,&local_18);
  if ((iVar1 < 0) || (iVar1 = FUN_00009d18(param_3,&local_1c), iVar1 < 0)) {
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
        FUN_000168a0(local_18,local_1c);
      }
    }
  }
  sprintf(param_4,DAT_0000a01c);
  return 0;
}


/* 0000a020 FUN_0000a020 */

byte * FUN_0000a020(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  bVar1 = *param_1;
  param_1 = param_1 + 1;
  bVar3 = *param_1;
  if ((bVar3 != 0) && (pbVar2 = param_1, bVar3 != bVar1)) {
    do {
      param_1 = pbVar2 + 1;
      if (bVar3 == 0x5c) {
        bVar3 = *param_1;
        if (bVar3 == 0) break;
        if (bVar3 == 0x6e) {
          bVar4 = 10;
LAB_0000a0b4:
          *param_2 = bVar4;
        }
        else {
          bVar4 = bVar3;
          if (0x6e < bVar3) {
            if (bVar3 != 0x72) {
              bVar5 = bVar3 == 0x74;
              if (bVar5) {
                bVar4 = 9;
              }
              goto LAB_0000a0a0;
            }
            bVar4 = 0xd;
            goto LAB_0000a0b4;
          }
          if (bVar3 == 0x27) goto LAB_0000a0b4;
          if (bVar3 < 0x28) {
            bVar5 = bVar3 == 0x22;
          }
          else {
            bVar5 = bVar3 == 0x5c;
          }
LAB_0000a0a0:
          if (bVar5) goto LAB_0000a0b4;
          *param_2 = bVar3;
        }
        param_1 = pbVar2 + 2;
      }
      else {
        *param_2 = bVar3;
      }
      param_2 = param_2 + 1;
      bVar3 = *param_1;
      if ((bVar3 == 0) || (pbVar2 = param_1, bVar3 == bVar1)) break;
    } while( true );
  }
  *param_2 = 0;
  return param_1 + 1;
}


/* 0000a0ec FUN_0000a0ec */

void FUN_0000a0ec(byte *param_1,byte *param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  
  piVar1 = DAT_0000a16c;
  uVar3 = (uint)*param_1;
  if ((((*(byte *)(*DAT_0000a16c + uVar3 * 2) & 4) == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x40)) {
    return;
  }
  *param_2 = *param_1;
  pbVar2 = param_2 + 1;
  while( true ) {
    param_1 = param_1 + 1;
    uVar3 = (uint)*param_1;
    if ((((*(byte *)(uVar3 * 2 + *piVar1 + 1) & 8) == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2e))
    break;
    *pbVar2 = *param_1;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = 0;
  return;
}


/* 0000a170 FUN_0000a170 */

void FUN_0000a170(undefined1 *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar1 = param_1 + 1;
  *param_2 = *param_1;
  pbVar2 = param_2 + 1;
  while( true ) {
    uVar3 = (uint)*pbVar1;
    if ((((*(byte *)(uVar3 * 2 + *DAT_0000a1c8 + 1) & 8) == 0) && (uVar3 != 0x5f)) &&
       (uVar3 != 0x2e)) break;
    *pbVar2 = *pbVar1;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = 0;
  return;
}


/* 0000a1cc FUN_0000a1cc */

byte * FUN_0000a1cc(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  char *__src;
  uint uVar2;
  byte *local_14;
  
  bVar1 = *(byte *)(*DAT_0000a2cc + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a2cc + (uint)*param_2 * 2);
  }
  uVar2 = (uint)*param_2;
  if (uVar2 == 0x22 || uVar2 == 0x27) {
    param_2 = (byte *)FUN_0000a020(param_2,param_3);
  }
  else if ((*(byte *)(*DAT_0000a2cc + uVar2 * 2) & 8) == 0) {
    param_2 = (byte *)FUN_0000a0ec(param_2,param_3);
    if (param_2 != (byte *)0x0) {
      __src = (char *)FUN_0000971c(param_1,param_3);
      if (__src == (char *)0x0) {
        *param_3 = 0;
      }
      else {
        strncpy((char *)param_3,__src,DAT_0000a2d0);
      }
    }
  }
  else {
    strtol((char *)param_2,(char **)&local_14,0);
    for (; param_2 < local_14; param_2 = param_2 + 1) {
      *param_3 = *param_2;
      param_3 = param_3 + 1;
    }
    *param_3 = 0;
  }
  return param_2;
}


/* 0000a2d4 FUN_0000a2d4 */

char * FUN_0000a2d4(char *param_1,undefined4 *param_2)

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
      else {
        if (param_1[2] == 't') {
          param_1 = param_1 + 2;
        }
        else {
          param_1 = param_1 + 1;
        }
        uVar2 = 0x84;
      }
    }
    else if (param_1[1] == 'l') {
      if (param_1[2] == 'e') {
        param_1 = param_1 + 2;
        uVar2 = 0x85;
      }
      else {
        if (param_1[2] == 't') {
          param_1 = param_1 + 2;
        }
        else {
          param_1 = param_1 + 1;
        }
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


/* 0000a3b8 FUN_0000a3b8 */

byte * FUN_0000a3b8(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint local_18;
  uint local_14;
  
  piVar2 = DAT_0000a5a0;
  local_18 = 0;
  bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*param_2 * 2);
  }
  if (*param_2 == 0x21) {
    local_18 = 7;
  }
  pbVar3 = (byte *)FUN_0000a1cc(param_1,param_2,DAT_0000a5a4);
  if (pbVar3 != (byte *)0x0) {
    if ((local_18 == 0) || (iVar4 = FUN_00009d80(local_18,DAT_0000a5a4,0,DAT_0000a5a4), -1 < iVar4))
    {
      bVar1 = *(byte *)(*piVar2 + (uint)*pbVar3 * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar3 = pbVar3 + 1;
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar3 * 2);
      }
      bVar1 = *pbVar3;
      pbVar6 = pbVar3;
      pbVar3 = DAT_0000a5a4;
      while (DAT_0000a5a4 = pbVar3, bVar1 != 0) {
        if (bVar1 == 0x3f) {
          pbVar6 = pbVar6 + 1;
          pcVar5 = strchr((char *)pbVar6,0x3a);
          if (pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
            iVar4 = FUN_00009d18(DAT_0000a5a4,&local_14);
            if ((iVar4 < 0) && (local_14 = (uint)*DAT_0000a5a4, local_14 != 0)) {
              local_14 = 1;
            }
            if (local_14 == 0) {
              pbVar6 = (byte *)(pcVar5 + 1);
            }
            pbVar3 = (byte *)FUN_0000a3b8(param_1,pbVar6);
            return pbVar3;
          }
          return (byte *)0x0;
        }
        pbVar6 = (byte *)FUN_0000a2d4(pbVar6,&local_18);
        uVar7 = DAT_0000a5a8;
        if (pbVar6 == (byte *)0x0) {
          return (byte *)0x0;
        }
        if ((local_18 & 0x80) == 0) {
          uVar7 = 0;
        }
        else {
          pbVar6 = (byte *)FUN_0000a1cc(param_1,pbVar6,DAT_0000a5a8);
          if (pbVar6 == (byte *)0x0) {
            return (byte *)0x0;
          }
        }
        iVar4 = FUN_00009d80(local_18,DAT_0000a5a4,uVar7,DAT_0000a5a4);
        if (iVar4 < 0) goto LAB_0000a448;
        bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*pbVar6 * 2);
        while ((bVar1 & 0x20) != 0) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *(byte *)(*DAT_0000a5a0 + (uint)*pbVar6 * 2);
        }
        pbVar3 = DAT_0000a5a4;
        bVar1 = *pbVar6;
      }
    }
    else {
LAB_0000a448:
      pbVar3 = (byte *)0x0;
    }
  }
  return pbVar3;
}


/* 0000a698 FUN_0000a698 */

int FUN_0000a698(byte *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  iVar5 = 0;
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    if (0 < param_3 + -1) {
      do {
        uVar2 = uVar4 - 0x41;
        if (uVar4 == 0x20) {
          bVar3 = 0x2b;
LAB_0000a710:
          param_2[iVar5] = bVar3;
          iVar5 = iVar5 + 1;
        }
        else {
          bVar7 = 0x18 < uVar2;
          bVar6 = uVar2 == 0x19;
          if (0x19 < uVar2) {
            bVar7 = 8 < uVar4 - 0x30;
            bVar6 = uVar4 - 0x30 == 9;
          }
          if (!bVar7 || bVar6) {
LAB_0000a70c:
            bVar3 = *param_1;
            goto LAB_0000a710;
          }
          bVar6 = 0x2d < uVar4;
          if (uVar4 != 0x2e) {
            bVar6 = 0x18 < uVar4 - 0x61;
          }
          if ((!bVar6 || (uVar4 == 0x2e || uVar4 - 0x61 == 0x19)) ||
             (uVar4 == 0x5f || uVar4 == 0x2d)) goto LAB_0000a70c;
          if (param_3 <= iVar5 + 3) {
            return -1;
          }
          iVar1 = sprintf(param_2,DAT_0000a760,(uint)*param_1);
          iVar5 = iVar5 + iVar1;
        }
        param_1 = param_1 + 1;
        uVar4 = (uint)*param_1;
      } while ((uVar4 != 0) && (iVar5 < param_3 + -1));
    }
    if (*param_1 != 0) {
      return -1;
    }
  }
  return iVar5;
}


/* 0000a788 FUN_0000a788 */

undefined4 FUN_0000a788(int param_1,byte *param_2)

{
  byte bVar1;
  char *__s;
  size_t sVar2;
  code *pcVar3;
  
  bVar1 = *(byte *)(*DAT_0000a820 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000a820 + (uint)*param_2 * 2);
  }
  __s = (char *)FUN_0000a3b8(param_1,param_2);
  if (__s == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar3 = *(code **)(param_1 + 0x10);
  if (pcVar3 != (code *)0x0) {
    sVar2 = strlen(__s);
    __s = (char *)(*pcVar3)(param_1,__s,sVar2);
  }
  sVar2 = strlen(__s);
  FUN_000096d4(param_1,__s,sVar2);
  return 0;
}


/* 0000a824 FUN_0000a824 */

undefined4 FUN_0000a824(undefined4 param_1,char *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  byte *__s;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  byte abStack_451 [1025];
  byte local_50 [44];
  
  uVar10 = 0;
  pbVar1 = (byte *)strchr(param_2,0x3a);
  pbVar8 = pbVar1;
  if (pbVar1 != (byte *)0x0) {
    pbVar8 = pbVar1 + 1;
    *pbVar1 = 0;
  }
  uVar2 = FUN_0001666c(param_2);
  if (pbVar8 != (byte *)0x0) {
    bVar7 = *(byte *)(*DAT_0000aa5c + (uint)*pbVar8 * 2);
    while ((bVar7 & 0x20) != 0) {
      pbVar8 = pbVar8 + 1;
      bVar7 = *(byte *)(*DAT_0000aa5c + (uint)*pbVar8 * 2);
    }
    pbVar9 = abStack_451 + 1;
    bVar7 = *pbVar8;
    pbVar1 = pbVar9;
    while (bVar7 != 0) {
      if ((bVar7 == 0x24) && (pbVar8[1] == 0x28)) {
        __s = pbVar8 + 2;
        pbVar3 = (byte *)strchr((char *)__s,0x29);
        pbVar8 = pbVar3;
        if (pbVar3 != (byte *)0x0) {
          pbVar8 = pbVar3 + 1;
          *pbVar3 = 0;
        }
        pcVar4 = (char *)FUN_0000a3b8(param_1,__s);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        sVar5 = strlen(pcVar4);
        pbVar3 = pbVar1 + sVar5;
        if (local_50 <= pbVar3) {
          return 0xffffffff;
        }
        strcpy((char *)pbVar1,pcVar4);
        if (pbVar8 == (byte *)0x0) break;
      }
      else {
        bVar7 = *pbVar8;
        pbVar3 = pbVar1;
        if ((bVar7 != 0x22) && (bVar7 != 0x27)) {
          if (bVar7 == 0x2c) {
            *pbVar1 = 0;
            while( true ) {
              iVar6 = *DAT_0000aa5c;
              bVar7 = *(byte *)(iVar6 + (uint)pbVar1[-1] * 2) >> 5 & 1;
              if (pbVar1 <= pbVar9) {
                bVar7 = 0;
              }
              if (bVar7 == 0) break;
              pbVar1 = pbVar1 + -1;
              *pbVar1 = 0;
            }
            pbVar8 = pbVar8 + 1;
            if (9 < uVar10) {
              return 0xffffffff;
            }
            *(byte **)(local_50 + uVar10 * 4) = pbVar9;
            uVar10 = uVar10 + 1;
            bVar7 = *(byte *)(iVar6 + (uint)*pbVar8 * 2);
            while ((bVar7 & 0x20) != 0) {
              pbVar8 = pbVar8 + 1;
              bVar7 = *(byte *)(iVar6 + (uint)*pbVar8 * 2);
            }
            pbVar3 = pbVar1 + 1;
            pbVar9 = pbVar3;
            goto LAB_0000a9d8;
          }
          pbVar3 = pbVar1 + 1;
          *pbVar1 = bVar7;
        }
        pbVar8 = pbVar8 + 1;
      }
LAB_0000a9d8:
      pbVar1 = pbVar3;
      bVar7 = *pbVar8;
    }
    *pbVar1 = 0;
    pcVar4 = (char *)FUN_0001666c(pbVar9);
    bVar11 = uVar10 == 0;
    if ((int)uVar10 < 1) {
      bVar11 = *pcVar4 == '\0';
    }
    if (!bVar11) {
      if (9 < uVar10) {
        return 0xffffffff;
      }
      *(char **)(local_50 + uVar10 * 4) = pcVar4;
      uVar10 = uVar10 + 1;
    }
  }
  pbVar8 = local_50 + uVar10 * 4;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  uVar2 = FUN_00009bf0(param_1,uVar2,local_50);
  return uVar2;
}


/* 0000aa60 FUN_0000aa60 */

uint FUN_0000aa60(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint local_18;
  
  local_18 = 0;
  pbVar5 = (byte *)*param_2;
  bVar1 = *(byte *)(*DAT_0000ab68 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *(byte *)(*DAT_0000ab68 + (uint)*pbVar5 * 2);
  }
  pbVar7 = pbVar5;
  if ((*pbVar5 == 0x24) && (pbVar5[1] == 0x28)) {
    pbVar5 = pbVar5 + 2;
    pcVar2 = strchr((char *)pbVar5,0x29);
    if (pcVar2 == (char *)0x0) {
      sVar3 = strlen((char *)pbVar5);
      pbVar6 = pbVar5 + sVar3;
    }
    else {
      pbVar6 = (byte *)(pcVar2 + 1);
      *pcVar2 = '\0';
    }
    pbVar5 = (byte *)FUN_0000a3b8(param_1,pbVar5);
  }
  else {
    for (; pbVar6 = pbVar7, *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      if ((*(byte *)(*DAT_0000ab68 + (uint)*pbVar7 * 2) & 0x20) != 0) {
        pbVar6 = pbVar7 + 1;
        *pbVar7 = 0;
        break;
      }
    }
  }
  if (((pbVar5 != (byte *)0x0) && (iVar4 = FUN_00009d18(pbVar5,&local_18), iVar4 < 0)) &&
     (local_18 = (uint)*pbVar5, local_18 != 0)) {
    local_18 = 1;
  }
  *param_2 = pbVar6;
  return local_18;
}


/* 0000ab6c FUN_0000ab6c */

uint FUN_0000ab6c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *local_18;
  
  uVar5 = 0;
  uVar6 = 0;
  bVar2 = false;
  local_18 = param_2;
  if ((*(byte *)(*DAT_0000ad44 + (uint)*param_2 * 2) & 0x20) != 0) {
    pbVar4 = param_2 + 1;
    do {
      local_18 = pbVar4;
      pbVar4 = local_18 + 1;
    } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
  }
  bVar1 = *local_18;
  while (bVar1 != 0) {
    if (bVar1 == 0x21) {
      local_18 = local_18 + 1;
      bVar2 = true;
    }
    uVar3 = FUN_0000aa60(param_1,&local_18);
    if (bVar2) {
      uVar3 = (uint)(uVar3 == 0);
      bVar2 = false;
    }
    if (uVar6 == 1) {
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if (uVar5 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar3 & 1;
      }
    }
    else if (uVar6 < 2) {
      if (uVar6 == 0) {
        uVar5 = uVar3;
      }
    }
    else if (uVar6 == 2) {
      if (uVar5 == 0 && uVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
    }
    bVar1 = *(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2);
    pbVar4 = local_18;
    while ((bVar1 & 0x20) != 0) {
      pbVar4 = pbVar4 + 1;
      bVar1 = *(byte *)(*DAT_0000ad44 + (uint)*pbVar4 * 2);
    }
    if ((*pbVar4 == 0x26) && (pbVar4[1] == 0x26)) {
      uVar6 = 1;
      local_18 = pbVar4 + 2;
      if ((*(byte *)(*DAT_0000ad44 + (uint)pbVar4[2] * 2) & 0x20) != 0) {
        pbVar4 = pbVar4 + 3;
        do {
          local_18 = pbVar4;
          pbVar4 = local_18 + 1;
        } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
      }
    }
    else if ((*pbVar4 == 0x7c) && (pbVar4[1] == 0x7c)) {
      uVar6 = 2;
      local_18 = pbVar4 + 2;
      if ((*(byte *)(*DAT_0000ad44 + (uint)pbVar4[2] * 2) & 0x20) != 0) {
        pbVar4 = pbVar4 + 3;
        do {
          local_18 = pbVar4;
          pbVar4 = local_18 + 1;
        } while ((*(byte *)(*DAT_0000ad44 + (uint)*local_18 * 2) & 0x20) != 0);
      }
    }
    else {
      uVar6 = 0;
      local_18 = pbVar4;
    }
    bVar1 = *local_18;
  }
  return uVar5;
}


/* 0000ad48 FUN_0000ad48 */

undefined4 FUN_0000ad48(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  int iVar2;
  FILE *__stream;
  ulong uVar3;
  char *__format;
  byte *__s1;
  char *local_38;
  char acStack_34 [32];
  
  snprintf(acStack_34,0x20,DAT_0000af74,*param_1 - 0x30);
  __fd = open(acStack_34,1);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_0000af78,DAT_0000af7c,acStack_34);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar2 = strncasecmp((char *)__s1,DAT_0000af80,3);
  if (iVar2 == 0) {
    local_38 = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
      local_38 = (char *)((uint)local_38 & 0xff);
    }
    else {
      if (bVar1 != 0x65 && bVar1 != 0x45) {
LAB_0000af0c:
        __stream = (FILE *)*DAT_0000af78;
        __format = DAT_0000af98;
        goto LAB_0000af4c;
      }
      local_38 = (char *)((uint)local_38 & 0xff | 0x100);
    }
    iVar2 = ioctl(__fd,DAT_0000af84,&local_38);
    if (-1 < iVar2) {
LAB_0000af60:
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0000af78;
    __format = DAT_0000af88;
    param_2 = local_38;
  }
  else {
    iVar2 = strncasecmp((char *)__s1,DAT_0000af8c,5);
    if (iVar2 == 0) {
      local_38 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar3 = DAT_0000af90;
      if ((bVar1 == 0x45 || bVar1 == 0) || (bVar1 == 0x65)) {
        local_38 = (char *)((uint)local_38 & 0xff | 0x100);
      }
      else {
        if (bVar1 != 100 && bVar1 != 0x44) goto LAB_0000af0c;
        local_38 = (char *)((uint)local_38 & 0xff);
      }
    }
    else {
      iVar2 = strncasecmp((char *)__s1,DAT_0000af94,3);
      if (iVar2 != 0) goto LAB_0000af60;
      local_38 = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[6];
      uVar3 = DAT_0000af9c;
      if ((bVar1 == 0x44 || bVar1 == 0) || (bVar1 == 100)) {
        local_38 = (char *)((uint)local_38 & 0xff);
      }
      else {
        if (bVar1 != 0x65 && bVar1 != 0x45) goto LAB_0000af0c;
        local_38 = (char *)((uint)local_38 & 0xff | 0x100);
      }
    }
    iVar2 = ioctl(__fd,uVar3,&local_38);
    if (-1 < iVar2) goto LAB_0000af60;
    __stream = (FILE *)*DAT_0000af78;
    __format = DAT_0000afa0;
    param_2 = local_38;
  }
LAB_0000af4c:
  fprintf(__stream,__format,param_2);
  close(__fd);
  return 0xffffffff;
}


/* 0000afa4 FUN_0000afa4 */

uint FUN_0000afa4(int *param_1,byte *param_2)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 uVar14;
  byte *local_264;
  byte abStack_260 [256];
  undefined1 auStack_160 [128];
  undefined1 auStack_e0 [128];
  byte local_60 [64];
  
  piVar13 = DAT_0000bf4c;
  local_264 = param_2;
  if ((*(byte *)(*DAT_0000bf4c + (uint)*param_2 * 2) & 0x20) != 0) {
    pbVar12 = param_2 + 1;
    do {
      local_264 = pbVar12;
      pbVar12 = local_264 + 1;
    } while ((*(byte *)(*DAT_0000bf4c + (uint)*local_264 * 2) & 0x20) != 0);
  }
  pbVar12 = local_264;
  if ((*(byte *)(*DAT_0000bf4c + (uint)*local_264 * 2) & 4) == 0) {
    pFVar2 = (FILE *)*DAT_0000bf50;
    pcVar8 = DAT_0000bf54;
    uVar14 = 0x3d4;
    pbVar11 = local_264;
    goto LAB_0000b08c;
  }
  do {
    local_264 = pbVar12;
    pbVar12 = local_264 + 1;
    bVar1 = *(byte *)((uint)local_264[1] * 2 + *DAT_0000bf4c);
  } while ((bVar1 & 4) != 0);
  if ((bVar1 & 0x20) == 0) {
    if (local_264[1] != 0) {
      pFVar2 = (FILE *)*DAT_0000bf50;
      pcVar8 = DAT_0000bf60;
      uVar14 = 0x3dc;
      pbVar11 = (byte *)(uint)local_264[1];
      local_264 = pbVar12;
      goto LAB_0000b08c;
    }
  }
  else {
    local_264[1] = bVar1 & 4;
    pbVar12 = local_264 + 2;
  }
  local_264 = pbVar12;
  iVar3 = strcmp((char *)param_2,DAT_0000bf64);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_00009a80(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
      if (param_1[2] != 0) {
        puVar4[1] = 0xffffffff;
        return 0;
      }
      puVar4[1] = 0;
      iVar3 = FUN_0000ab6c(param_1,local_264);
      puVar4[1] = iVar3;
      if (iVar3 != 0) {
        return 0;
      }
      param_1[2] = 1;
      return 0;
    }
    pFVar2 = (FILE *)*DAT_0000bf50;
    pcVar8 = DAT_0000bf68;
    goto LAB_0000b144;
  }
  iVar3 = strcmp((char *)param_2,DAT_0000bf6c);
  if (iVar3 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar8 = DAT_0000bf70;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      param_1[2] = 1;
      if (piVar13[1] != 0) {
        return 0;
      }
      iVar3 = FUN_0000ab6c(param_1,local_264);
      piVar13[1] = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
LAB_0000b228:
      param_1[2] = 0;
      return 0;
    }
  }
  else {
    iVar3 = strcmp((char *)param_2,DAT_0000bf74);
    if (iVar3 == 0) {
      piVar13 = (int *)param_1[0x66];
      pcVar8 = DAT_0000bf78;
      if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
        if (piVar13[1] < 0) {
          return 0;
        }
        if (piVar13[1] != 0) {
          param_1[2] = 1;
          return 0;
        }
        param_1[2] = 0;
        return 0;
      }
    }
    else {
      iVar3 = strcmp((char *)param_2,DAT_0000bf7c);
      if (iVar3 == 0) {
        piVar13 = (int *)param_1[0x66];
        pcVar8 = DAT_0000bf80;
        if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
          FUN_00009ab8(param_1);
          if (piVar13[1] < 0) {
            return 0;
          }
          goto LAB_0000b228;
        }
      }
      else {
        iVar3 = strcmp((char *)param_2,DAT_0000bf84);
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)FUN_00009a80(param_1);
          if (puVar4 == (undefined4 *)0x0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf88;
            goto LAB_0000b144;
          }
          *puVar4 = 2;
          memset(puVar4 + 1,0,0x14);
          if (param_1[2] != 0) {
            return 0;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          while ((bVar1 & 0x20) != 0) {
            local_264 = local_264 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          }
          local_60[0x20] = *local_264;
          iVar3 = 1;
          while( true ) {
            local_264 = local_264 + 1;
            bVar1 = *local_264;
            if ((((*(byte *)((uint)bVar1 * 2 + *piVar13 + 1) & 8) == 0) && (bVar1 != 0x5f)) ||
               (0x1f < iVar3)) break;
            local_60[iVar3 + 0x20] = bVar1;
            iVar3 = iVar3 + 1;
          }
          if (iVar3 < 0x1f) {
            local_60[iVar3 + 0x20] = 0;
          }
          iVar3 = FUN_00009b44(param_1,local_60 + 0x20);
          if (iVar3 == 0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf8c;
            goto LAB_0000b144;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          while ((bVar1 & 0x20) != 0) {
            local_264 = local_264 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          }
          if (*local_264 != 0x3d) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf90;
            goto LAB_0000b144;
          }
          pbVar11 = local_264 + 1;
          bVar1 = *(byte *)(*piVar13 + (uint)local_264[1] * 2);
          while ((bVar1 & 0x20) != 0) {
            pbVar11 = pbVar11 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar11 * 2);
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*pbVar11 * 2);
          local_264 = pbVar11;
          if ((bVar1 & 8) == 0) {
            if ((*pbVar11 != 0x24) || (pbVar11[1] != 0x28)) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bf94;
              uVar14 = DAT_0000bf98;
              goto LAB_0000b08c;
            }
            pbVar12 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
            pcVar8 = DAT_0000bfb4;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b140;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11 + 2);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 1);
            if (iVar6 < 0) {
              return 0xffffffff;
            }
          }
          else {
            lVar5 = strtol((char *)pbVar11,(char **)&local_264,0);
            puVar4[1] = lVar5;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          pbVar12 = local_264;
          while ((bVar1 & 0x20) != 0) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
          }
          local_264 = pbVar12;
          iVar6 = strncmp((char *)pbVar12,DAT_0000bf9c,2);
          if (iVar6 != 0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfa0;
            goto LAB_0000b144;
          }
          local_264 = pbVar12 + 2;
          if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
            pbVar12 = pbVar12 + 3;
            do {
              local_264 = pbVar12;
              pbVar12 = local_264 + 1;
            } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          if ((bVar1 & 8) == 0) {
            if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfa8;
              uVar14 = DAT_0000bfac;
              pbVar11 = local_264;
              goto LAB_0000b08c;
            }
            pbVar11 = local_264 + 2;
            pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
            pcVar8 = DAT_0000bfb4;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b140;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 2);
            if (iVar6 < 0) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfa4;
              goto LAB_0000b144;
            }
          }
          else {
            lVar5 = strtol((char *)local_264,(char **)&local_264,0);
            puVar4[2] = lVar5;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          pbVar12 = local_264;
          while ((bVar1 & 0x20) != 0) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
          }
          local_264 = pbVar12;
          if (*pbVar12 == 0) {
            puVar4[3] = 1;
LAB_0000b770:
            iVar6 = puVar4[3];
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            if (((int)puVar4[1] < (int)puVar4[2]) && (iVar6 < 0)) {
              return 0xffffffff;
            }
            if (((int)puVar4[2] < (int)puVar4[1]) && (0 < iVar6)) {
              return 0xffffffff;
            }
            sprintf((char *)(iVar3 + 0x20),DAT_0000bfc4);
            puVar4[4] = iVar3;
            iVar3 = (**(code **)(*(int *)*param_1 + 4))();
            puVar4[5] = iVar3;
            sVar7 = strlen((char *)param_1[0x167]);
            puVar4[5] = iVar3 - sVar7;
            return 0;
          }
          iVar6 = strncmp((char *)pbVar12,DAT_0000bfb0,4);
          if (iVar6 != 0) {
            return 0xffffffff;
          }
          local_264 = pbVar12 + 4;
          if ((*(byte *)(*piVar13 + (uint)pbVar12[4] * 2) & 0x20) != 0) {
            pbVar12 = pbVar12 + 5;
            do {
              local_264 = pbVar12;
              pbVar12 = local_264 + 1;
            } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
          }
          uVar9 = (uint)*local_264;
          bVar1 = *(byte *)(*piVar13 + uVar9 * 2);
          if ((((bVar1 & 8) != 0) || (uVar9 == 0x2d)) || (uVar9 == 0x2b)) {
            lVar5 = strtol((char *)local_264,(char **)&local_264,0);
            puVar4[3] = lVar5;
            goto LAB_0000b770;
          }
          if ((uVar9 != 0x24) || (local_264[1] != 0x28)) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfbc;
            uVar14 = DAT_0000bfc0;
            pbVar11 = local_264;
LAB_0000b08c:
            fprintf(pFVar2,pcVar8,DAT_0000bf58,DAT_0000bf5c,uVar14,pbVar11);
            return 0xffffffff;
          }
          pbVar11 = local_264 + 2;
          pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
          pcVar8 = DAT_0000bfb4;
          local_264 = pbVar12;
          if (pbVar12 != (byte *)0x0) {
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 3);
            if (-1 < iVar6) goto LAB_0000b770;
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfb8;
            goto LAB_0000b144;
          }
        }
        else {
          iVar3 = strcmp((char *)param_2,DAT_0000bfc8);
          if (iVar3 == 0) {
            piVar13 = (int *)param_1[0x66];
            if (*piVar13 != 2) {
              return 0;
            }
            iVar6 = piVar13[3];
            iVar3 = piVar13[1] + iVar6;
            piVar13[1] = iVar3;
            if (((iVar6 < 1) || (piVar13[2] < iVar3)) && ((-1 < iVar6 || (iVar3 < piVar13[2])))) {
              FUN_00009ab8(param_1);
              return 0;
            }
            sprintf((char *)(piVar13[4] + 0x20),DAT_0000bfc4,piVar13[1]);
            (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar13[5],0);
            return 0;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000bfcc);
          if (iVar3 == 0) {
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            local_60[0] = *local_264;
            iVar3 = 1;
            while( true ) {
              local_264 = local_264 + 1;
              bVar1 = *local_264;
              puVar10 = (undefined1 *)*piVar13;
              if ((((puVar10[(uint)bVar1 * 2 + 1] & 8) == 0) && (bVar1 != 0x5f)) || (0x1f < iVar3))
              break;
              local_60[iVar3] = bVar1;
              iVar3 = iVar3 + 1;
            }
            if (iVar3 < 0x1f) {
              puVar10 = &stack0xffffffe0 + iVar3;
            }
            param_2 = local_60;
            if (iVar3 < 0x1f) {
              puVar10[-0x40] = 0;
            }
            iVar3 = FUN_00009ae0(param_1,param_2);
            if (iVar3 != 0) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfd0;
LAB_0000c308:
              fprintf(pFVar2,pcVar8,param_2);
              return 0xffffffff;
            }
            iVar3 = FUN_00009b44(param_1,param_2);
            if (iVar3 != 0) {
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
              }
              if (*pbVar12 != 0x3a) {
                return 0;
              }
              if (pbVar12[1] != 0x3d) {
                return 0;
              }
              local_264 = pbVar12 + 2;
              if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                pbVar12 = pbVar12 + 3;
                do {
                  local_264 = pbVar12;
                  pbVar12 = local_264 + 1;
                } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
              }
              if ((*local_264 == 0x24) && (local_264[1] == 0x28)) {
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                pcVar8 = (char *)FUN_0000a3b8(param_1,local_264);
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
              }
              else {
                pcVar8 = (char *)FUN_0001666c();
              }
              strncpy((char *)(iVar3 + 0x20),pcVar8,DAT_0000bfd8);
              return 0;
            }
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfd4;
            goto LAB_0000b144;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000bfdc);
          if (iVar3 == 0) {
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            printf(DAT_0000bfe4,DAT_0000bf5c,DAT_0000bfe0);
            local_264 = (byte *)FUN_0000a170(local_264,auStack_e0);
            pcVar8 = DAT_0000bfec;
            if (local_264 != (byte *)0x0) {
              printf(DAT_0000bfe4,DAT_0000bf5c,0x530);
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
              }
              pcVar8 = DAT_0000bff4;
              local_264 = pbVar12;
              if ((*pbVar12 == 0x3a) && (pbVar12[1] == 0x3d)) {
                local_264 = pbVar12 + 2;
                if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                  pbVar12 = pbVar12 + 3;
                  do {
                    local_264 = pbVar12;
                    pbVar12 = local_264 + 1;
                  } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
                }
                if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
                  iVar3 = FUN_0001666c();
LAB_0000bbf0:
                  uVar9 = FUN_0000ad48(auStack_e0,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3b8(param_1,local_264);
                pcVar8 = DAT_0000bff0;
                if (iVar3 != 0) goto LAB_0000bbf0;
              }
            }
          }
          else {
            iVar3 = strcmp((char *)param_2,DAT_0000bfe8);
            if (iVar3 != 0) {
              iVar3 = strcmp((char *)param_2,DAT_0000bff8);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                uVar9 = FUN_0000a824(param_1,local_264);
                pbVar12 = local_264;
                if ((int)uVar9 < 0) {
                  sVar7 = strlen((char *)local_264);
                  fprintf((FILE *)*DAT_0000bf50,DAT_0000c000,DAT_0000bf58,DAT_0000bf5c,DAT_0000bffc,
                          pbVar12,pbVar12 + sVar7 + 1);
                  return uVar9;
                }
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c004);
              if (iVar3 == 0) {
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                if ((*local_264 == 0x24) && (local_264[1] == 0x28)) {
                  local_264 = local_264 + 2;
                  pcVar8 = strchr((char *)local_264,0x29);
                  if (pcVar8 != (char *)0x0) {
                    *pcVar8 = '\0';
                  }
                  local_264 = (byte *)FUN_0000a3b8(param_1,local_264);
                  if (local_264 == (byte *)0x0) {
                    return 0xffffffff;
                  }
                }
                else {
                  local_264 = (byte *)FUN_0001666c();
                }
                pbVar12 = local_264;
                if ((*local_264 != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
                  snprintf((char *)abStack_260,0xff,DAT_0000c008,*(int *)(*param_1 + 8),local_264);
                  pbVar12 = abStack_260;
                }
                piVar13 = (int *)FUN_000096a0(pbVar12);
                if (piVar13 == (int *)0x0) {
                  return 0;
                }
                iVar3 = *param_1;
                *param_1 = (int)piVar13;
                uVar9 = FUN_0000c320(param_1);
                (**(code **)(*piVar13 + 0xc))(piVar13);
                *param_1 = iVar3;
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c00c);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                FUN_0001666c(local_264);
                pbVar12 = local_264;
                iVar3 = strcasecmp((char *)local_264,DAT_0000c010);
                if (iVar3 == 0) {
                  param_1[3] = 1;
                  return 0;
                }
                iVar3 = strcasecmp((char *)pbVar12,DAT_0000c014);
                if (iVar3 == 0) {
                  param_1[3] = 0;
                  return 0;
                }
                iVar6 = strcasecmp((char *)pbVar12,DAT_0000c018);
                iVar3 = DAT_0000c020;
                if (((iVar6 != 0) &&
                    (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c01c), iVar3 = DAT_0000c020,
                    iVar6 != 0)) &&
                   (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c024), iVar3 = DAT_0000c028,
                   iVar6 != 0)) {
                  iVar3 = strcasecmp((char *)pbVar12,DAT_0000c02c);
                  if (iVar3 == 0) {
                    param_1[4] = 0;
                    return 0;
                  }
                  return 0xffffffff;
                }
                param_1[4] = iVar3;
                return 0;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c030);
              if (iVar3 == 0) {
                return (uint)(param_1[2] == 0);
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c034);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                fputs(DAT_0000c038,(FILE *)*DAT_0000c040);
                bVar1 = *local_264;
                while (bVar1 != 0) {
                  if ((bVar1 == 0x24) && (local_264[1] == 0x28)) {
                    local_264 = local_264 + 2;
                    pcVar8 = strchr((char *)local_264,0x29);
                    if (pcVar8 == (char *)0x0) {
                      fputs(DAT_0000c03c,(FILE *)*DAT_0000c040);
                      pbVar12 = (byte *)0x0;
                    }
                    else {
                      pbVar12 = (byte *)(pcVar8 + 1);
                      *pcVar8 = '\0';
                    }
                    pcVar8 = (char *)FUN_0000a3b8(param_1,local_264);
                    if (pcVar8 == (char *)0x0) {
                      return 0xffffffff;
                    }
                    fputs(pcVar8,(FILE *)*DAT_0000c040);
                    local_264 = pbVar12;
                  }
                  else {
                    pFVar2 = (FILE *)*DAT_0000c040;
                    if (pFVar2->_chain == (_IO_FILE *)0x0) {
                      fputc((uint)*local_264,pFVar2);
                    }
                    else {
                      pbVar12 = (byte *)pFVar2->_IO_write_base;
                      if (pbVar12 < pFVar2->_IO_buf_base) {
                        *pbVar12 = *local_264;
                        pFVar2->_IO_write_base = (char *)(pbVar12 + 1);
                      }
                      else {
                        __fputc_unlocked(*local_264);
                      }
                    }
                    local_264 = local_264 + 1;
                  }
                  bVar1 = *local_264;
                }
                pFVar2 = (FILE *)*DAT_0000c040;
                if (pFVar2->_chain == (_IO_FILE *)0x0) {
                  fputc(10,pFVar2);
                  return 0;
                }
                pcVar8 = pFVar2->_IO_write_base;
                if (pFVar2->_IO_buf_base <= pcVar8) {
                  __fputc_unlocked(10);
                  return 0;
                }
                *pcVar8 = '\n';
                pFVar2->_IO_write_base = pcVar8 + 1;
                return 0;
              }
              pFVar2 = (FILE *)*DAT_0000c040;
              pcVar8 = DAT_0000c044;
              goto LAB_0000c308;
            }
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            local_264 = (byte *)FUN_0000a0ec(local_264,auStack_160);
            pcVar8 = DAT_0000bfec;
            if (local_264 != (byte *)0x0) {
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                bVar1 = *(byte *)(*piVar13 + (uint)pbVar12[1] * 2);
                pbVar12 = pbVar12 + 1;
              }
              pcVar8 = DAT_0000bff4;
              local_264 = pbVar12;
              if ((*pbVar12 == 0x3a) && (pbVar12[1] == 0x3d)) {
                local_264 = pbVar12 + 2;
                if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                  pbVar12 = pbVar12 + 3;
                  do {
                    local_264 = pbVar12;
                    pbVar12 = local_264 + 1;
                  } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
                }
                if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
                  iVar3 = FUN_0001666c();
LAB_0000bd60:
                  uVar9 = FUN_000098cc(param_1,auStack_160,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3b8(param_1,local_264);
                pcVar8 = DAT_0000bff0;
                if (iVar3 != 0) goto LAB_0000bd60;
              }
            }
          }
        }
      }
    }
  }
LAB_0000b140:
  pFVar2 = (FILE *)*DAT_0000bf50;
LAB_0000b144:
  fputs(pcVar8,pFVar2);
  return 0xffffffff;
}


/* 0000c320 FUN_0000c320 */

undefined4 FUN_0000c320(int *param_1)

{
  char cVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  
  do {
    piVar5 = param_1 + 0x67;
    iVar2 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,piVar5,0x400);
    if (iVar2 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar5;
    iVar2 = 0;
    cVar1 = (char)param_1[0x67];
    while (cVar1 != '\0') {
      pcVar3 = (char *)param_1[0x167];
      if ((*pcVar3 == '$') && (pcVar3[1] == '(')) {
        if (((0 < iVar2) && (param_1[2] == 0)) && (param_1[3] == 0)) {
          FUN_000096d4(param_1,piVar5,iVar2);
        }
        iVar2 = param_1[0x167];
        pcVar3 = strchr((char *)(iVar2 + 2),0x29);
        param_1[0x167] = (int)pcVar3;
        if (pcVar3 == (char *)0x0) {
          iVar2 = *(int *)(*param_1 + 4);
          __stream = (FILE *)*DAT_0000c5a0;
          uVar4 = *(undefined4 *)(*param_1 + 0xc);
          pcVar3 = DAT_0000c5a8;
          if (iVar2 == 0) {
            iVar2 = DAT_0000c5a4;
          }
LAB_0000c420:
          fprintf(__stream,pcVar3,iVar2,uVar4);
          return 0xffffffff;
        }
        *pcVar3 = '\0';
        param_1[0x167] = (int)(pcVar3 + 1);
        if ((param_1[2] == 0) && (iVar2 = FUN_0000a788(param_1,(char *)(iVar2 + 2)), iVar2 < 0)) {
          iVar2 = *(int *)(*param_1 + 4);
          __stream = (FILE *)*DAT_0000c5a0;
          uVar4 = *(undefined4 *)(*param_1 + 0xc);
          pcVar3 = DAT_0000c5ac;
          if (iVar2 == 0) {
            iVar2 = DAT_0000c5a4;
          }
          goto LAB_0000c420;
        }
LAB_0000c52c:
        iVar2 = 0;
        piVar5 = (int *)param_1[0x167];
      }
      else {
        if ((*pcVar3 == '<') && (pcVar3[1] == '%')) {
          if (((0 < iVar2) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            FUN_000096d4(param_1,piVar5,iVar2);
          }
          iVar2 = param_1[0x167];
          pcVar3 = strchr((char *)(iVar2 + 2),0x3e);
          param_1[0x167] = (int)pcVar3;
          if (pcVar3 == (char *)0x0) {
            iVar2 = *(int *)(*param_1 + 4);
            __stream = (FILE *)*DAT_0000c5a0;
            uVar4 = *(undefined4 *)(*param_1 + 0xc);
            pcVar3 = DAT_0000c5b0;
            if (iVar2 == 0) {
              iVar2 = DAT_0000c5a4;
            }
            goto LAB_0000c420;
          }
          *pcVar3 = '\0';
          param_1[0x167] = (int)(pcVar3 + 1);
          iVar2 = FUN_0000afa4(param_1,(char *)(iVar2 + 2));
          if (iVar2 != 0) {
            if (iVar2 < 1) {
              if (iVar2 == -1) {
                iVar2 = *(int *)(*param_1 + 4);
                if (iVar2 == 0) {
                  iVar2 = DAT_0000c5a4;
                }
                fprintf((FILE *)*DAT_0000c5a0,DAT_0000c5b4,iVar2,*(undefined4 *)(*param_1 + 0xc));
                return 0xffffffff;
              }
            }
            else if (iVar2 == 1) {
              return 1;
            }
          }
          goto LAB_0000c52c;
        }
        param_1[0x167] = (int)(pcVar3 + 1);
        iVar2 = iVar2 + 1;
      }
      cVar1 = *(char *)param_1[0x167];
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      FUN_000096d4(param_1,piVar5,iVar2);
    }
  } while( true );
}


/* 0000c5b8 FUN_0000c5b8 */

undefined4 FUN_0000c5b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_0000c5ec);
  *param_1 = param_3;
  param_1[5] = param_2;
  FUN_0000e5f8(param_2);
  return 0;
}


/* 0000c5f0 FUN_0000c5f0 */

void FUN_0000c5f0(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1);
  return;
}


/* 0000c60c FUN_0000c60c */

undefined4 FUN_0000c60c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0000c674;
  iVar3 = 0;
  iVar2 = *DAT_0000c674;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(piVar1[iVar3] + 4))();
    if (iVar2 < 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = piVar1[iVar3];
  }
  fprintf((FILE *)*DAT_0000c678,DAT_0000c67c,*(undefined4 *)piVar1[iVar3]);
  return 0xffffffff;
}


/* 0000c680 FUN_0000c680 */

undefined4 FUN_0000c680(byte *param_1,uint *param_2)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *__s;
  
  *param_2 = 0;
  piVar2 = DAT_0000c834;
  bVar1 = *(byte *)(*DAT_0000c834 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_0000c834 + (uint)*param_1 * 2);
  }
  pcVar3 = strchr((char *)param_1,0x3d);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar6 = pcVar3 + 1;
  *pcVar3 = '\0';
  iVar4 = strncmp((char *)param_1,DAT_0000c838,4);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar3 = strchr(pcVar6,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  __s = (byte *)(pcVar3 + 1);
  *pcVar3 = '\0';
  iVar4 = strncmp(pcVar6,DAT_0000c83c,6);
  if (iVar4 == 0) {
    uVar5 = *param_2 | 2;
  }
  else {
    iVar4 = strncmp(pcVar6,DAT_0000c840,7);
    if (iVar4 != 0) goto LAB_0000c760;
    uVar5 = *param_2 | 4;
  }
  *param_2 = uVar5;
LAB_0000c760:
  bVar1 = *(byte *)(*piVar2 + (uint)*__s * 2);
  while ((bVar1 & 0x20) != 0) {
    __s = __s + 1;
    bVar1 = *(byte *)(*piVar2 + (uint)*__s * 2);
  }
  pcVar3 = strchr((char *)__s,0x3d);
  if (pcVar3 != (char *)0x0) {
    pcVar6 = pcVar3 + 1;
    *pcVar3 = '\0';
    iVar4 = strncmp((char *)__s,DAT_0000c844,9);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    pcVar3 = strchr(pcVar6,10);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    iVar4 = strncmp(pcVar6,DAT_0000c848,3);
    if (iVar4 == 0) {
      uVar5 = *param_2 | 1;
    }
    else {
      iVar4 = strncmp(pcVar6,DAT_0000c84c,2);
      if (iVar4 != 0) {
        return 0;
      }
      uVar5 = *param_2 & 0xfffffffe;
    }
    *param_2 = uVar5;
    return 0;
  }
  return 0xffffffff;
}


/* 0000c850 FUN_0000c850 */

void FUN_0000c850(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char acStack_118 [256];
  
  if ((param_3 & 1) == 0) {
    uVar1 = DAT_0000c948;
    if ((param_3 & 2) != 0) {
      sprintf(acStack_118,DAT_0000c93c,DAT_0000c940,param_2);
      FUN_0000e728(param_1,param_2,0,acStack_118);
      fprintf((FILE *)*DAT_0000c930,DAT_0000c944,param_2);
      uVar1 = DAT_0000c948;
    }
  }
  else {
    uVar1 = DAT_0000c938;
    if ((param_3 & 2) != 0) {
      FUN_0000e87c();
      fprintf((FILE *)*DAT_0000c930,DAT_0000c934,param_2);
      uVar1 = DAT_0000c938;
    }
  }
  if ((param_3 & 4) != 0) {
    FUN_0000e87c(param_1,param_2,0,uVar1);
    fprintf((FILE *)*DAT_0000c930,DAT_0000c934,param_2);
  }
  return;
}


/* 0000c94c FUN_0000c94c */

void FUN_0000c94c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char *__s;
  byte *__s_00;
  undefined4 local_41c;
  byte local_418;
  byte local_417 [1023];
  
  memset(&local_418,0,0x400);
  if (param_3 == (undefined1 *)0x0) {
    sprintf((char *)&local_418,DAT_0000cac4,param_2,DAT_0000cac8);
    param_3 = &local_418;
  }
  piVar2 = (int *)FUN_000096a0(param_3);
  if (piVar2 != (int *)0x0) {
    do {
      __s = (char *)0x0;
      while( true ) {
        memset(&local_418,(int)__s,0x400);
        iVar3 = (**(code **)*piVar2)(piVar2,&local_418,0x400);
        if (iVar3 != 0) {
          (**(code **)(*piVar2 + 0xc))(piVar2);
          return;
        }
        bVar1 = *(byte *)(*DAT_0000cad4 + (uint)local_418 * 2);
        __s_00 = &local_418;
        while ((bVar1 & 0x20) != 0) {
          __s_00 = __s_00 + 1;
          bVar1 = *(byte *)(*DAT_0000cad4 + (uint)*__s_00 * 2);
        }
        if (*__s_00 == 0x23) break;
        __s = strchr((char *)__s_00,0x2f);
        if ((__s != (char *)0x0) && (__s = strchr(__s,0x20), __s != (char *)0x0)) {
          *__s = '\0';
          iVar3 = FUN_0000c680(__s + 1,&local_41c);
          if (iVar3 == 0) {
            FUN_0000c850(param_1,__s_00,local_41c);
          }
          __s = (char *)0x0;
        }
      }
    } while( true );
  }
  fprintf((FILE *)*DAT_0000cacc,DAT_0000cad0,&local_418);
  return;
}


/* 0000cad8 FUN_0000cad8 */

void FUN_0000cad8(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000cb10);
  if (iVar1 != 0) {
    FUN_0001018c(param_1);
    return;
  }
  FUN_0000cb50(param_1);
  return;
}


/* 0000cb14 FUN_0000cb14 */

void FUN_0000cb14(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000cb4c);
  if (iVar1 != 0) {
    FUN_0001018c(param_1);
    return;
  }
  FUN_0000cb50(param_1);
  return;
}


/* 0000cb50 FUN_0000cb50 */

void FUN_0000cb50(int param_1)

{
  int iVar1;
  char *__locale;
  char acStack_15cb4 [256];
  undefined1 auStack_15bb4 [88996];
  
  strcpy(acStack_15cb4,DAT_0000cbec);
  strcat(acStack_15cb4,(char *)(param_1 + 0x1440));
  iVar1 = FUN_000096a0(acStack_15cb4);
  if (iVar1 == 0) {
    FUN_0001018c(param_1);
  }
  else {
    FUN_0000c5b8(auStack_15bb4,param_1);
    __locale = (char *)FUN_0000d35c(DAT_0000cbf0);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    FUN_0000c320(auStack_15bb4);
    FUN_0000c5f0(auStack_15bb4);
  }
  return;
}


/* 0000cbf4 FUN_0000cbf4 */

void FUN_0000cbf4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char acStack_10c [256];
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  snprintf(acStack_10c,0x100,DAT_0000cc40,param_2,param_3);
  FUN_0000ea48(param_1,acStack_10c);
  return;
}


/* 0000cc44 FUN_0000cc44 */

void FUN_0000cc44(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  FUN_0000e9f0(param_1,DAT_0000ccd4);
  FUN_0000cbf4(param_1,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000ccd8);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000ccdc,param_2,pcVar1);
  FUN_0000ecc0(param_1,DAT_0000cce0);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000cce4,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000cce8);
  return;
}


/* 0000cdb0 FUN_0000cdb0 */

undefined4 FUN_0000cdb0(char *param_1)

{
  char *__src;
  size_t __n;
  int iVar1;
  
  __n = strlen(DAT_0000cdfc);
  iVar1 = strncmp(param_1,DAT_0000cdfc,__n);
  __src = param_1 + __n;
  if (iVar1 != 0) {
    __src = param_1;
  }
  strcpy(DAT_0000ce00,__src);
  return 0;
}


/* 0000ce10 FUN_0000ce10 */

undefined4 FUN_0000ce10(int param_1,char **param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar5 = 0;
  uVar8 = 0;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(0xe,DAT_0000d0a8);
  iVar6 = 0x50;
  iVar4 = 0;
  pcVar3 = DAT_0000d0ac;
  uVar7 = DAT_0000d0b0;
  while (iVar2 = getopt(param_1,param_2,DAT_0000d0b8), puVar1 = DAT_0000d0bc, iVar2 != -1) {
    switch(iVar2) {
    case 99:
      uVar5 = *DAT_0000d0b4;
      break;
    default:
      iVar4 = iVar4 + 1;
      break;
    case 0x68:
      uVar8 = *DAT_0000d0b4;
      break;
    case 0x69:
      uVar7 = *DAT_0000d0b4;
      break;
    case 0x70:
      iVar6 = atoi((char *)*DAT_0000d0b4);
      break;
    case 0x72:
      pcVar3 = (char *)*DAT_0000d0b4;
    }
  }
  if (iVar4 != 0) {
    fputs(DAT_0000d0c0,(FILE *)*DAT_0000d0bc);
    fprintf((FILE *)*puVar1,DAT_0000d0c4,DAT_0000d0c8);
LAB_0000cfe8:
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar4 = FUN_0000c60c();
  if (iVar4 < 0) {
    __stream = (FILE *)*DAT_0000d0bc;
    pcVar3 = DAT_0000d0cc;
  }
  else {
    pcVar3 = realpath(pcVar3,DAT_0000d0d0);
    if ((pcVar3 == (char *)0x0) || (iVar4 = chdir(DAT_0000d0d0), iVar4 < 0)) {
      fprintf((FILE *)*DAT_0000d0bc,DAT_0000d0d4,DAT_0000d0d0);
      return 0xffffffff;
    }
    iVar4 = FUN_0000cdb0(uVar7);
    if (-1 < iVar4) {
      pcVar3 = (char *)FUN_0000d35c(DAT_0000d0dc);
      setlocale(6,pcVar3);
      iVar6 = FUN_0000dd9c(uVar8,iVar6);
      puVar1 = DAT_0000d0bc;
      if (iVar6 != 0) {
        FUN_0000eea4(iVar6,*DAT_0000d0bc);
        FUN_0000eeb4(iVar6,*puVar1);
        FUN_0000e634(iVar6,DAT_0000d0d0);
        FUN_0000e800(iVar6,DAT_0000d0e8,DAT_0000d0b0,1,0,DAT_0000d0e4);
        FUN_0000c94c(iVar6,DAT_0000d0d0,uVar5);
        do {
          while( true ) {
            iVar4 = FUN_0000df2c(iVar6,0);
            pcVar3 = DAT_0000d0ec;
            if ((iVar4 != 0) && (pcVar3 = DAT_0000d0f0, -1 < iVar4)) break;
            fputs(pcVar3,(FILE *)*DAT_0000d0bc);
          }
          iVar4 = FUN_0000e074(iVar6);
          if (-1 < iVar4) {
            FUN_0000ed48(iVar6);
          }
          FUN_0000e57c(iVar6);
        } while( true );
      }
      perror(DAT_0000d0e0);
      goto LAB_0000cfe8;
    }
    __stream = (FILE *)*DAT_0000d0bc;
    pcVar3 = DAT_0000d0d8;
  }
  fputs(pcVar3,__stream);
  return 0xffffffff;
}


/* 0000d0f4 FUN_0000d0f4 */

int FUN_0000d0f4(char *param_1)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  sockaddr local_84 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf((FILE *)*DAT_0000d1dc,DAT_0000d1e0,pcVar2);
  }
  else {
    memset(local_84,0,0x70);
    local_84[0].sa_family._0_1_ = 1;
    local_84[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_84[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_84[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(__fd,local_84,0x70);
    if (iVar3 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


/* 0000d1e4 FUN_0000d1e4 */

ssize_t FUN_0000d1e4(char *param_1,size_t param_2)

{
  int *piVar1;
  char *__format;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  undefined1 uStack_38;
  char acStack_37 [31];
  
  piVar1 = DAT_0000d2c0;
  if (*DAT_0000d2c0 < 0) {
    memset(&uStack_38,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_37,DAT_0000d2c4,_Var2);
    iVar3 = FUN_0000d0f4(&uStack_38);
    __format = DAT_0000d2c8;
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      fprintf((FILE *)*DAT_0000d2cc,__format,acStack_37);
      unlink(param_1);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_0000d2d0,0x70);
  if (sVar4 < 1) {
    fputs(DAT_0000d2d4,(FILE *)*DAT_0000d2cc);
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000d2d8 FUN_0000d2d8 */

ssize_t FUN_0000d2d8(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_80;
  sockaddr asStack_7c [7];
  
  piVar1 = DAT_0000d358;
  sVar2 = -1;
  local_80 = 0x70;
  if (-1 < *DAT_0000d358) {
    sVar2 = recvfrom(*DAT_0000d358,param_1,param_2,0x100,asStack_7c,&local_80);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
    else {
      *(undefined1 *)((int)param_1 + sVar2) = 0;
    }
  }
  return sVar2;
}


/* 0000d35c FUN_0000d35c */

char * FUN_0000d35c(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_0000d3d8;
  iVar1 = snprintf(DAT_0000d3d8,0x22,DAT_0000d3dc,param_1);
  iVar1 = FUN_0000d1e4(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000d2d8(pcVar2,DAT_0000d3e0);
  if (-1 < iVar1) {
    pcVar3 = (char *)0x0;
    if (*pcVar2 == '>') {
      pcVar3 = pcVar2 + 1;
      pcVar2[iVar1] = '\0';
    }
    return pcVar3;
  }
  return (char *)0x0;
}


/* 0000d3e4 FUN_0000d3e4 */

undefined4 FUN_0000d3e4(undefined4 param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = DAT_0000d478;
  iVar2 = snprintf(DAT_0000d478,0x22,DAT_0000d47c,param_1);
  iVar2 = FUN_0000d1e4(pcVar1,iVar2);
  uVar3 = 0;
  if (-1 < iVar2) {
    iVar2 = FUN_0000d2d8(pcVar1,DAT_0000d480);
    uVar3 = 0;
    if (-1 < iVar2) {
      uVar3 = 0xffffffff;
      if (*pcVar1 == '>') {
        pcVar1[iVar2] = '\0';
        strncpy(param_2,pcVar1 + 1,param_3);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


/* 0000d484 FUN_0000d484 */

int FUN_0000d484(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d51c,0x200,DAT_0000d518,param_1,param_2);
  iVar1 = FUN_0000d1e4(DAT_0000d51c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d520,(FILE *)*DAT_0000d524);
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000d2d8(DAT_0000d51c,0x200);
  iVar1 = strncmp(DAT_0000d51c,DAT_0000d528,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000d52c FUN_0000d52c */

int FUN_0000d52c(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d5dc,0x200,DAT_0000d5d8,param_1,param_2);
  iVar1 = FUN_0000d1e4(DAT_0000d5dc,iVar1);
  if (-1 < iVar1) {
    iVar1 = 0;
    if ((param_3 & 0x10) == 0) {
      FUN_0000d2d8(DAT_0000d5dc,0x200);
      iVar1 = strncmp(DAT_0000d5dc,DAT_0000d5e8,3);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
    return iVar1;
  }
  fputs(DAT_0000d5e0,(FILE *)*DAT_0000d5e4);
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


/* 0000d5ec FUN_0000d5ec */

undefined4 FUN_0000d5ec(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = DAT_0000d678;
  __s = DAT_0000d678 + 1;
  *DAT_0000d678 = '%';
  iVar1 = snprintf(__s,DAT_0000d680,DAT_0000d67c,param_1,param_2);
  iVar1 = FUN_0000d1e4(__s1,iVar1 + 1);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar1 = FUN_0000d2d8(__s1,DAT_0000d680);
    uVar2 = 0;
    if (-1 < iVar1) {
      iVar1 = strncmp(__s1,DAT_0000d684,3);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0000d688 FUN_0000d688 */

undefined4 FUN_0000d688(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0000d1e4(DAT_0000d760,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_0000d764, iVar2 = FUN_0000d2d8(DAT_0000d764,DAT_0000d768), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_0000d76c,pcVar3);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*pcVar3 == '>') && (!bVar1)) {
        pcVar3 = strchr(pcVar3 + 1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar3 + 1;
        *pcVar3 = bVar1;
        if (pcVar3[1] == '\"') {
          __s = pcVar3 + 2;
          pcVar3 = strchr(__s,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = bVar1;
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0000d770,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000d774 FUN_0000d774 */

undefined4 FUN_0000d774(char *param_1,char *param_2)

{
  char *__s1;
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = strlen(param_1);
  __s1 = DAT_0000d83c;
  if (0x20 < sVar1) {
    return 0xffffffff;
  }
  if (param_2 != (char *)0x0) {
    *param_2 = '\0';
  }
  *__s1 = '%';
  iVar2 = sprintf(__s1 + 1,DAT_0000d840,param_1);
  iVar3 = FUN_0000d1e4(__s1,iVar2 + 1);
  if (iVar3 < 0) {
    fputs(DAT_0000d848,(FILE *)*DAT_0000d844);
  }
  FUN_0000d2d8(__s1,0x200);
  iVar3 = strncmp(__s1,DAT_0000d84c,3);
  if (iVar3 != 0) {
    if ((param_2 != (char *)0x0) && (iVar3 = strncmp(__s1,DAT_0000d850,4), iVar3 == 0)) {
      __s1[iVar2] = '\0';
      strncpy(param_2,__s1 + 5,0x78);
    }
    return 0xffffffff;
  }
  return 0;
}


/* 0000dae0 FUN_0000dae0 */

undefined4 * FUN_0000dae0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + DAT_0000db24);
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


/* 0000db28 FUN_0000db28 */

undefined4 * FUN_0000db28(int param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return *(undefined4 **)(param_1 + DAT_0000db88);
  }
  puVar2 = *(undefined4 **)(param_1 + DAT_0000db88);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __n = strlen(param_2);
    iVar1 = strncmp((char *)*puVar2,param_2,__n);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 0000db8c FUN_0000db8c */

undefined4 * FUN_0000db8c(int param_1,char *param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return *(undefined4 **)(param_1 + DAT_0000dc14);
  }
  puVar2 = *(undefined4 **)(param_1 + DAT_0000dc14);
  __n = strlen(param_2);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    iVar1 = strncmp(__s1,param_2,__n);
    if ((iVar1 == 0) && (iVar1 = strcmp(__s1 + __n,param_3), iVar1 == 0)) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 0000dc70 FUN_0000dc70 */

undefined4 FUN_0000dc70(int param_1,char *param_2,char *param_3)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*param_2 == '\t' || *param_2 == ' ') {
    do {
      param_2 = param_2 + 1;
    } while (*param_2 == '\t' || *param_2 == ' ');
  }
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar1 = strdup(param_2);
  *__s = pcVar1;
  pcVar1 = strdup(param_3);
  puVar3 = *(undefined4 **)(param_1 + DAT_0000dd3c);
  __s[1] = pcVar1;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = puVar3;
      iVar2 = strcmp((char *)*puVar4,param_2);
      if (iVar2 == 0) {
        do {
          puVar3 = puVar4;
          puVar4 = (undefined4 *)puVar3[2];
        } while (puVar4 != (undefined4 *)0x0);
        puVar3[2] = __s;
        return 0;
      }
      puVar3 = (undefined4 *)puVar4[3];
    } while ((undefined4 *)puVar4[3] != (undefined4 *)0x0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = __s;
      return 0;
    }
  }
  *(undefined4 **)(param_1 + DAT_0000dd3c) = __s;
  return 0;
}


/* 0000dd40 FUN_0000dd40 */

undefined4 FUN_0000dd40(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000dae0();
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
    pcVar3 = strdup(param_3);
    *(char **)(iVar1 + 4) = pcVar3;
    return 0;
  }
  uVar2 = FUN_0000dc70(param_1,param_2,param_3);
  return uVar2;
}


/* 0000dd9c FUN_0000dd9c */

undefined4 * FUN_0000dd9c(char *param_1,undefined4 param_2)

{
  undefined4 *__s;
  char *pcVar1;
  void *__s_00;
  int iVar2;
  int iVar3;
  time_t tVar4;
  undefined4 *puVar5;
  undefined4 uStack_24;
  undefined1 local_20 [16];
  
  __s = (undefined4 *)malloc(DAT_0000def8);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,DAT_0000def8);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar1 = strdup(param_1);
      __s[0x10a] = pcVar1;
    }
    __s_00 = malloc(0x10);
    iVar2 = DAT_0000defc;
    *(void **)((int)__s + DAT_0000defc) = __s_00;
    memset(__s_00,0,0x10);
    puVar5 = *(undefined4 **)((int)__s + iVar2);
    pcVar1 = strdup(DAT_0000df00);
    *puVar5 = pcVar1;
    iVar2 = socket(2,1,0);
    if (-1 < iVar2) {
      uStack_24 = 1;
      setsockopt(iVar2,1,2,&uStack_24,4);
      __s[1] = iVar2;
      memset((sockaddr *)local_20,0,0x10);
      local_20._4_4_ = __s[0x10a];
      local_20[0] = 2;
      local_20[1] = 0;
      if ((char *)local_20._4_4_ != (char *)0x0) {
        local_20._4_4_ = inet_addr((char *)local_20._4_4_);
      }
      local_20[3] = (char)*__s;
      local_20[2] = (char)((uint)*__s >> 8);
      iVar3 = bind(iVar2,(sockaddr *)local_20,0x10);
      if (-1 < iVar3) {
        listen(iVar2,0x80);
        tVar4 = time((time_t *)0x0);
        __s[4] = tVar4;
        return __s;
      }
      close(iVar2);
    }
    free(__s);
    __s = (undefined4 *)0x0;
  }
  return __s;
}


/* 0000df2c FUN_0000df2c */

undefined4 FUN_0000df2c(int param_1,timeval *param_2)

{
  int iVar1;
  char *__src;
  undefined4 uVar2;
  uint uVar3;
  socklen_t local_a4;
  undefined1 auStack_a0 [16];
  fd_set local_90;
  
  uVar3 = 0;
  do {
    local_90.fds_bits[uVar3] = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  uVar3 = *(uint *)(param_1 + 4) >> 5;
  local_90.fds_bits[uVar3] = local_90.fds_bits[uVar3] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  while( true ) {
    iVar1 = select(*(int *)(param_1 + 4) + 1,&local_90,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar1 == 0) break;
    if ((0 < iVar1) || (iVar1 != 0)) {
      memset((sockaddr *)auStack_a0,0,0x10);
      local_a4 = 0x10;
      iVar1 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_a0,&local_a4);
      *(int *)(param_1 + 8) = iVar1;
      __src = inet_ntoa((in_addr)auStack_a0._4_4_);
      if (__src == (char *)0x0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      else {
        strncpy((char *)(param_1 + 0x14),__src,0x11);
      }
      iVar1 = *(int *)(param_1 + DAT_0000e06c);
      *(undefined4 *)(param_1 + DAT_0000e070) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if ((iVar1 == 0) || (iVar1 = FUN_0000f424(param_1), iVar1 != 2)) {
        uVar2 = 1;
      }
      else {
        FUN_0000e57c(param_1);
        uVar2 = 0xfffffffe;
      }
      return uVar2;
    }
  }
  return 0;
}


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
  
  memcpy((void *)(param_1 + 0x354d),DAT_0000e524,10);
  memcpy((void *)(param_1 + 0x314d),DAT_0000e528,8);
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
      iVar2 = strcasecmp((char *)DAT_0000e538,DAT_0000e534);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + DAT_0000e53c) = 1;
      }
      iVar2 = strcasecmp((char *)DAT_0000e538,DAT_0000e540);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + DAT_0000e53c) = 2;
      }
      if (*(int *)(param_1 + DAT_0000e53c) == 0) {
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000e570,0x28);
        sVar5 = strlen((char *)DAT_0000e538);
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000e538,sVar5);
        FUN_0000f94c(param_1,DAT_0000e574,DAT_0000e578);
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
      iVar2 = strncasecmp((char *)pbVar7,DAT_0000e544,7);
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
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e548,0xf);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        iVar2 = strncmp(pcVar6 + 2,DAT_0000e54c,6);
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
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e554,6);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x1840),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e558,9);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2040),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e55c,0x13);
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
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e560,0xe);
      if (iVar2 == 0) {
        pcVar6 = strchr((char *)DAT_0000e538,0x3a);
        if (pcVar6 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2840),pcVar6 + 2,0x400);
        }
      }
      iVar2 = strncasecmp((char *)DAT_0000e538,DAT_0000e564,0x10);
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
    iVar4 = strcmp((char *)(param_1 + 0x2840),DAT_0000e56c);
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


/* 0000e57c FUN_0000e57c */

void FUN_0000e57c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000e5dc;
  FUN_0000fbbc(*(undefined4 *)(param_1 + DAT_0000e5dc));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_0000e5e0);
  memset((void *)(param_1 + 0x2d44),0,DAT_0000e5e4);
  return;
}


/* 0000e5f8 FUN_0000e5f8 */

void FUN_0000e5f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + DAT_0000e630);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  do {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    iVar2 = iVar1;
  } while (iVar1 != 0);
  return;
}


/* 0000e634 FUN_0000e634 */

void FUN_0000e634(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x25),param_2,0x400);
  return;
}


/* 0000e640 FUN_0000e640 */

undefined4
FUN_0000e640(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            char *param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *__s_00;
  undefined4 uVar5;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar5 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 1;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[6] = param_5;
    if (*param_6 == '/') {
      pcVar2 = strdup(param_6);
      __s[5] = pcVar2;
    }
    else {
      sVar3 = strlen((char *)(param_1 + 0x25));
      sVar4 = strlen(param_6);
      __s_00 = (char *)malloc(sVar3 + sVar4 + 2);
      pcVar2 = DAT_0000e724;
      __s[5] = __s_00;
      snprintf(__s_00,0x400,pcVar2,(char *)(param_1 + 0x25),param_6);
    }
    uVar5 = 0;
  }
  return uVar5;
}


/* 0000e728 FUN_0000e728 */

undefined4 FUN_0000e728(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *__s;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s_00;
  undefined4 uVar6;
  
  iVar2 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar6 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    __s[7] = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 **)(iVar2 + 0xc) = __s;
    cVar1 = *param_4;
    __s[1] = 5;
    __s[2] = 0;
    __s[6] = param_3;
    *__s = 0;
    if (cVar1 == '/') {
      pcVar3 = strdup(param_4);
      __s[5] = pcVar3;
    }
    else {
      sVar4 = strlen((char *)(param_1 + 0x25));
      sVar5 = strlen(param_4);
      __s_00 = (char *)malloc(sVar4 + sVar5 + 2);
      pcVar3 = DAT_0000e7fc;
      __s[5] = __s_00;
      snprintf(__s_00,0x400,pcVar3,(char *)(param_1 + 0x25),param_4);
    }
    uVar6 = 0;
  }
  return uVar6;
}


/* 0000e800 FUN_0000e800 */

undefined4
FUN_0000e800(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar3 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 2;
    uVar3 = 0;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[3] = param_6;
    __s[6] = param_5;
  }
  return uVar3;
}


/* 0000e87c FUN_0000e87c */

undefined4 FUN_0000e87c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar2 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    uVar2 = 0;
    __s[1] = 6;
    __s[3] = param_4;
    __s[6] = param_3;
    *__s = 0;
    __s[2] = 0;
  }
  return uVar2;
}


/* 0000e8ec FUN_0000e8ec */

undefined4
FUN_0000e8ec(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar3 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 4;
    uVar3 = 0;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[4] = param_6;
    __s[6] = param_5;
  }
  return uVar3;
}


/* 0000e968 FUN_0000e968 */

undefined4
FUN_0000e968(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0000ff54(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar3 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    __s[1] = 3;
    uVar3 = 0;
    *(undefined4 **)(iVar1 + 0xc) = __s;
    *__s = pcVar2;
    __s[2] = param_4;
    __s[4] = param_6;
    __s[6] = param_5;
  }
  return uVar3;
}


/* 0000e9e4 FUN_0000e9e4 */

void FUN_0000e9e4(undefined4 param_1)

{
  FUN_0000fd60(param_1,0,0);
  return;
}


/* 0000e9f0 FUN_0000e9f0 */

void FUN_0000e9f0(int param_1,char *param_2)

{
  size_t sVar1;
  
  strncpy((char *)(param_1 + 0x314d),param_2,0x400);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x314d),DAT_0000ea38);
  return;
}


/* 0000ea48 FUN_0000ea48 */

void FUN_0000ea48(int param_1,char *param_2)

{
  size_t sVar1;
  
  strcat((char *)(param_1 + 0x2d4d),param_2);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x2d4d),DAT_0000ea8c);
  return;
}


/* 0000ea90 FUN_0000ea90 */

void FUN_0000ea90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_0000ead8,param_2,param_3);
  FUN_0000ea48(param_1,acStack_40c);
  return;
}


/* 0000eb28 FUN_0000eb28 */

void FUN_0000eb28(int param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *__dest;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte abStack_2870 [80];
  byte local_2820 [10240];
  
  iVar9 = 0;
  bVar5 = *param_2;
  __dest = local_2820;
  pbVar8 = local_2820;
  if (bVar5 != 0) {
    do {
      pbVar7 = param_2 + 1;
      if (bVar5 == 0x24) {
        iVar3 = 0;
        pbVar8 = abStack_2870;
        do {
          bVar5 = *pbVar7;
          uVar6 = (uint)bVar5;
          pbVar7 = pbVar7 + 1;
          pbVar10 = pbVar8;
          if ((uVar6 == 0) ||
             (((*(byte *)(uVar6 * 2 + *DAT_0000ecb4 + 1) & 8) == 0 && (uVar6 != 0x5f)))) break;
          if (iVar3 < 0x50) {
            pbVar10 = pbVar8 + 1;
            *pbVar8 = bVar5;
          }
          bVar1 = iVar3 < 0x50;
          iVar3 = iVar3 + 1;
          pbVar8 = pbVar10;
        } while (bVar1);
        *pbVar10 = 0;
        iVar3 = FUN_0000dae0(param_1,abStack_2870);
        if (iVar3 == 0) {
          *__dest = 0x24;
          strcpy((char *)(__dest + 1),(char *)abStack_2870);
          sVar4 = strlen((char *)abStack_2870);
          iVar9 = iVar9 + sVar4 + 1;
          pbVar8 = __dest + 1 + sVar4;
        }
        else {
          strcpy((char *)__dest,*(char **)(iVar3 + 4));
          sVar4 = strlen((char *)__dest);
          pbVar8 = __dest + sVar4;
          sVar4 = strlen((char *)pbVar8);
          iVar9 = iVar9 + sVar4;
        }
        sVar4 = strlen((char *)abStack_2870);
        pbVar7 = param_2 + sVar4 + 1;
      }
      else {
        pbVar8 = __dest + 1;
        *__dest = bVar5;
        iVar9 = iVar9 + 1;
      }
      bVar5 = *pbVar7;
      __dest = pbVar8;
      param_2 = pbVar7;
    } while (bVar5 != 0 && iVar9 < 0x2800);
  }
  *pbVar8 = 0;
  sVar4 = strlen((char *)local_2820);
  cVar2 = *(char *)(param_1 + DAT_0000ecbc);
  *(size_t *)(param_1 + DAT_0000ecb8) = *(int *)(param_1 + DAT_0000ecb8) + sVar4;
  if (cVar2 == '\0') {
    FUN_0000e9e4(param_1);
  }
  sVar4 = strlen((char *)local_2820);
  FUN_0000f5c8(*(undefined4 *)(param_1 + 8),local_2820,sVar4);
  return;
}


/* 0000ecc0 FUN_0000ecc0 */

void FUN_0000ecc0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  char acStack_281c [10240];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = DAT_0000ed44;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_0000ed40) == '\0') {
    FUN_0000e9e4();
  }
  vsnprintf(acStack_281c,0x2800,param_2,&uStack_8);
  sVar2 = strlen(acStack_281c);
  *(size_t *)(param_1 + iVar1) = *(int *)(param_1 + iVar1) + sVar2;
  sVar2 = strlen(acStack_281c);
  FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_281c,sVar2);
  return;
}


/* 0000ed48 FUN_0000ed48 */

void FUN_0000ed48(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  *(undefined4 *)(param_1 + DAT_0000ee9c) = 0;
  strncpy(acStack_418,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(acStack_418,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_0000eea0,acStack_418);
    return;
  }
  strncpy(acStack_818,pcVar1 + 1,0x400);
  if (pcVar1 == acStack_418) {
    acStack_418[1] = 0;
  }
  else {
    *pcVar1 = '\0';
  }
  iVar2 = FUN_0000ff54(param_1,acStack_418,0);
  if ((iVar2 == 0) || (iVar2 = FUN_00010050(param_1,iVar2,acStack_818), iVar2 == 0)) {
LAB_0000ee84:
    FUN_0001018c(param_1);
  }
  else {
    if ((*(code **)(iVar2 + 0x18) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), iVar3 < 0)) goto switchD_0000ee1c_caseD_3;
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
      FUN_0000f030(param_1,*(undefined4 *)(iVar2 + 0x14));
      break;
    case 2:
    case 6:
      (**(code **)(iVar2 + 0xc))(param_1);
      break;
    case 4:
      FUN_00010318(param_1,*(undefined4 *)(iVar2 + 0x10));
      break;
    case 5:
      iVar2 = FUN_00010540(param_1,iVar2,acStack_818);
      if (-1 < iVar2) break;
      goto LAB_0000ee84;
    }
  }
switchD_0000ee1c_caseD_3:
  FUN_0000f8f4(param_1);
  return;
}


/* 0000eea4 FUN_0000eea4 */

void FUN_0000eea4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_0000eeb0) = param_2;
  return;
}


/* 0000eeb4 FUN_0000eeb4 */

void FUN_0000eeb4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_0000eec0) = param_2;
  return;
}


/* 0000eec4 FUN_0000eec4 */

bool FUN_0000eec4(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_114 [256];
  
  bVar1 = *(int *)(param_1 + DAT_0000ef2c) != 0;
  if (!bVar1) {
    FUN_0000e9f0(param_1,DAT_0000ef30);
    snprintf(acStack_114,0xff,DAT_0000ef34,param_2);
    FUN_0000ea48(param_1,acStack_114);
    FUN_0000eb28(param_1,DAT_0000ef38);
  }
  return bVar1;
}


/* 0000ef3c FUN_0000ef3c */

void FUN_0000ef3c(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [256];
  
  FUN_0000e9f0(param_1,DAT_0000ef8c);
  snprintf(acStack_110,0xff,DAT_0000ef90,param_2);
  FUN_0000ea48(param_1,acStack_110);
  FUN_0000eb28(param_1,DAT_0000ef94);
  return;
}


/* 0000f030 FUN_0000f030 */

void FUN_0000f030(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000f194);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f198,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f19c);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1a0,0xb);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1a4);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1a8,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1ac);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1b0,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1b4);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1b8,9);
    }
  }
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0001018c(param_1);
  }
  else {
    iVar1 = FUN_000105d8(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_000100cc(param_1);
    }
    else {
      FUN_0000fd60(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0000f1bc,5);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_00010244(param_1,param_2,uVar2);
    }
  }
  return;
}


/* 0000f1c0 FUN_0000f1c0 */

undefined4 FUN_0000f1c0(char *param_1,int *param_2,uint *param_3)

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


/* 0000f2d4 FUN_0000f2d4 */

bool FUN_0000f2d4(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 <= param_5) {
    iVar3 = 0;
    iVar2 = param_3;
    if (0 < param_3) {
      do {
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 * 2 + 1;
      } while (iVar2 != 0);
    }
    uVar1 = iVar3 << (0x20U - param_3 & 0xff);
    return (param_2 & uVar1) == (param_4 & uVar1);
  }
  FUN_0000f94c(param_1,DAT_0000f344,DAT_0000f348);
  return false;
}


/* 0000f34c FUN_0000f34c */

undefined4 * FUN_0000f34c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  iVar1 = FUN_0000f1c0(param_3,&local_14,local_18);
  uVar3 = DAT_0000f41c;
  if ((iVar1 < 0) || (uVar3 = DAT_0000f420, 1 < param_4 - 1U)) {
    FUN_0000f94c(param_1,DAT_0000f418,uVar3);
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
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 1) = local_18[0];
    *puVar2 = local_14;
    *(char *)((int)puVar2 + 5) = (char)param_4;
  }
  return param_2;
}


/* 0000f424 FUN_0000f424 */

char FUN_0000f424(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  cVar2 = '\x02';
  FUN_0000f1c0(param_1 + 0x14,&local_14,&local_18);
  if (param_2 != (undefined4 *)0x0) {
    do {
      iVar1 = FUN_0000f2d4(param_1,*param_2,*(undefined1 *)(param_2 + 1),local_14,local_18);
      if (iVar1 == 1) {
        cVar2 = *(char *)((int)param_2 + 5);
        break;
      }
      param_2 = (undefined4 *)param_2[2];
    } while (param_2 != (undefined4 *)0x0);
    if (cVar2 != '\x02') {
      return cVar2;
    }
  }
  FUN_0001011c(param_1);
  FUN_0000f94c(param_1,DAT_0000f4b0,DAT_0000f4b4);
  return cVar2;
}


/* 0000f4c8 FUN_0000f4c8 */

uint FUN_0000f4c8(uint param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  timeval local_a4;
  fd_set local_9c;
  
  uVar1 = 0;
  local_a4.tv_sec = 3;
  local_a4.tv_usec = 0;
  do {
    local_9c.fds_bits[uVar1] = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x20);
  uVar1 = param_1 >> 5;
  local_9c.fds_bits[uVar1] = local_9c.fds_bits[uVar1] | 1 << (param_1 & 0x1f);
  iVar2 = select(param_1 + 1,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf((FILE *)*DAT_0000f5b8,DAT_0000f5bc,DAT_0000f5c0,DAT_0000f5c4,0x3d,pcVar4);
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_9c.fds_bits[uVar1] >> (param_1 & 0x1f) & 1;
    if ((uVar1 != 0) && (uVar1 = read(param_1,param_2,param_3), (int)uVar1 < -1)) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0000f5c8 FUN_0000f5c8 */

ssize_t FUN_0000f5c8(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
  alarm(0xf);
  sVar1 = write(param_1,param_2,param_3);
  alarm(0);
  return sVar1;
}


/* 0000f604 FUN_0000f604 */

undefined4 FUN_0000f604(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  
  __s = (void *)(param_1 + 0x42c);
  if (*(int *)(param_1 + 0xc) == 0) {
    memset(__s,0,DAT_0000f690);
    iVar3 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar3;
    iVar2 = DAT_0000f694;
    if (iVar3 < 1) {
      return 0;
    }
    *(undefined1 *)(iVar3 + param_1 + 0x42c) = 0;
    *(void **)(param_1 + iVar2) = __s;
  }
  uVar1 = **(undefined1 **)(param_1 + DAT_0000f694);
  *(undefined1 **)(param_1 + DAT_0000f694) = *(undefined1 **)(param_1 + DAT_0000f694) + 1;
  *param_2 = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


/* 0000f698 FUN_0000f698 */

undefined4 FUN_0000f698(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_15;
  
  iVar3 = 0;
  pcVar2 = param_2;
  if (0 < param_3) {
    do {
      iVar1 = FUN_0000f604(param_1,&local_15);
      if (iVar1 < 1) {
        return 0;
      }
      if (local_15 == '\n') {
        *pcVar2 = '\0';
        return 1;
      }
      param_2 = pcVar2;
      if (local_15 != '\r') {
        iVar3 = iVar3 + 1;
        param_2 = pcVar2 + 1;
        *pcVar2 = local_15;
      }
      pcVar2 = param_2;
    } while (iVar3 < param_3);
  }
  *param_2 = '\0';
  return 1;
}


/* 0000f714 FUN_0000f714 */

undefined4 FUN_0000f714(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_15;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = FUN_0000f604(param_1,&local_15);
      iVar2 = iVar2 + 1;
      if (iVar1 < 1) {
        return 0;
      }
      *param_2 = local_15;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}


/* 0000f76c FUN_0000f76c */

int FUN_0000f76c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_58 [52];
  
  iVar5 = 0;
  iVar6 = 0;
  if (0 < param_3) {
    do {
      pcVar1 = strchr(param_2,0x24);
      iVar4 = (int)pcVar1 - (int)param_2;
      if (pcVar1 == (char *)0x0) {
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar6);
        return iVar5 + (param_3 - iVar6);
      }
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,iVar4);
      pcVar2 = strchr(pcVar1,0x7d);
      iVar5 = iVar5 + iVar4;
      if ((pcVar1[1] == '{' && pcVar2 != (char *)0x0) &&
         ((int)(pcVar2 + (-1 - (int)(pcVar1 + 2))) < 0x31)) {
        memset(acStack_58,0,0x30);
        strncpy(acStack_58,pcVar1 + 2,(size_t)(pcVar2 + (-1 - (int)(pcVar1 + 2)) + 1));
        sVar3 = strlen(acStack_58);
        iVar6 = iVar6 + iVar4 + sVar3 + 3;
        iVar4 = FUN_0000dae0(param_1,acStack_58);
        param_2 = pcVar2 + 1;
        if (iVar4 != 0) {
          pcVar1 = *(char **)(iVar4 + 4);
          sVar3 = strlen(pcVar1);
          FUN_0000f5c8(*(undefined4 *)(param_1 + 8),pcVar1,sVar3);
          sVar3 = strlen(*(char **)(iVar4 + 4));
          param_2 = pcVar2 + 1;
          iVar5 = iVar5 + sVar3;
        }
      }
      else {
        param_2 = pcVar1 + 1;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + iVar4 + 1;
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000f8f0);
      }
    } while (iVar6 < param_3);
  }
  return iVar5;
}


/* 0000f8f4 FUN_0000f8f4 */

void FUN_0000f8f4(int param_1)

{
  tm *__tp;
  time_t local_28;
  char acStack_24 [32];
  
  if (*(int *)(param_1 + DAT_0000f944) != 0) {
    local_28 = time((time_t *)0x0);
    __tp = localtime(&local_28);
    strftime(acStack_24,0x1e,DAT_0000f948,__tp);
  }
  return;
}


/* 0000f94c FUN_0000f94c */

void FUN_0000f94c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  tm *__tp;
  time_t local_3c;
  char acStack_38 [32];
  
  iVar1 = DAT_0000f9f4;
  if (*(int *)(param_1 + DAT_0000f9f4) != 0) {
    local_3c = time((time_t *)0x0);
    __tp = localtime(&local_3c);
    strftime(acStack_38,0x1e,DAT_0000f9f8,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_0000fa00,acStack_38,param_2,param_3);
    }
    else {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_0000f9fc,acStack_38,param_2,param_1 + 0x14,param_3);
    }
  }
  return;
}


/* 0000fa04 FUN_0000fa04 */

/* WARNING: Removing unreachable block (ram,0x0000fa44) */

void FUN_0000fa04(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    return;
  }
  do {
    if (*(int *)(DAT_0000fac4 + uVar1 * 4) != -1) {
                    /* WARNING: Could not recover jumptable at 0x0000fa40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)switchD_0000fa40::switchdataD_0000fa48)(0,param_3,0);
      return;
    }
    param_1 = param_1 + 1;
    uVar1 = (uint)*param_1;
  } while (uVar1 != 0);
  return;
}


/* 0000fac8 FUN_0000fac8 */

uint FUN_0000fac8(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = param_1 - 0x30 & 0xff;
  if (9 < uVar1) {
    uVar1 = param_1 - 0x37 & 0xff;
    if (5 < param_1 - 0x41) {
      uVar1 = param_1 - 0x57 & 0xff;
    }
  }
  return uVar1;
}


/* 0000fafc FUN_0000fafc */

char * FUN_0000fafc(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    pcVar1 = param_1;
    pcVar4 = param_1;
    while (cVar2 != '\0') {
      cVar2 = *pcVar1;
      if (cVar2 == '%') {
        pcVar3 = pcVar1 + 1;
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000fac8();
          *pcVar4 = cVar2 << 4;
          pcVar3 = pcVar1 + 2;
        }
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000fac8();
          *pcVar4 = *pcVar4 + cVar2;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        pcVar3 = pcVar1 + 1;
        if (cVar2 == '+') {
          *pcVar4 = ' ';
        }
        else {
          *pcVar4 = cVar2;
        }
      }
      pcVar4 = pcVar4 + 1;
      pcVar1 = pcVar3;
      cVar2 = *pcVar3;
    }
    *pcVar4 = '\0';
    return param_1;
  }
  return DAT_0000fbb8;
}


/* 0000fbbc FUN_0000fbbc */

void FUN_0000fbbc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0000fbbc(param_1[3]);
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
  return;
}


/* 0000fc0c FUN_0000fc0c */

void FUN_0000fc0c(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *__dest;
  char *pcVar3;
  char local_4c [52];
  
  __dest = local_4c;
  if (param_2 != (char *)0x0) {
    memset(local_4c,0,0x32);
    pcVar3 = (char *)0x0;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      if (cVar1 == '=') {
        *__dest = '\0';
        pcVar3 = param_2 + 1;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = FUN_0000fafc(pcVar3);
        FUN_0000dc70(param_1,local_4c,uVar2);
        __dest = local_4c;
        pcVar3 = (char *)0x0;
      }
      else if (pcVar3 == (char *)0x0) {
        *__dest = cVar1;
        if (*__dest == '.') {
          memcpy(__dest,DAT_0000fd0c,6);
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
    uVar2 = FUN_0000fafc(pcVar3);
    FUN_0000dc70(param_1,local_4c,uVar2);
  }
  return;
}


/* 0000fd10 FUN_0000fd10 */

void FUN_0000fd10(undefined4 param_1,char *param_2,int param_3)

{
  int local_3c;
  tm tStack_38;
  
  local_3c = param_3;
  if (param_3 == 0) {
    local_3c = time((time_t *)0x0);
  }
  gmtime_r(&local_3c,&tStack_38);
  strftime(param_2,0x28,DAT_0000fd5c,&tStack_38);
  return;
}


/* 0000fd60 FUN_0000fd60 */

void FUN_0000fd60(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_98 [40];
  char acStack_70 [80];
  
  if (*(char *)(param_1 + DAT_0000ff30) == '\0') {
    *(undefined1 *)(param_1 + DAT_0000ff30) = 1;
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff34,9);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x314d),sVar1);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x2d4d),sVar1);
    FUN_0000fd10(param_1,acStack_98,0);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff38,6);
    sVar1 = strlen(acStack_98);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff40,0x12);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff44,0xe);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x354d),sVar1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    if (0 < param_2) {
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff48,0x10);
      snprintf(acStack_70,0x50,DAT_0000ff4c,param_2);
      sVar1 = strlen(acStack_70);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_70,sVar1);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
      FUN_0000fd10(param_1,acStack_98,param_3);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff50,0xf);
      sVar1 = strlen(acStack_98);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    }
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
  }
  return;
}


/* 0000ff54 FUN_0000ff54 */

undefined4 * FUN_0000ff54(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s;
  undefined4 *puVar4;
  char *pcStack_41c;
  char acStack_418 [1024];
  
  strncpy(acStack_418,param_2,0x400);
  puVar4 = *(undefined4 **)(param_1 + DAT_00010048);
  pcVar1 = strtok_r(acStack_418,DAT_0001004c,&pcStack_41c);
  do {
    if (pcVar1 == (char *)0x0) {
      return puVar4;
    }
    for (__s = (undefined4 *)puVar4[1]; __s != (undefined4 *)0x0; __s = (undefined4 *)__s[2]) {
      iVar2 = strcmp((char *)*__s,pcVar1);
      if (iVar2 == 0) {
        if (__s != (undefined4 *)0x0) goto LAB_00010018;
        break;
      }
    }
    if (param_3 != 1) {
      return __s;
    }
    __s = (undefined4 *)malloc(0x10);
    memset(__s,0,0x10);
    pcVar1 = strdup(pcVar1);
    uVar3 = puVar4[1];
    *__s = pcVar1;
    __s[2] = uVar3;
    puVar4[1] = __s;
LAB_00010018:
    pcVar1 = strtok_r((char *)0x0,DAT_0001004c,&pcStack_41c);
    puVar4 = __s;
  } while( true );
}


/* 00010050 FUN_00010050 */

undefined4 * FUN_00010050(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar2[1] - 5 < 2) ||
       (((*param_3 == '\0' && (puVar2[2] != 0)) ||
        (iVar1 = strcmp((char *)*puVar2,param_3), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[7];
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 **)(param_1 + DAT_000100c8) = puVar2;
  return puVar2;
}


/* 000100cc FUN_000100cc */

void FUN_000100cc(int param_1)

{
  FUN_0000e9f0(param_1,DAT_00010114);
  if (*(code **)(param_1 + DAT_00010118) != (code *)0x0) {
    (**(code **)(param_1 + DAT_00010118))(param_1,0x130);
    return;
  }
  FUN_0000fd60(param_1,0,0);
  return;
}


/* 0001011c FUN_0001011c */

void FUN_0001011c(int param_1)

{
  FUN_0000e9f0(param_1,DAT_00010178);
  if (*(code **)(param_1 + DAT_0001017c) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0001017c))(param_1,DAT_00010180);
    return;
  }
  FUN_0000fd60(param_1,0,0);
  FUN_00010590(param_1,DAT_00010184);
  FUN_00010590(param_1,DAT_00010188);
  return;
}


/* 0001018c FUN_0001018c */

void FUN_0001018c(int param_1)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_00010228,param_1 + 0x1440);
  FUN_0000f94c(param_1,DAT_0001022c,acStack_40c);
  FUN_0000e9f0(param_1,DAT_00010230);
  if (*(code **)(param_1 + DAT_00010234) == (code *)0x0) {
    FUN_0000fd60(param_1,0,0);
    FUN_00010590(param_1,DAT_00010238);
    FUN_00010590(param_1,DAT_0001023c);
    FUN_00010590(param_1,DAT_00010240);
  }
  else {
    (**(code **)(param_1 + DAT_00010234))(param_1,0x194);
  }
  return;
}


/* 00010244 FUN_00010244 */

void FUN_00010244(int param_1,char *param_2,int param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2814 [10240];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    iVar1 = read(__fd,auStack_2814,DAT_00010310);
    while (0 < iVar1) {
      if (param_3 == 2) {
        uVar2 = *(undefined4 *)(param_1 + 8);
        *(int *)(param_1 + DAT_00010314) = *(int *)(param_1 + DAT_00010314) + iVar1;
        FUN_0000f5c8(uVar2,auStack_2814,iVar1);
      }
      else {
        auStack_2814[iVar1] = 0;
        iVar1 = FUN_0000f76c(param_1,auStack_2814,iVar1);
        *(int *)(param_1 + DAT_00010314) = *(int *)(param_1 + DAT_00010314) + iVar1;
      }
      iVar1 = read(__fd,auStack_2814,DAT_00010310);
    }
    close(__fd);
  }
  return;
}


/* 00010318 FUN_00010318 */

void FUN_00010318(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_000105d8(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_000100cc(param_1);
  }
  sVar2 = strlen(param_2);
  FUN_0000fd60(param_1,*(undefined4 *)(param_1 + 0x10),sVar2);
  FUN_0000eb28(param_1,param_2);
  return;
}


/* 00010364 FUN_00010364 */

void FUN_00010364(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  void *__src;
  size_t __n;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 == (char *)0x0) goto LAB_00010498;
  iVar1 = strcasecmp(__s1,DAT_00010500);
  __src = DAT_00010504;
  if (iVar1 == 0) {
LAB_000103e8:
    __n = 10;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010508);
    __src = DAT_0001050c;
    if (iVar1 == 0) {
LAB_00010490:
      __n = 0xb;
    }
    else {
      iVar1 = strcasecmp(__s1,DAT_00010510);
      __src = DAT_00010514;
      if ((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00010518), __src = DAT_0001051c, iVar1 == 0))
      goto LAB_000103e8;
      iVar1 = strcasecmp(__s1,DAT_00010520);
      if (iVar1 == 0) {
        __n = 9;
        __src = DAT_00010524;
      }
      else {
        iVar1 = strcasecmp(__s1,DAT_00010528);
        __src = DAT_00010530;
        if ((iVar1 == 0) ||
           (iVar1 = strcasecmp(__s1,DAT_0001052c), __src = DAT_00010530, iVar1 == 0))
        goto LAB_000103e8;
        iVar1 = strcasecmp(__s1,DAT_00010534);
        __src = DAT_0001053c;
        if (iVar1 == 0) goto LAB_00010490;
        __n = 0x19;
        __src = DAT_00010538;
      }
    }
  }
  memcpy((void *)(param_1 + 0x354d),__src,__n);
LAB_00010498:
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0001018c(param_1);
  }
  else {
    iVar1 = FUN_000105d8(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_000100cc(param_1);
    }
    else {
      FUN_0000fd60(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      FUN_00010244(param_1,param_2,2);
    }
  }
  return;
}


/* 00010540 FUN_00010540 */

undefined4 FUN_00010540(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_40c [1024];
  
  snprintf(acStack_40c,0x400,DAT_0001058c,*(undefined4 *)(param_2 + 0x14),param_3);
  FUN_00010364(param_1,acStack_40c);
  return 0;
}


/* 00010590 FUN_00010590 */

void FUN_00010590(int param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_000105d4) = *(int *)(param_1 + DAT_000105d4) + sVar1;
  sVar1 = strlen(param_2);
  FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,sVar1);
  return;
}


/* 000105d8 FUN_000105d8 */

bool FUN_000105d8(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_34 [40];
  
  FUN_0000fd10(param_1,acStack_34,param_2);
  iVar1 = strcmp(acStack_34,(char *)(param_1 + 0x2440));
  return iVar1 != 0;
}


/* 00010618 FUN_00010618 */

byte * FUN_00010618(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *__s;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar3 = 0;
  bVar1 = *param_1;
  pbVar5 = param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    if ((0x5f < uVar2 - 0x20) || ((*(byte *)(uVar2 + DAT_00010710 + -0x20) & 2) == 0)) {
      iVar3 = iVar3 + 2;
    }
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  __s = (byte *)malloc((size_t)(pbVar5 + (iVar3 - (int)param_1) + 1));
  memset(__s,0,(size_t)(pbVar5 + (iVar3 - (int)param_1) + 1));
  if (__s == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar1 = *param_1;
  pbVar5 = __s;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    if ((uVar2 - 0x20 < 0x60) && ((*(byte *)(uVar2 + DAT_00010710 + -0x20) & 2) != 0)) {
      pbVar4 = pbVar5 + 1;
      *pbVar5 = bVar1;
    }
    else {
      *pbVar5 = 0x25;
      iVar3 = *DAT_00010714;
      pbVar5[1] = *(byte *)(iVar3 + (uint)(bVar1 >> 4));
      pbVar4 = pbVar5 + 3;
      pbVar5[2] = *(byte *)(iVar3 + (uVar2 & 0xf));
    }
    param_1 = param_1 + 1;
    pbVar5 = pbVar4;
    bVar1 = *param_1;
  }
  *pbVar5 = 0;
  return __s;
}


/* 00010718 FUN_00010718 */

void FUN_00010718(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar3 != '/') || (pcVar2 = pcVar4, pcVar3[1] != '/')) {
      pcVar2 = pcVar4 + 1;
      *pcVar4 = *pcVar3;
    }
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar2;
    cVar1 = *pcVar3;
  }
  *pcVar4 = '\0';
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if (((*pcVar4 == '/') && (pcVar4[1] == '.')) && (pcVar4[2] == '/')) {
      pcVar4 = pcVar4 + 2;
      pcVar2 = pcVar3;
    }
    else {
      pcVar2 = pcVar3 + 1;
      *pcVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    pcVar3 = pcVar2;
    cVar1 = *pcVar4;
  }
  *pcVar3 = '\0';
  cVar1 = *param_1;
  pcVar3 = param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *param_1;
    pcVar2 = pcVar4;
    if (((cVar1 == '/') && (param_1[1] == '.')) && ((param_1[2] == '.' && (param_1[3] == '/')))) {
      param_1 = param_1 + 3;
    }
    else {
      if (cVar1 == '/') {
        pcVar2 = pcVar3;
      }
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar1;
      param_1 = param_1 + 1;
    }
    pcVar3 = pcVar4;
    pcVar4 = pcVar2;
    cVar1 = *param_1;
  }
  *pcVar3 = '\0';
  return;
}


/* 0001082c FUN_0001082c */

undefined4 FUN_0001082c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (((pcVar1 != (char *)0x0) &&
      (*(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1, *param_2 == '%')) &&
     (param_2[1] == '%')) {
    if (param_2[2] == '\n') {
      return 0xffffffff;
    }
    if ((param_2[2] == '\r') && (param_2[3] == '\n')) {
      return 0xffffffff;
    }
  }
  return 0;
}


/* 000108b8 FUN_000108b8 */

void FUN_000108b8(void *param_1)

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


/* 000108ec FUN_000108ec */

undefined4 * FUN_000108ec(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  FILE *__stream;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_430;
  undefined4 local_428;
  char local_424 [1024];
  
  puVar9 = (undefined4 *)0x0;
  pcVar2 = strrchr(param_1,0x2f);
  local_430 = 0;
  if (pcVar2 != (char *)0x0) {
    local_428 = pcVar2 + 1;
    *pcVar2 = '\0';
    snprintf(local_424,DAT_00010c64,DAT_00010c68,param_1);
    pcVar2 = local_428;
    sVar3 = strlen(local_428);
    __stream = fopen(local_424,DAT_00010c6c);
    if (__stream != (FILE *)0x0) {
      fgets(local_424,0x400,__stream);
      if (((local_424[0] == '.') && (local_424[1] == ':')) &&
         (uVar4 = strtoul(local_424 + 2,(char **)&local_428,0), *local_428 == ':')) {
        iVar5 = atoi(local_428 + 1);
        do {
          pcVar8 = fgets(local_424,0x400,__stream);
          if ((pcVar8 == (char *)0x0) || (local_424[0] == '%')) goto LAB_00010b40;
        } while ((local_424[sVar3] != ':') || (iVar6 = strncmp(local_424,pcVar2,sVar3), iVar6 != 0))
        ;
        uVar7 = strtoul(local_424 + sVar3 + 1,(char **)&local_428,0);
        if (*local_428 == ':') {
          local_430 = atoi(local_428 + 1);
          local_430 = local_430 + iVar5;
          iVar5 = fseek(__stream,uVar4 + uVar7,0);
          if ((-1 < iVar5) && (pcVar8 = fgets(local_424,0x400,__stream), pcVar8 != (char *)0x0)) {
            if (((local_424[0] == '%') && (iVar5 = strncmp(local_424 + 1,pcVar2,sVar3), iVar5 == 0))
               && (((*(byte *)(*DAT_00010c70 + (uint)(byte)local_424[sVar3 + 1] * 2) & 0x20) != 0 ||
                   ((byte)local_424[sVar3 + 1] == 0)))) {
              puVar9 = (undefined4 *)malloc(0x14);
              if (puVar9 == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
              puVar9[4] = __stream;
              pcVar2 = strdup(pcVar2);
              puVar9[1] = pcVar2;
              pcVar2 = strdup(param_1);
              uVar1 = DAT_00010c7c;
              puVar9[2] = pcVar2;
              puVar9[3] = local_430;
              *puVar9 = uVar1;
              return puVar9;
            }
            fputs(DAT_00010c78,(FILE *)*DAT_00010c74);
          }
        }
      }
LAB_00010b40:
      fseek(__stream,0,0);
      do {
        do {
          pcVar8 = fgets(local_424,0x400,__stream);
          if (pcVar8 == (char *)0x0) goto LAB_00010c38;
          local_430 = local_430 + 1;
        } while (local_424[0] != '%');
        pcVar8 = strrchr(local_424,0xd);
        if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(local_424,10), pcVar8 == (char *)0x0)) {
          sVar3 = strlen(local_424);
          local_424[sVar3 - 1] = '\0';
        }
        else {
          *pcVar8 = '\0';
        }
        iVar5 = strcmp(local_424 + 1,pcVar2);
      } while (iVar5 != 0);
      puVar9 = (undefined4 *)malloc(0x14);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[4] = __stream;
        pcVar8 = strdup(pcVar2);
        puVar9[1] = pcVar8;
        pcVar8 = strdup(param_1);
        puVar9[3] = local_430;
        puVar9[2] = pcVar8;
        *puVar9 = DAT_00010c7c;
LAB_00010c38:
        if (puVar9 == (undefined4 *)0x0) {
          fprintf((FILE *)*DAT_00010c74,DAT_00010c80,pcVar2);
        }
      }
    }
  }
  return puVar9;
}


/* 00010c84 FUN_00010c84 */

undefined4 FUN_00010c84(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  iVar3 = extraout_r3;
  if (pcVar1 != (char *)0x0) {
    iVar3 = *(int *)(param_1 + 0xc);
  }
  uVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    *(int *)(param_1 + 0xc) = iVar3 + 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 00010ccc FUN_00010ccc */

void FUN_00010ccc(void *param_1)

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


/* 00010d00 FUN_00010d00 */

undefined4 * FUN_00010d00(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 *puVar5;
  
  pcVar1 = strstr(param_1,DAT_00010dc0);
  pcVar2 = strstr(param_1,DAT_00010dc4);
  if (pcVar1 == (char *)0x0 && pcVar2 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar3 = access(param_1,4);
  if (-1 < iVar3) {
    pFVar4 = fopen(param_1,DAT_00010dc8);
    puVar5 = (undefined4 *)malloc(0x14);
    if (puVar5 != (undefined4 *)0x0) {
      pcVar1 = strrchr(param_1,0x2f);
      if (pcVar1 == (char *)0x0) {
        pcVar2 = (char *)0x0;
      }
      else {
        *pcVar1 = '\0';
        pcVar2 = param_1;
        param_1 = pcVar1 + 1;
      }
      puVar5[4] = pFVar4;
      puVar5[3] = 0;
      pcVar1 = strdup(param_1);
      puVar5[1] = pcVar1;
      if (pcVar2 != (char *)0x0) {
        pcVar1 = strdup(pcVar2);
        puVar5[2] = pcVar1;
      }
      *puVar5 = DAT_00010dcc;
      return puVar5;
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


/* 00010dd0 FUN_00010dd0 */

undefined4 FUN_00010dd0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *__nptr;
  char *__nptr_00;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char acStack_30 [12];
  
  iVar8 = 0;
  __nptr = (char *)*param_2;
  if ((__nptr == (char *)0x0) ||
     (__nptr_00 = (char *)param_2[1], pcVar6 = __nptr_00, pcVar7 = __nptr, __nptr_00 == (char *)0x0)
     ) {
    uVar1 = 0xffffffff;
  }
  else {
    do {
      if ((*pcVar7 == ':') && (*pcVar6 == ':')) {
        *pcVar7 = '\0';
        *pcVar6 = '\0';
        if (iVar8 == 0) {
          uVar2 = atoi(__nptr_00);
          uVar3 = atoi(__nptr);
          local_38 = uVar2 - uVar3;
          if (local_38 < 0) {
            uVar3 = uVar2;
          }
          local_44 = DAT_00010f84;
          if ((uVar3 & 3) == 0) {
            local_44 = DAT_00010f88;
          }
        }
        else if (iVar8 == 1) {
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          unaff_r9 = (local_44 * local_38 + iVar4) - iVar5;
        }
        else if (iVar8 == 2) {
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          unaff_r11 = iVar4 - iVar5;
        }
        else {
          if (iVar8 != 3) {
            if (iVar8 != 4) goto LAB_00010f20;
            iVar8 = atoi(__nptr_00);
            iVar4 = atoi(__nptr);
            local_40 = iVar8 - iVar4;
            break;
          }
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          local_3c = iVar4 - iVar5;
        }
        iVar8 = iVar8 + 1;
        __nptr_00 = pcVar6 + 1;
        __nptr = pcVar7 + 1;
      }
LAB_00010f20:
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (pcVar6 != (char *)0x0 && pcVar7 != (char *)0x0);
    sprintf(acStack_30,DAT_00010f8c,
            unaff_r11 * 0xe10 + unaff_r9 * 0x15180 + local_3c * 0x3c + local_40);
    uVar1 = FUN_000098cc(param_1,param_2[2],acStack_30);
  }
  return uVar1;
}


/* 00010f90 FUN_00010f90 */

undefined4 FUN_00010f90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  char acStack_44 [24];
  byte local_2c [20];
  
  puVar5 = &stack0xffffffe8;
  pcVar3 = (char *)*param_2;
  if ((pcVar3 == (char *)0x0) || (param_2[1] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar3);
    iVar4 = 0;
    FUN_00012bec(pcVar3,sVar2,DAT_00011028,3,local_2c);
    do {
      pcVar3 = acStack_44 + iVar4;
      iVar4 = iVar4 + 2;
      sprintf(pcVar3,DAT_0001102c,(uint)(byte)puVar5[-0x14]);
      puVar5 = puVar5 + 2;
    } while (iVar4 < 0x14);
    uVar1 = FUN_000098cc(param_1,param_2[1],acStack_44);
  }
  return uVar1;
}


/* 00011030 FUN_00011030 */

undefined4 FUN_00011030(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  char *__locale;
  
  iVar2 = 5;
  __locale = (char *)*param_2;
  if (__locale == (char *)0x0) {
    return 0xffffffff;
  }
  __s1 = (char *)param_2[1];
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00011110);
    if (iVar1 == 0) {
      iVar2 = 6;
    }
    else {
      iVar1 = strcmp(__s1,DAT_00011114);
      if (iVar1 == 0) {
        iVar2 = 4;
      }
      else {
        iVar1 = strcmp(__s1,DAT_00011118);
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar1 = strcmp(__s1,DAT_0001111c);
          if (iVar1 != 0) {
            iVar2 = strcmp(__s1,DAT_00011120);
            if (iVar2 == 0) {
              iVar2 = 2;
            }
            else {
              iVar2 = strcmp(__s1,DAT_00011124);
              if (iVar2 == 0) {
                iVar2 = 1;
              }
              else {
                iVar2 = strcmp(__s1,DAT_00011128);
                if (iVar2 != 0) {
                  return 0xffffffff;
                }
                iVar2 = 3;
              }
            }
          }
        }
      }
    }
  }
  setlocale(iVar2,__locale);
  return 0;
}


/* 0001112c FUN_0001112c */

undefined4 FUN_0001112c(byte *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  byte *__nptr;
  byte *local_18;
  
  lVar2 = strtol((char *)param_1,(char **)&local_18,0);
  if ((local_18 != param_1) && (*local_18 != 0)) {
    *param_2 = lVar2;
    bVar1 = *(byte *)(*DAT_000111e4 + (uint)*local_18 * 2);
    while ((bVar1 & 0x20) != 0) {
      bVar1 = *(byte *)(*DAT_000111e4 + (uint)local_18[1] * 2);
      local_18 = local_18 + 1;
    }
    if ((*local_18 == 0x2d) &&
       (__nptr = local_18 + 1, lVar2 = strtol((char *)__nptr,(char **)&local_18,0),
       local_18 != __nptr)) {
      *param_3 = lVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 000111e8 FUN_000111e8 */

undefined4 FUN_000111e8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 local_3c;
  undefined4 local_38;
  char acStack_34 [32];
  
  puVar1 = DAT_000112a0;
  local_3c = 0;
  local_38 = 0;
  fprintf((FILE *)*DAT_000112a0,DAT_000112a4,*param_2);
  if (*param_2 != 0) {
    FUN_0001112c(*param_2,&local_38,&local_3c);
  }
  sprintf(acStack_34,DAT_000112a8,local_38);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*puVar1,DAT_000112ac,acStack_34);
    sVar3 = strlen(acStack_34);
    FUN_000096d4(param_1,acStack_34,sVar3);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000098cc(param_1,param_2[1]);
  }
  return uVar2;
}


/* 000112b0 FUN_000112b0 */

undefined4 FUN_000112b0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 local_3c;
  undefined4 local_38;
  char acStack_34 [32];
  
  puVar1 = DAT_00011368;
  local_3c = 0;
  local_38 = 0;
  fprintf((FILE *)*DAT_00011368,DAT_0001136c,*param_2);
  if (*param_2 != 0) {
    FUN_0001112c(*param_2,&local_38,&local_3c);
  }
  sprintf(acStack_34,DAT_00011370,local_3c);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*puVar1,DAT_00011374,acStack_34);
    sVar3 = strlen(acStack_34);
    FUN_000096d4(param_1,acStack_34,sVar3);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_000098cc(param_1,param_2[1]);
  }
  return uVar2;
}


/* 00011378 FUN_00011378 */

undefined4 FUN_00011378(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *__delim;
  char *pcStack_18;
  
  iVar4 = 2;
  pcVar3 = (char *)*param_2;
  if ((pcVar3 == (char *)0x0) || (__delim = (char *)param_2[1], __delim == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    while (pcVar3 = strtok_r(pcVar3,__delim,&pcStack_18), pcVar3 != (char *)0x0) {
      piVar1 = param_2 + iVar4;
      iVar4 = iVar4 + 1;
      if (*piVar1 == 0) break;
      FUN_000098cc(param_1,*piVar1,pcVar3);
      pcVar3 = (char *)0x0;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 000113f8 FUN_000113f8 */

char * FUN_000113f8(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t tStack_3c;
  tm tStack_38;
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_0001146c,7);
    param_2 = (char *)0x0;
    if (iVar1 == 0) {
      time(&tStack_3c);
      gmtime_r(&tStack_3c,&tStack_38);
      strftime(DAT_00011470,0x18,DAT_00011474,&tStack_38);
      param_2 = DAT_00011470;
    }
  }
  return param_2;
}


/* 00011478 FUN_00011478 */

undefined4 FUN_00011478(void)

{
  return 0;
}


/* 00011480 FUN_00011480 */

undefined4 FUN_00011480(void)

{
  return 0;
}


/* 00011488 FUN_00011488 */

void FUN_00011488(undefined4 *param_1)

{
  FUN_00012d2c(param_1 + 0x17);
  *param_1 = DAT_000114d0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = DAT_000114d4;
  param_1[2] = DAT_000114d8;
  param_1[3] = DAT_000114dc;
  param_1[4] = DAT_000114e0;
  return;
}


/* 000114e4 FUN_000114e4 */

void FUN_000114e4(uint *param_1,uint *param_2)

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
  uint uVar23;
  uint uVar24;
  int iVar25;
  
  uVar8 = param_2[2];
  uVar12 = param_2[3];
  uVar1 = param_2[4];
  uVar4 = param_2[5];
  uVar9 = param_2[6];
  uVar13 = param_2[7];
  uVar2 = param_2[8];
  uVar5 = param_2[9];
  uVar10 = param_2[10];
  uVar14 = param_2[0xb];
  uVar3 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar11 = param_2[0xe];
  uVar15 = param_2[0xf];
  uVar17 = param_1[2];
  uVar16 = param_1[3];
  uVar21 = *param_1;
  uVar18 = param_1[1];
  uVar7 = uVar18 >> 2 | uVar18 << 0x1e;
  uVar19 = param_1[4] +
           (uVar21 >> 0x1b | uVar21 << 5) + (uVar16 ^ uVar18 & (uVar17 ^ uVar16)) + *param_2 +
           DAT_0001254c;
  uVar18 = uVar21 >> 2 | uVar21 << 0x1e;
  uVar21 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar17 ^ uVar21 & (uVar7 ^ uVar17)) +
                    param_2[1] + DAT_0001254c;
  uVar16 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar17 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar7 ^ uVar19 & (uVar18 ^ uVar7)) + uVar8 +
           DAT_0001254c;
  uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar21 = uVar7 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar18 ^ uVar21 & (uVar16 ^ uVar18)) + uVar12
           + DAT_0001254c;
  uVar7 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar18 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar16 ^ uVar19 & (uVar17 ^ uVar16)) + uVar1
           + DAT_0001254c;
  uVar18 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar19 = uVar16 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar17 ^ uVar21 & (uVar7 ^ uVar17)) + uVar4
           + DAT_0001254c;
  uVar16 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar21 = uVar17 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar7 ^ uVar22 & (uVar18 ^ uVar7)) + uVar9 +
           DAT_0001254c;
  uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar7 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar18 ^ uVar19 & (uVar16 ^ uVar18)) + uVar13
           + DAT_0001254c;
  uVar7 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar21 = uVar18 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar16 ^ uVar21 & (uVar17 ^ uVar16)) + uVar2
           + DAT_0001254c;
  uVar18 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar16 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar17 ^ uVar19 & (uVar7 ^ uVar17)) + uVar5
           + DAT_0001254c;
  uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar19 = uVar17 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar7 ^ uVar21 & (uVar18 ^ uVar7)) + uVar10
           + DAT_0001254c;
  uVar17 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar21 = uVar7 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar18 ^ uVar22 & (uVar16 ^ uVar18)) + uVar14
           + DAT_0001254c;
  uVar7 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar18 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar16 ^ uVar19 & (uVar17 ^ uVar16)) + uVar3
           + DAT_0001254c;
  uVar18 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar21 = uVar16 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar17 ^ uVar21 & (uVar7 ^ uVar17)) + uVar6
           + DAT_0001254c;
  uVar16 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar17 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar7 ^ uVar19 & (uVar18 ^ uVar7)) + uVar11
           + DAT_0001254c;
  uVar17 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar20 = uVar7 + (uVar19 >> 0x1b | uVar19 * 0x20) + (uVar18 ^ uVar21 & (uVar16 ^ uVar18)) + uVar15
           + DAT_0001254c;
  uVar7 = *param_2 ^ uVar8 ^ uVar2 ^ uVar6;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar21 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar18 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar16 ^ uVar19 & (uVar17 ^ uVar16)) + uVar7
           + DAT_0001254c;
  uVar18 = param_2[1] ^ uVar12 ^ uVar5 ^ uVar11;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar19 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar16 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar17 ^ uVar20 & (uVar21 ^ uVar17)) +
                    uVar18 + DAT_0001254c;
  uVar16 = uVar8 ^ uVar1 ^ uVar10 ^ uVar15;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar8 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar17 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar21 ^ uVar22 & (uVar19 ^ uVar21)) +
                    uVar16 + DAT_0001254c;
  uVar17 = uVar12 ^ uVar4 ^ uVar14 ^ uVar7;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar12 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar21 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar19 ^ uVar20 & (uVar8 ^ uVar19)) + uVar17
           + DAT_0001254c;
  uVar21 = uVar1 ^ uVar9 ^ uVar3 ^ uVar18;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar19 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 ^ uVar12 ^ uVar8) + uVar21 +
           DAT_00012550;
  uVar19 = uVar4 ^ uVar13 ^ uVar6 ^ uVar16;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar8 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 ^ uVar1 ^ uVar12) + uVar19 +
           DAT_00012550;
  uVar8 = uVar9 ^ uVar2 ^ uVar11 ^ uVar17;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar12 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar4 ^ uVar1) + uVar8 +
           DAT_00012550;
  uVar12 = uVar13 ^ uVar5 ^ uVar15 ^ uVar21;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar23 = uVar1 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar9 ^ uVar4) + uVar12 +
           DAT_00012550;
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = uVar2 ^ uVar10 ^ uVar7 ^ uVar19;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar24 = uVar4 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar20 ^ uVar1 ^ uVar9) + uVar2 +
           DAT_00012550;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar5 = uVar5 ^ uVar14 ^ uVar18 ^ uVar8;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar9 + (uVar24 >> 0x1b | uVar24 * 0x20) + (uVar23 ^ uVar4 ^ uVar1) + uVar5 +
           DAT_00012550;
  uVar9 = uVar10 ^ uVar3 ^ uVar16 ^ uVar12;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar22 = uVar1 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar24 ^ uVar13 ^ uVar4) + uVar9 +
           DAT_00012550;
  uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar10 = uVar14 ^ uVar6 ^ uVar17 ^ uVar2;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar14 = uVar4 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar1 ^ uVar13) + uVar10 +
           DAT_00012550;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar3 = uVar3 ^ uVar11 ^ uVar21 ^ uVar5;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar20 = uVar13 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar22 ^ uVar4 ^ uVar1) + uVar3 +
           DAT_00012550;
  uVar13 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar6 = uVar6 ^ uVar15 ^ uVar19 ^ uVar9;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar22 = uVar1 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar14 ^ uVar13 ^ uVar4) + uVar6 +
           DAT_00012550;
  uVar1 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar11 = uVar11 ^ uVar7 ^ uVar8 ^ uVar10;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar23 = uVar4 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar1 ^ uVar13) + uVar11 +
           DAT_00012550;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar15 = uVar15 ^ uVar18 ^ uVar12 ^ uVar3;
  uVar14 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar22 = uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 ^ uVar4 ^ uVar1) + uVar15 +
           DAT_00012550;
  uVar7 = uVar7 ^ uVar16 ^ uVar2 ^ uVar6;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar1 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar23 ^ uVar14 ^ uVar4) + uVar7 +
           DAT_00012550;
  uVar18 = uVar18 ^ uVar17 ^ uVar5 ^ uVar11;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar23 = uVar4 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar13 ^ uVar14) + uVar18 +
           DAT_00012550;
  uVar1 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar16 = uVar16 ^ uVar21 ^ uVar9 ^ uVar15;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar22 = uVar14 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar20 ^ uVar1 ^ uVar13) + uVar16 +
           DAT_00012550;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar17 = uVar17 ^ uVar19 ^ uVar10 ^ uVar7;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar13 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar23 ^ uVar4 ^ uVar1) + uVar17 +
           DAT_00012550;
  uVar21 = uVar21 ^ uVar8 ^ uVar3 ^ uVar18;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar13 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar1 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar14 ^ uVar4) + uVar21 +
           DAT_00012550;
  uVar19 = uVar19 ^ uVar12 ^ uVar6 ^ uVar16;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar1 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar4 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar13 ^ uVar14) + uVar19 +
           DAT_00012550;
  uVar8 = uVar8 ^ uVar2 ^ uVar11 ^ uVar17;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar4 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar14 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar1 ^ uVar13) + uVar8 +
           DAT_00012550;
  uVar12 = uVar12 ^ uVar5 ^ uVar15 ^ uVar21;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar23 = uVar13 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar4 ^ uVar1) + uVar12 +
           DAT_00012550;
  uVar13 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar2 = uVar2 ^ uVar9 ^ uVar7 ^ uVar19;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar14 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar1 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 & uVar13 | uVar4 & (uVar22 | uVar13))
                   + uVar2 + DAT_00012554;
  uVar1 = uVar5 ^ uVar10 ^ uVar18 ^ uVar8;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar5 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar4 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 & uVar14 | uVar13 & (uVar23 | uVar14))
                   + uVar1 + DAT_00012554;
  uVar4 = uVar9 ^ uVar3 ^ uVar16 ^ uVar12;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar9 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar13 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar5 | uVar14 & (uVar20 | uVar5))
                    + uVar4 + DAT_00012554;
  uVar13 = uVar10 ^ uVar6 ^ uVar17 ^ uVar2;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar14 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 & uVar9 | uVar5 & (uVar22 | uVar9)) +
                    uVar13 + DAT_00012554;
  uVar3 = uVar3 ^ uVar11 ^ uVar21 ^ uVar1;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar5 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar10 | uVar9 & (uVar20 | uVar10))
                   + uVar3 + DAT_00012554;
  uVar5 = uVar6 ^ uVar15 ^ uVar19 ^ uVar4;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 & uVar14 | uVar10 & (uVar22 | uVar14))
                   + uVar5 + DAT_00012554;
  uVar9 = uVar11 ^ uVar7 ^ uVar8 ^ uVar13;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar22 = uVar10 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 & uVar6 | uVar14 & (uVar23 | uVar6))
                    + uVar9 + DAT_00012554;
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar15 ^ uVar18 ^ uVar12 ^ uVar3;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar15 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar14 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar10 | uVar6 & (uVar20 | uVar10))
                    + uVar11 + DAT_00012554;
  uVar7 = uVar7 ^ uVar16 ^ uVar2 ^ uVar5;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar6 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 & uVar15 | uVar10 & (uVar22 | uVar15))
                   + uVar7 + DAT_00012554;
  uVar18 = uVar18 ^ uVar17 ^ uVar1 ^ uVar9;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar6 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar10 + (uVar22 >> 0x1b | uVar22 * 0x20) +
                    (uVar20 & uVar14 | uVar15 & (uVar20 | uVar14)) + uVar18 + DAT_00012554;
  uVar16 = uVar16 ^ uVar21 ^ uVar4 ^ uVar11;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar15 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 & uVar6 | uVar14 & (uVar22 | uVar6))
                    + uVar16 + DAT_00012554;
  uVar17 = uVar17 ^ uVar19 ^ uVar13 ^ uVar7;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar15 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar14 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 & uVar10 | uVar6 & (uVar23 | uVar10))
                    + uVar17 + DAT_00012554;
  uVar21 = uVar21 ^ uVar8 ^ uVar3 ^ uVar18;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar6 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar15 | uVar10 & (uVar20 | uVar15))
                   + uVar21 + DAT_00012554;
  uVar19 = uVar19 ^ uVar12 ^ uVar5 ^ uVar16;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar6 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar10 + (uVar20 >> 0x1b | uVar20 * 0x20) +
                    (uVar22 & uVar14 | uVar15 & (uVar22 | uVar14)) + uVar19 + DAT_00012554;
  uVar8 = uVar8 ^ uVar2 ^ uVar9 ^ uVar17;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar10 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar15 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar6 | uVar14 & (uVar20 | uVar6))
                    + uVar8 + DAT_00012554;
  uVar12 = uVar12 ^ uVar1 ^ uVar11 ^ uVar21;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar20 = uVar14 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 & uVar10 | uVar6 & (uVar22 | uVar10))
                    + uVar12 + DAT_00012554;
  uVar14 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = uVar2 ^ uVar4 ^ uVar7 ^ uVar19;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar15 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar6 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 & uVar14 | uVar10 & (uVar23 | uVar14))
                   + uVar2 + DAT_00012554;
  uVar1 = uVar1 ^ uVar13 ^ uVar18 ^ uVar8;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar10 + (uVar22 >> 0x1b | uVar22 * 0x20) +
                    (uVar20 & uVar15 | uVar14 & (uVar20 | uVar15)) + uVar1 + DAT_00012554;
  uVar4 = uVar4 ^ uVar3 ^ uVar16 ^ uVar12;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar14 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 & uVar6 | uVar15 & (uVar22 | uVar6))
                    + uVar4 + DAT_00012554;
  uVar13 = uVar13 ^ uVar5 ^ uVar17 ^ uVar2;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar15 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 & uVar10 | uVar6 & (uVar20 | uVar10))
                    + uVar13 + DAT_00012554;
  uVar3 = uVar3 ^ uVar9 ^ uVar21 ^ uVar1;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar15 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar23 = uVar6 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar14 ^ uVar10) + uVar3 +
           DAT_00012558;
  uVar5 = uVar5 ^ uVar11 ^ uVar19 ^ uVar4;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar22 = uVar10 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar20 ^ uVar15 ^ uVar14) + uVar5 +
           DAT_00012558;
  uVar9 = uVar9 ^ uVar7 ^ uVar8 ^ uVar13;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar20 = uVar14 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar23 ^ uVar6 ^ uVar15) + uVar9 +
           DAT_00012558;
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar11 ^ uVar18 ^ uVar12 ^ uVar3;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar14 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar15 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar10 ^ uVar6) + uVar11 +
           DAT_00012558;
  uVar7 = uVar7 ^ uVar16 ^ uVar2 ^ uVar5;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar15 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar6 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar14 ^ uVar10) + uVar7 +
           DAT_00012558;
  uVar18 = uVar18 ^ uVar17 ^ uVar1 ^ uVar9;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar6 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar10 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 ^ uVar15 ^ uVar14) + uVar18 +
           DAT_00012558;
  uVar16 = uVar16 ^ uVar21 ^ uVar4 ^ uVar11;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar14 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 ^ uVar6 ^ uVar15) + uVar16 +
           DAT_00012558;
  uVar17 = uVar17 ^ uVar19 ^ uVar13 ^ uVar7;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar15 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar10 ^ uVar6) + uVar17 +
           DAT_00012558;
  uVar21 = uVar21 ^ uVar8 ^ uVar3 ^ uVar18;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar15 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar6 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar14 ^ uVar10) + uVar21 +
           DAT_00012558;
  uVar19 = uVar19 ^ uVar12 ^ uVar5 ^ uVar16;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar6 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar23 = uVar10 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar15 ^ uVar14) + uVar19 +
           DAT_00012558;
  uVar8 = uVar8 ^ uVar2 ^ uVar9 ^ uVar17;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar14 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar22 ^ uVar6 ^ uVar15) + uVar8 +
           DAT_00012558;
  uVar12 = uVar12 ^ uVar1 ^ uVar11 ^ uVar21;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar22 = uVar15 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar23 ^ uVar10 ^ uVar6) + uVar12 +
           DAT_00012558;
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar2 = uVar2 ^ uVar4 ^ uVar7 ^ uVar19;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar15 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar6 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar20 ^ uVar14 ^ uVar10) + uVar2 +
           DAT_00012558;
  uVar1 = uVar1 ^ uVar13 ^ uVar18 ^ uVar8;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar10 = uVar10 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar22 ^ uVar15 ^ uVar14) + uVar1 +
           DAT_00012558;
  uVar16 = uVar4 ^ uVar3 ^ uVar16 ^ uVar12;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar14 = uVar14 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar20 ^ uVar6 ^ uVar15) + uVar16 +
           DAT_00012558;
  uVar2 = uVar13 ^ uVar5 ^ uVar17 ^ uVar2;
  uVar17 = uVar2 >> 0x1f | uVar2 << 1;
  uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar10 = uVar15 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar10 ^ uVar4 ^ uVar6) + uVar17 +
           DAT_00012558;
  uVar1 = uVar3 ^ uVar9 ^ uVar21 ^ uVar1;
  uVar21 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = uVar6 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar14 ^ uVar2 ^ uVar4) + uVar21 +
           DAT_00012558;
  uVar16 = uVar5 ^ uVar11 ^ uVar19 ^ uVar16;
  uVar19 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar16 = uVar4 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar1 ^ uVar2) +
                   (uVar16 >> 0x1f | uVar16 << 1) + DAT_00012558;
  uVar17 = uVar9 ^ uVar7 ^ uVar8 ^ uVar17;
  uVar7 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar17 = uVar2 + (uVar16 >> 0x1b | uVar16 * 0x20) + (uVar13 ^ uVar19 ^ uVar1) +
                   (uVar17 >> 0x1f | uVar17 << 1) + DAT_00012558;
  uVar21 = uVar11 ^ uVar18 ^ uVar12 ^ uVar21;
  iVar25 = uVar1 + (uVar17 >> 0x1b | uVar17 * 0x20) + (uVar16 ^ uVar7 ^ uVar19) +
                   (uVar21 >> 0x1f | uVar21 << 1) + DAT_00012558;
  param_1[4] = param_1[4] + uVar19;
  *param_1 = *param_1 + iVar25;
  param_1[1] = param_1[1] + uVar17;
  param_1[2] = param_1[2] + (uVar16 >> 2 | uVar16 * 0x40000000);
  param_1[3] = param_1[3] + uVar7;
  return;
}


/* 00012990 FUN_00012990 */

void FUN_00012990(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 1) {
    return;
  }
  iVar1 = (param_2 >> 2) - 1;
  if (iVar1 != -1) {
    do {
      uVar2 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ffff) >> 8;
      iVar1 = iVar1 + -1;
      *param_1 = uVar2 >> 0x10 | uVar2 << 0x10;
      param_1 = param_1 + 1;
    } while (iVar1 != -1);
    return;
  }
  return;
}


/* 000129dc FUN_000129dc */

void FUN_000129dc(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  size_t __n;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar3 = uVar1 + param_3 * 8;
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 < uVar1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  uVar1 = uVar1 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar1 != 0) {
    __n = 0x40 - uVar1;
    pvVar2 = (void *)(param_1 + uVar1 + 0x1c);
    if ((int)param_3 < (int)__n) goto LAB_00012ab8;
    memcpy(pvVar2,param_2,__n);
    FUN_00012990(param_1 + 0x1c,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000114e4(param_1,param_1 + 0x1c);
    param_3 = param_3 - __n;
    param_2 = (void *)((int)param_2 + __n);
  }
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    pvVar2 = (void *)(param_1 + 0x1c);
    memcpy(pvVar2,param_2,0x40);
    FUN_00012990(pvVar2,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000114e4(param_1,pvVar2);
    param_2 = (void *)((int)param_2 + 0x40);
  }
  pvVar2 = (void *)(param_1 + 0x1c);
LAB_00012ab8:
  memcpy(pvVar2,param_2,param_3);
  return;
}


/* 00012ac0 FUN_00012ac0 */

void FUN_00012ac0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *__s;
  
  puVar4 = param_2 + 7;
  uVar2 = (int)param_2[5] >> 3 & 0x3f;
  iVar1 = -uVar2;
  sVar3 = iVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar2 + 0x1c) = 0x80;
  __s = (undefined4 *)((int)param_2 + uVar2 + 0x1d);
  __n = sVar3;
  if (7 < (int)sVar3) {
    __n = iVar1 + 0x37;
  }
  if (sVar3 == 7 || iVar1 + 0x38 < 0 != SBORROW4(sVar3,7)) {
    memset(__s,0,__n);
    FUN_00012990(puVar4,0x40,param_2[0x17]);
    FUN_000114e4(param_2,puVar4);
    __n = 0x38;
    __s = puVar4;
  }
  memset(__s,0,__n);
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_00012990(param_2 + 7,0x38,param_2[0x17]);
  FUN_000114e4(param_2,param_2 + 7);
  FUN_00012b90(param_1,param_2,0x14);
  *param_2 = 0;
  return;
}


/* 00012b90 FUN_00012b90 */

void FUN_00012b90(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = param_1 + uVar2;
      *(undefined1 *)(iVar1 + 3) = *(undefined1 *)(param_2 + iVar3 * 4);
      *(char *)(iVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 8);
      *(char *)(iVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 0x10);
      *(char *)(param_1 + uVar2) = (char)((uint)*(undefined4 *)(param_2 + iVar3 * 4) >> 0x18);
      uVar2 = uVar2 + 4;
      iVar3 = iVar3 + 1;
    } while (uVar2 < param_3);
    return;
  }
  return;
}


/* 00012bec FUN_00012bec */

void FUN_00012bec(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined1 *__src;
  undefined1 auStack_180 [96];
  undefined1 auStack_120 [20];
  byte local_10c [68];
  byte local_c8 [68];
  undefined1 auStack_84 [96];
  
  puVar1 = &stack0xffffffdc;
  __src = param_3;
  if (0x40 < (int)param_4) {
    FUN_00011488(auStack_180);
    __src = auStack_120;
    FUN_000129dc(auStack_180,param_3,param_4);
    FUN_00012ac0(__src,auStack_180);
    param_4 = 0x14;
  }
  memset(local_c8,0,0x41);
  memset(local_10c,0,0x41);
  memmove(local_c8,__src,param_4);
  memmove(local_10c,__src,param_4);
  do {
    puVar1[-0xa4] = puVar1[-0xa4] ^ 0x36;
    puVar1[-0xe8] = puVar1[-0xe8] ^ 0x5c;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 <= (int)&stack0x0000001b);
  FUN_00011488(auStack_84);
  FUN_000129dc(auStack_84,local_c8,0x40);
  FUN_000129dc(auStack_84,param_1,param_2);
  FUN_00012ac0(param_5,auStack_84);
  FUN_00011488(auStack_84);
  FUN_000129dc(auStack_84,local_10c,0x40);
  FUN_000129dc(auStack_84,param_5,0x14);
  FUN_00012ac0(param_5,auStack_84);
  return;
}


/* 00012d2c FUN_00012d2c */

void FUN_00012d2c(uint *param_1)

{
  *param_1 = (uint)(*(char *)(DAT_00012d48 + 1) == '#');
  return;
}


/* 00012d4c FUN_00012d4c */

int FUN_00012d4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_74 [96];
  
  if (param_3 == 0) {
    param_3 = DAT_00012db0;
  }
  FUN_00011488(auStack_74);
  FUN_000129dc(auStack_74,param_1,param_2);
  FUN_00012ac0(param_3,auStack_74);
  memset(auStack_74,0,0x60);
  return param_3;
}


/* 00012dd0 FUN_00012dd0 */

undefined4 FUN_00012dd0(undefined4 param_1,int *param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*param_2 != 0) {
    __s = (char *)FUN_0000d35c(*param_2);
    if (__s == (char *)0x0) {
      __s = DAT_00012e60;
    }
    fprintf((FILE *)*DAT_00012e5c,DAT_00012e64,*param_2,__s);
    if (param_2[1] != 0) {
      uVar2 = FUN_000098cc(param_1,param_2[1],__s);
      return uVar2;
    }
    sVar1 = strlen(__s);
    FUN_000096d4(param_1,__s,sVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 00012e68 FUN_00012e68 */

undefined4 FUN_00012e68(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    if (param_2[1] != 0) {
      fprintf((FILE *)*DAT_00012eb4,DAT_00012eb0);
      FUN_0000d484(*param_2,param_2[1]);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00012eb8 FUN_00012eb8 */

undefined4 FUN_00012eb8(void)

{
  return 0;
}


/* 00012edc FUN_00012edc */

undefined4 FUN_00012edc(void)

{
  return 0;
}


/* 00012f3c FUN_00012f3c */

undefined4 FUN_00012f3c(int param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_210 [512];
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    FUN_0000e9f0(*(undefined4 *)(param_1 + 0x14),PTR_s_303_See_Other_00012fe0);
    snprintf(acStack_210,0x200,PTR_s_Location___s_00012fe4,*param_2);
    FUN_0000ea48(*(undefined4 *)(param_1 + 0x14),acStack_210);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<HTML>_<HEAD>_00012fe8);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<META_HTTP_EQUIV__refresh__CONTE_00012fec,
                 *param_2);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HEAD>_00012ff0);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<BODY><a_href___s_>Click_here<_a_00012ff4,
                 *param_2);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),PTR_s_<_HTML>_00012ff8);
    uVar1 = 1;
  }
  return uVar1;
}


/* 00012ffc FUN_00012ffc */

undefined4 FUN_00012ffc(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_1658 [5184];
  char acStack_218 [10];
  undefined1 auStack_20e [501];
  undefined1 local_19;
  
  uVar3 = 0xffffffff;
  if (*param_2 != 0) {
    FUN_0000e9f0(*(undefined4 *)(param_1 + 0x14),DAT_00013128);
    iVar5 = *(int *)(param_1 + 0x14);
    pcVar4 = (char *)(iVar5 + 0x1440);
    pcVar1 = strrchr(pcVar4,0x2f);
    if (pcVar1 != (char *)0x0) {
      pcVar4 = pcVar1 + 1;
    }
    iVar2 = snprintf(acStack_218,0x200,DAT_0001312c,iVar5 + 0x1840);
    pcVar4 = pcVar4 + (-0x1440 - iVar5);
    memcpy(acStack_218 + iVar2,(void *)(*(int *)(param_1 + 0x14) + 0x1440),(size_t)pcVar4);
    strncpy(acStack_1658 + (int)(pcVar4 + iVar2 + 0x1440),(char *)*param_2,
            (-(int)pcVar4 - iVar2) + 0x200);
    local_19 = 0;
    fprintf((FILE *)*DAT_00013130,DAT_00013134,acStack_218);
    FUN_0000ea48(*(undefined4 *)(param_1 + 0x14),acStack_218);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013138);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_0001313c,auStack_20e);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013140);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013144,auStack_20e);
    FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013148);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0001314c FUN_0001314c */

undefined4 FUN_0001314c(undefined4 param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  int *piVar2;
  FILE *__stream;
  undefined4 uVar3;
  size_t sVar4;
  byte *pbVar5;
  char acStack_4c [60];
  
  snprintf(acStack_4c,0x3c,DAT_0001320c,param_1);
  __stream = fopen(acStack_4c,DAT_00013210);
  if (__stream == (FILE *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(param_2,0,param_3);
    fgets(param_2,param_3 - 1,__stream);
    fclose(__stream);
    if (*param_2 != '\0') {
      sVar4 = strlen(param_2);
      piVar2 = DAT_00013214;
      pbVar5 = (byte *)(param_2 + (sVar4 - 1));
      bVar1 = *(byte *)(*DAT_00013214 + (uint)*pbVar5 * 2);
      while ((bVar1 & 0x20) != 0) {
        *pbVar5 = 0;
        pbVar5 = pbVar5 + -1;
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 00013218 FUN_00013218 */

undefined4 * FUN_00013218(void)

{
  undefined4 *puVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  __s2 = (char *)FUN_0000d35c(DAT_00013308);
  if ((__s2 != (char *)0x0) &&
     (iVar2 = strncmp(DAT_0001330c,__s2,0x14), puVar1 = DAT_00013310, iVar2 != 0)) {
    strncpy(DAT_0001330c,__s2,0x14);
    iVar2 = FUN_0001314c(__s2,puVar1,0x14);
    if (iVar2 < 0) {
      iVar2 = strcmp(__s2,DAT_00013314);
      if (iVar2 == 0) {
        uVar3 = DAT_00013318[1];
        *puVar1 = *DAT_00013318;
        *(char *)(puVar1 + 1) = (char)uVar3;
        *(char *)((int)puVar1 + 5) = (char)((uint)uVar3 >> 8);
        *(char *)((int)puVar1 + 6) = (char)((uint)uVar3 >> 0x10);
      }
      else {
        iVar2 = strcmp(__s2,DAT_0001331c);
        if (iVar2 == 0) {
          uVar3 = *DAT_00013324;
          *(char *)(puVar1 + 1) = (char)DAT_00013324[1];
          *puVar1 = uVar3;
        }
        else {
          uVar3 = DAT_00013320[1];
          uVar4 = DAT_00013320[2];
          *puVar1 = *DAT_00013320;
          puVar1[1] = uVar3;
          *(char *)((int)puVar1 + 10) = (char)((uint)uVar4 >> 0x10);
          *(char *)((int)puVar1 + 9) = (char)((uint)uVar4 >> 8);
          *(char *)(puVar1 + 2) = (char)uVar4;
        }
      }
    }
  }
  return DAT_00013310;
}


/* 00013328 FUN_00013328 */

uint FUN_00013328(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  FILE *__stream;
  char *__format;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  void *__s;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar4 = *(int *)(param_1 + 0x2d40);
    if (iVar4 < 1) {
      param_4 = DAT_000133f4;
    }
    __s = (void *)(param_1 + 0x42c);
    if (iVar4 < 1) {
      __stream = (FILE *)*param_4;
      __format = DAT_000133fc;
    }
    else {
      memset(__s,0,DAT_000133f8);
      iVar4 = *(int *)(param_1 + 0x2d40);
      if (0xfff < iVar4) {
        iVar4 = 0x1000;
      }
      iVar4 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),__s,iVar4);
      __format = DAT_00013400;
      *(int *)(param_1 + 0xc) = iVar4;
      if (0 < iVar4) {
        iVar2 = *(int *)(param_1 + 0x2d40);
        *(void **)(param_1 + DAT_00013404) = __s;
        *(undefined1 *)(iVar4 + param_1 + 0x42c) = 0;
        *(int *)(param_1 + 0x2d40) = iVar2 - iVar4;
        goto LAB_000133d0;
      }
      __stream = (FILE *)*DAT_000133f4;
    }
    fprintf(__stream,__format,iVar4);
    uVar1 = 0xffffffff;
  }
  else {
LAB_000133d0:
    iVar4 = DAT_00013404;
    pbVar3 = *(byte **)(param_1 + DAT_00013404);
    uVar1 = (uint)*pbVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(byte **)(param_1 + iVar4) = pbVar3 + 1;
  }
  return uVar1;
}


/* 00013408 FUN_00013408 */

int FUN_00013408(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = param_2;
  if (0 < param_3 + -1) {
    do {
      iVar1 = FUN_00013328(param_1);
      puVar2 = param_2;
      if (iVar1 < 0) break;
      if (iVar1 == 10) {
        *param_2 = 0;
        break;
      }
      if (iVar1 != 0xd) {
        iVar3 = iVar3 + 1;
        puVar2 = param_2 + 1;
        *param_2 = (char)iVar1;
      }
      param_2 = puVar2;
    } while (iVar3 < param_3 + -1);
  }
  *puVar2 = 0;
  return iVar3;
}


/* 00013468 FUN_00013468 */

int FUN_00013468(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_414 [1024];
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*param_2 == 0) {
LAB_00013488:
    iVar1 = -1;
  }
  else {
    do {
      iVar1 = FUN_00013408(uVar2,auStack_414,0x400);
      if (iVar1 < 0) goto LAB_00013488;
      FUN_000098cc(param_1,*param_2,auStack_414);
      param_2 = param_2 + 1;
      iVar1 = *param_2;
    } while (iVar1 != 0);
  }
  return iVar1;
}


/* 000134d4 FUN_000134d4 */

char * FUN_000134d4(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strncasecmp((char *)(param_1 + 0x2840),DAT_00013518,0x13);
  pcVar2 = (char *)0x0;
  if ((iVar1 == 0) &&
     (pcVar2 = strstr((char *)(param_1 + 0x2840),DAT_0001351c), pcVar2 != (char *)0x0)) {
    pcVar2 = pcVar2 + 9;
  }
  return pcVar2;
}


/* 00013520 FUN_00013520 */

undefined4 FUN_00013520(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  FILE *__stream;
  char acStack_120 [14];
  char acStack_112 [7];
  char acStack_10b [6];
  char acStack_105 [229];
  
  do {
    iVar2 = FUN_00013408(param_1,acStack_120,0x100);
    if (iVar2 < 0) {
      __stream = (FILE *)*DAT_000136b8;
      pcVar3 = DAT_000136c0;
      goto LAB_00013690;
    }
    pcVar3 = strstr(acStack_120,param_2);
  } while (pcVar3 == (char *)0x0);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    while( true ) {
      iVar2 = FUN_00013408(param_1,acStack_120,0x100);
      if (iVar2 < 1) break;
      iVar2 = strncasecmp(acStack_120,DAT_000136a8,0xe);
      if (iVar2 == 0) {
        pcVar4 = acStack_112;
        pcVar3 = param_4;
LAB_000135c0:
        strcpy(pcVar3,pcVar4);
      }
      else {
        iVar2 = strncasecmp(acStack_120,DAT_000136ac,0x1b);
        if (iVar2 == 0) {
          pcVar4 = acStack_105;
          pcVar3 = param_5;
          goto LAB_000135c0;
        }
        iVar2 = strncasecmp(acStack_120,DAT_000136b0,0x15);
        if ((iVar2 == 0) && (pcVar3 = strstr(acStack_10b,DAT_000136b4), pcVar3 != (char *)0x0)) {
          pcVar4 = pcVar3 + 5;
          if (pcVar3[5] == '\"') {
            pcVar4 = pcVar3 + 6;
          }
          cVar1 = *pcVar4;
          iVar2 = 0;
          if (cVar1 != '\0' && cVar1 != '\"') {
            do {
              if (cVar1 == ';') break;
              *(char *)(param_3 + iVar2) = cVar1;
              iVar2 = iVar2 + 1;
              pcVar4 = pcVar4 + 1;
              cVar1 = *pcVar4;
            } while (cVar1 != '\0' && cVar1 != '\"');
          }
          *(undefined1 *)(param_3 + iVar2) = 0;
        }
      }
    }
    if (iVar2 < 0) {
      __stream = (FILE *)*DAT_000136b8;
      pcVar3 = DAT_000136bc;
LAB_00013690:
      fputs(pcVar3,__stream);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


/* 000136c4 FUN_000136c4 */

int FUN_000136c4(int param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  FILE *__stream;
  int iVar5;
  undefined4 *extraout_r3;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  sVar2 = strlen(param_2);
  if (param_4 != 0) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar5 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar5) {
          iVar5 = 0x1000;
        }
        iVar5 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),param_1 + 0x42c,iVar5);
        puVar6 = extraout_r3;
        if (iVar5 < 1) {
          puVar6 = DAT_00013890;
        }
        *(int *)(param_1 + 0xc) = iVar5;
        if (iVar5 < 1) {
          __stream = (FILE *)*puVar6;
          pcVar3 = DAT_00013894;
          goto LAB_000137e0;
        }
        iVar7 = *(int *)(param_1 + 0x2d40);
        *(undefined1 *)(iVar5 + param_1 + 0x42c) = 0;
        *(int *)(param_1 + 0x2d40) = iVar7 - iVar5;
        *(int *)(param_1 + DAT_00013898) = param_1 + 0x42c;
      }
      iVar5 = DAT_00013898;
      cVar1 = **(char **)(param_1 + DAT_00013898);
      if (cVar1 == '\r') {
        if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar2 + 2)) &&
           (*(int *)(param_1 + 0x2d40) != 0)) {
          memcpy((void *)(param_1 + 0x42c),*(char **)(param_1 + DAT_00013898),
                 *(size_t *)(param_1 + 0xc));
          iVar8 = *(int *)(param_1 + 0xc);
          iVar7 = 0x1000 - iVar8;
          if (*(int *)(param_1 + 0x2d40) <= iVar7) {
            iVar7 = *(int *)(param_1 + 0x2d40);
          }
          *(void **)(param_1 + iVar5) = (void *)(param_1 + 0x42c);
          iVar5 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),param_1 + iVar8 + 0x42c,iVar7);
          if (iVar5 < 1) {
            __stream = (FILE *)*DAT_00013890;
            pcVar3 = DAT_0001389c;
LAB_000137e0:
            fputs(pcVar3,__stream);
            return -1;
          }
          iVar5 = *(int *)(param_1 + 0xc) + iVar5;
          *(undefined1 *)(iVar5 + param_1 + 0x42c) = 0;
          *(int *)(param_1 + 0xc) = iVar5;
        }
        iVar5 = DAT_00013898;
        if ((*(char *)(*(int *)(param_1 + DAT_00013898) + 1) == '\n') &&
           (pcVar3 = strchr((char *)(*(int *)(param_1 + DAT_00013898) + 2),10),
           pcVar3 != (char *)0x0)) {
          *pcVar3 = '\0';
          pcVar4 = strstr((char *)(*(int *)(param_1 + iVar5) + 2),param_2);
          if (pcVar4 != (char *)0x0) {
            *pcVar3 = '\n';
            return iVar9;
          }
          *pcVar3 = '\n';
        }
      }
      iVar5 = *(int *)(param_1 + 0xc);
      param_4 = param_4 + -1;
      *(int *)(param_1 + DAT_00013898) = *(int *)(param_1 + DAT_00013898) + 1;
      iVar9 = iVar9 + 1;
      *(int *)(param_1 + 0xc) = iVar5 + -1;
      *param_3 = cVar1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return iVar9;
}


/* 000138a0 FUN_000138a0 */

undefined4 FUN_000138a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_540 [1024];
  undefined1 auStack_140 [32];
  char local_120 [128];
  undefined1 auStack_a0 [128];
  
  memset(auStack_a0,0,0x80);
  memset(local_120,0,0x80);
  memset(auStack_140,0,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_000134d4(uVar4);
  if (iVar1 == 0) {
    __stream = (FILE *)*DAT_000139fc;
    __s = DAT_00013a00;
  }
  else {
    iVar2 = FUN_00013520(uVar4,iVar1,auStack_a0,local_120,auStack_140);
    if (-1 < iVar2) {
      if (*param_2 != 0) {
        FUN_000098cc(param_1,*param_2,auStack_a0);
        if (((param_2[1] != 0) && (FUN_000098cc(param_1,param_2[1],local_120), param_2[2] != 0)) &&
           (local_120[0] == '\0')) {
          while (iVar2 = FUN_000136c4(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_540,DAT_00013a08
                                     ), 0 < iVar2) {
            iVar3 = param_2[2];
            auStack_540[iVar2] = 0;
            FUN_000098cc(param_1,iVar3,auStack_540);
          }
        }
      }
      return 0;
    }
    __stream = (FILE *)*DAT_000139fc;
    __s = DAT_00013a04;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 00013a0c FUN_00013a0c */

undefined4 FUN_00013a0c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int __fd;
  ssize_t sVar2;
  size_t __n;
  char *__file;
  undefined1 auStack_418 [1024];
  
  __file = (char *)*param_2;
  if (__file != (char *)0x0) {
    iVar1 = FUN_000134d4(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      fputs(DAT_00013af4,(FILE *)*DAT_00013af0);
    }
    else {
      __fd = open(__file,DAT_00013af8,0x1a4);
      if (__fd < 0) {
        fprintf((FILE *)*DAT_00013af0,DAT_00013afc,*param_2);
      }
      else {
        do {
          __n = FUN_000136c4(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_418,0x400);
          if ((int)__n < 1) {
            close(__fd);
            if ((int)__n < 0) {
              return 0xffffffff;
            }
            return 0;
          }
          sVar2 = write(__fd,auStack_418,__n);
        } while (-1 < sVar2);
        fprintf((FILE *)*DAT_00013af0,DAT_00013b00);
      }
    }
  }
  return 0xffffffff;
}


/* 00013b04 FUN_00013b04 */

undefined4 FUN_00013b04(int param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  size_t __n;
  FILE *__stream;
  undefined4 uVar4;
  undefined1 auStack_540 [32];
  undefined1 auStack_520 [128];
  undefined1 auStack_4a0 [128];
  undefined1 auStack_420 [1024];
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  memset(auStack_4a0,0,0x80);
  memset(auStack_520,0,0x80);
  memset(auStack_540,0,0x20);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,DAT_00013c58,0x1a4);
    if (__fd < 0) {
      fprintf((FILE *)*DAT_00013c5c,DAT_00013c60,*param_2);
    }
    else {
      iVar1 = FUN_000134d4(uVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_00013c5c;
        __s = DAT_00013c64;
      }
      else {
        iVar2 = FUN_00013520(uVar4,iVar1,auStack_4a0,auStack_520,auStack_540);
        if (-1 < iVar2) {
          do {
            __n = FUN_000136c4(uVar4,iVar1,auStack_420,0x400);
            if ((int)__n < 1) {
              close(__fd);
              if ((int)__n < 0) {
                return 0xffffffff;
              }
              return 0;
            }
            sVar3 = write(__fd,auStack_420,__n);
          } while (-1 < sVar3);
          fprintf((FILE *)*DAT_00013c5c,DAT_00013c6c);
          return 0xffffffff;
        }
        __stream = (FILE *)*DAT_00013c5c;
        __s = DAT_00013c68;
      }
      fputs(__s,__stream);
    }
  }
  return 0xffffffff;
}


/* 00013c70 FUN_00013c70 */

size_t FUN_00013c70(int param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  char *__format;
  int iVar2;
  undefined1 auStack_414 [1024];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,0);
    if (-1 < __fd) {
      if (*(char *)(*(int *)(param_1 + 0x14) + DAT_00013d60) == '\0') {
        FUN_0000e9e4();
      }
      while ((__n = read(__fd,auStack_414,0x400), __format = DAT_00013d58, -1 < (int)__n &&
             (sVar1 = send(*(int *)(iVar2 + 8),auStack_414,__n,0x100), __format = DAT_00013d5c,
             -1 < sVar1))) {
        if ((int)__n < 1) {
LAB_00013d3c:
          close(__fd);
          return __n;
        }
      }
      fprintf((FILE *)*DAT_00013d50,__format);
      goto LAB_00013d3c;
    }
    fprintf((FILE *)*DAT_00013d50,DAT_00013d54,*param_2);
  }
  return 0xffffffff;
}


/* 00013d64 FUN_00013d64 */

undefined4 FUN_00013d64(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*param_2 != 0) {
    iVar1 = FUN_0000dae0(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
      if (param_2[1] == 0) {
        FUN_0000ecc0(*(undefined4 *)(param_1 + 0x14),DAT_00013dd4,*(undefined4 *)(iVar1 + 4));
      }
      else {
        FUN_000098cc(param_1,param_2[1],*(undefined4 *)(iVar1 + 4));
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00013e28 FUN_00013e28 */

undefined * FUN_00013e28(int param_1,char *param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = strcmp(param_2,DAT_00013f90);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + DAT_00013f94);
    if (iVar1 == 1) {
      return PTR_DAT_00013f98;
    }
    if (iVar1 != 2) {
      return (undefined *)0x0;
    }
    return PTR_DAT_00013f9c;
  }
  iVar1 = strcmp(param_2,PTR_s_contentLength_00013fa0);
  if (iVar1 == 0) {
    sprintf(PTR_DAT_00013fa8,PTR_s__d_00013fac,
            *(undefined4 *)(*(int *)(param_1 + 0x14) + DAT_00013fa4));
    return PTR_DAT_00013fa8;
  }
  iVar1 = strcmp(param_2,PTR_s_contentType_00013fb0);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x2840);
  }
  iVar1 = strcmp(param_2,PTR_DAT_00013fb4);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1840);
  }
  iVar1 = strcmp(param_2,PTR_s_userAgent_00013fb8);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1c40);
  }
  iVar1 = strcmp(param_2,PTR_s_requestPath_00013fbc);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1440);
  }
  iVar1 = strcmp(param_2,PTR_s_authUser_00013fc0);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,PTR_s_authPassword_00013fc4);
    if (iVar1 == 0) {
      return (undefined *)(*(int *)(param_1 + 0x14) + 0x2cc0);
    }
    iVar1 = strcmp(param_2,PTR_s_clientAddr_00013fc8);
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,PTR_s_charset_00013fcc);
      if (iVar1 == 0) {
        puVar2 = (undefined *)FUN_00013218(0);
        return puVar2;
      }
      return (undefined *)0x0;
    }
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x14);
  }
  return (undefined *)(*(int *)(param_1 + 0x14) + 0x2c40);
}


/* 00014018 FUN_00014018 */

__pid_t FUN_00014018(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  char *__s1;
  int iVar2;
  __pid_t _Var3;
  undefined4 in_cr4;
  char *pcStack_60;
  int local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    __s1 = (char *)FUN_0000d35c(DAT_0001416c);
    if ((__s1 != (char *)0x0) &&
       ((*__s1 != '\0' && (iVar2 = strcmp(__s1,DAT_00014170), iVar2 != 0)))) {
      _Var3 = 0;
      goto LAB_00014160;
    }
    FUN_0000d484(DAT_0001416c,DAT_00014174);
    FUN_0000d484(DAT_0001417c,DAT_00014178);
    iVar2 = open(DAT_00014180,2);
    local_5c = *param_2;
    pcStack_60 = DAT_00014184;
    local_58 = 0;
    _Var3 = vfork();
    puVar1 = DAT_00014188;
    if (-1 < _Var3) {
      if (_Var3 == 0) {
        fputs(DAT_0001418c,(FILE *)*DAT_00014188);
        if (-1 < iVar2) {
          dup2(iVar2,0);
          dup2(iVar2,1);
          dup2(iVar2,2);
          close(iVar2);
        }
        iVar2 = execv(DAT_00014190,&pcStack_60);
        if ((iVar2 < 0) && (iVar2 = execv(DAT_00014194,&pcStack_60), iVar2 < 0)) {
          fprintf((FILE *)*puVar1,DAT_00014198);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      fputs(DAT_0001419c,(FILE *)*DAT_00014188);
      goto LAB_00014160;
    }
  }
  _Var3 = -1;
LAB_00014160:
  coprocessor_load(2,in_cr4,auStack_54);
  return _Var3;
}


/* 00014244 FUN_00014244 */

ssize_t FUN_00014244(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  
  if (((((char *)*param_2 != (char *)0x0) && (param_2[1] != 0)) && (param_2[2] != 0)) &&
     (__fd = open((char *)*param_2,1), -1 < __fd)) {
    __n = atoi((char *)param_2[2]);
    sVar1 = write(__fd,(void *)param_2[1],__n);
    return sVar1;
  }
  return -1;
}


/* 000142c0 FUN_000142c0 */

undefined4 FUN_000142c0(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_00014350,DAT_0001434c);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014354,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001435c,DAT_00014358);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_00014360,DAT_0001434c);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014364,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001435c,DAT_00014368);
    }
    close(iVar1);
  }
  return 0;
}


/* 0001436c FUN_0001436c */

undefined4 FUN_0001436c(void)

{
  int __fd;
  FILE *__stream;
  ssize_t sVar1;
  int *piVar2;
  char *__format;
  undefined1 auStack_200c [8192];
  
  __fd = open(DAT_00014448,2);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0001444c;
    __format = DAT_00014450;
  }
  else {
    sVar1 = read(__fd,auStack_200c,0x2000);
    if (sVar1 < 1) {
      fprintf((FILE *)*DAT_0001444c,DAT_00014454);
      close(__fd);
      return 0xffffffff;
    }
    memset(auStack_200c,0,0x2000);
    lseek(__fd,0,0);
    do {
      sVar1 = write(__fd,auStack_200c,0x2000);
    } while (0 < sVar1);
    if ((-1 < sVar1) || (piVar2 = __errno_location(), *piVar2 == 0x1c)) {
      sync();
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0001444c;
    __format = DAT_00014458;
  }
  fprintf(__stream,__format);
  return 0xffffffff;
}


/* 0001445c FUN_0001445c */

undefined4 FUN_0001445c(undefined4 param_1,char **param_2)

{
  char *pcVar1;
  __pid_t __pid;
  FILE *__stream;
  __pid_t _Var2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_cr4;
  __sighandler_t local_60;
  int iStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcVar1 = strstr(*param_2,DAT_000145ac);
  if (pcVar1 != (char *)0x0) {
    fputs(DAT_000145b4,(FILE *)*DAT_000145b0);
    iVar5 = 0;
    pcVar1 = *param_2;
    while (pcVar1 != (char *)0x0) {
      fprintf((FILE *)*DAT_000145b0,DAT_000145b8,param_2[iVar5]);
      iVar5 = iVar5 + 1;
      pcVar1 = param_2[iVar5];
    }
    fputc(10,(FILE *)*DAT_000145b0);
    local_60 = signal(0x11,(__sighandler_t)0x0);
    __pid = vfork();
    if (__pid < 0) {
      __stream = (FILE *)*DAT_000145b0;
      pcVar1 = DAT_000145bc;
    }
    else {
      if (__pid == 0) {
        execv(*param_2,param_2);
        fprintf((FILE *)*DAT_000145b0,DAT_000145c0,*param_2);
                    /* WARNING: Subroutine does not return */
        _exit(-1);
      }
      do {
        _Var2 = waitpid(__pid,&iStack_58,0);
        if (-1 < _Var2) {
          signal(0x11,local_60);
          uVar4 = 0;
          goto LAB_000145a0;
        }
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      __stream = (FILE *)*DAT_000145b0;
      pcVar1 = DAT_000145c4;
    }
    fprintf(__stream,pcVar1);
  }
  signal(0x11,local_60);
  uVar4 = 0xffffffff;
LAB_000145a0:
  coprocessor_load(2,in_cr4,auStack_54);
  return uVar4;
}


/* 0001461c FUN_0001461c */

int FUN_0001461c(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  pcVar1 = (char *)FUN_0000d35c(DAT_00014720);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  cVar3 = *pcVar1;
  if ((cVar3 == '+') || (cVar3 == '-')) {
    iVar2 = atoi(pcVar1 + 1);
    pcVar1 = strchr(pcVar1 + 1,0x3a);
    if (pcVar1 == (char *)0x0) goto LAB_000146ec;
    iVar4 = atoi(pcVar1 + 1);
  }
  else {
    iVar2 = strncmp(DAT_00014724,pcVar1,3);
    if (iVar2 != 0) {
      return 0;
    }
    cVar3 = pcVar1[3];
    if ((cVar3 != '+') && (cVar3 != '-')) {
      return 0;
    }
    iVar2 = atoi(pcVar1 + 4);
    pcVar1 = strchr(pcVar1 + 4,0x3a);
    if (pcVar1 == (char *)0x0) goto LAB_000146ec;
    iVar4 = atoi(pcVar1 + 1);
  }
  iVar4 = iVar4 * 0x3c;
LAB_000146ec:
  if (cVar3 == '-') {
    iVar2 = -iVar2;
  }
  if (iVar2 + 0x18U < 0x31) {
    iVar4 = iVar4 + iVar2 * 0xe10;
  }
  return iVar4;
}


/* 00014728 FUN_00014728 */

void FUN_00014728(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_170;
  char acStack_16c [32];
  char acStack_14c [256];
  tm tStack_4c;
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi(param_3);
      uVar4 = FUN_000168a0(iVar2,0xe10);
      uVar5 = FUN_00016950(iVar2,0xe10);
      uVar5 = FUN_000168a0(uVar5,0x3c);
      uVar6 = FUN_00016950(iVar2,0x3c);
      param_3 = acStack_16c;
      memset(param_3,0,0x20);
      snprintf(param_3,0x20,DAT_000148f0,uVar4,uVar5,uVar6);
    }
    else {
      if (pcVar1[1] != 't') {
        fprintf((FILE *)*DAT_000148f4,DAT_000148f8,DAT_000148fc,0xa6);
        return;
      }
      local_170 = atoi(param_3);
      iVar2 = FUN_0001461c();
      local_170 = local_170 + iVar2;
      param_3 = acStack_14c;
      memset(&tStack_4c,0,0x2c);
      gmtime_r(&local_170,&tStack_4c);
      memset(param_3,0,0x100);
      strftime(param_3,0xff,pcVar1 + 2,&tStack_4c);
      pcVar1 = (char *)FUN_0000d35c(DAT_000148e0);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_000148e4,2), iVar2 == 0)) {
        if (tStack_4c.tm_hour < 0xc) {
          sVar3 = strlen(param_3);
          pcVar1 = DAT_000148ec;
        }
        else {
          sVar3 = strlen(param_3);
          pcVar1 = DAT_000148e8;
        }
        sprintf(param_3 + sVar3,pcVar1);
      }
    }
  }
  FUN_000098cc(param_1,param_2,param_3);
  return;
}


/* 00014900 FUN_00014900 */

undefined4 FUN_00014900(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_21c;
  undefined1 auStack_218 [512];
  
  iVar6 = 0;
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(auStack_218,0,0x200);
    iVar5 = 1;
    iVar4 = param_2[1];
    while (iVar4 != 0) {
      sVar3 = strlen((char *)param_2[iVar5]);
      local_21c = CONCAT13((char)(sVar3 >> 8),CONCAT12((char)sVar3,(undefined2)local_21c));
      memcpy(auStack_218 + iVar6,(void *)((int)&local_21c + 2),2);
      piVar1 = param_2 + iVar5;
      iVar5 = iVar5 + 1;
      memcpy(auStack_218 + iVar6 + 2,(void *)*piVar1,local_21c >> 0x10);
      iVar6 = iVar6 + (local_21c >> 0x10) + 2;
      iVar4 = param_2[iVar5];
    }
    iVar6 = FUN_000158c4(*param_2,auStack_218,iVar6);
    if (iVar6 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 000149e4 FUN_000149e4 */

undefined4 FUN_000149e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0xffffffff;
  iVar3 = *param_2;
  if ((iVar3 != 0) && ((char *)param_2[1] != (char *)0x0)) {
    iVar1 = atoi((char *)param_2[1]);
    FUN_00015a18(iVar3,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014a20 FUN_00014a20 */

undefined4 FUN_00014a20(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar7 = 0;
  if ((*param_2 == 0) || ((char *)param_2[1] == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)param_2[1]);
    memset(auStack_21c,0,0x200);
    iVar6 = 2;
    iVar5 = param_2[2];
    while (iVar5 != 0) {
      sVar4 = strlen((char *)param_2[iVar6]);
      local_220 = CONCAT13((char)(sVar4 >> 8),CONCAT12((char)sVar4,(undefined2)local_220));
      memcpy(auStack_21c + iVar7,(void *)((int)&local_220 + 2),2);
      piVar1 = param_2 + iVar6;
      iVar6 = iVar6 + 1;
      memcpy(auStack_21c + iVar7 + 2,(void *)*piVar1,local_220 >> 0x10);
      iVar7 = iVar7 + (local_220 >> 0x10) + 2;
      iVar5 = param_2[iVar6];
    }
    FUN_00015b30(*param_2,iVar3,auStack_21c,iVar7);
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014b08 FUN_00014b08 */

undefined4 FUN_00014b08(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  uVar1 = 0xffffffff;
  if (((*param_2 != 0) && (param_2[1] != 0)) && (param_2[2] != 0)) {
    uVar1 = FUN_00015c7c(*param_2);
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00014bbc,DAT_00014bc0,*param_2,uVar1);
    }
    else {
      memset(acStack_34,0,0x20);
      sprintf(acStack_34,DAT_00014bb8,uVar1);
      FUN_000098cc(param_1,param_2[3],acStack_34);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 00014bc4 FUN_00014bc4 */

undefined4 FUN_00014bc4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    uVar1 = FUN_00015dd4(*param_2);
    if (param_2[1] == 0) {
      fprintf((FILE *)*DAT_00014c60,DAT_00014c64,*param_2,uVar1);
    }
    else {
      memset(acStack_34,0,0x20);
      sprintf(acStack_34,DAT_00014c5c,uVar1);
      FUN_000098cc(param_1,param_2[1],acStack_34);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 00014c68 FUN_00014c68 */

undefined4 FUN_00014c68(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__s;
  int iVar4;
  int local_424;
  undefined1 auStack_420 [512];
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar4 = 2;
  local_424 = 0x200;
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    __s = auStack_21c;
    memset(__s,0,0x200);
    iVar3 = atoi((char *)param_2[1]);
    FUN_000164e0(*param_2,iVar3,__s,&local_424);
    for (iVar3 = local_424 + -1; 0 < iVar3; iVar3 = (iVar3 - (local_220 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_220 + 2),__s,2);
      memset(auStack_420,0,0x200);
      memcpy(auStack_420,__s + 2,local_220 >> 0x10);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_00014d94,DAT_00014d98,*param_2,auStack_420);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014728(param_1,*piVar1,auStack_420);
      }
      __s = __s + (local_220 >> 0x10) + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014d9c FUN_00014d9c */

undefined4 FUN_00014d9c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__s;
  int iVar4;
  int local_424;
  undefined1 auStack_420 [512];
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar4 = 3;
  local_424 = 0x200;
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    __s = auStack_21c;
    memset(__s,0,0x200);
    iVar3 = atoi((char *)param_2[2]);
    FUN_00016070(*param_2,param_2[1],iVar3,__s,&local_424);
    for (iVar3 = local_424 + -1; 0 < iVar3; iVar3 = (iVar3 - (local_220 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_220 + 2),__s,2);
      memset(auStack_420,0,0x200);
      memcpy(auStack_420,__s + 2,local_220 >> 0x10);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_00014ed8,DAT_00014edc,*param_2,auStack_420);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014728(param_1,*piVar1,auStack_420);
      }
      __s = __s + (local_220 >> 0x10) + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014ee0 FUN_00014ee0 */

undefined4 FUN_00014ee0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *__s;
  int iVar7;
  timeval local_43c;
  int local_434;
  timeval local_430;
  undefined1 auStack_428 [512];
  undefined4 local_228;
  undefined1 auStack_224 [512];
  
  iVar4 = 5;
  iVar7 = 4;
  iVar6 = 0;
  iVar5 = param_2[4];
  local_434 = 0x200;
  while (iVar5 != 0) {
    piVar1 = param_2 + iVar4;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = *piVar1;
  }
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    __s = auStack_224;
    memset(__s,0,0x200);
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    puVar2 = DAT_0001512c;
    fprintf((FILE *)*DAT_0001512c,DAT_00015130,DAT_00015134,DAT_00015138,local_430.tv_sec,
            local_430.tv_usec);
    iVar4 = atoi((char *)param_2[1]);
    iVar5 = atoi((char *)param_2[3]);
    FUN_000161c0(*param_2,iVar4,param_2[2],iVar5,iVar6,__s,&local_434);
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar2,DAT_00015130,DAT_00015134,DAT_0001513c,local_430.tv_sec,
            local_430.tv_usec);
    for (iVar4 = local_434 + -1; 0 < iVar4; iVar4 = (iVar4 - (local_228 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_228 + 2),__s,2);
      memset(auStack_428,0,0x200);
      memcpy(auStack_428,__s + 2,local_228 >> 0x10);
      puVar2 = DAT_0001512c;
      if (param_2[iVar7] == 0) {
        fprintf((FILE *)*DAT_0001512c,DAT_00015144,*param_2,auStack_428);
      }
      else {
        gettimeofday(&local_43c,(__timezone_ptr_t)0x0);
        fprintf((FILE *)*puVar2,DAT_00015140,local_43c.tv_sec,local_43c.tv_usec);
        piVar1 = param_2 + iVar7;
        iVar7 = iVar7 + 1;
        FUN_00014728(param_1,*piVar1,auStack_428);
      }
      __s = __s + (local_228 >> 0x10) + 2;
    }
    gettimeofday(&local_430,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*DAT_0001512c,DAT_00015130,DAT_00015134,0x19c,local_430.tv_sec,local_430.tv_usec
           );
    uVar3 = 0;
  }
  return uVar3;
}


/* 00015148 FUN_00015148 */

undefined4 FUN_00015148(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__src;
  int iVar4;
  int local_424;
  undefined1 auStack_420 [512];
  undefined4 local_220;
  undefined1 auStack_21c [512];
  
  iVar4 = 1;
  local_424 = 0x200;
  if ((char *)*param_2 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)*param_2);
    __src = auStack_21c;
    FUN_00016624(iVar3,__src,&local_424);
    for (iVar3 = local_424 + -1; 0 < iVar3; iVar3 = (iVar3 - (local_220 >> 0x10)) + -2) {
      memcpy((void *)((int)&local_220 + 2),__src,2);
      memset(auStack_420,0,0x200);
      memcpy(auStack_420,__src + 2,local_220 >> 0x10);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_00015258,DAT_0001525c,DAT_00015260,DAT_00015254,*param_2,auStack_420);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014728(param_1,*piVar1,auStack_420);
      }
      __src = __src + (local_220 >> 0x10) + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00015264 FUN_00015264 */

undefined4 FUN_00015264(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  timeval local_21c;
  undefined1 auStack_214 [512];
  
  iVar4 = 4;
  iVar6 = 0;
  iVar5 = param_2[3];
  while (iVar5 != 0) {
    piVar1 = param_2 + iVar4;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = *piVar1;
  }
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(auStack_214,0,0x200);
    gettimeofday(&local_21c,(__timezone_ptr_t)0x0);
    puVar2 = DAT_00015364;
    fprintf((FILE *)*DAT_00015364,DAT_00015368,DAT_0001536c,DAT_00015370,local_21c.tv_sec,
            local_21c.tv_usec);
    iVar4 = atoi((char *)param_2[1]);
    FUN_0001635c(*param_2,iVar4,param_2[2],iVar6);
    gettimeofday(&local_21c,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar2,DAT_00015368,DAT_0001536c,0x1dc,local_21c.tv_sec,local_21c.tv_usec);
    uVar3 = 0;
  }
  return uVar3;
}


/* 00015374 FUN_00015374 */

undefined4 FUN_00015374(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_38 [32];
  
  uVar2 = 0xffffffff;
  iVar4 = *param_2;
  if (((iVar4 != 0) && (iVar3 = param_2[1], iVar3 != 0)) && ((char *)param_2[2] != (char *)0x0)) {
    iVar1 = atoi((char *)param_2[2]);
    uVar2 = FUN_00015f1c(iVar4,iVar3,iVar1);
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00015434,DAT_00015438,*param_2,uVar2);
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00015430,uVar2);
      FUN_000098cc(param_1,param_2[3],acStack_38);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00015454 FUN_00015454 */

int FUN_00015454(char *param_1)

{
  int __fd;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_80 [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015510;
    uVar2 = 0x41;
  }
  else {
    memset(local_80,0,0x70);
    local_80[0].sa_family._0_1_ = 1;
    local_80[0].sa_family._1_1_ = 0;
    strncpy(local_80[0].sa_data,param_1,0x6b);
    iVar1 = connect(__fd,local_80,0x70);
    if (-1 < iVar1) {
      return __fd;
    }
    __stream = (FILE *)*DAT_00015510;
    uVar2 = 0x4c;
  }
  fprintf(__stream,DAT_00015514,DAT_00015518,DAT_0001551c,uVar2);
  return -1;
}


/* 00015520 FUN_00015520 */

undefined4 FUN_00015520(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_10 [8];
  
  do {
    sVar1 = recv(param_1,local_10,1,0);
    if (sVar1 == 1) {
      if (local_10[0] == '0') {
        return 0;
      }
      __stream = (FILE *)*DAT_000155b0;
      uVar3 = 0x62;
      __format = DAT_000155c0;
      goto LAB_0001559c;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  __stream = (FILE *)*DAT_000155b0;
  uVar3 = 0x5c;
  __format = DAT_000155b4;
LAB_0001559c:
  fprintf(__stream,__format,DAT_000155b8,DAT_000155bc,uVar3);
  return 0xffffffff;
}


/* 000155c4 FUN_000155c4 */

undefined4 FUN_000155c4(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  
  uVar3 = 0;
  if ((0 < param_2) && (*param_4 != 0)) {
    do {
      sVar1 = recv(param_1,(void *)((int)&local_20 + 2),2,0);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        if (*piVar2 != 0xb) {
          __stream = (FILE *)*DAT_000156ec;
          uVar4 = 0xaa;
LAB_000156a4:
          fprintf(__stream,DAT_000156f0,DAT_000156f4,DAT_000156f8,uVar4);
          break;
        }
      }
      else {
        if (sVar1 == 0) break;
        memcpy(param_3,(void *)((int)&local_20 + 2),2);
        uVar3 = uVar3 + 2;
        param_3 = (void *)((int)param_3 + 2);
        if (local_20 >> 0x10 != 0) {
          sVar1 = recv(param_1,param_3,local_20 >> 0x10,0);
          if (sVar1 < 0) {
            piVar2 = __errno_location();
            if (*piVar2 == 0xb) goto LAB_000156c8;
            __stream = (FILE *)*DAT_000156ec;
            uVar4 = 0xbd;
            goto LAB_000156a4;
          }
          if (sVar1 == 0) break;
          param_3 = (void *)((int)param_3 + (local_20 >> 0x10));
          uVar3 = uVar3 + (local_20 >> 0x10);
        }
        param_2 = param_2 + -1;
      }
LAB_000156c8:
      if ((param_2 < 1) || (*param_4 <= uVar3)) break;
    } while( true );
  }
  *param_4 = uVar3;
  return 0;
}


/* 000156fc FUN_000156fc */

undefined4 FUN_000156fc(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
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
        fprintf((FILE *)*DAT_00015790,DAT_00015794,DAT_00015798,DAT_0001579c,0xdd);
        return 0xffffffff;
      }
    }
    iVar3 = iVar3 - sVar1;
    iVar4 = iVar4 + sVar1;
    if (sVar1 == 0) {
      return 0;
    }
    *param_3 = iVar4;
  } while (0 < iVar3);
  return 0;
}


/* 000157a0 FUN_000157a0 */

undefined4 FUN_000157a0(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  char local_210 [512];
  
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_000158a8,param_1,param_2);
  __fd = FUN_00015454(DAT_000158ac);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000158b0;
    uVar3 = 0xfa;
    __format = DAT_000158b4;
  }
  else {
    __n = strlen(local_210);
    sVar1 = send(__fd,local_210,__n,0);
    if (-1 < sVar1) {
      iVar2 = FUN_00015520(__fd,DAT_000158c0,DAT_000158b8,DAT_000158bc);
      if (iVar2 < 0) {
        fprintf((FILE *)*DAT_000158b0,DAT_000158b4,DAT_000158b8,DAT_000158bc,0x104);
        close(__fd);
        return 0xffffffff;
      }
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_000158b0;
    uVar3 = 0xff;
    __format = DAT_000158c0;
  }
  fprintf(__stream,__format,DAT_000158b8,DAT_000158bc,uVar3);
  return 0xffffffff;
}


/* 000158c4 FUN_000158c4 */

undefined4 FUN_000158c4(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_000159f8,param_1);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_2,param_3);
  acStack_218[param_3 + sVar1] = '\n';
  __fd = FUN_00015454(DAT_000159fc);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_00015a0c,DAT_00015a00,DAT_00015a04,DAT_00015a08,DAT_00015a10);
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_3 + 1,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015a0c;
      uVar4 = 0x120;
    }
    else {
      iVar3 = FUN_00015520(__fd,DAT_00015a00,DAT_00015a04,DAT_00015a08);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015a0c;
      uVar4 = DAT_00015a14;
    }
    fprintf(__stream,DAT_00015a00,DAT_00015a04,DAT_00015a08,uVar4);
    close(__fd);
  }
  return 0xffffffff;
}


/* 00015a18 FUN_00015a18 */

undefined4 FUN_00015a18(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_210 [512];
  
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_00015b14,param_1,param_2);
  __fd = FUN_00015454(DAT_00015b18);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015b1c;
    uVar3 = 0x138;
  }
  else {
    __n = strlen(local_210);
    sVar1 = send(__fd,local_210,__n,0);
    if (sVar1 < 0) {
      __stream = (FILE *)*DAT_00015b1c;
      uVar3 = DAT_00015b2c;
    }
    else {
      iVar2 = FUN_00015520(__fd,DAT_00015b20,DAT_00015b24,DAT_00015b28);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015b1c;
      uVar3 = 0x144;
    }
  }
  fprintf(__stream,DAT_00015b20,DAT_00015b24,DAT_00015b28,uVar3);
  close(__fd);
  return 0xffffffff;
}


/* 00015b30 FUN_00015b30 */

undefined4 FUN_00015b30(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  FILE *__stream;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00015c5c,param_1,param_2);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_3,param_4);
  acStack_218[param_4 + sVar1] = '\n';
  __fd = FUN_00015454(DAT_00015c60);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015c64;
    uVar4 = DAT_00015c74;
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_4,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015c64;
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_00015520(__fd,DAT_00015c70,DAT_00015c68,DAT_00015c6c);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      __stream = (FILE *)*DAT_00015c64;
      uVar4 = DAT_00015c78;
    }
  }
  fprintf(__stream,DAT_00015c70,DAT_00015c68,DAT_00015c6c,uVar4);
  close(__fd);
  return 0xffffffff;
}


/* 00015c7c FUN_00015c7c */

int FUN_00015c7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_21c;
  char local_218 [512];
  
  local_21c = 0x200;
  memset(local_218,0,0x200);
  sprintf(local_218,DAT_00015db0,param_1,param_2,param_3);
  iVar1 = FUN_00015454(DAT_00015db4);
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_00015dc4,DAT_00015db8,DAT_00015dbc,DAT_00015dc0,DAT_00015dc8);
  }
  else {
    __n = strlen(local_218);
    sVar2 = send(iVar1,local_218,__n,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015dc4;
      uVar4 = DAT_00015dcc;
    }
    else {
      memset(local_218,0,0x200);
      iVar3 = FUN_000156fc(iVar1,local_218,&local_21c);
      if (-1 < iVar3) {
        close(iVar1);
        iVar1 = atoi(local_218);
        return iVar1;
      }
      __stream = (FILE *)*DAT_00015dc4;
      uVar4 = DAT_00015dd0;
    }
    fprintf(__stream,DAT_00015db8,DAT_00015dbc,DAT_00015dc0,uVar4);
    close(iVar1);
  }
  return -1;
}


/* 00015dd4 FUN_00015dd4 */

int FUN_00015dd4(undefined4 param_1)

{
  int iVar1;
  FILE *__stream;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_214;
  char local_210 [512];
  
  local_214 = 0x200;
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_00015ef8,param_1);
  iVar1 = FUN_00015454(DAT_00015efc);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_00015f00;
    uVar4 = DAT_00015f10;
  }
  else {
    __n = strlen(local_210);
    sVar2 = send(iVar1,local_210,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00015f00,DAT_00015f04,DAT_00015f08,DAT_00015f0c,DAT_00015f14);
      close(iVar1);
      return -1;
    }
    memset(local_210,0,0x200);
    iVar3 = FUN_000156fc(iVar1,local_210,&local_214);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_210);
      return iVar1;
    }
    __stream = (FILE *)*DAT_00015f00;
    uVar4 = DAT_00015f18;
  }
  fprintf(__stream,DAT_00015f04,DAT_00015f08,DAT_00015f0c,uVar4);
  return -1;
}


/* 00015f1c FUN_00015f1c */

int FUN_00015f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *__stream;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_21c;
  char local_218 [512];
  
  local_21c = 0x200;
  memset(local_218,0,0x200);
  sprintf(local_218,DAT_00016050,param_1,param_2,param_3);
  iVar1 = FUN_00015454(DAT_00016054);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_00016058;
    uVar4 = DAT_00016068;
  }
  else {
    __n = strlen(local_218);
    sVar2 = send(iVar1,local_218,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00016058,DAT_0001605c,DAT_00016060,DAT_00016064,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(local_218,0,0x200);
    iVar3 = FUN_000156fc(iVar1,local_218,&local_21c);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_218);
      return iVar1;
    }
    __stream = (FILE *)*DAT_00016058;
    uVar4 = DAT_0001606c;
  }
  fprintf(__stream,DAT_0001605c,DAT_00016060,DAT_00016064,uVar4);
  return -1;
}


/* 00016070 FUN_00016070 */

undefined4
FUN_00016070(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_21c [512];
  
  memset(local_21c,0,0x200);
  sprintf(local_21c,DAT_0001619c,param_1,param_2,param_3);
  __fd = FUN_00015454(DAT_000161a0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000161a4;
    uVar3 = DAT_000161b4;
  }
  else {
    __n = strlen(local_21c);
    sVar1 = send(__fd,local_21c,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000161a4,DAT_000161a8,DAT_000161ac,DAT_000161b0,DAT_000161b8);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar2 = FUN_000156fc(__fd,param_4,param_5);
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_000161a4;
    uVar3 = DAT_000161bc;
  }
  fprintf(__stream,DAT_000161a8,DAT_000161ac,DAT_000161b0,uVar3);
  return 0xffffffff;
}


/* 000161c0 FUN_000161c0 */

undefined4
FUN_000161c0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            void *param_6,size_t *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  FILE *__stream;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined1 uStack_225;
  char acStack_224 [512];
  
  piVar1 = DAT_0001633c;
  memset(acStack_224,0,0x200);
  sprintf(acStack_224,DAT_00016340,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar3 = FUN_00015454(DAT_00016344);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      __stream = (FILE *)*DAT_00016348;
      uVar5 = DAT_00016358;
      goto LAB_000162f0;
    }
  }
  __n = strlen(acStack_224);
  sVar4 = send(*piVar1,acStack_224,__n,0);
  piVar2 = DAT_0001633c;
  if (sVar4 < 0) {
    fprintf((FILE *)*DAT_00016348,DAT_0001634c,DAT_00016350,DAT_00016354,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar3 = FUN_000155c4(*piVar2,param_5,param_6,param_7);
  if (-1 < iVar3) {
    recv(*piVar2,&uStack_225,1,0);
    if (param_4 == param_2) {
      close(*piVar2);
      *piVar2 = -1;
    }
    return 0;
  }
  __stream = (FILE *)*DAT_00016348;
  uVar5 = 0x214;
LAB_000162f0:
  fprintf(__stream,DAT_0001634c,DAT_00016350,DAT_00016354,uVar5);
  return 0xffffffff;
}


/* 0001635c FUN_0001635c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001635c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uStack_21d;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_000164bc,param_1,param_3);
  __fd = FUN_00015454(DAT_000164c0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000164c4;
    uVar6 = uRam000164d4;
LAB_00016434:
    fprintf(__stream,DAT_000164c8,DAT_000164cc,_DAT_000164d0,uVar6);
  }
  else {
    __n = strlen(acStack_21c);
    sVar1 = send(__fd,acStack_21c,__n,0);
    if (-1 < sVar1) {
      uVar5 = 1;
      if (param_2 != 0) {
        iVar3 = iRam000164dc + -0x200;
        iVar4 = iRam000164dc;
        do {
          *(undefined4 *)(iVar3 + 0x200) = 0x200;
          uVar5 = uVar5 + 1;
          iVar2 = FUN_000155c4(__fd,param_4,iVar3,iVar4);
          iVar3 = iVar3 + 0x204;
          iVar4 = iVar4 + 0x204;
          if (iVar2 < 0) {
            __stream = (FILE *)*DAT_000164c4;
            uVar6 = 0x240;
            goto LAB_00016434;
          }
        } while (uVar5 <= param_2);
      }
      recv(__fd,&uStack_21d,1,0);
      close(__fd);
      return 0;
    }
    fprintf((FILE *)*DAT_000164c4,DAT_000164c8,DAT_000164cc,_DAT_000164d0,uRam000164d8);
    close(__fd);
  }
  return 0xffffffff;
}


/* 000164e0 FUN_000164e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000164e0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = *(undefined4 *)(unaff_r5 + 0x74);
  *(char *)(unaff_r4 + 0x11) = (char)unaff_r5;
  *(undefined4 *)(unaff_r5 + 0x14) = uVar6;
  *(int *)(unaff_r5 + 0x54) = unaff_r5;
  *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
  uVar6 = *(undefined4 *)(unaff_r5 + 100);
  *(undefined4 *)(unaff_r5 + 0x44) = unaff_r7;
  uVar1 = (undefined1)param_4;
  *(undefined1 *)(unaff_r4 + 0xd) = uVar1;
  *(int *)(unaff_r4 + 0x14) = param_4;
  iVar2 = CONCAT13(uRam00000069,_DAT_00000066);
  uVar7 = *(undefined4 *)(param_4 + 0x54);
  *(undefined1 *)(iVar2 + 0x11) = 0x22;
  iVar4 = iVar2 * 2;
  *(undefined1 *)(iVar4 + 0xc) = 0x22;
  *(undefined4 *)(iVar4 + 0x40) = 0x3a;
  iVar3 = _DAT_000000ae;
  iVar5 = *(int *)(_DAT_000000ae + 0x44);
  _DAT_0000007e = uVar7;
  *(int *)(iVar5 + 0x14) = _DAT_000000ae;
  *(int *)(iVar5 + 0x54) = iVar5;
  *(char *)(iVar4 + 0xc) = (char)iVar5;
  iVar5 = *(int *)(iVar3 + 0x5f);
  _DAT_00000065 = uVar7;
  *(undefined1 *)(iVar4 + 0x19) = 0x25;
  DAT_0000006d = (undefined1)uVar7;
  DAT_0000003d = DAT_0000006d;
  *(undefined4 *)(iVar3 + 0x44) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
  *(undefined1 *)(iVar4 + 0x11) = uVar1;
  *(undefined4 *)(iVar2 * 4 + 0x40) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00016bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (0x5f,uVar6,iVar5 + -0x73,param_4,
             param_1 >> (unaff_r6 & 0x1f) | param_1 << 0x20 - (unaff_r6 & 0x1f));
  return;
}


/* 00016624 FUN_00016624 */

undefined4 FUN_00016624(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x204 + DAT_00016668;
  memcpy(param_2,(void *)(param_1 * 0x204 + DAT_00016668 + -0x204),*(size_t *)(iVar1 + -4));
  *param_3 = *(undefined4 *)(iVar1 + -4);
  return 0;
}


/* 0001666c FUN_0001666c */

byte * FUN_0001666c(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  
  piVar2 = DAT_000166e4;
  bVar1 = *(byte *)(*DAT_000166e4 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_000166e4 + (uint)*param_1 * 2);
  }
  sVar4 = strlen((char *)param_1);
  piVar3 = DAT_000166e4;
  pbVar5 = param_1 + (sVar4 - 1);
  bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + -1;
    bVar1 = *(byte *)(*piVar3 + (uint)*pbVar5 * 2);
  }
  return param_1;
}


/* 000168a0 FUN_000168a0 */

uint FUN_000168a0(uint param_1,uint param_2)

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
    FUN_00016a24();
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


/* 00016950 FUN_00016950 */

uint FUN_00016950(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar5) {
    FUN_00016a24();
    return 0;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    uVar3 = 1;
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
    if (uVar2 != 0 && (uVar3 & 7) != 0) {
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


/* 00016a24 FUN_00016a24 */

void FUN_00016a24(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 00016a40 FUN_00016a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016a40(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 uVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = DAT_00016a74;
  if (*(code **)(DAT_00016a74 + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00016a74 + -4))();
  uVar6 = *(undefined4 *)(unaff_r5 + 0x74);
  *(char *)(iVar2 + 0xd) = (char)unaff_r5;
  *(undefined4 *)(unaff_r5 + 0x14) = uVar6;
  *(int *)(unaff_r5 + 0x54) = unaff_r5;
  *(char *)(iVar2 + 8) = (char)unaff_r5;
  uVar6 = *(undefined4 *)(unaff_r5 + 100);
  *(int *)(unaff_r5 + 0x44) = unaff_r6 << 8;
  uVar1 = (undefined1)extraout_r3;
  *(undefined1 *)(iVar2 + 9) = uVar1;
  *(int *)(iVar2 + 0x10) = extraout_r3;
  iVar2 = CONCAT13(uRam00000069,_DAT_00000066);
  uVar7 = *(undefined4 *)(extraout_r3 + 0x54);
  *(undefined1 *)(iVar2 + 0x11) = 0x22;
  iVar4 = iVar2 * 2;
  *(undefined1 *)(iVar4 + 0xc) = 0x22;
  *(undefined4 *)(iVar4 + 0x40) = 0x3a;
  iVar3 = _DAT_000000ae;
  iVar5 = *(int *)(_DAT_000000ae + 0x44);
  _DAT_0000007e = uVar7;
  *(int *)(iVar5 + 0x14) = _DAT_000000ae;
  *(int *)(iVar5 + 0x54) = iVar5;
  *(char *)(iVar4 + 0xc) = (char)iVar5;
  iVar5 = *(int *)(iVar3 + 0x5f);
  _DAT_00000065 = uVar7;
  *(undefined1 *)(iVar4 + 0x19) = 0x25;
  DAT_0000006d = (undefined1)uVar7;
  DAT_0000003d = DAT_0000006d;
  *(undefined4 *)(iVar3 + 0x44) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
  *(undefined1 *)(iVar4 + 0x11) = uVar1;
  *(undefined4 *)(iVar2 * 4 + 0x40) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00016bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x5f,uVar6,iVar5 + -0x73);
  return;
}


/* 00016a80 _DT_FINI */

void _DT_FINI(void)

{
  FUN_000095c0();
  return;
}


