/* 00009064 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 000094a8 _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_000094dc,param_2,&stack0x00000004,DAT_000094e0,DAT_000094d8,param_1);
  return;
}


/* 000094e4 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00009518;
  if (*DAT_00009518 != '\0') {
    return;
  }
  if (DAT_0000951c != 0) {
    __deregister_frame_info(DAT_00009520);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009524 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009564 != 0) {
    __register_frame_info(DAT_00009568,DAT_0000956c,param_3,DAT_00009564,param_4);
  }
  if (*DAT_00009570 == 0) {
    return;
  }
  if (DAT_00009574 == (code *)0x0) {
    return;
  }
  (*DAT_00009574)();
  return;
}


/* 00009578 FUN_00009578 */

byte * FUN_00009578(byte *param_1,byte *param_2)

{
  ushort uVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = (uint)*param_1;
  uVar1 = *(ushort *)(*DAT_000095fc + uVar5 * 2);
  if ((((uVar1 & 4) == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x40)) {
    return (byte *)(uVar1 & 4);
  }
  *param_2 = *param_1;
  piVar2 = DAT_000095fc;
  pbVar3 = param_2 + 1;
  pbVar4 = param_1 + 1;
  while( true ) {
    uVar5 = (uint)*pbVar4;
    if ((((*(ushort *)(*piVar2 + uVar5 * 2) & 0x800) == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x2e))
    break;
    *pbVar3 = *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  }
  *pbVar3 = 0;
  return pbVar4;
}


/* 00009600 FUN_00009600 */

undefined8 FUN_00009600(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  puVar5 = DAT_000096fc;
  do {
    puVar3 = (undefined1 *)(uint)*(byte *)(param_2 + iVar6);
    if (param_3 == iVar6 || puVar3 == (undefined1 *)0x0) {
      *puVar5 = 0;
      return CONCAT44(param_1,DAT_000096fc);
    }
    bVar7 = puVar3 == (undefined1 *)0x3c;
    iVar2 = param_2;
    if (bVar7) {
      puVar3 = puVar5 + 1;
      *puVar5 = 0x26;
      iVar2 = 0x6c;
    }
    uVar1 = (undefined1)iVar2;
    if (bVar7) {
LAB_00009658:
      puVar5[1] = uVar1;
LAB_0000965c:
      puVar3[1] = 0x74;
LAB_00009664:
      puVar3[2] = 0x3b;
      puVar4 = puVar3 + 3;
    }
    else {
      if (puVar3 == (undefined1 *)0x3e) {
        puVar3 = puVar5 + 1;
        *puVar5 = 0x26;
        uVar1 = 0x67;
        goto LAB_00009658;
      }
      if (puVar3 == (undefined1 *)0x26) {
        *puVar5 = (char)puVar3;
        puVar5[1] = 0x61;
        puVar3 = puVar5 + 2;
        puVar5[2] = 0x6d;
        puVar5[3] = 0x70;
        goto LAB_00009664;
      }
      puVar4 = puVar5 + 1;
      if (puVar3 == (undefined1 *)0x22) {
        puVar5[1] = 0x71;
        *puVar5 = 0x26;
        puVar5[2] = 0x75;
        puVar3 = puVar5 + 3;
        puVar5[3] = 0x6f;
        goto LAB_0000965c;
      }
      *puVar5 = (char)puVar3;
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar4;
  } while( true );
}


/* 00009700 FUN_00009700 */

undefined8 FUN_00009700(byte *param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  size_t sVar2;
  uint uVar3;
  byte *local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  lVar1 = strtol((char *)param_1,(char **)&local_14,0);
  *(long *)param_2 = lVar1;
  if (((lVar1 == 0) && (sVar2 = strlen((char *)param_1), 1 < sVar2)) || (local_14 == param_1)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*local_14;
    if (uVar3 != 0) {
      uVar3 = 0xffffffff;
    }
  }
  return CONCAT44(param_1,uVar3);
}


/* 00009758 FUN_00009758 */

char * FUN_00009758(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  
  iVar3 = DAT_00009824;
  iVar4 = 0;
  while( true ) {
    iVar1 = DAT_00009824;
    iVar2 = *(int *)(param_1 + iVar3);
    if (iVar2 <= iVar4) break;
    __s1 = (char *)(param_1 + iVar4 * 0x420 + 0x5a0);
    iVar1 = strncmp(__s1,param_2,0x20);
    if (iVar1 == 0) {
      return __s1;
    }
    iVar4 = iVar4 + 1;
  }
  if (iVar2 + 1U < 0x80) {
    strncpy((char *)(param_1 + iVar2 * 0x420 + 0x5a0),param_2,0x20);
    memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x420 + 0x5c0),0,0x400);
    iVar3 = *(int *)(param_1 + iVar1);
    *(int *)(param_1 + iVar1) = iVar3 + 1;
    return (char *)(param_1 + iVar3 * 0x420 + 0x5a0);
  }
  return (char *)0x0;
}


/* 000098d8 FUN_000098d8 */

undefined4 FUN_000098d8(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  char *local_18;
  char *local_14;
  
  iVar2 = DAT_00009b44;
  local_18 = param_1;
  local_14 = param_2;
  switch(param_1) {
  case (char *)0x81:
  case (char *)0x83:
  case (char *)0x85:
    iVar1 = strncmp((char *)(DAT_00009b44 + 0x200),param_2,0x400);
    if (iVar1 == 0) {
      uVar4 = 0x31;
LAB_0000995c:
      *(undefined1 *)(iVar2 + 0x200) = uVar4;
      *(undefined1 *)(iVar2 + 0x201) = 0;
      return 0;
    }
    break;
  case (char *)0x82:
    iVar1 = strncmp((char *)(DAT_00009b44 + 0x200),param_2,0x400);
    if (iVar1 == 0) {
      uVar4 = 0x30;
      goto LAB_0000995c;
    }
    break;
  case (char *)0x8b:
    strcat(DAT_00009b48,param_2);
    return 0;
  }
  FUN_00015828(DAT_00009b48);
  FUN_00015828(param_2);
  iVar2 = FUN_00009700(DAT_00009b48,&local_14);
  if ((-1 < iVar2) && (iVar2 = FUN_00009700(param_2,&local_18), -1 < iVar2)) {
    if (param_1 == (char *)0x85) {
      pcVar3 = (char *)(uint)((int)local_14 <= (int)local_18);
    }
    else if ((int)param_1 < 0x86) {
      if (param_1 == (char *)0x82) {
        pcVar3 = local_14 + -(int)local_18;
        if (pcVar3 != (char *)0x0) {
          pcVar3 = (char *)0x1;
        }
      }
      else if ((int)param_1 < 0x83) {
        if (param_1 == (char *)0xc) {
          pcVar3 = (char *)(1 - (int)local_14);
          if ((char *)0x1 < local_14) {
            pcVar3 = (char *)0x0;
          }
        }
        else {
          if (param_1 != (char *)0x81) {
            return 0xffffffff;
          }
          pcVar3 = (char *)(uint)(local_14 == local_18);
        }
      }
      else if (param_1 == (char *)0x83) {
        pcVar3 = (char *)(uint)((int)local_18 <= (int)local_14);
      }
      else {
        if (param_1 != (char *)0x84) {
          return 0xffffffff;
        }
        pcVar3 = (char *)(uint)((int)local_18 < (int)local_14);
      }
    }
    else if (param_1 == (char *)0x88) {
      pcVar3 = local_14 + -(int)local_18;
    }
    else if ((int)param_1 < 0x89) {
      if (param_1 == (char *)0x86) {
        pcVar3 = (char *)(uint)((int)local_14 < (int)local_18);
      }
      else {
        if (param_1 != (char *)0x87) {
          return 0xffffffff;
        }
        pcVar3 = local_18 + (int)local_14;
      }
    }
    else if (param_1 == (char *)0x89) {
      pcVar3 = (char *)((int)local_18 * (int)local_14);
    }
    else {
      if (param_1 != (char *)0x8a) {
        return 0xffffffff;
      }
      pcVar3 = (char *)FUN_00015a08(local_14,local_18);
    }
    sprintf(DAT_00009b48,DAT_00009b4c,pcVar3);
    return 0;
  }
  iVar2 = DAT_00009b44;
  if (param_1 == (char *)0x81) {
    uVar4 = 0x30;
  }
  else {
    if (param_1 != (char *)0x82) {
      return 0xffffffff;
    }
    uVar4 = 0x31;
  }
  *(undefined1 *)(DAT_00009b44 + 0x200) = uVar4;
  *(undefined1 *)(iVar2 + 0x201) = 0;
  return 0;
}


/* 00009b50 FUN_00009b50 */

undefined4 * FUN_00009b50(char *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char acStack_42d [1025];
  char *apcStack_2c [3];
  
  puVar2 = (undefined4 *)FUN_00010144();
  if (puVar2 != (undefined4 *)0x0) {
    return puVar2;
  }
  pcVar3 = strrchr(param_1,0x2f);
  if (pcVar3 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar8 = acStack_42d + 1;
  iVar10 = 0;
  apcStack_2c[0] = pcVar3 + 1;
  *pcVar3 = '\0';
  snprintf(pcVar8,DAT_000100a4,DAT_000100a8,param_1);
  pcVar3 = apcStack_2c[0];
  sVar4 = strlen(apcStack_2c[0]);
  __stream = fopen(pcVar8,DAT_000100ac);
  if (__stream == (FILE *)0x0) {
    return (undefined4 *)0x0;
  }
  fgets(pcVar8,0x400,__stream);
  if (((acStack_42d[1] == '.') && (acStack_42d[2] == ':')) &&
     (uVar5 = strtoul(acStack_42d + 3,apcStack_2c,0), *apcStack_2c[0] == ':')) {
    iVar6 = atoi(apcStack_2c[0] + 1);
    do {
      pcVar9 = fgets(pcVar8,0x400,__stream);
      if (pcVar9 == (char *)0x0) {
        iVar10 = 0;
        goto LAB_0000ff94;
      }
      if (acStack_42d[1] == '%') {
        iVar10 = 0;
        goto LAB_0000ff94;
      }
    } while ((acStack_42d[sVar4 + 1] != ':') || (iVar10 = strncmp(pcVar8,pcVar3,sVar4), iVar10 != 0)
            );
    uVar7 = strtoul(pcVar8 + sVar4 + 1,apcStack_2c,0);
    if (*apcStack_2c[0] == ':') {
      iVar10 = atoi(apcStack_2c[0] + 1);
      iVar10 = iVar10 + iVar6;
      iVar6 = fseek(__stream,uVar7 + uVar5,0);
      if ((-1 < iVar6) && (pcVar8 = fgets(pcVar8,0x400,__stream), pcVar8 != (char *)0x0)) {
        if (((acStack_42d[1] == '%') && (iVar6 = strncmp(acStack_42d + 2,pcVar3,sVar4), iVar6 == 0))
           && (((*(ushort *)(*DAT_000100b0 + (uint)(byte)acStack_42d[sVar4 + 2] * 2) & 0x20) != 0 ||
               ((byte)acStack_42d[sVar4 + 2] == 0)))) {
          puVar2 = (undefined4 *)malloc(0x14);
          goto joined_r0x0001002c;
        }
        fputs(DAT_000100b8,(FILE *)*DAT_000100b4);
      }
    }
    else {
      iVar10 = 0;
    }
  }
LAB_0000ff94:
  pcVar8 = acStack_42d + 1;
  fseek(__stream,0,0);
  do {
    do {
      pcVar9 = fgets(pcVar8,0x400,__stream);
      if (pcVar9 == (char *)0x0) {
        fprintf((FILE *)*DAT_000100b4,DAT_000100c0,pcVar3);
        return (undefined4 *)0x0;
      }
      iVar10 = iVar10 + 1;
    } while (acStack_42d[1] != '%');
    pcVar9 = strrchr(pcVar8,0xd);
    if ((pcVar9 == (char *)0x0) && (pcVar9 = strrchr(pcVar8,10), pcVar9 == (char *)0x0)) {
      sVar4 = strlen(pcVar8);
      acStack_42d[sVar4] = '\0';
    }
    else {
      *pcVar9 = '\0';
    }
    iVar6 = strcmp(acStack_42d + 2,pcVar3);
  } while (iVar6 != 0);
  puVar2 = (undefined4 *)malloc(0x14);
joined_r0x0001002c:
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[4] = __stream;
    pcVar3 = strdup(pcVar3);
    puVar2[1] = pcVar3;
    pcVar3 = strdup(param_1);
    uVar1 = DAT_000100bc;
    puVar2[2] = pcVar3;
    puVar2[3] = iVar10;
    *puVar2 = uVar1;
  }
  return puVar2;
}


/* 00009b70 FUN_00009b70 */

void FUN_00009b70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),DAT_00009bb4);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  iVar1 = DAT_0000e160;
  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(iVar2 + DAT_0000e160) = param_3 + *(int *)(iVar2 + DAT_0000e160);
  if (*(char *)(iVar2 + iVar1 + 8) == '\0') {
    FUN_0000e02c();
  }
  FUN_0000eb7c(*(undefined4 *)(iVar2 + 8),param_2,param_3);
  return;
}


/* 00009bb8 FUN_00009bb8 */

int FUN_00009bb8(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (*param_2 == '@') {
    iVar1 = FUN_0000cb38(param_2);
    return iVar1;
  }
  pcVar2 = strchr(param_2,0x2e);
  iVar1 = DAT_00009cec;
  if (pcVar2 == (char *)0x0) {
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + iVar1); iVar6 = iVar6 + 1) {
      iVar3 = strncmp((char *)(param_1 + iVar6 * 0x420 + 0x5a0),param_2,0x20);
      if (iVar3 == 0) {
        return param_1 + iVar6 * 0x420 + 0x5c0;
      }
    }
    iVar1 = FUN_0000d230(*(undefined4 *)(param_1 + 0x14),param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0000cb38(param_2);
      iVar3 = DAT_000124dc;
      iVar6 = DAT_000124d8;
      if (iVar1 == 0) {
        iVar7 = 0;
        iVar1 = DAT_000124d8;
        do {
          if (*(int *)(iVar1 + 0x420) != 0) {
            iVar4 = strcmp(param_2,(char *)(iVar6 + iVar3 * iVar7));
            if (iVar4 == 0) {
              return iVar3 * iVar7 + 0x20 + DAT_000124d8;
            }
          }
          iVar7 = iVar7 + 1;
          iVar1 = iVar1 + 0x424;
        } while (iVar7 != 0x500);
        return 0;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  else {
    puVar8 = DAT_00009ce8;
    do {
      puVar5 = (undefined4 *)*puVar8;
      if (puVar5 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_00009cf0,DAT_00009cf4,DAT_00009cf8,DAT_00009cfc,0x5b,param_2,param_3);
        return 0;
      }
      iVar1 = strncmp(param_2,(char *)*puVar5,(int)pcVar2 - (int)param_2);
      puVar8 = puVar8 + 1;
    } while (iVar1 != 0);
    iVar1 = (*(code *)puVar5[2])(param_1,pcVar2 + 1);
  }
  return iVar1;
}


/* 00009d00 FUN_00009d00 */

undefined8 FUN_00009d00(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char *__src;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_1c;
  byte *pbStack_18;
  
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    uVar3 = (uint)*pbVar7;
    uVar2 = *(ushort *)(*DAT_00009e58 + uVar3 * 2);
    pbVar6 = pbVar7 + 1;
  } while ((uVar2 & 0x20) != 0);
  if (uVar3 == 0x22 || uVar3 == 0x27) {
    pbVar4 = param_3 + 1;
    pbVar6 = pbVar7 + 1;
    do {
      uVar5 = (uint)*pbVar6;
      pbVar7 = pbVar6;
      if ((uVar5 == 0) || (uVar5 == uVar3)) goto LAB_00009dc8;
      pbVar7 = pbVar6 + 1;
      if (uVar5 == 0x5c) {
        bVar1 = *pbVar7;
        if (bVar1 == 0) goto LAB_00009dc8;
        if (bVar1 == 0x6e) {
          pbVar4[-1] = 10;
        }
        else if (bVar1 < 0x6f) {
LAB_00009da4:
          pbVar4[-1] = bVar1;
        }
        else if (bVar1 == 0x72) {
          pbVar4[-1] = 0xd;
        }
        else {
          if (bVar1 != 0x74) goto LAB_00009da4;
          pbVar4[-1] = 9;
        }
        pbVar7 = pbVar6 + 2;
      }
      else {
        pbVar4[-1] = *pbVar6;
      }
      param_3 = param_3 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar7;
    } while( true );
  }
  local_1c = param_2;
  pbStack_18 = param_3;
  if ((uVar2 & 8) == 0) {
    pbVar7 = (byte *)FUN_00009578(pbVar7,param_3);
    if (pbVar7 != (byte *)0x0) {
      __src = (char *)FUN_00009bb8(param_1,param_3);
      if (__src == (char *)0x0) {
        *param_3 = 0;
      }
      else {
        strncpy((char *)param_3,__src,0x400);
      }
    }
  }
  else {
    strtol((char *)pbVar7,(char **)&local_1c,0);
    for (; pbVar7 < local_1c; pbVar7 = pbVar7 + 1) {
      *param_3 = *pbVar7;
      param_3 = param_3 + 1;
    }
    *param_3 = 0;
  }
LAB_00009e50:
  return CONCAT44(param_1,pbVar7);
LAB_00009dc8:
  *param_3 = 0;
  pbVar7 = pbVar7 + 1;
  goto LAB_00009e50;
}


/* 00009e5c FUN_00009e5c */

undefined4 FUN_00009e5c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*param_2 == '@') {
LAB_00009fb4:
    uVar4 = 0xffffffff;
  }
  else {
    pcVar1 = strchr(param_2,0x2e);
    iVar3 = DAT_00009fc8;
    if (pcVar1 == (char *)0x0) {
      for (iVar5 = 0; iVar5 < *(int *)(param_1 + iVar3); iVar5 = iVar5 + 1) {
        iVar2 = strncmp((char *)(param_1 + iVar5 * 0x420 + 0x5a0),param_2,0x20);
        if (iVar2 == 0) {
          strncpy((char *)(param_1 + iVar5 * 0x420 + 0x5c0),param_3,0x400);
          return 0;
        }
      }
      iVar3 = FUN_0000cc44(param_2,param_3);
      if (iVar3 < 0) {
        fprintf((FILE *)*DAT_00009fd0,DAT_00009fe0,DAT_00009fd8,DAT_00009fdc,0x96,param_2,param_3);
      }
      else {
        iVar3 = strcmp(param_2,DAT_00009fe4);
        if (iVar3 == 0) {
          setlocale(6,param_3);
          return 0;
        }
      }
      uVar4 = 0;
    }
    else {
      puVar7 = DAT_00009fcc;
      do {
        puVar6 = (undefined4 *)*puVar7;
        if (puVar6 == (undefined4 *)0x0) {
          fprintf((FILE *)*DAT_00009fd0,DAT_00009fd4,DAT_00009fd8,DAT_00009fdc,0x8a,param_2);
          goto LAB_00009fb4;
        }
        iVar3 = strncmp(param_2,(char *)*puVar6,(int)pcVar1 - (int)param_2);
        puVar7 = puVar7 + 1;
      } while (iVar3 != 0);
      uVar4 = (*(code *)puVar6[3])(param_1,pcVar1 + 1,param_3);
    }
  }
  return uVar4;
}


/* 00009fe8 FUN_00009fe8 */

char * FUN_00009fe8(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  cVar1 = *param_1;
  if (cVar1 == '=') {
    uVar3 = 0x81;
  }
  else {
    if (cVar1 == '!') {
      if (param_1[1] != '=') {
        return (char *)0x0;
      }
      uVar3 = 0x82;
LAB_0000a08c:
      param_1 = param_1 + 1;
      *param_2 = uVar3;
      goto LAB_0000a0c0;
    }
    if (cVar1 == '+') {
      uVar3 = 0x87;
    }
    else if (cVar1 == '-') {
      if (param_1[1] == 'g') {
        pcVar2 = param_1 + 2;
        if (*pcVar2 == 'e') {
          uVar3 = 0x83;
          param_1 = pcVar2;
        }
        else {
          if (*pcVar2 != 't') {
            uVar3 = 0x84;
            goto LAB_0000a08c;
          }
          uVar3 = 0x84;
          param_1 = pcVar2;
        }
      }
      else if (param_1[1] == 'l') {
        pcVar2 = param_1 + 2;
        if (*pcVar2 == 'e') {
          uVar3 = 0x85;
          param_1 = pcVar2;
        }
        else {
          if (*pcVar2 != 't') {
            uVar3 = 0x86;
            goto LAB_0000a08c;
          }
          uVar3 = 0x86;
          param_1 = pcVar2;
        }
      }
      else {
        uVar3 = 0x88;
      }
    }
    else if (cVar1 == '*') {
      uVar3 = 0x89;
    }
    else if (cVar1 == '/') {
      uVar3 = 0x8a;
    }
    else {
      if (cVar1 != '#') {
        return (char *)0x0;
      }
      uVar3 = 0x8b;
    }
  }
  *param_2 = uVar3;
LAB_0000a0c0:
  return param_1 + 1;
}


/* 0000a0d0 FUN_0000a0d0 */

undefined8 FUN_0000a0d0(uint param_1,byte *param_2,undefined4 param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_20;
  uint local_1c;
  undefined4 uStack_18;
  
  local_1c = 0;
  do {
    pbVar2 = param_2;
    param_2 = pbVar2 + 1;
  } while ((*(ushort *)(*DAT_0000a278 + (uint)*pbVar2 * 2) & 0x20) != 0);
  if (*pbVar2 == 0x21) {
    local_1c = 7;
  }
  local_20 = param_1;
  uStack_18 = param_3;
  pbVar2 = (byte *)FUN_00009d00(param_1,pbVar2,DAT_0000a27c);
  if (pbVar2 != (byte *)0x0) {
    if ((local_1c == 0) || (iVar4 = FUN_000098d8(local_1c,0), -1 < iVar4)) {
      piVar1 = DAT_0000a278;
      do {
        pbVar6 = pbVar2;
        pbVar2 = pbVar6 + 1;
      } while ((*(ushort *)(*DAT_0000a278 + (uint)*pbVar6 * 2) & 0x20) != 0);
      while (pbVar2 = DAT_0000a27c, *pbVar6 != 0) {
        if (*pbVar6 == 0x3f) {
          pbVar6 = pbVar6 + 1;
          pbVar2 = (byte *)strchr((char *)pbVar6,0x3a);
          iVar4 = DAT_0000a280;
          if (pbVar2 != (byte *)0x0) {
            *pbVar2 = 0;
            iVar3 = FUN_00009700(iVar4 + 0x200,&local_20);
            if ((iVar3 < 0) && (local_20 = (uint)*(byte *)(iVar4 + 0x200), local_20 != 0)) {
              local_20 = 1;
            }
            if (local_20 == 0) {
              pbVar6 = pbVar2 + 1;
            }
            pbVar2 = (byte *)FUN_0000a0d0(param_1,pbVar6);
          }
          break;
        }
        pbVar2 = (byte *)FUN_00009fe8(pbVar6,&local_1c);
        if ((pbVar2 == (byte *)0x0) ||
           ((uVar5 = local_1c & 0x80, (local_1c & 0x80) != 0 &&
            (pbVar2 = (byte *)FUN_00009d00(param_1,pbVar2,DAT_0000a284), uVar5 = DAT_0000a284,
            pbVar2 == (byte *)0x0)))) break;
        iVar4 = FUN_000098d8(local_1c,uVar5);
        if (iVar4 < 0) goto LAB_0000a270;
        do {
          pbVar6 = pbVar2;
          pbVar2 = pbVar6 + 1;
        } while ((*(ushort *)(*piVar1 + (uint)*pbVar6 * 2) & 0x20) != 0);
      }
    }
    else {
LAB_0000a270:
      pbVar2 = (byte *)0x0;
    }
  }
  return CONCAT44(local_20,pbVar2);
}


/* 0000a288 FUN_0000a288 */

uint FUN_0000a288(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  byte *pbVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_2c [2];
  
  piVar3 = DAT_0000a4a4;
  do {
    pbVar4 = param_2;
    uVar2 = *(ushort *)(*DAT_0000a4a4 + (uint)*pbVar4 * 2);
    uVar8 = uVar2 & 0x20;
    param_2 = pbVar4 + 1;
    uVar9 = uVar8;
    uVar11 = uVar8;
  } while ((uVar2 & 0x20) != 0);
  do {
    bVar1 = *pbVar4;
    if (bVar1 == 0) {
      return uVar9;
    }
    iVar7 = *piVar3;
    if (bVar1 == 0x21) {
      pbVar4 = pbVar4 + 1;
    }
    do {
      pbVar12 = pbVar4;
      uVar2 = *(ushort *)(iVar7 + (uint)*pbVar12 * 2);
      pbVar4 = pbVar12 + 1;
    } while ((uVar2 & 0x20) != 0);
    pbVar4 = pbVar12;
    local_2c[0] = uVar8;
    if ((*pbVar12 == 0x24) && (pbVar12[1] == 0x28)) {
      pbVar12 = pbVar12 + 2;
      pbVar4 = (byte *)strchr((char *)pbVar12,0x29);
      if (pbVar4 == (byte *)0x0) {
        sVar5 = strlen((char *)pbVar12);
        pbVar10 = pbVar12 + sVar5;
      }
      else {
        pbVar10 = pbVar4 + 1;
        *pbVar4 = (byte)uVar2 & 0x20;
      }
      pbVar12 = (byte *)FUN_0000a0d0(param_1,pbVar12);
    }
    else {
      do {
        pbVar10 = pbVar4;
        if (*pbVar10 == 0) goto LAB_0000a37c;
        pbVar4 = pbVar10 + 1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar10 * 2) & 0x20) == 0);
      *pbVar10 = (byte)uVar8;
      pbVar10 = pbVar10 + 1;
    }
LAB_0000a37c:
    if (((pbVar12 != (byte *)0x0) && (iVar7 = FUN_00009700(pbVar12,local_2c), iVar7 < 0)) &&
       (local_2c[0] = (uint)*pbVar12, local_2c[0] != 0)) {
      local_2c[0] = 1;
    }
    if ((bVar1 == 0x21) && (bVar13 = 1 < local_2c[0], local_2c[0] = 1 - local_2c[0], bVar13)) {
      local_2c[0] = 0;
    }
    if (uVar11 == 1) {
      if (uVar9 == 0 || local_2c[0] == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
    }
    else if (uVar11 == 2) {
      uVar9 = (uint)(local_2c[0] != 0 || uVar9 != 0);
    }
    else if (uVar11 == 0) {
      uVar9 = local_2c[0];
    }
    iVar7 = *piVar3;
    do {
      pbVar4 = pbVar10;
      uVar6 = (uint)*pbVar4;
      uVar2 = *(ushort *)(iVar7 + uVar6 * 2);
      uVar11 = uVar2 & 0x20;
      pbVar10 = pbVar4 + 1;
    } while ((uVar2 & 0x20) != 0);
    if (uVar6 == 0x26) {
      if (pbVar4[1] == 0x26) {
        pbVar12 = pbVar4 + 2;
        do {
          pbVar4 = pbVar12;
          pbVar12 = pbVar4 + 1;
        } while ((*(ushort *)(iVar7 + (uint)*pbVar4 * 2) & 0x20) != 0);
        uVar11 = 1;
      }
    }
    else if ((uVar6 == 0x7c) && (pbVar4[1] == 0x7c)) {
      pbVar12 = pbVar4 + 2;
      do {
        pbVar4 = pbVar12;
        pbVar12 = pbVar4 + 1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar4 * 2) & 0x20) != 0);
      uVar11 = 2;
    }
  } while( true );
}


/* 0000a4a8 FUN_0000a4a8 */

undefined4 FUN_0000a4a8(byte *param_1,char *param_2)

{
  byte bVar1;
  int __fd;
  int iVar2;
  FILE *__stream;
  char *__format;
  ulong uVar3;
  byte *__s1;
  char acStack_3c [32];
  char *local_1c [2];
  
  snprintf(acStack_3c,0x20,DAT_0000a6c0,*param_1 - 0x30);
  __fd = open(acStack_3c,1);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_0000a6c4,DAT_0000a6c8,acStack_3c);
    return 0xffffffff;
  }
  __s1 = param_1 + 2;
  iVar2 = strncasecmp((char *)__s1,DAT_0000a6cc,3);
  if (iVar2 == 0) {
    local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
    bVar1 = param_1[6];
    if ((bVar1 == 0 || bVar1 == 0x44) || (bVar1 == 100)) {
      local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
    }
    else {
      if (bVar1 != 0x45 && bVar1 != 0x65) {
LAB_0000a580:
        __stream = (FILE *)*DAT_0000a6c4;
        __format = DAT_0000a6d4;
        goto LAB_0000a590;
      }
      local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
    }
    iVar2 = ioctl(__fd,DAT_0000a6d0,local_1c);
    if (-1 < iVar2) {
LAB_0000a6ac:
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_0000a6c4;
    __format = DAT_0000a6d8;
    param_2 = local_1c[0];
  }
  else {
    iVar2 = strncasecmp((char *)__s1,DAT_0000a6dc,5);
    if (iVar2 == 0) {
      local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[8];
      uVar3 = DAT_0000a6e0;
      if ((bVar1 == 0 || bVar1 == 0x45) || (bVar1 == 0x65)) {
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
      }
      else {
        if (bVar1 != 0x44 && bVar1 != 100) goto LAB_0000a580;
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
      }
    }
    else {
      iVar2 = strncasecmp((char *)__s1,DAT_0000a6e4,3);
      if (iVar2 != 0) goto LAB_0000a6ac;
      local_1c[0] = (char *)strtol(param_2,(char **)0x0,0);
      bVar1 = param_1[6];
      uVar3 = DAT_0000a6e8;
      if ((bVar1 == 0 || bVar1 == 0x44) || (bVar1 == 100)) {
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff);
      }
      else {
        if (bVar1 != 0x45 && bVar1 != 0x65) goto LAB_0000a580;
        local_1c[0] = (char *)((uint)local_1c[0] & 0xff | 0x100);
      }
    }
    iVar2 = ioctl(__fd,uVar3,local_1c);
    if (-1 < iVar2) goto LAB_0000a6ac;
    __stream = (FILE *)*DAT_0000a6c4;
    __format = DAT_0000a6ec;
    param_2 = local_1c[0];
  }
LAB_0000a590:
  fprintf(__stream,__format,param_2);
  close(__fd);
  return 0xffffffff;
}


/* 0000a6f0 FUN_0000a6f0 */

undefined4 FUN_0000a6f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  byte *pbVar3;
  FILE *__stream;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  code *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  
  piVar2 = DAT_0000a988;
  piVar11 = param_1 + 0x67;
  do {
    pcVar8 = (code *)**(undefined4 **)*param_1;
    iVar5 = (*pcVar8)((undefined4 *)*param_1,piVar11,0x400,pcVar8,param_4);
    if (iVar5 != 0) {
      return 0;
    }
    param_1[0x167] = (int)piVar11;
    iVar5 = 0;
    piVar10 = piVar11;
    while( true ) {
      pcVar7 = (char *)param_1[0x167];
      cVar1 = *pcVar7;
      if (cVar1 == '\0') break;
      if (cVar1 == '$') {
        if (pcVar7[1] == '(') {
          if (((iVar5 != 0) && (param_1[2] == 0)) && (param_1[3] == 0)) {
            FUN_00009b70(param_1,piVar10);
          }
          iVar5 = param_1[0x167];
          pcVar7 = strchr((char *)(iVar5 + 2),0x29);
          param_1[0x167] = (int)pcVar7;
          if (pcVar7 == (char *)0x0) {
            iVar6 = *param_1;
            __stream = (FILE *)*DAT_0000a98c;
            iVar5 = *(int *)(iVar6 + 4);
            pcVar7 = DAT_0000a990;
LAB_0000a894:
            if (iVar5 == 0) {
              iVar5 = DAT_0000a99c;
            }
            fprintf(__stream,pcVar7,iVar5,*(undefined4 *)(iVar6 + 0xc));
            return 0xffffffff;
          }
          *pcVar7 = '\0';
          param_1[0x167] = (int)(pcVar7 + 1);
          if (param_1[2] == 0) {
            pbVar3 = (byte *)(iVar5 + 2);
            do {
              pbVar9 = pbVar3;
              pbVar3 = pbVar9 + 1;
            } while ((*(ushort *)(*piVar2 + (uint)*pbVar9 * 2) & 0x20) != 0);
            pcVar7 = (char *)FUN_0000a0d0(param_1,pbVar9);
            if (pcVar7 == (char *)0x0) {
              iVar6 = *param_1;
              __stream = (FILE *)*DAT_0000a98c;
              iVar5 = *(int *)(iVar6 + 4);
              pcVar7 = DAT_0000a994;
              goto LAB_0000a894;
            }
            pcVar8 = (code *)param_1[4];
            if (pcVar8 != (code *)0x0) {
              sVar4 = strlen(pcVar7);
              pcVar7 = (char *)(*pcVar8)(param_1,pcVar7,sVar4);
            }
            sVar4 = strlen(pcVar7);
            FUN_00009b70(param_1,pcVar7,sVar4);
          }
          goto LAB_0000a90c;
        }
LAB_0000a918:
        iVar5 = iVar5 + 1;
        param_1[0x167] = (int)(pcVar7 + 1);
      }
      else {
        if ((cVar1 != '<') || (pcVar7[1] != '%')) goto LAB_0000a918;
        if ((iVar5 != 0) && ((param_1[2] == 0 && (param_1[3] == 0)))) {
          FUN_00009b70(param_1,piVar10);
        }
        iVar5 = param_1[0x167];
        pcVar7 = strchr((char *)(iVar5 + 2),0x3e);
        param_1[0x167] = (int)pcVar7;
        if (pcVar7 == (char *)0x0) {
          iVar6 = *param_1;
          __stream = (FILE *)*DAT_0000a98c;
          iVar5 = *(int *)(iVar6 + 4);
          pcVar7 = DAT_0000a998;
          goto LAB_0000a894;
        }
        *pcVar7 = '\0';
        param_1[0x167] = (int)(pcVar7 + 1);
        iVar5 = FUN_0000a9a4(param_1,(char *)(iVar5 + 2));
        if (iVar5 == -1) {
          iVar5 = *(int *)(*param_1 + 4);
          if (iVar5 == 0) {
            iVar5 = DAT_0000a99c;
          }
          fprintf((FILE *)*DAT_0000a98c,DAT_0000a9a0,iVar5,*(undefined4 *)(*param_1 + 0xc));
          return 0xffffffff;
        }
        if (iVar5 == 1) {
          return 1;
        }
LAB_0000a90c:
        piVar10 = (int *)param_1[0x167];
        iVar5 = 0;
      }
    }
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      FUN_00009b70(param_1,piVar10);
    }
  } while( true );
}


/* 0000a9a4 FUN_0000a9a4 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_0000a9a4(int *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  FILE *pFVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  byte *__dest;
  uint uVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 local_52c;
  byte local_528 [1024];
  byte local_128 [260];
  
  local_52c = param_2;
  while (uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2), (uVar2 & 0x20) != 0) {
    local_52c = local_52c + 1;
  }
  if ((uVar2 & 4) == 0) {
    pFVar4 = (FILE *)*DAT_0000b998;
    pcVar9 = DAT_0000b99c;
    uVar22 = DAT_0000b994;
    pbVar12 = local_52c;
LAB_0000b058:
    fprintf(pFVar4,pcVar9,DAT_0000ba5c,DAT_0000ba60,uVar22,pbVar12);
    return 0xffffffff;
  }
  while( true ) {
    pbVar12 = (byte *)(uint)*local_52c;
    uVar2 = *(ushort *)(*DAT_0000b990 + (int)pbVar12 * 2);
    if ((uVar2 & 4) == 0) break;
    local_52c = local_52c + 1;
  }
  if ((uVar2 & 0x20) == 0) {
    if (pbVar12 != (byte *)0x0) {
      pFVar4 = (FILE *)*DAT_0000b998;
      pcVar9 = DAT_0000b9a4;
      uVar22 = DAT_0000b9a0;
      goto LAB_0000b058;
    }
  }
  else {
    *local_52c = (byte)uVar2 & 4;
    local_52c = local_52c + 1;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9a8);
  if (iVar5 == 0) {
    if (param_1[0x66] == 0) {
      piVar13 = param_1 + 6;
    }
    else {
      piVar13 = (int *)(param_1[0x66] + 0x18);
      pcVar9 = DAT_0000b9ac;
      if (param_1 + 0x66 <= piVar13) goto LAB_0000ab20;
    }
    param_1[0x66] = (int)piVar13;
    puVar16 = (undefined4 *)param_1[0x66];
    pcVar9 = DAT_0000b9ac;
    if (puVar16 != (undefined4 *)0x0) {
      *puVar16 = 1;
      if (param_1[2] != 0) {
        puVar16[1] = 0xffffffff;
        return 0;
      }
      puVar16[1] = 0;
      iVar5 = FUN_0000a288(param_1,local_52c);
      puVar16[1] = iVar5;
      if (iVar5 == 0) {
        param_1[2] = 1;
        return 0;
      }
      return 0;
    }
LAB_0000ab20:
    fputs(pcVar9,(FILE *)*DAT_0000b998);
    return 0xffffffff;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9b0);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9b4;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      param_1[2] = 1;
      if (piVar13[1] == 0) {
        iVar5 = FUN_0000a288(param_1,local_52c);
        piVar13[1] = iVar5;
        if (iVar5 == 0) {
          return 0;
        }
        param_1[2] = 0;
        return 0;
      }
      return 0;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9b8);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9bc;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      if (piVar13[1] != 0) {
        param_1[2] = 1;
        return 0;
      }
LAB_0000ac10:
      param_1[2] = 0;
      return 0;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9c0);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9c4;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      param_1[0x66] = (int)(piVar13 + -6);
      if (piVar13 + -6 < param_1 + 6) {
        param_1[0x66] = 0;
      }
      if (piVar13[1] < 0) {
        return 0;
      }
      goto LAB_0000ac10;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9c8);
  if (iVar5 == 0) {
    if (param_1[0x66] == 0) {
      piVar13 = param_1 + 6;
    }
    else {
      piVar13 = (int *)(param_1[0x66] + 0x18);
      pcVar9 = DAT_0000b9cc;
      if (param_1 + 0x66 <= piVar13) goto LAB_0000ab20;
    }
    param_1[0x66] = (int)piVar13;
    puVar16 = (undefined4 *)param_1[0x66];
    pcVar9 = DAT_0000b9cc;
    if (puVar16 != (undefined4 *)0x0) {
      *puVar16 = 2;
      memset(puVar16 + 1,0,0x14);
      if (param_1[2] != 0) {
        return 0;
      }
      iVar5 = *DAT_0000b990;
      do {
        pbVar12 = local_52c + 1;
        local_128[0] = *local_52c;
        local_52c = pbVar12;
      } while ((*(ushort *)(iVar5 + (uint)local_128[0] * 2) & 0x20) != 0);
      iVar14 = 1;
      while( true ) {
        bVar1 = *local_52c;
        if (((*(ushort *)(iVar5 + (uint)bVar1 * 2) & 0x800) == 0) && (bVar1 != 0x5f)) break;
        if (iVar14 == 0x20) goto LAB_0000ad14;
        local_52c = local_52c + 1;
        local_128[iVar14] = bVar1;
        iVar14 = iVar14 + 1;
      }
      if (iVar14 < 0x1f) {
        local_128[iVar14] = 0;
      }
LAB_0000ad14:
      iVar5 = FUN_00009758(param_1,local_128);
      pcVar9 = DAT_0000b9d0;
      if (iVar5 != 0) {
        while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
          local_52c = local_52c + 1;
        }
        pcVar9 = DAT_0000b9d4;
        if (*local_52c == 0x3d) {
          do {
            pbVar12 = local_52c;
            local_52c = pbVar12 + 1;
            uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          } while ((uVar2 & 0x20) != 0);
          if ((uVar2 & 8) == 0) {
            if ((*local_52c != 0x24) || (pbVar12[2] != 0x28)) {
              pFVar4 = (FILE *)*DAT_0000b998;
              pcVar9 = DAT_0000b9dc;
              uVar22 = DAT_0000b9d8;
              pbVar12 = local_52c;
              goto LAB_0000b058;
            }
            pbVar18 = (byte *)strchr((char *)(pbVar12 + 3),0x29);
            pcVar9 = DAT_0000b9f8;
            local_52c = pbVar18;
            if (pbVar18 == (byte *)0x0) goto LAB_0000ab20;
            local_52c = pbVar18 + 1;
            *pbVar18 = (byte)uVar2 & 8;
            iVar14 = FUN_0000a0d0(param_1,pbVar12 + 3);
            if (iVar14 == 0) {
              return 0xffffffff;
            }
            iVar14 = FUN_00009700(iVar14,puVar16 + 1);
            if (iVar14 < 0) {
              return 0xffffffff;
            }
          }
          else {
            lVar6 = strtol((char *)local_52c,(char **)&local_52c,uVar2 & 0x20);
            puVar16[1] = lVar6;
          }
          iVar14 = *DAT_0000b990;
          while (pbVar12 = local_52c, (*(ushort *)(iVar14 + (uint)*local_52c * 2) & 0x20) != 0) {
            local_52c = local_52c + 1;
          }
          iVar7 = strncmp((char *)local_52c,DAT_0000b9e0,2);
          pcVar9 = DAT_0000b9e4;
          if (iVar7 == 0) {
            local_52c = pbVar12 + 2;
            while( true ) {
              uVar2 = *(ushort *)(iVar14 + (uint)*local_52c * 2);
              if ((uVar2 & 0x20) == 0) break;
              local_52c = local_52c + 1;
            }
            if ((uVar2 & 8) == 0) {
              if ((*local_52c != 0x24) || (local_52c[1] != 0x28)) {
                pFVar4 = (FILE *)*DAT_0000b998;
                pcVar9 = DAT_0000b9f0;
                uVar22 = DAT_0000b9ec;
                pbVar12 = local_52c;
                goto LAB_0000b058;
              }
              pbVar18 = local_52c + 2;
              pbVar12 = (byte *)strchr((char *)pbVar18,0x29);
              pcVar9 = DAT_0000b9f8;
              local_52c = pbVar12;
              if (pbVar12 == (byte *)0x0) goto LAB_0000ab20;
              local_52c = pbVar12 + 1;
              *pbVar12 = (byte)uVar2 & 8;
              iVar14 = FUN_0000a0d0(param_1,pbVar18);
              if (iVar14 == 0) {
                return 0xffffffff;
              }
              iVar14 = FUN_00009700(iVar14,puVar16 + 2);
              pcVar9 = DAT_0000b9e8;
              if (iVar14 < 0) goto LAB_0000ab20;
            }
            else {
              lVar6 = strtol((char *)local_52c,(char **)&local_52c,uVar2 & 0x20);
              puVar16[2] = lVar6;
            }
            iVar14 = *DAT_0000b990;
            while (pbVar12 = local_52c, (*(ushort *)(iVar14 + (uint)*local_52c * 2) & 0x20) != 0) {
              local_52c = local_52c + 1;
            }
            if (*local_52c == 0) {
              puVar16[3] = 1;
            }
            else {
              iVar7 = strncmp((char *)local_52c,DAT_0000b9f4,4);
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              local_52c = pbVar12 + 4;
              while( true ) {
                uVar15 = (uint)*local_52c;
                uVar2 = *(ushort *)(iVar14 + uVar15 * 2);
                if ((uVar2 & 0x20) == 0) break;
                local_52c = local_52c + 1;
              }
              if ((((uVar2 & 8) == 0) && (uVar15 != 0x2d)) && (uVar15 != 0x2b)) {
                if ((uVar15 != 0x24) || (local_52c[1] != 0x28)) {
                  pFVar4 = (FILE *)*DAT_0000b998;
                  pcVar9 = DAT_0000ba04;
                  uVar22 = DAT_0000ba00;
                  pbVar12 = local_52c;
                  goto LAB_0000b058;
                }
                pbVar18 = local_52c + 2;
                pbVar12 = (byte *)strchr((char *)pbVar18,0x29);
                pcVar9 = DAT_0000b9f8;
                local_52c = pbVar12;
                if (pbVar12 != (byte *)0x0) {
                  local_52c = pbVar12 + 1;
                  *pbVar12 = (byte)uVar2 & 8;
                  iVar14 = FUN_0000a0d0(param_1,pbVar18);
                  if (iVar14 == 0) {
                    return 0xffffffff;
                  }
                  iVar14 = FUN_00009700(iVar14,puVar16 + 3);
                  pcVar9 = DAT_0000b9fc;
                  if (-1 < iVar14) goto LAB_0000b068;
                }
                goto LAB_0000ab20;
              }
              lVar6 = strtol((char *)local_52c,(char **)&local_52c,0);
              puVar16[3] = lVar6;
            }
LAB_0000b068:
            iVar14 = puVar16[3];
            if (iVar14 == 0) {
              return 0xffffffff;
            }
            if (((int)puVar16[1] < (int)puVar16[2]) && (iVar14 < 0)) {
              return 0xffffffff;
            }
            if (((int)puVar16[2] < (int)puVar16[1]) && (0 < iVar14)) {
              return 0xffffffff;
            }
            sprintf((char *)(iVar5 + 0x20),DAT_0000ba08);
            puVar16[4] = iVar5;
            iVar5 = (**(code **)(*(int *)*param_1 + 4))();
            puVar16[5] = iVar5;
            sVar8 = strlen((char *)param_1[0x167]);
            puVar16[5] = iVar5 - sVar8;
            return 0;
          }
        }
      }
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba0c);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    if (*piVar13 != 2) {
      return 0;
    }
    iVar14 = piVar13[3];
    iVar5 = iVar14 + piVar13[1];
    piVar13[1] = iVar5;
    if (iVar14 < 1) {
      if ((iVar14 == 0) || (iVar5 < piVar13[2])) goto LAB_0000b160;
    }
    else if (piVar13[2] < iVar5) {
LAB_0000b160:
      if (param_1[0x66] == 0) {
        return 0;
      }
      piVar13 = (int *)(param_1[0x66] + 0xffffffe8);
      param_1[0x66] = (int)piVar13;
      if (param_1 + 6 <= piVar13) {
        return 0;
      }
      param_1[0x66] = 0;
      return 0;
    }
    sprintf((char *)(piVar13[4] + 0x20),DAT_0000ba08);
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar13[5],0);
    return 0;
  }
  iVar14 = strcmp((char *)param_2,DAT_0000ba10);
  iVar5 = DAT_0000ba14;
  if (iVar14 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    iVar14 = *DAT_0000b990;
    do {
      pbVar12 = local_52c + 1;
      local_128[0] = *local_52c;
      local_52c = pbVar12;
    } while ((*(ushort *)(iVar14 + (uint)local_128[0] * 2) & 0x20) != 0);
    iVar7 = 1;
    while( true ) {
      bVar1 = *local_52c;
      if (((*(ushort *)(iVar14 + (uint)bVar1 * 2) & 0x800) == 0) && (bVar1 != 0x5f)) break;
      if (iVar7 == 0x20) goto LAB_0000b234;
      local_52c = local_52c + 1;
      local_128[iVar7] = bVar1;
      iVar7 = iVar7 + 1;
    }
    if (iVar7 < 0x1f) {
      local_128[iVar7] = 0;
    }
LAB_0000b234:
    param_2 = local_128;
    for (iVar14 = 0; iVar14 < *(int *)((int)param_1 + iVar5); iVar14 = iVar14 + 1) {
      iVar7 = strncmp((char *)(param_1 + iVar14 * 0x108 + 0x168),(char *)param_2,0x20);
      if (iVar7 == 0) {
        pFVar4 = (FILE *)*DAT_0000b998;
        pcVar9 = DAT_0000ba18;
        goto LAB_0000be78;
      }
    }
    iVar5 = FUN_00009758(param_1,param_2);
    pcVar9 = DAT_0000ba1c;
    if (iVar5 != 0) {
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
        uVar15 = uVar2 & 0x20;
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if (*local_52c == 0x3a) {
        if (local_52c[1] != 0x3d) {
          return uVar15;
        }
        local_52c = local_52c + 2;
        while( true ) {
          uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          if ((uVar2 & 0x20) == 0) break;
          local_52c = local_52c + 1;
        }
        if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 != (byte *)0x0) {
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          pcVar9 = (char *)FUN_0000a0d0(param_1,local_52c);
          if (pcVar9 == (char *)0x0) {
            return 0xffffffff;
          }
        }
        else {
          pcVar9 = (char *)FUN_00015828();
        }
        strncpy((char *)(iVar5 + 0x20),pcVar9,0x400);
        return 0;
      }
      return uVar15;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba20);
  if (iVar5 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    printf(DAT_0000ba28,DAT_0000ba60,DAT_0000ba24);
    local_128[0] = *local_52c;
    pbVar12 = local_128;
    iVar5 = *DAT_0000b990;
    while( true ) {
      pbVar12 = pbVar12 + 1;
      local_52c = local_52c + 1;
      uVar15 = (uint)*local_52c;
      if ((((*(ushort *)(iVar5 + uVar15 * 2) & 0x800) == 0) && (uVar15 != 0x5f)) && (uVar15 != 0x2e)
         ) break;
      *pbVar12 = *local_52c;
    }
    *pbVar12 = 0;
    printf(DAT_0000ba28,DAT_0000ba60,DAT_0000ba2c);
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    pcVar9 = DAT_0000ba3c;
    if ((*local_52c == 0x3a) && (local_52c[1] == 0x3d)) {
      local_52c = local_52c + 2;
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
        local_52c = local_52c + 2;
        pbVar12 = (byte *)strchr((char *)local_52c,0x29);
        if (pbVar12 != (byte *)0x0) {
          *pbVar12 = (byte)uVar2 & 0x20;
        }
        iVar5 = FUN_0000a0d0(param_1,local_52c);
        pcVar9 = DAT_0000ba38;
        if (iVar5 == 0) goto LAB_0000ab20;
      }
      else {
        iVar5 = FUN_00015828();
      }
      uVar15 = FUN_0000a4a8(local_128,iVar5);
      return uVar15;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba30);
  if (iVar5 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    local_52c = (byte *)FUN_00009578(local_52c,local_128);
    pcVar9 = DAT_0000ba34;
    if (local_52c != (byte *)0x0) {
      while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      pcVar9 = DAT_0000ba3c;
      if ((*local_52c == 0x3a) && (local_52c[1] == 0x3d)) {
        local_52c = local_52c + 2;
        while( true ) {
          uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          if ((uVar2 & 0x20) == 0) break;
          local_52c = local_52c + 1;
        }
        if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 != (byte *)0x0) {
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          iVar5 = FUN_0000a0d0(param_1,local_52c);
          pcVar9 = DAT_0000ba38;
          if (iVar5 == 0) goto LAB_0000ab20;
        }
        else {
          iVar5 = FUN_00015828();
        }
        uVar15 = FUN_00009e5c(param_1,local_128,iVar5);
        return uVar15;
      }
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba40);
  if (iVar5 != 0) {
    iVar5 = strcmp((char *)param_2,DAT_0000ba64);
    if (iVar5 == 0) {
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2);
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
        local_52c = local_52c + 2;
        pbVar12 = (byte *)strchr((char *)local_52c,0x29);
        if (pbVar12 != (byte *)0x0) {
          *pbVar12 = (byte)uVar2 & 0x20;
        }
        local_52c = (byte *)FUN_0000a0d0(param_1,local_52c);
        if (local_52c == (byte *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        local_52c = (byte *)FUN_00015828();
      }
      pbVar12 = local_52c;
      if ((*local_52c != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
        pbVar12 = local_128;
        snprintf((char *)pbVar12,0xff,DAT_0000ba68,*(int *)(*param_1 + 8),local_52c);
      }
      piVar13 = (int *)FUN_00009b50(pbVar12);
      if (piVar13 != (int *)0x0) {
        iVar5 = *param_1;
        *param_1 = (int)piVar13;
        uVar15 = FUN_0000a6f0(param_1);
        (**(code **)(*piVar13 + 0xc))(piVar13);
        *param_1 = iVar5;
        return uVar15;
      }
      return 0;
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba6c);
    if (iVar5 == 0) {
      if (param_1[2] != 0) {
        return 0;
      }
      while ((*(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2) & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      FUN_00015828();
      pbVar12 = local_52c;
      iVar5 = strcasecmp((char *)local_52c,DAT_0000ba70);
      if (iVar5 == 0) {
        param_1[3] = 1;
        return 0;
      }
      iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba74);
      if (iVar5 == 0) {
        param_1[3] = 0;
        return 0;
      }
      iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba78);
      if ((iVar5 != 0) && (iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba7c), iVar5 != 0)) {
        iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba84);
        if (iVar5 == 0) {
          param_1[4] = DAT_0000ba88;
          return 0;
        }
        iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba8c);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        param_1[4] = 0;
        return 0;
      }
      param_1[4] = DAT_0000ba80;
      return 0;
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba90);
    if (iVar5 == 0) {
      if (1 < (uint)param_1[2]) {
        return 0;
      }
      return 1 - param_1[2];
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba94);
    puVar16 = DAT_0000baa4;
    if (iVar5 == 0) {
      if (param_1[2] != 0) {
        return 0;
      }
      while (uVar2 = *(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2), (uVar2 & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      fputs(DAT_0000ba9c,(FILE *)*DAT_0000baa4);
      while( true ) {
        uVar15 = (uint)*local_52c;
        if (uVar15 == 0) break;
        if ((uVar15 == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 == (byte *)0x0) {
            fputs(DAT_0000baa0,(FILE *)*puVar16);
            pbVar18 = (byte *)0x0;
          }
          else {
            pbVar18 = pbVar12 + 1;
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          pcVar9 = (char *)FUN_0000a0d0(param_1,local_52c);
          if (pcVar9 == (char *)0x0) {
            return 0xffffffff;
          }
          fputs(pcVar9,(FILE *)*puVar16);
          local_52c = pbVar18;
        }
        else {
          pFVar4 = (FILE *)*puVar16;
          if (pFVar4->_lock == (_IO_lock_t *)0x0) {
            fputc(uVar15,pFVar4);
          }
          else {
            pbVar12 = (byte *)pFVar4->_IO_write_base;
            if (pbVar12 < pFVar4->_IO_buf_base) {
              *pbVar12 = *local_52c;
              pFVar4->_IO_write_base = (char *)(pbVar12 + 1);
            }
            else {
              __fputc_unlocked(uVar15);
            }
          }
          local_52c = local_52c + 1;
        }
      }
      pFVar4 = (FILE *)*DAT_0000baa4;
      if (pFVar4->_lock == (_IO_lock_t *)0x0) {
        fputc(10,pFVar4);
        return 0;
      }
      pcVar9 = pFVar4->_IO_write_base;
      if (pcVar9 < pFVar4->_IO_buf_base) {
        *pcVar9 = '\n';
        pFVar4->_IO_write_base = pcVar9 + 1;
        return 0;
      }
      __fputc_unlocked(10);
      return 0;
    }
    pFVar4 = (FILE *)*DAT_0000baa4;
    pcVar9 = DAT_0000baa8;
LAB_0000be78:
    fprintf(pFVar4,pcVar9,param_2);
    return 0xffffffff;
  }
  if (param_1[2] != 0) {
    return 0;
  }
  while (pbVar12 = local_52c, uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2),
        (uVar2 & 0x20) != 0) {
    local_52c = local_52c + 1;
  }
  pbVar10 = (byte *)strchr((char *)local_52c,0x3a);
  pbVar18 = pbVar10;
  if (pbVar10 != (byte *)0x0) {
    pbVar18 = pbVar10 + 1;
    *pbVar10 = (byte)uVar2 & 0x20;
  }
  pcVar9 = (char *)FUN_00015828(pbVar12);
  if (pbVar18 != (byte *)0x0) {
    do {
      pbVar12 = pbVar18;
      uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*pbVar12 * 2);
      uVar15 = uVar2 & 0x20;
      pbVar18 = pbVar12 + 1;
    } while ((uVar2 & 0x20) != 0);
    pbVar10 = local_528;
    pbVar18 = pbVar10;
    uVar20 = uVar15;
LAB_0000b85c:
    do {
      __dest = pbVar18;
      bVar1 = *pbVar12;
      if (bVar1 == 0) break;
      bVar3 = (byte)uVar15;
      if (bVar1 != 0x24) {
        if (bVar1 == 0x22) {
          while( true ) {
            bVar1 = *pbVar12;
            pbVar17 = pbVar12 + 1;
            if (bVar1 == 0x22 || bVar1 == 0) break;
            *__dest = bVar1;
            pbVar12 = pbVar17;
            __dest = __dest + 1;
          }
          bVar21 = bVar1 == 0x22;
        }
        else {
          if (bVar1 != 0x27) {
            if (bVar1 != 0x2c) goto LAB_0000b84c;
            *__dest = bVar3;
            iVar5 = *DAT_0000b990;
            while (pbVar10 < __dest && (*(ushort *)(iVar5 + (uint)__dest[-1] * 2) & 0x20) != 0) {
              __dest = __dest + -1;
              *__dest = bVar3;
            }
            if (9 < uVar20) goto LAB_0000bebc;
            *(byte **)(local_128 + uVar20 * 4) = pbVar10;
            uVar20 = uVar20 + 1;
            do {
              pbVar12 = pbVar12 + 1;
            } while ((*(ushort *)(iVar5 + (uint)*pbVar12 * 2) & 0x20) != 0);
            pbVar10 = __dest + 1;
            pbVar18 = pbVar10;
            goto LAB_0000b85c;
          }
          while( true ) {
            bVar1 = *pbVar12;
            pbVar17 = pbVar12 + 1;
            if (bVar1 == 0x27 || bVar1 == 0) break;
            *__dest = bVar1;
            pbVar12 = pbVar17;
            __dest = __dest + 1;
          }
          bVar21 = bVar1 == 0x27;
        }
        pbVar18 = __dest;
        if (bVar21) {
          pbVar12 = pbVar17;
        }
        goto LAB_0000b85c;
      }
      if (pbVar12[1] != 0x28) {
LAB_0000b84c:
        *__dest = bVar1;
        pbVar12 = pbVar12 + 1;
        pbVar18 = __dest + 1;
        goto LAB_0000b85c;
      }
      pbVar18 = (byte *)strchr((char *)(pbVar12 + 2),0x29);
      pbVar17 = pbVar18;
      if (pbVar18 != (byte *)0x0) {
        pbVar17 = pbVar18 + 1;
        *pbVar18 = bVar3;
      }
      pcVar11 = (char *)FUN_0000a0d0(param_1,pbVar12 + 2);
      if (pcVar11 == (char *)0x0) goto LAB_0000bebc;
      sVar8 = strlen(pcVar11);
      if (local_128 <= __dest + sVar8) goto LAB_0000bebc;
      strcpy((char *)__dest,pcVar11);
      pbVar12 = pbVar17;
      pbVar18 = __dest + sVar8;
    } while (pbVar17 != (byte *)0x0);
    *__dest = 0;
    pbVar12 = (byte *)FUN_00015828(pbVar10);
    uVar15 = uVar20;
    if ((int)uVar20 < 1) {
      uVar15 = (uint)*pbVar12;
    }
    if (uVar15 == 0) {
      pbVar18 = (byte *)0x0;
    }
    else {
      if (9 < uVar20) goto LAB_0000bebc;
      *(byte **)(local_128 + uVar20 * 4) = pbVar12;
      pbVar18 = (byte *)(uVar20 + 1);
    }
  }
  pbVar12 = local_128 + (int)pbVar18 * 4;
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  pcVar11 = strchr(pcVar9,0x2e);
  if (pcVar11 != (char *)0x0) {
    *pcVar11 = '\0';
    puVar16 = DAT_0000ba44;
    do {
      puVar19 = (undefined4 *)*puVar16;
      if (puVar19 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000b998,DAT_0000ba50,DAT_0000ba5c,DAT_0000ba4c,0xfc,pcVar9);
        goto LAB_0000bebc;
      }
      iVar5 = strcmp((char *)*puVar19,pcVar9);
      puVar16 = puVar16 + 1;
    } while (iVar5 != 0);
    for (puVar16 = (undefined4 *)puVar19[4]; (char *)*puVar16 != (char *)0x0; puVar16 = puVar16 + 2)
    {
      iVar5 = strcmp((char *)*puVar16,pcVar11 + 1);
      if (iVar5 == 0) {
        uVar15 = (*(code *)puVar16[1])(param_1,local_128);
        if (-1 < (int)uVar15) {
          return uVar15;
        }
        goto LAB_0000baac;
      }
    }
    fprintf((FILE *)*DAT_0000b998,DAT_0000ba48,DAT_0000ba5c,DAT_0000ba4c,0xf6,pcVar11 + 1,pcVar9);
  }
LAB_0000bebc:
  uVar15 = 0xffffffff;
LAB_0000baac:
  pbVar12 = local_52c;
  sVar8 = strlen((char *)local_52c);
  fprintf((FILE *)*DAT_0000baa4,DAT_0000ba58,DAT_0000ba5c,DAT_0000ba60,DAT_0000ba54,pbVar12,
          pbVar12 + sVar8 + 1);
  return uVar15;
}


/* 0000bec4 FUN_0000bec4 */

undefined4 FUN_0000bec4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_0000bef8);
  *param_1 = param_3;
  param_1[5] = param_2;
  FUN_0000dc94(param_2);
  return 0;
}


/* 0000befc FUN_0000befc */

void FUN_0000befc(undefined4 *param_1)

{
  (**(code **)(*(int *)*param_1 + 0xc))();
  return;
}


/* 0000bf14 FUN_0000bf14 */

undefined4 FUN_0000bf14(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = DAT_0000bf6c;
  while( true ) {
    if (*piVar3 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar3 + 4))();
    if (iVar1 < 0) break;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  fprintf((FILE *)*DAT_0000bf70,DAT_0000bf74,*(undefined4 *)DAT_0000bf6c[iVar2],
          (undefined4 *)DAT_0000bf6c[iVar2],in_r3);
  return 0xffffffff;
}


/* 0000bf78 FUN_0000bf78 */

undefined4 FUN_0000bf78(byte *param_1,uint *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  
  *param_2 = 0;
  do {
    pbVar4 = param_1;
    uVar1 = *(ushort *)(*DAT_0000c104 + (uint)*pbVar4 * 2);
    param_1 = pbVar4 + 1;
  } while ((uVar1 & 0x20) != 0);
  pbVar2 = (byte *)strchr((char *)pbVar4,0x3d);
  if (pbVar2 == (byte *)0x0) {
    return 0xffffffff;
  }
  *pbVar2 = (byte)uVar1 & 0x20;
  iVar3 = strncmp((char *)pbVar4,DAT_0000c108,4);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  pbVar2 = pbVar2 + 1;
  pbVar4 = (byte *)strchr((char *)pbVar2,0x20);
  if (pbVar4 == (byte *)0x0) {
    return 0xffffffff;
  }
  *pbVar4 = 0;
  iVar3 = strncmp((char *)pbVar2,DAT_0000c10c,6);
  if (iVar3 == 0) {
    uVar6 = *param_2 | 2;
  }
  else {
    iVar3 = strncmp((char *)pbVar2,DAT_0000c110,7);
    if (iVar3 != 0) goto LAB_0000c018;
    uVar6 = *param_2 | 4;
  }
  *param_2 = uVar6;
LAB_0000c018:
  do {
    pbVar4 = pbVar4 + 1;
    uVar1 = *(ushort *)(*DAT_0000c104 + (uint)*pbVar4 * 2);
  } while ((uVar1 & 0x20) != 0);
  pbVar2 = (byte *)strchr((char *)pbVar4,0x3d);
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = (byte)uVar1 & 0x20;
    iVar3 = strncmp((char *)pbVar4,DAT_0000c114,9);
    if (iVar3 == 0) {
      pbVar2 = pbVar2 + 1;
      pcVar5 = strchr((char *)pbVar2,10);
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
      }
      iVar3 = strncmp((char *)pbVar2,DAT_0000c118,3);
      if (iVar3 == 0) {
        uVar6 = *param_2 | 1;
      }
      else {
        iVar3 = strncmp((char *)pbVar2,DAT_0000c11c,2);
        if (iVar3 != 0) {
          return 0;
        }
        uVar6 = *param_2 & 0xfffffffe;
      }
      *param_2 = uVar6;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0000c120 FUN_0000c120 */

void FUN_0000c120(int param_1)

{
  int iVar1;
  char *__locale;
  undefined1 auStack_216b4 [136612];
  char acStack_110 [260];
  
  strcpy(acStack_110,DAT_0000c1b8);
  strcat(acStack_110,(char *)(param_1 + 0x1440));
  iVar1 = FUN_00009b50(acStack_110);
  if (iVar1 == 0) {
    FUN_0000f71c(param_1);
  }
  else {
    FUN_0000bec4(auStack_216b4,param_1);
    __locale = (char *)FUN_0000cb38(DAT_0000c1bc);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    FUN_0000a6f0(auStack_216b4);
    FUN_0000befc(auStack_216b4);
  }
  return;
}


/* 0000c1c0 FUN_0000c1c0 */

void FUN_0000c1c0(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000c1f4);
  if (iVar1 != 0) {
    FUN_0000f71c(param_1);
    return;
  }
  FUN_0000c120(param_1);
  return;
}


/* 0000c1f8 FUN_0000c1f8 */

void FUN_0000c1f8(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000c22c);
  if (iVar1 != 0) {
    FUN_0000f71c(param_1);
    return;
  }
  FUN_0000c120(param_1);
  return;
}


/* 0000c23c FUN_0000c23c */

void FUN_0000c23c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [260];
  
  iVar1 = DAT_0000c304;
  FUN_0000e038(param_1,DAT_0000c308);
  iVar3 = iVar1 + 0x81;
  iVar4 = iVar1 + 0x80;
  iVar2 = iVar3;
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar2 = iVar4;
  }
  snprintf(acStack_120,0x100,DAT_0000c30c,param_2,iVar2);
  FUN_0000e08c(param_1,acStack_120);
  FUN_0000e2ec(param_1,DAT_0000c310);
  iVar2 = iVar3;
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar2 = iVar4;
  }
  FUN_0000e2ec(param_1,DAT_0000c314,param_2,iVar2);
  FUN_0000e2ec(param_1,DAT_0000c318);
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar3 = iVar4;
  }
  FUN_0000e2ec(param_1,DAT_0000c31c,param_2,iVar3);
  FUN_0000e2ec(param_1,DAT_0000c320);
  return;
}


/* 0000c324 FUN_0000c324 */

void FUN_0000c324(int param_1)

{
  char *pcVar1;
  char *__src;
  char acStack_50 [44];
  undefined1 auStack_24 [16];
  socklen_t local_14;
  
  if (*(char *)(param_1 + 0x1840) == '\0') {
    pcVar1 = acStack_50;
    local_14 = 0x10;
    getsockname(*(int *)(param_1 + 8),(sockaddr *)auStack_24,&local_14);
    if ((ushort)(auStack_24._2_2_ << 8 | (ushort)auStack_24._2_2_ >> 8) == 0x50) {
      __src = inet_ntoa((in_addr)auStack_24._4_4_);
      strcpy(acStack_50,__src);
    }
    else {
      pcVar1 = inet_ntoa((in_addr)auStack_24._4_4_);
      sprintf(acStack_50,DAT_0000c3d8,pcVar1,
              ((ushort)auStack_24._2_2_ & 0xff) << 8 | (uint)((ushort)auStack_24._2_2_ >> 8));
      pcVar1 = acStack_50;
    }
  }
  else {
    pcVar1 = (undefined1 *)(param_1 + 0x1840);
  }
  FUN_0000c23c(param_1,pcVar1);
  return;
}


/* 0000c3dc FUN_0000c3dc */

void FUN_0000c3dc(undefined4 param_1,byte *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  char *__s;
  int iVar7;
  byte *__s_00;
  char *pcVar8;
  byte abStack_52c [1024];
  char acStack_12c [256];
  uint local_2c [2];
  
  memset(abStack_52c,0,0x400);
  if (param_2 == (byte *)0x0) {
    sprintf((char *)abStack_52c,DAT_0000c5fc,DAT_0000c600,DAT_0000c604);
    param_2 = abStack_52c;
  }
  piVar6 = (int *)FUN_00009b50(param_2);
  if (piVar6 == (int *)0x0) {
    fprintf((FILE *)*DAT_0000c608,DAT_0000c60c,abStack_52c);
  }
  else {
    memset(abStack_52c,0,0x400);
    puVar3 = DAT_0000c608;
    while (iVar7 = (**(code **)*piVar6)(piVar6,abStack_52c,0x400), iVar7 == 0) {
      pbVar5 = abStack_52c;
      do {
        __s_00 = pbVar5;
        uVar1 = *(ushort *)(*DAT_0000c624 + (uint)*__s_00 * 2);
        pcVar8 = (char *)(uVar1 & 0x20);
        pbVar5 = __s_00 + 1;
      } while ((uVar1 & 0x20) != 0);
      __s = pcVar8;
      if (((*__s_00 != 0x23) && (__s = strchr((char *)__s_00,0x2f), __s != (char *)0x0)) &&
         (__s = strchr(__s,0x20), __s != (char *)0x0)) {
        *__s = (char)pcVar8;
        iVar7 = FUN_0000bf78(__s + 1,local_2c);
        uVar4 = local_2c[0];
        if (iVar7 == 0) {
          if ((local_2c[0] & 1) == 0) {
            uVar2 = DAT_0000c620;
            if ((local_2c[0] & 2) != 0) {
              sprintf(acStack_12c,DAT_0000c5fc,DAT_0000c600,__s_00);
              FUN_0000dda0(param_1,__s_00,0,acStack_12c);
              fprintf((FILE *)*puVar3,DAT_0000c61c,__s_00);
              uVar2 = DAT_0000c620;
            }
          }
          else {
            uVar2 = DAT_0000c618;
            if ((local_2c[0] & 2) != 0) {
              FUN_0000ded8(param_1,__s_00,0,DAT_0000c610);
              fprintf((FILE *)*puVar3,DAT_0000c614,__s_00);
              uVar2 = DAT_0000c618;
            }
          }
          if ((uVar4 & 4) != 0) {
            FUN_0000ded8(param_1,__s_00,0,uVar2);
            fprintf((FILE *)*puVar3,DAT_0000c614,__s_00);
          }
        }
        __s = (char *)0x0;
      }
      memset(abStack_52c,(int)__s,0x400);
    }
    (**(code **)(*piVar6 + 0xc))(piVar6);
  }
  return;
}


/* 0000c628 FUN_0000c628 */

undefined4 FUN_0000c628(int param_1,char **param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t __n;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  uVar6 = 0;
  signal(0xe,DAT_0000c8bc);
  puVar1 = DAT_0000c8c8;
  iVar7 = 0;
  iVar9 = 0x50;
  uVar8 = 0;
  pcVar5 = DAT_0000c8c0;
  pcVar4 = DAT_0000c8c4;
  while (iVar3 = getopt(param_1,param_2,DAT_0000c8cc), puVar2 = DAT_0000c8d0, iVar3 != -1) {
    switch(iVar3) {
    case 99:
      uVar6 = *puVar1;
      break;
    default:
      iVar7 = iVar7 + 1;
      break;
    case 0x68:
      uVar8 = *puVar1;
      break;
    case 0x69:
      pcVar5 = (char *)*puVar1;
      break;
    case 0x70:
      iVar9 = atoi((char *)*puVar1);
      break;
    case 0x72:
      pcVar4 = (char *)*puVar1;
    }
  }
  if (iVar7 == 0) {
    iVar7 = FUN_0000bf14();
    if (iVar7 < 0) {
      fputs(DAT_0000c8e0,(FILE *)*DAT_0000c8d0);
    }
    else {
      pcVar4 = realpath(pcVar4,DAT_0000c8e4);
      if ((pcVar4 != (char *)0x0) && (iVar7 = chdir(DAT_0000c8e4), -1 < iVar7)) {
        __n = strlen(DAT_0000c8e4);
        iVar7 = strncmp(pcVar5,DAT_0000c8e4,__n);
        if (iVar7 == 0) {
          pcVar5 = pcVar5 + __n;
        }
        strcpy(DAT_0000c8ec,pcVar5);
        pcVar5 = (char *)FUN_0000cb38(DAT_0000c8f0);
        setlocale(6,pcVar5);
        iVar9 = FUN_0000d49c(uVar8,iVar9);
        puVar1 = DAT_0000c8d0;
        if (iVar9 != 0) {
          FUN_0000e38c(iVar9,*DAT_0000c8d0);
          FUN_0000e39c(iVar9,*puVar1);
          FUN_0000dcc4(iVar9,DAT_0000c8e4);
          FUN_0000de60(iVar9,DAT_0000c8fc,DAT_0000c8c0,1,0,DAT_0000c8f8);
          FUN_0000c3dc(iVar9,uVar6);
          do {
            while( true ) {
              iVar7 = FUN_0000db30(iVar9,0);
              pcVar5 = DAT_0000c900;
              if ((iVar7 != 0) && (pcVar5 = DAT_0000c904, -1 < iVar7)) break;
              fputs(pcVar5,(FILE *)*puVar1);
            }
            iVar7 = FUN_0000d610(iVar9);
            if (-1 < iVar7) {
              FUN_0000e698(iVar9);
            }
            FUN_0000dac8(iVar9);
          } while( true );
        }
        perror(DAT_0000c8f4);
        goto LAB_0000c804;
      }
      fprintf((FILE *)*DAT_0000c8d0,DAT_0000c8e8,DAT_0000c8e4);
    }
    return 0xffffffff;
  }
  fputs(DAT_0000c8d4,(FILE *)*DAT_0000c8d0);
  fprintf((FILE *)*puVar2,DAT_0000c8d8,DAT_0000c8dc);
LAB_0000c804:
                    /* WARNING: Subroutine does not return */
  exit(1);
}


/* 0000c908 FUN_0000c908 */

ssize_t FUN_0000c908(char *param_1,size_t param_2)

{
  __pid_t _Var1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  ssize_t sVar5;
  FILE *__stream;
  sockaddr local_b0 [7];
  char local_40;
  char acStack_3f [35];
  
  if (-1 < *DAT_0000caa0) goto LAB_0000ca48;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_0000caa4,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0000caa8;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_0000caac,pcVar3);
LAB_0000ca10:
    __fd = -1;
  }
  else {
    memset(local_b0,0,0x6e);
    local_b0[0].sa_family = 1;
    if (local_40 == '\0') {
      __n = strlen(acStack_3f);
      memcpy(local_b0[0].sa_data + 1,acStack_3f,__n);
    }
    else {
      unlink(&local_40);
      strncpy(local_b0[0].sa_data,&local_40,0x6b);
    }
    iVar4 = bind(__fd,local_b0,0x6e);
    if (iVar4 != 0) {
      close(__fd);
      goto LAB_0000ca10;
    }
  }
  *DAT_0000caa0 = __fd;
  if (__fd == -1) {
    fprintf((FILE *)*DAT_0000caa8,DAT_0000cab0,acStack_3f);
    unlink(param_1);
    return -1;
  }
LAB_0000ca48:
  piVar2 = DAT_0000caa0;
  sVar5 = sendto(*DAT_0000caa0,param_1,param_2,0x100,DAT_0000cab4,0x6e);
  if (sVar5 < 1) {
    fputs(DAT_0000cab8,(FILE *)*DAT_0000caa8);
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


/* 0000cabc FUN_0000cabc */

ssize_t FUN_0000cabc(size_t param_1)

{
  int *piVar1;
  void *pvVar2;
  ssize_t sVar3;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  pvVar2 = DAT_0000cb34;
  piVar1 = DAT_0000cb30;
  local_14[0] = 0x6e;
  if (*DAT_0000cb30 < 0) {
    sVar3 = -1;
  }
  else {
    sVar3 = recvfrom(*DAT_0000cb30,DAT_0000cb34,param_1,0x100,asStack_84,local_14);
    if (sVar3 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar3 = 0;
    }
    else {
      *(undefined1 *)((int)pvVar2 + sVar3) = 0;
    }
  }
  return sVar3;
}


/* 0000cb38 FUN_0000cb38 */

char * FUN_0000cb38(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000cba8;
  iVar1 = snprintf(DAT_0000cba8,0x22,DAT_0000cbac,param_1);
  iVar1 = FUN_0000c908(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000cabc(DAT_0000cbb0);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      pcVar2 = pcVar2 + 1;
    }
    else {
      pcVar2 = (char *)0x0;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 0000cbb4 FUN_0000cbb4 */

undefined4 FUN_0000cbb4(undefined4 param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_0000cc38;
  iVar2 = snprintf(DAT_0000cc38,0x22,DAT_0000cc3c,param_1,param_4);
  iVar2 = FUN_0000c908(pcVar1,iVar2);
  if ((-1 < iVar2) && (iVar2 = FUN_0000cabc(DAT_0000cc40), -1 < iVar2)) {
    if (*pcVar1 == '>') {
      pcVar1[iVar2] = '\0';
      strncpy(param_2,pcVar1 + 1,param_3);
      return 0;
    }
    return 0xffffffff;
  }
  return 0;
}


/* 0000cc44 FUN_0000cc44 */

int FUN_0000cc44(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000ccd0,0x200,DAT_0000cccc,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000c908(DAT_0000ccd0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ccd8,(FILE *)*DAT_0000ccd4);
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000ccd0,DAT_0000ccdc,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000cce0 FUN_0000cce0 */

int FUN_0000cce0(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000cd7c,0x200,DAT_0000cd78,param_1,param_2,param_2);
  iVar1 = FUN_0000c908(DAT_0000cd7c,iVar1);
  if (-1 < iVar1) {
    if ((param_3 & 0x10) == 0) {
      FUN_0000cabc(0x200);
      iVar1 = strncmp(DAT_0000cd7c,DAT_0000cd88,3);
      if (iVar1 != 0) {
        iVar1 = -1;
      }
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  fputs(DAT_0000cd84,(FILE *)*DAT_0000cd80);
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


/* 0000cd8c FUN_0000cd8c */

int FUN_0000cd8c(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s;
  int iVar1;
  
  __s1 = DAT_0000cdfc;
  __s = DAT_0000cdfc + 1;
  *DAT_0000cdfc = '%';
  iVar1 = snprintf(__s,DAT_0000ce04,DAT_0000ce00,param_1,param_2,param_2);
  iVar1 = FUN_0000c908(__s1,iVar1 + 1);
  if ((iVar1 < 0) || (iVar1 = FUN_0000cabc(DAT_0000ce04), iVar1 < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = strncmp(__s1,DAT_0000ce08,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0000ce0c FUN_0000ce0c */

undefined4 FUN_0000ce0c(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_0000c908(DAT_0000cedc,5,param_3,param_4,param_4);
  pcVar1 = DAT_0000cee0;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0000cabc(DAT_0000cee4), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_0000cee8,DAT_0000cee0);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_0000ceec,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar4 + 1;
        *pcVar4 = '\0';
        if (pcVar4[1] == '\"') {
          __s = pcVar4 + 2;
          pcVar4 = strchr(__s,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0000ceec,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000cef0 FUN_0000cef0 */

undefined4 FUN_0000cef0(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = strlen(param_1);
  pcVar1 = DAT_0000cfc0;
  if (sVar2 < 0x21) {
    if (param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
    *pcVar1 = '%';
    iVar3 = sprintf(pcVar1 + 1,DAT_0000cfc4,param_1);
    iVar4 = FUN_0000c908(pcVar1,iVar3 + 1);
    if (iVar4 < 0) {
      fputs(DAT_0000cfcc,(FILE *)*DAT_0000cfc8);
    }
    pcVar1 = DAT_0000cfc0;
    FUN_0000cabc(0x200);
    iVar4 = strncmp(pcVar1,DAT_0000cfd0,3);
    if (iVar4 == 0) {
      return 0;
    }
    if (param_2 != (char *)0x0) {
      iVar4 = strncmp(pcVar1,DAT_0000cfd4,4);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      pcVar1[iVar3] = '\0';
      strncpy(param_2,pcVar1 + 5,0x78);
    }
  }
  return 0xffffffff;
}


/* 0000cfd8 FUN_0000cfd8 */

int FUN_0000cfd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d03c,DAT_0000d038,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d03c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d044,(FILE *)*DAT_0000d040);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d03c,DAT_0000d048,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000d04c FUN_0000d04c */

int FUN_0000d04c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d0b0,DAT_0000d0ac,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d0b0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d0b8,(FILE *)*DAT_0000d0b4);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d0b0,DAT_0000d0bc,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000d0c0 FUN_0000d0c0 */

int FUN_0000d0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d124,DAT_0000d120,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d124,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d12c,(FILE *)*DAT_0000d128);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d124,DAT_0000d130,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000d134 FUN_0000d134 */

int FUN_0000d134(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d198,DAT_0000d194,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d198,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d1a0,(FILE *)*DAT_0000d19c);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d198,DAT_0000d1a4,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000d1dc FUN_0000d1dc */

char * FUN_0000d1dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + DAT_0000d21c);
  if (iVar1 == 1) {
    return DAT_0000d220;
  }
  if (iVar1 == 2) {
    return DAT_0000d22c;
  }
  snprintf(DAT_0000d224,0xff,DAT_0000d228,iVar1,param_4);
  return DAT_0000d224;
}


/* 0000d230 FUN_0000d230 */

undefined4 * FUN_0000d230(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + DAT_0000d26c);
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_2), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 0000d384 FUN_0000d384 */

undefined4 FUN_0000d384(int param_1,char *param_2,char *param_3)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  char *__s_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  do {
    __s_00 = param_2;
    param_2 = __s_00 + 1;
  } while (*__s_00 == ' ' || *__s_00 == '\t');
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar1 = strdup(__s_00);
  *__s = pcVar1;
  pcVar1 = strdup(param_3);
  iVar2 = DAT_0000d444;
  __s[1] = pcVar1;
  puVar4 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(param_1 + iVar2);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + DAT_0000d444) = __s;
      }
      else {
        puVar4[3] = __s;
      }
      return 0;
    }
    iVar2 = strcmp((char *)*puVar3,__s_00);
    if (iVar2 == 0) break;
    puVar4 = puVar3;
    puVar3 = (undefined4 *)puVar3[3];
  }
  do {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)puVar4[2];
  } while (puVar3 != (undefined4 *)0x0);
  puVar4[2] = __s;
  return 0;
}


/* 0000d448 FUN_0000d448 */

undefined4 FUN_0000d448(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0000d230();
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
    pcVar2 = strdup(param_3);
    *(char **)(iVar1 + 4) = pcVar2;
    return 0;
  }
  uVar3 = FUN_0000d384(param_1,param_2,param_3);
  return uVar3;
}


/* 0000d49c FUN_0000d49c */

int * FUN_0000d49c(char *param_1,int param_2)

{
  int *__s;
  char *pcVar1;
  undefined4 *__s_00;
  int __fd;
  int iVar2;
  time_t tVar3;
  undefined1 local_2c [16];
  undefined4 local_1c [2];
  
  __s = (int *)malloc(DAT_0000d5dc);
  if (__s != (int *)0x0) {
    memset(__s,0,DAT_0000d5dc);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar1 = strdup(param_1);
      __s[0x10a] = (int)pcVar1;
    }
    __s_00 = (undefined4 *)malloc(0x10);
    *(undefined4 **)((int)__s + DAT_0000d5e0) = __s_00;
    memset(__s_00,0,0x10);
    pcVar1 = strdup(DAT_0000d5e4);
    *__s_00 = pcVar1;
    __fd = socket(2,1,0);
    if (-1 < __fd) {
      local_1c[0] = 1;
      setsockopt(__fd,1,2,local_1c,4);
      __s[1] = __fd;
      memset(local_2c,0,0x10);
      local_2c._4_4_ = __s[0x10a];
      local_2c._0_2_ = 2;
      if ((char *)local_2c._4_4_ != (char *)0x0) {
        local_2c._4_4_ = inet_addr((char *)local_2c._4_4_);
      }
      local_2c._2_2_ = (ushort)*(byte *)((int)__s + 1) | (ushort)(*__s << 8);
      iVar2 = bind(__fd,(sockaddr *)local_2c,0x10);
      if (-1 < iVar2) {
        listen(__fd,0x80);
        tVar3 = time((time_t *)0x0);
        __s[4] = tVar3;
        return __s;
      }
      close(__fd);
    }
    free(__s);
    __s = (int *)0x0;
  }
  return __s;
}


/* 0000d5e8 FUN_0000d5e8 */

void FUN_0000d5e8(void *param_1)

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
  
  strcpy((char *)(param_1 + 0x354d),DAT_0000da6c);
  strcpy((char *)(param_1 + 0x314d),DAT_0000da70);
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
      iVar3 = strcasecmp((char *)DAT_0000da80,DAT_0000da84);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + iVar10) = 1;
      }
      iVar3 = strcasecmp((char *)DAT_0000da80,DAT_0000da88);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + iVar10) = 2;
      }
      if (*(int *)(param_1 + iVar10) == 0) {
        FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000da8c,0x28);
        sVar4 = strlen((char *)DAT_0000da80);
        FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000da80,sVar4);
        FUN_0000eebc(param_1,DAT_0000da90,DAT_0000da94);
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
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000da9c,7);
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
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000daa0,0xf);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        iVar3 = strncmp(pcVar7 + 2,DAT_0000daa4,6);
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
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000daac,6);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x1840),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab0,9);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2040),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab4,0x13);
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
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dab8,0xe);
      if (iVar3 == 0) {
        pcVar7 = strchr((char *)DAT_0000da80,0x3a);
        if (pcVar7 + 2 != (char *)0x0) {
          strncpy((char *)(param_1 + 0x2840),pcVar7 + 2,0x400);
        }
      }
      iVar3 = strncasecmp((char *)DAT_0000da80,DAT_0000dabc,0x10);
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
    iVar9 = strcmp((char *)(param_1 + 0x2840),DAT_0000dac4);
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


/* 0000dac8 FUN_0000dac8 */

void FUN_0000dac8(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0000db24;
  FUN_0000f0fc(*(undefined4 *)(param_1 + DAT_0000db24));
  *(undefined4 *)(param_1 + iVar1) = 0;
  shutdown(*(int *)(param_1 + 8),2);
  close(*(int *)(param_1 + 8));
  memset((void *)(param_1 + 0x1434),0,DAT_0000db28);
  memset((void *)(param_1 + 0x2d44),0,DAT_0000db2c);
  return;
}


/* 0000db30 FUN_0000db30 */

undefined4 FUN_0000db30(int param_1,timeval *param_2)

{
  uint uVar1;
  int iVar2;
  char *__src;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_a8;
  fd_set local_a4;
  undefined1 auStack_24 [16];
  socklen_t local_14;
  
  puVar4 = &uStack_a8;
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (puVar4 != local_a4.fds_bits + 0x1f);
  uVar1 = *(uint *)(param_1 + 4) >> 5;
  local_a4.fds_bits[uVar1] = local_a4.fds_bits[uVar1] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  while( true ) {
    iVar2 = select(*(int *)(param_1 + 4) + 1,&local_a4,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar2 == 0) break;
    if ((iVar2 != 0) || (iVar2 != 0)) {
      memset((sockaddr *)auStack_24,0,0x10);
      local_14 = 0x10;
      iVar2 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_24,&local_14);
      *(int *)(param_1 + 8) = iVar2;
      __src = inet_ntoa((in_addr)auStack_24._4_4_);
      if (__src == (char *)0x0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      else {
        strncpy((char *)(param_1 + 0x14),__src,0x11);
      }
      iVar2 = DAT_0000dc7c;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + iVar2) = 0;
      if ((*(int *)(param_1 + DAT_0000dc80) == 0) || (iVar2 = FUN_0000e9a8(param_1), iVar2 != 2)) {
        uVar3 = 1;
      }
      else {
        FUN_0000dac8(param_1);
        uVar3 = 0xfffffffe;
      }
      return uVar3;
    }
  }
  return 0;
}


/* 0000dc94 FUN_0000dc94 */

void FUN_0000dc94(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = *(int *)(param_1 + DAT_0000dcc0); iVar2 = iVar3, iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0xc)) {
    do {
      piVar1 = (int *)(iVar2 + 8);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0000dcc4 FUN_0000dcc4 */

void FUN_0000dcc4(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x25),param_2,0x400);
  return;
}


/* 0000dcd0 FUN_0000dcd0 */

undefined8
FUN_0000dcd0(char *param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            char *param_6)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  
  pcVar6 = param_1;
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_1,param_2,param_3);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
    param_6 = pcVar6;
  }
  else {
    memset(__s,0,0x20);
    pcVar3 = strdup(param_3);
    __s[1] = 1;
    *__s = pcVar3;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    if (*param_6 == '/') {
      pcVar3 = strdup(param_6);
      __s[5] = pcVar3;
      param_6 = pcVar6;
    }
    else {
      sVar4 = strlen(param_1 + 0x25);
      sVar5 = strlen(param_6);
      pcVar6 = (char *)malloc(sVar4 + sVar5 + 2);
      __s[5] = pcVar6;
      snprintf(pcVar6,0x400,DAT_0000dd9c,param_1 + 0x25);
    }
    uVar2 = 0;
  }
  return CONCAT44(param_6,uVar2);
}


/* 0000dda0 FUN_0000dda0 */

undefined8 FUN_0000dda0(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  
  pcVar6 = param_1;
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_1,param_2,param_3);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
    param_4 = pcVar6;
  }
  else {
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
      param_4 = pcVar6;
    }
    else {
      sVar4 = strlen(param_1 + 0x25);
      sVar5 = strlen(param_4);
      pcVar6 = (char *)malloc(sVar4 + sVar5 + 2);
      __s[5] = pcVar6;
      snprintf(pcVar6,0x400,DAT_0000de5c,param_1 + 0x25);
    }
    uVar2 = 0;
  }
  return CONCAT44(param_4,uVar2);
}


/* 0000de60 FUN_0000de60 */

undefined4
FUN_0000de60(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_4);
  __s = (undefined4 *)malloc(0x20);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[1] = 2;
    *__s = pcVar2;
    __s[3] = param_6;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    return 0;
  }
  return 0xffffffff;
}


/* 0000ded8 FUN_0000ded8 */

undefined4 FUN_0000ded8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__s;
  
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_4);
  __s = (undefined4 *)malloc(0x20);
  if (__s != (undefined4 *)0x0) {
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
  return 0xffffffff;
}


/* 0000df3c FUN_0000df3c */

undefined4
FUN_0000df3c(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_4);
  __s = (undefined4 *)malloc(0x20);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[1] = 4;
    *__s = pcVar2;
    __s[4] = param_6;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    return 0;
  }
  return 0xffffffff;
}


/* 0000dfb4 FUN_0000dfb4 */

undefined4
FUN_0000dfb4(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *__s;
  char *pcVar2;
  
  iVar1 = FUN_0000f464(param_1,param_2,1,param_4,param_4);
  __s = (undefined4 *)malloc(0x20);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    pcVar2 = strdup(param_3);
    __s[1] = 3;
    *__s = pcVar2;
    __s[4] = param_6;
    __s[2] = param_4;
    __s[6] = param_5;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    return 0;
  }
  return 0xffffffff;
}


/* 0000e02c FUN_0000e02c */

void FUN_0000e02c(undefined4 param_1)

{
  FUN_0000f270(param_1,0,0);
  return;
}


/* 0000e038 FUN_0000e038 */

void FUN_0000e038(int param_1,char *param_2)

{
  size_t sVar1;
  
  strncpy((char *)(param_1 + 0x314d),param_2,0x400);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x314d),DAT_0000e07c);
  return;
}


/* 0000e08c FUN_0000e08c */

void FUN_0000e08c(int param_1,char *param_2)

{
  size_t sVar1;
  
  strcat((char *)(param_1 + 0x2d4d),param_2);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x2d4d),DAT_0000e0cc);
  return;
}


/* 0000e0d0 FUN_0000e0d0 */

void FUN_0000e0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000e114,param_2,param_3);
  FUN_0000e08c(param_1,acStack_410);
  return;
}


/* 0000e164 FUN_0000e164 */

void FUN_0000e164(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *__dest;
  int iVar10;
  byte abStack_2878 [10240];
  byte local_78 [84];
  
  piVar3 = DAT_0000e2e4;
  iVar2 = DAT_0000e2e0;
  iVar10 = 0;
  __dest = abStack_2878;
  while( true ) {
    bVar1 = *param_2;
    bVar7 = bVar1;
    if (bVar1 != 0) {
      bVar7 = 1;
    }
    if (iVar2 < iVar10) {
      bVar7 = 0;
    }
    if (bVar7 == 0) break;
    if (bVar1 == 0x24) {
      iVar4 = *piVar3;
      pbVar6 = param_2;
      pbVar9 = local_78;
      while( true ) {
        pbVar6 = pbVar6 + 1;
        uVar8 = (uint)*pbVar6;
        if ((uVar8 == 0) ||
           ((((*(ushort *)(iVar4 + uVar8 * 2) & 0x800) == 0 && (uVar8 != 0x5f)) ||
            (pbVar9 == local_78 + 0x50)))) break;
        *pbVar9 = *pbVar6;
        pbVar9 = pbVar9 + 1;
      }
      *pbVar9 = 0;
      iVar4 = FUN_0000d230(param_1,local_78);
      if (iVar4 == 0) {
        *__dest = 0x24;
        strcpy((char *)(__dest + 1),(char *)local_78);
        sVar5 = strlen((char *)local_78);
        iVar10 = iVar10 + 1;
        __dest = __dest + 1 + sVar5;
      }
      else {
        strcpy((char *)__dest,*(char **)(iVar4 + 4));
        sVar5 = strlen((char *)__dest);
        __dest = __dest + sVar5;
        sVar5 = strlen((char *)__dest);
      }
      iVar10 = iVar10 + sVar5;
      sVar5 = strlen((char *)local_78);
      param_2 = param_2 + sVar5 + 1;
    }
    else {
      *__dest = bVar1;
      param_2 = param_2 + 1;
      iVar10 = iVar10 + 1;
      __dest = __dest + 1;
    }
  }
  *__dest = 0;
  sVar5 = strlen((char *)abStack_2878);
  iVar2 = DAT_0000e2e8;
  *(size_t *)(param_1 + DAT_0000e2e8) = sVar5 + *(int *)(param_1 + DAT_0000e2e8);
  if (*(char *)(param_1 + iVar2 + 8) == '\0') {
    FUN_0000e02c(param_1);
  }
  sVar5 = strlen((char *)abStack_2878);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),abStack_2878,sVar5);
  return;
}


/* 0000e2ec FUN_0000e2ec */

void FUN_0000e2ec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_281c [10240];
  undefined4 *local_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_0000e384) == '\0') {
    FUN_0000e02c();
  }
  vsnprintf(acStack_281c,0x2800,param_2,local_1c);
  sVar1 = strlen(acStack_281c);
  *(size_t *)(param_1 + DAT_0000e388) = sVar1 + *(int *)(param_1 + DAT_0000e388);
  sVar1 = strlen(acStack_281c);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_281c,sVar1);
  return;
}


/* 0000e38c FUN_0000e38c */

void FUN_0000e38c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_0000e398) = param_2;
  return;
}


/* 0000e39c FUN_0000e39c */

void FUN_0000e39c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_0000e3a8) = param_2;
  return;
}


/* 0000e3ac FUN_0000e3ac */

bool FUN_0000e3ac(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_118 [260];
  
  bVar1 = *(int *)(param_1 + DAT_0000e414) != 0;
  if (!bVar1) {
    FUN_0000e038(param_1,DAT_0000e418);
    snprintf(acStack_118,0xff,DAT_0000e41c,param_2);
    FUN_0000e08c(param_1,acStack_118);
    FUN_0000e164(param_1,DAT_0000e420);
  }
  return bVar1;
}


/* 0000e424 FUN_0000e424 */

void FUN_0000e424(undefined4 param_1,undefined4 param_2)

{
  char acStack_110 [256];
  
  FUN_0000e038(param_1,DAT_0000e474);
  snprintf(acStack_110,0xff,DAT_0000e478,param_2);
  FUN_0000e08c(param_1,acStack_110);
  FUN_0000e164(param_1,DAT_0000e47c);
  return;
}


/* 0000e50c FUN_0000e50c */

void FUN_0000e50c(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000e66c);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e670);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e674);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e678);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e67c);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e680);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e684);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e688);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e68c);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e690);
    }
  }
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0000f71c(param_1);
  }
  else {
    iVar1 = FUN_0000f84c(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_0000f5cc(param_1);
    }
    else {
      FUN_0000f270(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0000e694,5);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_0000f618(param_1,param_2,uVar2);
    }
  }
  return;
}


/* 0000e698 FUN_0000e698 */

void FUN_0000e698(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *__dest;
  char acStack_818 [1024];
  char acStack_418 [1028];
  
  __dest = acStack_418;
  *(undefined4 *)(param_1 + DAT_0000e7e0) = 0;
  strncpy(__dest,(char *)(param_1 + 0x1440),0x400);
  pcVar1 = strrchr(__dest,0x2f);
  if (pcVar1 == (char *)0x0) {
    printf(DAT_0000e7e4,__dest);
    return;
  }
  strncpy(acStack_818,pcVar1 + 1,0x400);
  if (pcVar1 != __dest) {
    *pcVar1 = '\0';
  }
  if (pcVar1 == __dest) {
    acStack_418[1] = 0;
  }
  iVar2 = FUN_0000f464(param_1,acStack_418,0);
  if ((iVar2 == 0) || (iVar2 = FUN_0000f558(param_1,iVar2,acStack_818), iVar2 == 0)) {
LAB_0000e7c4:
    FUN_0000f71c(param_1);
  }
  else {
    if ((*(code **)(iVar2 + 0x18) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar2 + 0x18))(param_1), iVar3 < 0)) goto switchD_0000e75c_caseD_3;
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 1:
      FUN_0000e50c(param_1,*(undefined4 *)(iVar2 + 0x14));
      break;
    case 2:
    case 6:
      (**(code **)(iVar2 + 0xc))(param_1);
      break;
    case 4:
      FUN_0000fa98(param_1,*(undefined4 *)(iVar2 + 0x10));
      break;
    case 5:
      iVar2 = FUN_0000fa48(param_1,iVar2,acStack_818);
      if (-1 < iVar2) break;
      goto LAB_0000e7c4;
    }
  }
switchD_0000e75c_caseD_3:
  FUN_0000ee68(param_1);
  return;
}


/* 0000e7e8 FUN_0000e7e8 */

undefined4 FUN_0000e7e8(char *param_1,int *param_2,uint *param_3)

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
          uVar6 = 0x20;
        }
        else {
          uVar6 = atoi(pcVar2 + 1);
        }
        uVar7 = uVar1;
        if (uVar1 < 0x100) {
          uVar7 = uVar3;
        }
        if (uVar7 < 0x100) {
          uVar7 = uVar4;
          if (uVar4 < 0x100) {
            uVar7 = uVar5;
          }
          if (uVar7 < 0x100) {
            if (uVar6 < 0x21) {
              *param_2 = uVar1 * 0x1000000 + uVar3 * 0x10000 + uVar4 * 0x100 + uVar5;
              *param_3 = uVar6;
              return 0;
            }
            return 0xffffffff;
          }
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000e8e4 FUN_0000e8e4 */

void * FUN_0000e8e4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 local_18;
  void *local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_0000e7e8(param_3,&local_14,&local_18);
  uVar3 = DAT_0000e9a0;
  if ((iVar1 < 0) || (uVar3 = DAT_0000e9a4, 1 < param_4 - 1U)) {
    FUN_0000eebc(param_1,DAT_0000e99c,uVar3);
    param_2 = (undefined4 *)0x0;
  }
  else {
    pvVar4 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)malloc(0xc);
      param_2 = puVar2;
    }
    else {
      do {
        pvVar5 = pvVar4;
        pvVar4 = *(void **)((int)pvVar5 + 8);
      } while (pvVar4 != (void *)0x0);
      puVar2 = (undefined4 *)malloc(0xc);
      *(undefined4 **)((int)pvVar5 + 8) = puVar2;
    }
    *(char *)((int)puVar2 + 5) = (char)param_4;
    *puVar2 = local_14;
    *(char *)(puVar2 + 1) = (char)local_18;
    puVar2[2] = 0;
  }
  return param_2;
}


/* 0000e9a8 FUN_0000e9a8 */

undefined8 FUN_0000e9a8(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  uint *local_14;
  undefined4 uStack_10;
  
  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0000e7e8(param_1 + 0x14,&local_14,&local_18);
  do {
    if (param_2 == (uint *)0x0) {
LAB_0000ea40:
      FUN_0000f7dc(param_1);
      FUN_0000eebc(param_1,DAT_0000ea60,DAT_0000ea68);
      uVar1 = 2;
LAB_0000ea5c:
      return CONCAT44(local_18,uVar1);
    }
    uVar1 = (uint)(byte)param_2[1];
    if (local_18 < (int)uVar1) {
      FUN_0000eebc(param_1,DAT_0000ea60,DAT_0000ea64);
    }
    else {
      iVar2 = 0;
      iVar3 = iVar2;
      for (; iVar2 < (int)uVar1; iVar2 = iVar2 + 1) {
        iVar3 = iVar3 * 2 + 1;
      }
      if ((((uint)local_14 ^ *param_2) & iVar3 << (0x20 - uVar1 & 0xff)) == 0) {
        uVar1 = (uint)*(byte *)((int)param_2 + 5);
        if (uVar1 != 2) goto LAB_0000ea5c;
        goto LAB_0000ea40;
      }
    }
    param_2 = (uint *)param_2[2];
  } while( true );
}


/* 0000ea7c FUN_0000ea7c */

uint FUN_0000ea7c(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char **ppcVar4;
  FILE *__stream;
  char *local_ac;
  fd_set local_a8;
  timeval local_28;
  
  local_28.tv_sec = 3;
  local_28.tv_usec = 0;
  ppcVar4 = &local_ac;
  do {
    ppcVar4 = ppcVar4 + 1;
    *ppcVar4 = (char *)0x0;
  } while (ppcVar4 != (char **)(local_a8.fds_bits + 0x1f));
  uVar3 = param_1 >> 5;
  local_a8.fds_bits[uVar3] = local_a8.fds_bits[uVar3] | 1 << (param_1 & 0x1f);
  iVar1 = select(param_1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_28);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_0000eb6c;
    piVar2 = __errno_location();
    local_ac = strerror(*piVar2);
    fprintf(__stream,DAT_0000eb70,DAT_0000eb74,DAT_0000eb78,0x3d);
  }
  else if (iVar1 == 0) {
    return 0;
  }
  uVar3 = local_a8.fds_bits[uVar3] >> (param_1 & 0x1f) & 1;
  if (uVar3 != 0) {
    uVar3 = read(param_1,param_2,param_3);
    uVar3 = uVar3 | (int)uVar3 >> 0x1f;
  }
  return uVar3;
}


/* 0000eb7c FUN_0000eb7c */

ssize_t FUN_0000eb7c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
  alarm(0xf);
  sVar1 = write(param_1,param_2,param_3);
  alarm(0);
  return sVar1;
}


/* 0000ebb8 FUN_0000ebb8 */

undefined4 FUN_0000ebb8(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_0000ec44);
    iVar2 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar2;
    iVar1 = DAT_0000ec48;
    if (iVar2 < 1) {
      return 0;
    }
    *(undefined1 *)(param_1 + iVar2 + 0x42c) = 0;
    *(void **)(param_1 + iVar1) = __s;
  }
  iVar1 = DAT_0000ec48;
  puVar3 = *(undefined1 **)(param_1 + DAT_0000ec48);
  *param_2 = *puVar3;
  *(undefined1 **)(param_1 + iVar1) = puVar3 + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


/* 0000ec4c FUN_0000ec4c */

undefined4 FUN_0000ec4c(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    do {
      iVar1 = FUN_0000ebb8(param_1,(int)&uStack_1c + 3);
      if (iVar1 < 1) {
        return 0;
      }
      if (uStack_1c._3_1_ == '\n') goto LAB_0000eca0;
    } while (uStack_1c._3_1_ == '\r');
    *param_2 = uStack_1c._3_1_;
    param_2 = param_2 + 1;
  }
LAB_0000eca0:
  *param_2 = '\0';
  return 1;
}


/* 0000ecb8 FUN_0000ecb8 */

undefined4 FUN_0000ecb8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_1c = param_2;
  while( true ) {
    if (param_3 <= iVar2) {
      return 1;
    }
    iVar1 = FUN_0000ebb8(param_1,(int)&uStack_1c + 3);
    if (iVar1 < 1) break;
    *(undefined1 *)(param_2 + iVar2) = uStack_1c._3_1_;
    iVar2 = iVar2 + 1;
  }
  return 0;
}


/* 0000ed0c FUN_0000ed0c */

int FUN_0000ed0c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_5c [56];
  
  iVar6 = 0;
  iVar5 = 0;
LAB_0000ee4c:
  do {
    if (param_3 <= iVar6) {
      return iVar5;
    }
    pcVar1 = strchr(param_2,0x24);
    if (pcVar1 == (char *)0x0) {
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar6);
      return iVar5 + (param_3 - iVar6);
    }
    iVar7 = (int)pcVar1 - (int)param_2;
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,iVar7);
    pcVar2 = strchr(pcVar1,0x7d);
    iVar5 = iVar5 + iVar7;
    uVar4 = (byte)pcVar1[1] - 0x7b;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (pcVar2 == (char *)0x0) {
      uVar4 = uVar4 | 1;
    }
    param_2 = pcVar1 + 1;
    if (uVar4 == 0) {
      if ((int)(pcVar2 + (-1 - (int)(pcVar1 + 2))) < 0x31) {
        memset(acStack_5c,0,0x30);
        strncpy(acStack_5c,pcVar1 + 2,(size_t)(pcVar2 + (-1 - (int)(pcVar1 + 2)) + 1));
        sVar3 = strlen(acStack_5c);
        iVar6 = iVar7 + iVar6 + 3 + sVar3;
        iVar7 = FUN_0000d230(param_1,acStack_5c);
        param_2 = pcVar2 + 1;
        if (iVar7 != 0) {
          pcVar1 = *(char **)(iVar7 + 4);
          sVar3 = strlen(pcVar1);
          FUN_0000eb7c(*(undefined4 *)(param_1 + 8),pcVar1,sVar3);
          sVar3 = strlen(*(char **)(iVar7 + 4));
          iVar5 = sVar3 + iVar5;
        }
        goto LAB_0000ee4c;
      }
    }
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000ee64,1);
    iVar5 = iVar5 + 1;
    iVar6 = iVar7 + iVar6 + 1;
  } while( true );
}


/* 0000ee68 FUN_0000ee68 */

void FUN_0000ee68(int param_1)

{
  tm *__tp;
  char acStack_2c [32];
  time_t local_c [2];
  
  if (*(int *)(param_1 + DAT_0000eeb4) != 0) {
    local_c[0] = time((time_t *)0x0);
    __tp = localtime(local_c);
    strftime(acStack_2c,0x1e,DAT_0000eeb8,__tp);
  }
  return;
}


/* 0000eebc FUN_0000eebc */

void FUN_0000eebc(int param_1,undefined4 param_2,int param_3)

{
  char *__format;
  int iVar1;
  tm *__tp;
  FILE *__stream;
  char acStack_3c [32];
  time_t local_1c;
  
  iVar1 = DAT_0000ef4c;
  if (*(int *)(param_1 + DAT_0000ef4c) != 0) {
    local_1c = time((time_t *)0x0);
    __tp = localtime(&local_1c);
    strftime(acStack_3c,0x1e,DAT_0000ef50,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      __stream = *(FILE **)(param_1 + iVar1);
      __format = DAT_0000ef58;
    }
    else {
      param_3 = param_1 + 0x14;
      __stream = *(FILE **)(param_1 + iVar1);
      __format = DAT_0000ef54;
    }
    fprintf(__stream,__format,acStack_3c,param_2,param_3);
  }
  return;
}


/* 0000ef5c FUN_0000ef5c */

/* WARNING: Removing unreachable block (ram,0x0000ef8c) */

undefined4 FUN_0000ef5c(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (*(int *)(DAT_0000f028 + (uint)bVar1 * 4 + 0x10) == -1);
                    /* WARNING: Could not recover jumptable at 0x0000ef88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)switchD_0000ef88::switchdataD_0000ef90)();
  return uVar2;
}


/* 0000f02c FUN_0000f02c */

uint FUN_0000f02c(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30U & 0xff;
  if (9 < uVar1) {
    if (param_1 - 0x41U < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = param_1 - 0x57;
    }
    return uVar1 & 0xff;
  }
  return uVar1;
}


/* 0000f05c FUN_0000f05c */

char * FUN_0000f05c(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  pcVar5 = param_1;
  pcVar1 = param_1;
  pcVar3 = DAT_0000f0f8;
  if (param_1 != (char *)0x0) {
    while( true ) {
      cVar2 = *pcVar4;
      if (cVar2 == '\0') break;
      if (cVar2 == '%') {
        pcVar3 = pcVar4 + 1;
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000f02c();
          pcVar3 = pcVar4 + 2;
          *pcVar1 = cVar2 << 4;
        }
        if (*pcVar3 != '\0') {
          cVar2 = FUN_0000f02c();
          pcVar3 = pcVar3 + 1;
          cVar2 = cVar2 + *pcVar1;
LAB_0000f0d4:
          *pcVar1 = cVar2;
        }
      }
      else {
        pcVar3 = pcVar4 + 1;
        if (cVar2 != '+') goto LAB_0000f0d4;
        *pcVar1 = ' ';
      }
      pcVar4 = pcVar3;
      pcVar5 = pcVar5 + 1;
      pcVar1 = pcVar1 + 1;
    }
    *pcVar5 = '\0';
    pcVar3 = param_1;
  }
  return pcVar3;
}


/* 0000f0fc FUN_0000f0fc */

void FUN_0000f0fc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0000f0fc(param_1[3]);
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


/* 0000f148 FUN_0000f148 */

void FUN_0000f148(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *__dest;
  char *pcVar4;
  char local_54 [56];
  
  if (param_2 != (char *)0x0) {
    memset(local_54,0,0x32);
    __dest = local_54;
    pcVar4 = (char *)0x0;
    while( true ) {
      pcVar3 = param_2 + 1;
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      if (cVar1 == '=') {
        *__dest = '\0';
        param_2 = pcVar3;
        pcVar4 = pcVar3;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = FUN_0000f05c(pcVar4);
        FUN_0000d384(param_1,local_54,uVar2);
        pcVar4 = (char *)0x0;
        param_2 = pcVar3;
        __dest = local_54;
      }
      else {
        param_2 = pcVar3;
        if (pcVar4 == (char *)0x0) {
          *__dest = cVar1;
          if (cVar1 == '.') {
            strcpy(__dest,DAT_0000f21c);
            __dest = __dest + 5;
          }
          else {
            __dest = __dest + 1;
          }
        }
      }
    }
    *param_2 = '\0';
    uVar2 = FUN_0000f05c(pcVar4);
    FUN_0000d384(param_1,local_54,uVar2);
  }
  return;
}


/* 0000f220 FUN_0000f220 */

void FUN_0000f220(undefined4 param_1,char *param_2,int param_3)

{
  int local_44 [2];
  tm tStack_3c;
  
  local_44[0] = param_3;
  if (param_3 == 0) {
    local_44[0] = time((time_t *)0x0);
  }
  gmtime_r(local_44,&tStack_3c);
  strftime(param_2,0x28,DAT_0000f26c,&tStack_3c);
  return;
}


/* 0000f270 FUN_0000f270 */

void FUN_0000f270(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_98 [80];
  char acStack_48 [44];
  
  if (*(char *)(param_1 + DAT_0000f440) == '\0') {
    *(undefined1 *)(param_1 + DAT_0000f440) = 1;
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f444,9);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x314d),sVar1);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x2d4d),sVar1);
    FUN_0000f220(param_1,acStack_48,0);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f448,6);
    sVar1 = strlen(acStack_48);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_48,sVar1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f450,0x12);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f454,0xe);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x354d),sVar1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    if (0 < param_2) {
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f458,0x10);
      snprintf(acStack_98,0x50,DAT_0000f45c,param_2);
      sVar1 = strlen(acStack_98);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
      FUN_0000f220(param_1,acStack_48,param_3);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f460,0xf);
      sVar1 = strlen(acStack_48);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_48,sVar1);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    }
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
  }
  return;
}


/* 0000f464 FUN_0000f464 */

undefined4 * FUN_0000f464(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  char acStack_41c [1024];
  char *pcStack_1c;
  
  strncpy(acStack_41c,param_2,0x400);
  puVar3 = *(undefined4 **)(param_1 + DAT_0000f550);
  pcVar1 = strtok_r(acStack_41c,DAT_0000f554,&pcStack_1c);
  do {
    if (pcVar1 == (char *)0x0) {
      return puVar3;
    }
    for (__s = (undefined4 *)puVar3[1]; __s != (undefined4 *)0x0; __s = (undefined4 *)__s[2]) {
      iVar2 = strcmp((char *)*__s,pcVar1);
      if (iVar2 == 0) goto LAB_0000f510;
    }
    if (param_3 != 1) {
      return (undefined4 *)0x0;
    }
    __s = (undefined4 *)malloc(0x10);
    memset(__s,0,0x10);
    pcVar1 = strdup(pcVar1);
    *__s = pcVar1;
    __s[2] = puVar3[1];
    puVar3[1] = __s;
LAB_0000f510:
    pcVar1 = strtok_r((char *)0x0,DAT_0000f554,&pcStack_1c);
    puVar3 = __s;
  } while( true );
}


/* 0000f558 FUN_0000f558 */

undefined4 * FUN_0000f558(int param_1,int param_2,char *param_3)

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
  *(undefined4 **)(param_1 + DAT_0000f5c8) = puVar2;
  return puVar2;
}


/* 0000f5cc FUN_0000f5cc */

void FUN_0000f5cc(int param_1)

{
  FUN_0000e038(param_1,DAT_0000f610);
  if (*(code **)(param_1 + DAT_0000f614) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0000f614))(param_1,0x130);
    return;
  }
  FUN_0000f270(param_1,0,0);
  return;
}


/* 0000f618 FUN_0000f618 */

void FUN_0000f618(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int __fd;
  ssize_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_2820 [10244];
  
  __fd = open(param_2,0);
  if (-1 < __fd) {
    sVar2 = read(__fd,auStack_2820,DAT_0000f6d0);
    iVar1 = DAT_0000f6d4;
    while (0 < sVar2) {
      if (param_3 == 2) {
        uVar3 = *(undefined4 *)(param_1 + 8);
        *(ssize_t *)(param_1 + iVar1) = sVar2 + *(int *)(param_1 + iVar1);
        FUN_0000eb7c(uVar3,auStack_2820);
      }
      else {
        auStack_2820[sVar2] = 0;
        iVar4 = FUN_0000ed0c(param_1,auStack_2820);
        *(int *)(param_1 + iVar1) = iVar4 + *(int *)(param_1 + iVar1);
      }
      sVar2 = read(__fd,auStack_2820,DAT_0000f6d0);
    }
    close(__fd);
  }
  return;
}


/* 0000f6d8 FUN_0000f6d8 */

void FUN_0000f6d8(int param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_0000f718) = sVar1 + *(int *)(param_1 + DAT_0000f718);
  sVar1 = strlen(param_2);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,sVar1);
  return;
}


/* 0000f71c FUN_0000f71c */

void FUN_0000f71c(int param_1)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000f7c0,param_1 + 0x1440);
  FUN_0000eebc(param_1,DAT_0000f7c4,acStack_410);
  FUN_0000e038(param_1,DAT_0000f7c8);
  if (*(code **)(param_1 + DAT_0000f7cc) == (code *)0x0) {
    FUN_0000f270(param_1,0,0);
    FUN_0000f6d8(param_1,DAT_0000f7d0);
    FUN_0000f6d8(param_1,DAT_0000f7d4);
    FUN_0000f6d8(param_1,DAT_0000f7d8);
  }
  else {
    (**(code **)(param_1 + DAT_0000f7cc))(param_1,0x194);
  }
  return;
}


/* 0000f7dc FUN_0000f7dc */

void FUN_0000f7dc(int param_1)

{
  FUN_0000e038(param_1,DAT_0000f838);
  if (*(code **)(param_1 + DAT_0000f83c) != (code *)0x0) {
    (**(code **)(param_1 + DAT_0000f83c))(param_1,DAT_0000f840);
    return;
  }
  FUN_0000f270(param_1,0,0);
  FUN_0000f6d8(param_1,DAT_0000f844);
  FUN_0000f6d8(param_1,DAT_0000f848);
  return;
}


/* 0000f84c FUN_0000f84c */

int FUN_0000f84c(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_38 [44];
  
  FUN_0000f220(param_1,acStack_38,param_2);
  iVar1 = strcmp(acStack_38,(char *)(param_1 + 0x2440));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


/* 0000f884 FUN_0000f884 */

void FUN_0000f884(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *__src;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000fa08);
    __src = DAT_0000fa0c;
    if (((((iVar1 != 0) && (iVar1 = strcasecmp(__s1,DAT_0000fa10), __src = DAT_0000fa14, iVar1 != 0)
          ) && (iVar1 = strcasecmp(__s1,DAT_0000fa18), __src = DAT_0000fa1c, iVar1 != 0)) &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa20), __src = DAT_0000fa24, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa28), __src = DAT_0000fa2c, iVar1 != 0)))) &&
       ((iVar1 = strcasecmp(__s1,DAT_0000fa30), __src = DAT_0000fa38, iVar1 != 0 &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa34), __src = DAT_0000fa38, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa3c), __src = DAT_0000fa40, iVar1 != 0)))))) {
      __src = DAT_0000fa44;
    }
    strcpy((char *)(param_1 + 0x354d),__src);
  }
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0000f71c(param_1);
  }
  else {
    iVar1 = FUN_0000f84c(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_0000f5cc(param_1);
    }
    else {
      FUN_0000f270(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      FUN_0000f618(param_1,param_2,2);
    }
  }
  return;
}


/* 0000fa48 FUN_0000fa48 */

undefined4 FUN_0000fa48(undefined4 param_1,int param_2,undefined4 param_3)

{
  char acStack_410 [1028];
  
  snprintf(acStack_410,0x400,DAT_0000fa94,*(undefined4 *)(param_2 + 0x14),param_3);
  FUN_0000f884(param_1,acStack_410);
  return 0;
}


/* 0000fa98 FUN_0000fa98 */

void FUN_0000fa98(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_0000f84c(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_0000f5cc(param_1);
  }
  sVar2 = strlen(param_2);
  FUN_0000f270(param_1,*(undefined4 *)(param_1 + 0x10),sVar2);
  FUN_0000e164(param_1,param_2);
  return;
}


/* 0000fbcc FUN_0000fbcc */

void FUN_0000fbcc(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar4 = param_1;
  pcVar5 = param_1;
  while( true ) {
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar3;
    if ((cVar1 != '/') || (*pcVar3 != '/')) {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    }
  }
  *pcVar5 = '\0';
  pcVar4 = param_1;
  pcVar5 = param_1;
  while (pcVar3 = pcVar5, cVar1 = *pcVar3, cVar1 != '\0') {
    if (((cVar1 != '/') || (pcVar3[1] != '.')) || (pcVar5 = pcVar3 + 2, pcVar3[2] != '/')) {
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar3 + 1;
    }
  }
  *pcVar4 = '\0';
  pcVar4 = param_1;
  pcVar5 = param_1;
  while (pcVar6 = pcVar5, pcVar3 = pcVar4, cVar1 = *pcVar3, cVar1 != '\0') {
    pcVar2 = param_1;
    if (((cVar1 != '/') || (pcVar2 = pcVar6, pcVar3[1] != '.')) ||
       ((pcVar3[2] != '.' || (pcVar4 = pcVar3 + 3, pcVar5 = param_1, pcVar3[3] != '/')))) {
      *pcVar6 = cVar1;
      param_1 = pcVar2;
      pcVar4 = pcVar3 + 1;
      pcVar5 = pcVar6 + 1;
    }
  }
  *pcVar6 = '\0';
  return;
}


/* 0000fcb4 FUN_0000fcb4 */

undefined4 FUN_0000fcb4(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if ((*param_2 != '%') || (param_2[1] != '%')) {
    return 0;
  }
  if (param_2[2] == '\n') {
    return 0xffffffff;
  }
  if (param_2[2] != '\r') {
    return 0;
  }
  if (param_2[3] == '\n') {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000fd44 FUN_0000fd44 */

void FUN_0000fd44(void *param_1)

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


/* 000100c4 FUN_000100c4 */

void FUN_000100c4(void *param_1)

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


/* 00010110 FUN_00010110 */

undefined4 FUN_00010110(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (pcVar1 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar2;
}


/* 00010144 FUN_00010144 */

undefined4 * FUN_00010144(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  FILE *pFVar5;
  undefined4 *puVar6;
  
  pcVar1 = strstr(param_1,DAT_00010224);
  pcVar2 = strstr(param_1,DAT_00010228);
  pcVar3 = strstr(param_1,DAT_0001022c);
  if ((pcVar2 == (char *)0x0 && pcVar1 == (char *)0x0) && (pcVar3 == (char *)0x0)) {
    return (undefined4 *)0x0;
  }
  iVar4 = access(param_1,4);
  if (iVar4 < 0) {
    return (undefined4 *)0x0;
  }
  pFVar5 = fopen(param_1,DAT_00010230);
  puVar6 = (undefined4 *)malloc(0x14);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    *pcVar1 = '\0';
    pcVar2 = param_1;
    param_1 = pcVar1 + 1;
  }
  puVar6[4] = pFVar5;
  puVar6[3] = 0;
  pcVar1 = strdup(param_1);
  puVar6[1] = pcVar1;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = strdup(pcVar2);
    puVar6[2] = pcVar1;
  }
  *puVar6 = DAT_00010234;
  return puVar6;
}


/* 00010238 FUN_00010238 */

undefined4 FUN_00010238(void)

{
  return 0;
}


/* 00010240 FUN_00010240 */

undefined4 FUN_00010240(void)

{
  return 0;
}


/* 00010248 FUN_00010248 */

undefined8 FUN_00010248(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  char *__delim;
  int *piStack_1c;
  undefined4 uStack_18;
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 != (char *)0x0) {
    __delim = (char *)param_2[1];
    piVar3 = param_2 + 1;
    if (__delim != (char *)0x0) {
      piStack_1c = param_2;
      uStack_18 = param_3;
      while (pcVar1 = strtok_r(pcVar1,__delim,(char **)&piStack_1c), pcVar1 != (char *)0x0) {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0) {
          uVar2 = 0;
          goto LAB_000102b4;
        }
        FUN_00009e5c(param_1);
        pcVar1 = (char *)0x0;
      }
      uVar2 = 0;
      goto LAB_000102b4;
    }
  }
  uVar2 = 0xffffffff;
LAB_000102b4:
  return CONCAT44(param_1,uVar2);
}


/* 000102b8 FUN_000102b8 */

uint FUN_000102b8(byte *param_1,byte *param_2,long *param_3)

{
  ushort uVar1;
  int *piVar2;
  long lVar3;
  uint __base;
  byte *__nptr;
  byte *local_14;
  
  local_14 = param_2;
  lVar3 = strtol((char *)param_1,(char **)&local_14,0);
  piVar2 = DAT_00010354;
  if ((local_14 != param_1) && (*local_14 != 0)) {
    *(long *)param_2 = lVar3;
    while( true ) {
      uVar1 = *(ushort *)(*piVar2 + (uint)*local_14 * 2);
      __base = uVar1 & 0x20;
      if ((uVar1 & 0x20) == 0) break;
      local_14 = local_14 + 1;
    }
    if ((*local_14 == 0x2d) &&
       (__nptr = local_14 + 1, lVar3 = strtol((char *)__nptr,(char **)&local_14,__base),
       local_14 != __nptr)) {
      *param_3 = lVar3;
      return __base;
    }
  }
  return 0xffffffff;
}


/* 00010358 FUN_00010358 */

undefined4 FUN_00010358(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char acStack_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = 0;
  fprintf((FILE *)*DAT_00010418,DAT_0001041c,*param_2);
  if (*param_2 != 0) {
    FUN_000102b8(*param_2,&local_14,&local_18);
  }
  sprintf(acStack_38,DAT_00010420,local_18);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*DAT_00010418,DAT_00010424,acStack_38);
    sVar2 = strlen(acStack_38);
    FUN_00009b70(param_1,acStack_38,sVar2);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00009e5c(param_1,param_2[1],acStack_38);
  }
  return uVar1;
}


/* 00010428 FUN_00010428 */

undefined4 FUN_00010428(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char acStack_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = 0;
  fprintf((FILE *)*DAT_000104e8,DAT_000104ec,*param_2);
  if (*param_2 != 0) {
    FUN_000102b8(*param_2,&local_14,&local_18);
  }
  sprintf(acStack_38,DAT_000104f0,local_14);
  if ((*param_2 == 0) || (param_2[1] == 0)) {
    fprintf((FILE *)*DAT_000104e8,DAT_000104f4,acStack_38);
    sVar2 = strlen(acStack_38);
    FUN_00009b70(param_1,acStack_38,sVar2);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00009e5c(param_1,param_2[1],acStack_38);
  }
  return uVar1;
}


/* 000104f8 FUN_000104f8 */

undefined4 FUN_000104f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  char *__locale;
  
  __locale = (char *)*param_2;
  if (__locale == (char *)0x0) {
    return 0xffffffff;
  }
  __s1 = (char *)param_2[1];
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_000105d8);
    if (iVar1 == 0) {
      iVar1 = 6;
      goto LAB_000105c0;
    }
    iVar1 = strcmp(__s1,DAT_000105dc);
    if (iVar1 == 0) {
      iVar1 = 4;
      goto LAB_000105c0;
    }
    iVar1 = strcmp(__s1,DAT_000105e0);
    if (iVar1 == 0) goto LAB_000105c0;
    iVar1 = strcmp(__s1,DAT_000105e4);
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_000105e8);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(__s1,DAT_000105ec);
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = strcmp(__s1,DAT_000105f0);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = 3;
        }
      }
      goto LAB_000105c0;
    }
  }
  iVar1 = 5;
LAB_000105c0:
  setlocale(iVar1,__locale);
  return 0;
}


/* 000105f4 FUN_000105f4 */

undefined4 FUN_000105f4(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *__nptr;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  char *__nptr_00;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  char acStack_34 [16];
  
  iVar5 = DAT_000107c0;
  __nptr_00 = (char *)*param_2;
  if ((__nptr_00 == (char *)0x0) || (__nptr = (char *)param_2[1], __nptr == (char *)0x0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    pcVar8 = __nptr_00;
    pcVar10 = __nptr;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                pcVar1 = pcVar10;
                pcVar9 = pcVar8;
                pcVar10 = pcVar1 + 1;
                if (pcVar10 == (char *)0x1 || pcVar9 == (char *)0x0) goto LAB_00010768;
                pcVar8 = pcVar9 + 1;
              } while ((*pcVar9 != ':') || (*pcVar1 != ':'));
              *pcVar9 = '\0';
              *pcVar1 = '\0';
              if (iVar7 != 0) break;
              uVar2 = atoi(__nptr);
              uVar3 = atoi(__nptr_00);
              local_4c = uVar2 - uVar3;
              if (local_4c < 0) {
                uVar3 = uVar2;
              }
              unaff_r6 = DAT_000107c4;
              if ((uVar3 & 3) == 0) {
                unaff_r6 = iVar5;
              }
              iVar7 = 1;
              __nptr = pcVar10;
              __nptr_00 = pcVar8;
            }
            if (iVar7 != 1) break;
            iVar7 = atoi(__nptr);
            iVar4 = atoi(__nptr_00);
            local_48 = (local_4c * unaff_r6 + iVar7) - iVar4;
            iVar7 = 2;
            __nptr = pcVar10;
            __nptr_00 = pcVar8;
          }
          if (iVar7 != 2) break;
          iVar7 = atoi(__nptr);
          iVar4 = atoi(__nptr_00);
          unaff_r5 = iVar7 - iVar4;
          iVar7 = 3;
          __nptr = pcVar10;
          __nptr_00 = pcVar8;
        }
        if (iVar7 != 3) break;
        iVar7 = atoi(__nptr);
        iVar4 = atoi(__nptr_00);
        local_44 = iVar7 - iVar4;
        iVar7 = 4;
        __nptr = pcVar10;
        __nptr_00 = pcVar8;
      }
    } while (iVar7 != 4);
    iVar5 = atoi(__nptr);
    iVar7 = atoi(__nptr_00);
    local_40 = iVar5 - iVar7;
LAB_00010768:
    sprintf(acStack_34,DAT_000107cc,
            local_44 * 0x3c + DAT_000107c8 * local_48 + unaff_r5 * 0xe10 + local_40);
    uVar6 = FUN_00009e5c(param_1,param_2[2],acStack_34);
  }
  return uVar6;
}


/* 000107d0 FUN_000107d0 */

undefined4 FUN_000107d0(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_44 [24];
  byte local_2c [24];
  
  pcVar4 = (char *)*param_2;
  if ((pcVar4 == (char *)0x0) || (param_2[1] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    sVar2 = strlen(pcVar4);
    FUN_00011e24(pcVar4,sVar2,DAT_00010864,3,local_2c);
    iVar5 = 0;
    do {
      pcVar4 = acStack_44 + iVar5;
      pbVar1 = local_2c + iVar5;
      iVar5 = iVar5 + 2;
      sprintf(pcVar4,DAT_00010868,(uint)*pbVar1);
    } while (iVar5 != 0x14);
    uVar3 = FUN_00009e5c(param_1,param_2[1],acStack_44);
  }
  return uVar3;
}


/* 0001086c FUN_0001086c */

char * FUN_0001086c(undefined4 param_1,char *param_2)

{
  int iVar1;
  tm tStack_40;
  time_t atStack_14 [2];
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_000108d0,7);
    if (iVar1 == 0) {
      time(atStack_14);
      gmtime_r(atStack_14,&tStack_40);
      strftime(DAT_000108d4,0x18,DAT_000108d8,&tStack_40);
      param_2 = DAT_000108d4;
    }
    else {
      param_2 = (char *)0x0;
    }
  }
  return param_2;
}


/* 000108dc FUN_000108dc */

void FUN_000108dc(uint *param_1,uint *param_2)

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
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar8 = param_1[2];
  uVar10 = param_1[3];
  uVar16 = param_2[5];
  uVar15 = param_2[2];
  uVar2 = param_2[3];
  uVar26 = param_2[4];
  uVar19 = param_2[6];
  uVar23 = param_2[7];
  uVar5 = param_2[9];
  uVar28 = param_2[8];
  uVar9 = param_2[10];
  uVar11 = param_2[0xb];
  uVar13 = param_2[0xc];
  uVar17 = param_2[0xd];
  uVar20 = param_2[0xe];
  uVar3 = param_2[0xf];
  uVar12 = *param_2 + DAT_0001195c + param_1[4] + (uVar1 >> 0x1b | uVar1 << 5) +
           ((uVar10 ^ uVar8) & uVar4 ^ uVar10);
  uVar27 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar7 = uVar1 >> 2 | uVar1 << 0x1e;
  uVar6 = param_2[1] + DAT_0001195c + uVar10 + ((uVar27 ^ uVar8) & uVar1 ^ uVar8) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar25 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar14 = uVar15 + DAT_0001195c + uVar8 + (uVar12 & (uVar27 ^ uVar7) ^ uVar27) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar12 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = uVar2 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar6 ^ uVar7) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar27 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar26 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar14 ^ uVar25) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar16 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar6 ^ uVar12) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar25 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = uVar19 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar18 ^ uVar27) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = uVar23 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar14 ^ uVar7) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar27 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = uVar28 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar6 ^ uVar25) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar7 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar5 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar14 ^ uVar12) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar25 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar9 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar6 ^ uVar27) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar12 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = uVar11 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar18 ^ uVar7) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar27 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar13 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar14 ^ uVar25) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar17 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar6 ^ uVar12) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar25 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar24 = uVar20 + DAT_0001195c + uVar12 + ((uVar7 ^ uVar27) & uVar18 ^ uVar27) +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar6 = uVar28 ^ uVar17 ^ uVar15 ^ *param_2;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar18 = uVar3 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar7) & uVar14 ^ uVar7) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar27 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar14 = uVar5 ^ uVar20 ^ uVar2 ^ param_2[1];
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar21 = uVar6 + DAT_0001195c + uVar7 + ((uVar12 ^ uVar25) & uVar24 ^ uVar25) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar15 = uVar9 ^ uVar3 ^ uVar26 ^ uVar15;
  uVar7 = uVar15 >> 0x1f | uVar15 << 1;
  uVar15 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar24 = uVar14 + DAT_0001195c + uVar25 + ((uVar27 ^ uVar12) & uVar18 ^ uVar12) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar25 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar2 = uVar16 ^ uVar11 ^ uVar2 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar21 = uVar7 + DAT_0001195c + uVar12 + ((uVar15 ^ uVar27) & uVar21 ^ uVar27) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar19 ^ uVar13 ^ uVar26 ^ uVar14;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar22 = uVar2 + DAT_0001195c + uVar27 + ((uVar25 ^ uVar15) & uVar24 ^ uVar15) +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar27 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar24 = uVar23 ^ uVar17 ^ uVar16 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar26 = uVar12 + DAT_00011960 + uVar15 + (uVar18 ^ uVar25 ^ uVar21) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar15 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar21 = uVar28 ^ uVar20 ^ uVar19 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar19 = uVar24 + DAT_00011960 + uVar25 + (uVar27 ^ uVar18 ^ uVar22) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar5 ^ uVar3 ^ uVar23 ^ uVar12;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar22 = uVar21 + DAT_00011960 + uVar18 + (uVar15 ^ uVar27 ^ uVar26) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar18 = uVar28 ^ uVar9 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar26 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar16 + DAT_00011960 + uVar27 + (uVar25 ^ uVar15 ^ uVar19) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar27 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar23 = uVar18 + DAT_00011960 + uVar15 + (uVar26 ^ uVar25 ^ uVar22) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar15 = uVar5 ^ uVar11 ^ uVar14 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar5 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar15 + DAT_00011960 + uVar25 + (uVar27 ^ uVar26 ^ uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar25 = uVar9 ^ uVar13 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar11 ^ uVar17 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar23 = uVar25 + DAT_00011960 + uVar26 + (uVar5 ^ uVar27 ^ uVar23) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar26 = uVar13 ^ uVar20 ^ uVar12 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar22 = uVar11 + DAT_00011960 + uVar27 + (uVar9 ^ uVar5 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar27 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar26 + DAT_00011960 + uVar5 + (uVar19 ^ uVar9 ^ uVar23) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar5 = uVar17 ^ uVar3 ^ uVar24 ^ uVar25;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar13 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar17 = uVar5 + DAT_00011960 + uVar9 + (uVar27 ^ uVar19 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar9 = uVar6 ^ uVar20 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar3 = uVar14 ^ uVar3 ^ uVar16 ^ uVar26;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar5;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar23 = uVar9 + DAT_00011960 + uVar19 + (uVar13 ^ uVar27 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar14 = uVar2 ^ uVar14 ^ uVar15 ^ uVar9;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = uVar3 + DAT_00011960 + uVar27 + (uVar22 ^ uVar13 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar27 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar17 = uVar6 + DAT_00011960 + uVar13 + (uVar19 ^ uVar22 ^ uVar23) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar23 = uVar14 + DAT_00011960 + uVar22 + (uVar27 ^ uVar19 ^ uVar20) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar13 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar12 ^ uVar7 ^ uVar25 ^ uVar3;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar22 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar17 = uVar7 + DAT_00011960 + uVar19 + (uVar13 ^ uVar27 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar2 + DAT_00011960 + uVar27 + (uVar22 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar27 = uVar21 ^ uVar12 ^ uVar26 ^ uVar14;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar17 = uVar27 + DAT_00011960 + uVar13 + (uVar19 ^ uVar22 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar24 = uVar16 ^ uVar24 ^ uVar5 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar23 = uVar24 + DAT_00011960 + uVar22 + (uVar12 ^ uVar19 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar16 = uVar15 ^ uVar16 ^ uVar3 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar22 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar17 = uVar21 + DAT_00011960 + uVar19 + (uVar13 ^ uVar12 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar16 + DAT_00011960 + uVar12 + (uVar22 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar18 + DAT_00011964 + uVar13 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar19) & uVar22 | uVar17 & uVar19);
  uVar15 = uVar11 ^ uVar15 ^ uVar14 ^ uVar21;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar25 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar20 = uVar15 + DAT_00011964 + uVar22 + ((uVar20 | uVar12) & uVar19 | uVar20 & uVar12) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar17 = uVar25 + DAT_00011964 + uVar19 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar23 | uVar13) & uVar12 | uVar23 & uVar13);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar11 = uVar5 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar26 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar23 = uVar11 + DAT_00011964 + uVar12 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar28 = uVar26 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar17 | uVar22) & uVar19 | uVar17 & uVar22);
  uVar5 = uVar3 ^ uVar5 ^ uVar24 ^ uVar25;
  uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar9 = uVar6 ^ uVar9 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar23 = uVar5 + DAT_00011964 + uVar19 + ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar20 = uVar9 + DAT_00011964 + uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar28 | uVar13) & uVar12 | uVar28 & uVar13);
  uVar22 = uVar14 ^ uVar3 ^ uVar16 ^ uVar26;
  uVar19 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar5;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar22 + DAT_00011964 + uVar12 + ((uVar23 | uVar19) & uVar13 | uVar23 & uVar19) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar17 = uVar6 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar20 | uVar3) & uVar19 | uVar20 & uVar3);
  uVar12 = uVar2 ^ uVar14 ^ uVar15 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar27 ^ uVar7 ^ uVar25 ^ uVar22;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar12 + DAT_00011964 + uVar19 + ((uVar23 | uVar14) & uVar3 | uVar23 & uVar14) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar7 + DAT_00011964 + uVar3 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar13) & uVar14 | uVar17 & uVar13);
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar27 = uVar21 ^ uVar27 ^ uVar26 ^ uVar12;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar17 = uVar2 + DAT_00011964 + uVar14 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar20 = uVar27 + DAT_00011964 + uVar13 + (uVar17 >> 0x1b | uVar17 * 0x20) +
           ((uVar23 | uVar3) & uVar19 | uVar23 & uVar3);
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 ^ uVar24 ^ uVar5 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar13 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar23 = uVar24 + DAT_00011964 + uVar19 + ((uVar17 | uVar14) & uVar3 | uVar17 & uVar14) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar28 = uVar21 + DAT_00011964 + uVar3 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar20 | uVar13) & uVar14 | uVar20 & uVar13);
  uVar19 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar16 = uVar15 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar23 = uVar16 + DAT_00011964 + uVar14 + ((uVar23 | uVar19) & uVar13 | uVar23 & uVar19) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar17 = uVar18 + DAT_00011964 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
           ((uVar28 | uVar3) & uVar19 | uVar28 & uVar3);
  uVar14 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar15 = uVar11 ^ uVar15 ^ uVar12 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar15 + DAT_00011964 + uVar19 + ((uVar23 | uVar14) & uVar3 | uVar23 & uVar14) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar25 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar25 + DAT_00011964 + uVar3 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 | uVar13) & uVar14 | uVar17 & uVar13);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar11 = uVar5 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar26 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar17 = uVar11 + DAT_00011964 + uVar14 + ((uVar20 | uVar19) & uVar13 | uVar20 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar22 ^ uVar5 ^ uVar24 ^ uVar25;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar5 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar26 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar13 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar9 = uVar6 ^ uVar9 ^ uVar21 ^ uVar11;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar17 = uVar14 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar12 ^ uVar22 ^ uVar16 ^ uVar26;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar20 = uVar9 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar3 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar6 = uVar7 ^ uVar6 ^ uVar18 ^ uVar14;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar12 = uVar2 ^ uVar12 ^ uVar15 ^ uVar9;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar23 = uVar22 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar17) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar5 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar7 = uVar27 ^ uVar7 ^ uVar25 ^ uVar22;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar17 = uVar6 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar20) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar2 = uVar24 ^ uVar2 ^ uVar11 ^ uVar6;
  uVar23 = uVar12 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar27 = uVar21 ^ uVar27 ^ uVar26 ^ uVar12;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar17 = uVar7 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 ^ uVar24 ^ uVar14 ^ uVar7;
  uVar24 = uVar24 >> 0x1f | uVar24 << 1;
  uVar23 = uVar2 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar5 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar21 = uVar18 ^ uVar21 ^ uVar9 ^ uVar2;
  uVar17 = uVar27 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar16 = uVar15 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar23 = uVar24 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar18 = uVar25 ^ uVar18 ^ uVar6 ^ uVar24;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar17 = uVar21 + DAT_00011968 + uVar3 + (uVar13 ^ uVar5 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar16 + DAT_00011968 + uVar5 + (uVar19 ^ uVar13 ^ uVar23) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar5 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar15 = uVar11 ^ uVar15 ^ uVar12 ^ uVar21;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar18 + DAT_00011968 + uVar13 + (uVar3 ^ uVar19 ^ uVar17) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar26 ^ uVar25 ^ uVar7 ^ uVar16;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar15 + DAT_00011968 + uVar19 + (uVar5 ^ uVar3 ^ uVar23) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar19 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar18 = uVar14 ^ uVar11 ^ uVar2 ^ uVar18;
  uVar2 = uVar18 >> 0x1f | uVar18 << 1;
  uVar11 = uVar7 + DAT_00011968 + uVar3 + (uVar25 ^ uVar5 ^ uVar13) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar18 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar15 = uVar9 ^ uVar26 ^ uVar27 ^ uVar15;
  uVar27 = uVar15 >> 0x1f | uVar15 << 1;
  uVar26 = uVar2 + DAT_00011968 + uVar5 + (uVar19 ^ uVar25 ^ uVar23) +
           (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar7 = uVar22 ^ uVar14 ^ uVar24 ^ uVar7;
  uVar14 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar2 = uVar6 ^ uVar9 ^ uVar21 ^ uVar2;
  uVar15 = uVar27 + DAT_00011968 + uVar25 + (uVar18 ^ uVar19 ^ uVar11) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar6 = DAT_00011968 + (uVar7 >> 0x1f | uVar7 << 1) + uVar19 + (uVar14 ^ uVar18 ^ uVar26) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar27 = uVar12 ^ uVar22 ^ uVar16 ^ uVar27;
  uVar7 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = DAT_00011968 + (uVar2 >> 0x1f | uVar2 << 1) + uVar18 + (uVar25 ^ uVar14 ^ uVar15) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  *param_1 = uVar1 + DAT_00011968 + (uVar27 >> 0x1f | uVar27 << 1) + uVar14 +
             (uVar7 ^ uVar25 ^ uVar6) + (uVar12 >> 0x1b | uVar12 * 0x20);
  param_1[1] = uVar4 + uVar12;
  param_1[2] = uVar8 + (uVar6 >> 2 | uVar6 * 0x40000000);
  param_1[3] = uVar10 + uVar7;
  param_1[4] = param_1[4] + uVar25;
  return;
}


/* 00011b90 FUN_00011b90 */

void FUN_00011b90(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 1) {
    return;
  }
  for (param_2 = param_2 >> 2; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ffff) >> 8;
    *param_1 = uVar1 >> 0x10 | uVar1 << 0x10;
    param_1 = param_1 + 1;
  }
  return;
}


/* 00011bd0 FUN_00011bd0 */

void FUN_00011bd0(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  size_t __n;
  int iVar3;
  bool bVar4;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = uVar2 + param_3 * 8;
  bVar4 = uVar1 < uVar2;
  *(uint *)(param_1 + 0x14) = uVar1;
  if (bVar4) {
    uVar1 = *(uint *)(param_1 + 0x18);
  }
  if (bVar4) {
    *(uint *)(param_1 + 0x18) = uVar1 + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((int)param_3 >> 0x1d);
  if (uVar1 != 0) {
    iVar3 = param_1 + 0x1c;
    __dest = (void *)(iVar3 + uVar1);
    __n = 0x40 - uVar1;
    if ((int)param_3 < (int)__n) goto LAB_00011ca0;
    memcpy(__dest,param_2,__n);
    FUN_00011b90(iVar3,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000108dc(param_1,iVar3);
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
  }
  __dest = (void *)(param_1 + 0x1c);
  for (; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
    memcpy(__dest,param_2,0x40);
    FUN_00011b90(__dest,0x40,*(undefined4 *)(param_1 + 0x5c));
    FUN_000108dc(param_1,__dest);
    param_2 = (void *)((int)param_2 + 0x40);
  }
LAB_00011ca0:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 00011cb0 FUN_00011cb0 */

void FUN_00011cb0(int param_1,undefined4 *param_2)

{
  undefined4 *__s;
  undefined4 *__s_00;
  undefined4 *__c;
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  __s_00 = param_2 + 7;
  uVar1 = (int)param_2[5] >> 3 & 0x3f;
  *(undefined1 *)((int)__s_00 + uVar1) = 0x80;
  iVar3 = -uVar1;
  sVar2 = iVar3 + 0x3f;
  __s = (undefined4 *)((int)__s_00 + uVar1 + 1);
  __c = param_2;
  if (7 < (int)sVar2) {
    __c = (undefined4 *)0x0;
  }
  if (sVar2 == 7 || iVar3 + 0x38 < 0 != SBORROW4(sVar2,7)) {
    memset(__s,0,sVar2);
    FUN_00011b90(__s_00,0x40,param_2[0x17]);
    FUN_000108dc(param_2,__s_00);
    __c = (undefined4 *)0x0;
    sVar2 = 0x38;
  }
  else {
    sVar2 = iVar3 + 0x37;
    __s_00 = __s;
  }
  memset(__s_00,(int)__c,sVar2);
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_00011b90(param_2 + 7,0x38,param_2[0x17]);
  FUN_000108dc(param_2,param_2 + 7);
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(char *)(iVar3 + 3) = (char)*(undefined4 *)((int)param_2 + iVar4);
    *(char *)(iVar3 + 2) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 8);
    *(char *)(iVar3 + 1) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 0x10);
    iVar3 = iVar3 + 4;
    *(char *)(param_1 + iVar4) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 0x18);
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x14);
  *param_2 = 0;
  return;
}


/* 00011da4 FUN_00011da4 */

void FUN_00011da4(uint *param_1)

{
  *param_1 = (uint)(*DAT_00011dc4 >> 8 == 0x23);
  return;
}


/* 00011dc8 FUN_00011dc8 */

void FUN_00011dc8(undefined4 *param_1)

{
  FUN_00011da4(param_1 + 0x17);
  *param_1 = DAT_00011e10;
  param_1[1] = DAT_00011e14;
  param_1[2] = DAT_00011e18;
  param_1[3] = DAT_00011e1c;
  param_1[4] = DAT_00011e20;
  param_1[6] = 0;
  param_1[5] = 0;
  return;
}


/* 00011e24 FUN_00011e24 */

void FUN_00011e24(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *__src;
  int iVar4;
  size_t __n;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 auStack_128 [4];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 auStack_c8 [4];
  byte local_c4 [68];
  byte local_80 [68];
  undefined1 auStack_3c [24];
  
  __src = param_3;
  __n = param_4;
  if (0x40 < (int)param_4) {
    FUN_00011da4(auStack_128);
    local_184 = DAT_00011ffc;
    local_180 = DAT_00012000;
    local_17c = DAT_00012004;
    __src = auStack_3c;
    local_178 = DAT_00012008;
    __n = 0x14;
    local_174 = DAT_0001200c;
    local_16c = 0;
    local_170 = 0;
    FUN_00011bd0(&local_184,param_3,param_4);
    FUN_00011cb0(__src,&local_184);
  }
  memset(local_80,0,0x41);
  memset(local_c4,0,0x41);
  bcopy(__src,local_80,__n);
  bcopy(__src,local_c4,__n);
  uVar1 = DAT_00011ffc;
  iVar4 = 0;
  do {
    pbVar6 = local_80;
    pbVar6[iVar4] = pbVar6[iVar4] ^ 0x36;
    local_c4[iVar4] = local_c4[iVar4] ^ 0x5c;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x40);
  FUN_00011da4(auStack_c8);
  uVar3 = DAT_00012004;
  uVar2 = DAT_00012000;
  local_118 = DAT_00012008;
  local_114 = DAT_0001200c;
  local_124 = uVar1;
  local_120 = DAT_00012000;
  local_11c = DAT_00012004;
  local_10c = 0;
  local_110 = 0;
  uVar5 = DAT_0001200c;
  uVar7 = DAT_00012008;
  FUN_00011bd0(&local_124,pbVar6,0x40,DAT_00012008,DAT_0001200c,DAT_00012008);
  FUN_00011bd0(&local_124,param_1,param_2);
  FUN_00011cb0(param_5,&local_124);
  FUN_00011da4(auStack_c8);
  local_124 = uVar1;
  local_120 = uVar2;
  local_11c = uVar3;
  local_10c = 0;
  local_110 = 0;
  local_118 = uVar7;
  local_114 = uVar5;
  FUN_00011bd0(&local_124,local_c4,0x40);
  FUN_00011bd0(&local_124,param_5,0x14);
  FUN_00011cb0(param_5,&local_124);
  return;
}


/* 00012010 FUN_00012010 */

int FUN_00012010(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_1c [4];
  
  iVar1 = DAT_000120a4;
  if (param_3 != 0) {
    iVar1 = param_3;
  }
  FUN_00011da4(auStack_1c);
  local_78 = DAT_000120a8;
  local_74 = DAT_000120ac;
  local_70 = DAT_000120b0;
  local_6c = DAT_000120b4;
  local_60 = 0;
  local_68 = DAT_000120b8;
  local_64 = 0;
  FUN_00011bd0(&local_78,param_1,param_2);
  FUN_00011cb0(iVar1,&local_78);
  memset(&local_78,0,0x60);
  return iVar1;
}


/* 000120c4 FUN_000120c4 */

undefined4 FUN_000120c4(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    return 0xffffffff;
  }
  fprintf((FILE *)*DAT_00012110,DAT_00012114);
  FUN_0000cc44(*param_2,param_2[1]);
  return 0;
}


/* 0001212c FUN_0001212c */

undefined4 FUN_0001212c(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  pcVar1 = (char *)FUN_0000cb38();
  __s = PTR_s__000121b4;
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1;
  }
  fprintf(*(FILE **)PTR_stderr_000121b8,PTR_s_getcfg__s__s_000121bc,*param_2,__s);
  if (param_2[1] != 0) {
    uVar2 = FUN_00009e5c(param_1,param_2[1],__s);
    return uVar2;
  }
  sVar3 = strlen(__s);
  FUN_00009b70(param_1,__s,sVar3);
  return 0;
}


/* 000121cc FUN_000121cc */

void FUN_000121cc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00012228;
  iVar1 = DAT_00012224;
  iVar3 = 0;
  iVar4 = DAT_00012224;
  do {
    iVar5 = iVar2 * iVar3;
    memset((void *)(iVar1 + iVar5),0,0x20);
    iVar3 = iVar3 + 1;
    memset((void *)(iVar1 + iVar5 + 0x20),0,0x400);
    *(undefined4 *)(iVar4 + 0x420) = 0;
    iVar4 = iVar4 + 0x424;
  } while (iVar3 != 0x500);
  return;
}


/* 0001222c FUN_0001222c */

void FUN_0001222c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  
  iVar1 = DAT_00012288;
  if (0x4ff < param_3) {
    return;
  }
  param_3 = param_3 * DAT_00012284;
  __s = (char *)(param_3 + DAT_00012288);
  snprintf(__s,0x20,DAT_0001228c,param_1,param_4);
  snprintf((char *)(iVar1 + param_3 + 0x20),0x400,DAT_0001228c,param_2);
  __s[0x420] = '\x01';
  __s[0x421] = '\0';
  __s[0x422] = '\0';
  __s[0x423] = '\0';
  return;
}


/* 00012290 FUN_00012290 */

undefined4 FUN_00012290(void)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_469 [1025];
  char acStack_68 [32];
  char acStack_48 [36];
  
  FUN_000121cc();
  iVar4 = 0;
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    sprintf(acStack_48,DAT_0001244c,iVar5);
    pFVar1 = fopen(acStack_48,DAT_00012450);
    if (pFVar1 != (FILE *)0x0) {
      iVar6 = 1;
      do {
        memset(acStack_469 + 1,0,0x400);
        pcVar2 = fgets(acStack_469 + 1,0x400,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        sVar3 = strlen(acStack_469 + 1);
        acStack_469[sVar3] = '\0';
        sprintf(acStack_68,DAT_00012454,iVar5,iVar6);
        iVar6 = iVar6 + 1;
        FUN_0001222c(acStack_68,acStack_469 + 1,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar6 != 0x15);
      fclose(pFVar1);
    }
  } while (iVar5 != 0x20);
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    sprintf(acStack_48,DAT_00012458,iVar5);
    pFVar1 = fopen(acStack_48,DAT_00012450);
    if (pFVar1 != (FILE *)0x0) {
      iVar6 = 1;
      do {
        memset(acStack_469 + 1,0,0x400);
        pcVar2 = fgets(acStack_469 + 1,0x400,pFVar1);
        if (pcVar2 == (char *)0x0) break;
        sVar3 = strlen(acStack_469 + 1);
        acStack_469[sVar3] = '\0';
        sprintf(acStack_68,DAT_0001245c,iVar5,iVar6);
        iVar6 = iVar6 + 1;
        FUN_0001222c(acStack_68,acStack_469 + 1,iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar6 != 0x15);
      fclose(pFVar1);
    }
    if (iVar5 == 0x20) {
      return 0;
    }
  } while( true );
}


/* 000124e8 FUN_000124e8 */

undefined4 FUN_000124e8(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14));
    return 0;
  }
  return 0xffffffff;
}


/* 00012510 FUN_00012510 */

undefined4 FUN_00012510(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_0000e038(*(undefined4 *)(param_1 + 0x14));
    return 0;
  }
  return 0xffffffff;
}


/* 00012538 FUN_00012538 */

undefined4 FUN_00012538(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0000d230(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    if (param_2[1] == 0) {
      FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_000125a8,*(undefined4 *)(iVar1 + 4),iVar1,
                   param_4);
      return 0;
    }
    FUN_00009e5c(param_1,param_2[1],*(undefined4 *)(iVar1 + 4));
    return 0;
  }
  return 0;
}


/* 000125ac FUN_000125ac */

char * FUN_000125ac(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strncasecmp((char *)(param_1 + 0x2840),DAT_000125ec,0x13);
  if (iVar1 == 0) {
    pcVar2 = strstr((char *)(param_1 + 0x2840),DAT_000125f0);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = pcVar2 + 9;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 000125f4 FUN_000125f4 */

int FUN_000125f4(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  char *__format;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  
  iVar2 = DAT_000126f0;
  iVar5 = 0;
  __s = (void *)(param_1 + 0x42c);
  do {
    if (param_3 + -1 <= iVar5) {
LAB_000126e0:
      *param_2 = '\0';
      return iVar5;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = *(int *)(param_1 + 0x2d40);
      if (iVar3 < 1) {
        __stream = (FILE *)*DAT_000126f4;
        __format = DAT_000126f8;
      }
      else {
        memset(__s,0,DAT_000126fc);
        iVar3 = *(int *)(param_1 + 0x2d40);
        if (0xfff < iVar3) {
          iVar3 = 0x1000;
        }
        iVar3 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__s,iVar3);
        *(int *)(param_1 + 0xc) = iVar3;
        if (0 < iVar3) {
          *(undefined1 *)(param_1 + iVar3 + 0x42c) = 0;
          iVar4 = *(int *)(param_1 + 0x2d40);
          *(void **)(param_1 + iVar2) = __s;
          *(int *)(param_1 + 0x2d40) = iVar4 - iVar3;
          goto LAB_000126a4;
        }
        __stream = (FILE *)*DAT_000126f4;
        __format = DAT_00012700;
      }
      fprintf(__stream,__format,iVar3,DAT_000126f4,param_4);
      goto LAB_000126e0;
    }
LAB_000126a4:
    cVar1 = **(char **)(param_1 + iVar2);
    *(char **)(param_1 + iVar2) = *(char **)(param_1 + iVar2) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    if (cVar1 == '\n') {
      *param_2 = '\0';
      goto LAB_000126e0;
    }
    if (cVar1 != '\r') {
      *param_2 = cVar1;
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    }
  } while( true );
}


/* 00012704 FUN_00012704 */

int FUN_00012704(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_128 [14];
  char acStack_11a [7];
  char acStack_113 [6];
  char acStack_10d [233];
  
  do {
    iVar2 = FUN_000125f4(param_1,acStack_128,0x100);
    pcVar3 = DAT_00012864;
    if (iVar2 < 0) goto LAB_00012844;
    pcVar3 = strstr(acStack_128,param_2);
  } while (pcVar3 == (char *)0x0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    while( true ) {
      iVar2 = FUN_000125f4(param_1,acStack_128,0x100);
      if (iVar2 < 1) break;
      iVar2 = strncasecmp(acStack_128,DAT_00012868,0xe);
      pcVar3 = param_4;
      pcVar4 = acStack_11a;
      if ((iVar2 == 0) ||
         (iVar2 = strncasecmp(acStack_128,DAT_0001286c,0x1b), pcVar3 = param_5, pcVar4 = acStack_10d
         , iVar2 == 0)) {
        strcpy(pcVar3,pcVar4);
      }
      else {
        iVar2 = strncasecmp(acStack_128,DAT_00012870,0x15);
        if ((iVar2 == 0) && (pcVar3 = strstr(acStack_113,DAT_00012874), pcVar3 != (char *)0x0)) {
          pcVar4 = pcVar3 + 5;
          if (pcVar3[5] == '\"') {
            pcVar4 = pcVar3 + 6;
          }
          for (iVar2 = 0; (cVar1 = pcVar4[iVar2], cVar1 != '\"' && cVar1 != '\0' && (cVar1 != ';'));
              iVar2 = iVar2 + 1) {
            *(char *)(param_3 + iVar2) = cVar1;
          }
          *(undefined1 *)(param_3 + iVar2) = 0;
        }
      }
    }
    pcVar3 = DAT_00012878;
    if (iVar2 != 0) {
LAB_00012844:
      fputs(pcVar3,(FILE *)*DAT_0001287c);
      iVar2 = -1;
    }
  }
  return iVar2;
}


/* 00012880 FUN_00012880 */

undefined4 FUN_00012880(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_418 [1028];
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*param_2 == 0) {
LAB_000128e4:
    uVar2 = 0xffffffff;
  }
  else {
    while (*param_2 != 0) {
      iVar1 = FUN_000125f4(uVar2,auStack_418,0x400);
      if (iVar1 < 0) goto LAB_000128e4;
      FUN_00009e5c(param_1,*param_2,auStack_418);
      param_2 = param_2 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 000128f4 FUN_000128f4 */

int FUN_000128f4(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  
  sVar3 = strlen(param_2);
  iVar2 = DAT_00012a98;
  iVar8 = 0;
  __dest = (void *)(param_1 + 0x42c);
  do {
    if (param_4 == iVar8) {
      return iVar8;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar6 = *(int *)(param_1 + 0x2d40);
      if (0xfff < iVar6) {
        iVar6 = 0x1000;
      }
      iVar6 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__dest,iVar6);
      *(int *)(param_1 + 0xc) = iVar6;
      pcVar4 = DAT_00012a9c;
      if (iVar6 < 1) goto LAB_000129e4;
      *(undefined1 *)(param_1 + iVar6 + 0x42c) = 0;
      iVar7 = *(int *)(param_1 + 0x2d40);
      *(void **)(param_1 + iVar2) = __dest;
      *(int *)(param_1 + 0x2d40) = iVar7 - iVar6;
    }
    cVar1 = **(char **)(param_1 + iVar2);
    if (cVar1 == '\r') {
      if (((int)*(size_t *)(param_1 + 0xc) < (int)(sVar3 + 2)) && (*(int *)(param_1 + 0x2d40) != 0))
      {
        memcpy(__dest,*(char **)(param_1 + iVar2),*(size_t *)(param_1 + 0xc));
        iVar7 = *(int *)(param_1 + 0xc);
        iVar6 = 0x1000 - iVar7;
        if (*(int *)(param_1 + 0x2d40) <= iVar6) {
          iVar6 = *(int *)(param_1 + 0x2d40);
        }
        *(void **)(param_1 + iVar2) = __dest;
        iVar6 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),param_1 + iVar7 + 0x42c,iVar6);
        pcVar4 = DAT_00012aa0;
        if (iVar6 < 1) {
LAB_000129e4:
          fputs(pcVar4,(FILE *)*DAT_00012aa4);
          return -1;
        }
        iVar6 = iVar6 + *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar6;
        *(undefined1 *)(param_1 + iVar6 + 0x42c) = 0;
      }
      if ((*(char *)(*(int *)(param_1 + iVar2) + 1) == '\n') &&
         (pcVar4 = strchr((char *)(*(int *)(param_1 + iVar2) + 2),10), pcVar4 != (char *)0x0)) {
        *pcVar4 = '\0';
        pcVar5 = strstr((char *)(*(int *)(param_1 + iVar2) + 2),param_2);
        if (pcVar5 != (char *)0x0) {
          *pcVar4 = '\n';
          return iVar8;
        }
        *pcVar4 = '\n';
      }
    }
    *(int *)(param_1 + iVar2) = *(int *)(param_1 + iVar2) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(char *)(param_3 + iVar8) = cVar1;
    iVar8 = iVar8 + 1;
  } while( true );
}


/* 00012aa8 FUN_00012aa8 */

undefined4 FUN_00012aa8(int param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  size_t __n;
  undefined4 uVar4;
  undefined1 auStack_540 [1024];
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [128];
  undefined1 auStack_40 [36];
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  memset(auStack_c0,0,0x80);
  memset(auStack_140,0,0x80);
  memset(auStack_40,0,0x20);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,DAT_00012bf8,0x1a4);
    if (__fd < 0) {
      fprintf((FILE *)*DAT_00012bfc,DAT_00012c00,*param_2);
    }
    else {
      iVar1 = FUN_000125ac(uVar4);
      __s = DAT_00012c04;
      if ((iVar1 == 0) ||
         (iVar2 = FUN_00012704(uVar4,iVar1,auStack_c0,auStack_140,auStack_40), __s = DAT_00012c08,
         iVar2 < 0)) {
        fputs(__s,(FILE *)*DAT_00012bfc);
      }
      else {
        do {
          __n = FUN_000128f4(uVar4,iVar1,auStack_540,0x400);
          if ((int)__n < 1) {
            close(__fd);
            if (__n != 0) {
              return 0xffffffff;
            }
            return 0;
          }
          sVar3 = write(__fd,auStack_540,__n);
        } while (-1 < sVar3);
        fprintf((FILE *)*DAT_00012bfc,DAT_00012c0c);
      }
    }
  }
  return 0xffffffff;
}


/* 00012c10 FUN_00012c10 */

undefined4 FUN_00012c10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int __fd;
  ssize_t sVar2;
  size_t __n;
  char *__file;
  undefined1 local_418 [1024];
  
  __file = (char *)*param_2;
  if (__file != (char *)0x0) {
    iVar1 = FUN_000125ac(*(undefined4 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      fputs(DAT_00012cf4,(FILE *)*DAT_00012cf0);
    }
    else {
      __fd = open(__file,DAT_00012cf8,0x1a4);
      if (__fd < 0) {
        fprintf((FILE *)*DAT_00012cf0,DAT_00012cfc,*param_2);
      }
      else {
        do {
          __n = FUN_000128f4(*(undefined4 *)(param_1 + 0x14),iVar1,local_418,0x400);
          if ((int)__n < 1) {
            close(__fd);
            if (__n != 0) {
              return 0xffffffff;
            }
            return 0;
          }
          sVar2 = write(__fd,local_418,__n);
        } while (-1 < sVar2);
        fprintf((FILE *)*DAT_00012cf0,DAT_00012d00);
      }
    }
  }
  return 0xffffffff;
}


/* 00012d04 FUN_00012d04 */

int FUN_00012d04(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  undefined4 uVar3;
  undefined1 auStack_540 [1024];
  char local_140 [128];
  undefined1 auStack_c0 [128];
  undefined1 auStack_40 [32];
  
  memset(auStack_c0,0,0x80);
  memset(local_140,0,0x80);
  memset(auStack_40,0,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_000125ac(uVar3);
  __s = DAT_00012e54;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_00012704(uVar3,iVar1,auStack_c0,local_140,auStack_40), __s = DAT_00012e58,
     iVar2 < 0)) {
    fputs(__s,(FILE *)*DAT_00012e5c);
    iVar2 = -1;
  }
  else {
    iVar2 = *param_2;
    if (iVar2 != 0) {
      FUN_00009e5c(param_1,iVar2,auStack_c0);
      iVar2 = param_2[1];
      if (iVar2 != 0) {
        FUN_00009e5c(param_1,iVar2,local_140);
        iVar2 = param_2[2];
        if (iVar2 != 0) {
          if (local_140[0] == '\0') {
            while (iVar2 = FUN_000128f4(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_540,
                                        DAT_00012e60), 0 < iVar2) {
              auStack_540[iVar2] = 0;
              FUN_00009e5c(param_1,param_2[2],auStack_540);
            }
          }
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 00012e64 FUN_00012e64 */

size_t FUN_00012e64(int param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  FILE *__stream;
  ssize_t sVar1;
  char *__format;
  int iVar2;
  undefined1 auStack_418 [1028];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,0);
    if (-1 < __fd) {
      if (*(char *)(*(int *)(param_1 + 0x14) + DAT_00012f50) == '\0') {
        FUN_0000e02c();
      }
      do {
        __n = read(__fd,auStack_418,0x400);
        if ((int)__n < 0) {
          __stream = (FILE *)*DAT_00012f48;
          __format = DAT_00012f54;
LAB_00012f18:
          fprintf(__stream,__format);
          break;
        }
        sVar1 = send(*(int *)(iVar2 + 8),auStack_418,__n,0x100);
        if (sVar1 < 0) {
          __stream = (FILE *)*DAT_00012f48;
          __format = DAT_00012f58;
          goto LAB_00012f18;
        }
      } while (__n != 0);
      close(__fd);
      return __n;
    }
    fprintf((FILE *)*DAT_00012f48,DAT_00012f4c,*param_2);
  }
  return 0xffffffff;
}


/* 00012f5c FUN_00012f5c */

undefined4 FUN_00012f5c(int param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_210 [512];
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0000e038(*(undefined4 *)(param_1 + 0x14),DAT_00012ffc);
    snprintf(acStack_210,0x200,DAT_00013000,*param_2);
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),acStack_210);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013004);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013008,*param_2);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_0001300c);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013010,*param_2);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013014);
    uVar1 = 1;
  }
  return uVar1;
}


/* 00013018 FUN_00013018 */

undefined4 FUN_00013018(int param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  size_t __n;
  int iVar4;
  char acStack_220 [10];
  undefined1 auStack_216 [501];
  undefined1 local_21;
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0000e038(*(undefined4 *)(param_1 + 0x14),DAT_00013128);
    iVar4 = *(int *)(param_1 + 0x14);
    __s = (char *)(iVar4 + 0x1440);
    pcVar2 = strrchr(__s,0x2f);
    if (pcVar2 != (char *)0x0) {
      __s = pcVar2 + 1;
    }
    iVar3 = snprintf(acStack_220,0x200,DAT_0001312c,iVar4 + 0x1840);
    __n = (int)__s - (iVar4 + 0x1440);
    memcpy(acStack_220 + iVar3,(void *)(*(int *)(param_1 + 0x14) + 0x1440),__n);
    strncpy(acStack_220 + __n + iVar3,(char *)*param_2,(0x200 - iVar3) - __n);
    local_21 = 0;
    fprintf((FILE *)*DAT_00013130,DAT_00013134,acStack_220);
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),acStack_220);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013138);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_0001313c,auStack_216);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013140);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013144,auStack_216);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013148);
    uVar1 = 1;
  }
  return uVar1;
}


/* 00013174 FUN_00013174 */

int FUN_00013174(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*param_2 == 0) {
    iVar2 = DAT_0001319c;
  }
  uVar1 = FUN_0000e3ac(*(undefined4 *)(param_1 + 0x14),iVar2,param_3,DAT_0001319c,param_4);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 000131a0 FUN_000131a0 */

undefined4 FUN_000131a0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,DAT_000131dc);
  if (iVar1 == 0) {
    strcpy((char *)(*(int *)(param_1 + 0x14) + 0x354d),param_3);
  }
  return 0;
}


/* 000131e0 FUN_000131e0 */

char * FUN_000131e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  size_t sVar3;
  char *__src;
  uint uVar4;
  char *__dest;
  char acStack_4c [60];
  
  iVar1 = strcmp(param_2,DAT_0001345c);
  if (iVar1 == 0) {
    uVar4 = *(int *)(*(int *)(param_1 + 0x14) + DAT_00013460) - 1;
    __dest = (char *)0x0;
    if (uVar4 < 2) {
      __dest = *(char **)(DAT_00013464 + uVar4 * 4);
    }
  }
  else {
    iVar1 = strcmp(param_2,DAT_00013468);
    if (iVar1 == 0) {
      sprintf(DAT_00013470,DAT_00013474,*(undefined4 *)(*(int *)(param_1 + 0x14) + DAT_0001346c));
      __dest = DAT_00013470;
    }
    else {
      iVar1 = strcmp(param_2,DAT_00013478);
      if (iVar1 == 0) {
        __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2840);
      }
      else {
        iVar1 = strcmp(param_2,DAT_0001347c);
        if (iVar1 == 0) {
          __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1840);
        }
        else {
          iVar1 = strcmp(param_2,DAT_00013480);
          if (iVar1 == 0) {
            __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1c40);
          }
          else {
            iVar1 = strcmp(param_2,DAT_00013484);
            if (iVar1 == 0) {
              __dest = (char *)(*(int *)(param_1 + 0x14) + 0x1440);
            }
            else {
              iVar1 = strcmp(param_2,DAT_00013488);
              if (iVar1 == 0) {
                __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2c40);
              }
              else {
                iVar1 = strcmp(param_2,DAT_0001348c);
                if (iVar1 == 0) {
                  __dest = (char *)(*(int *)(param_1 + 0x14) + 0x2cc0);
                }
                else {
                  iVar1 = strcmp(param_2,DAT_00013490);
                  if (iVar1 == 0) {
                    __dest = (char *)(*(int *)(param_1 + 0x14) + 0x14);
                  }
                  else {
                    iVar1 = strcmp(param_2,DAT_00013494);
                    if (iVar1 == 0) {
                      pcVar2 = (char *)FUN_0000cb38(DAT_00013498);
                      __dest = DAT_0001349c;
                      if ((pcVar2 != (char *)0x0) &&
                         (iVar1 = strncmp(DAT_0001349c + 0x14,pcVar2,0x14), iVar1 != 0)) {
                        strncpy(__dest + 0x14,pcVar2,0x14);
                        snprintf(acStack_4c,0x3c,DAT_000134a0,pcVar2);
                        __stream = fopen(acStack_4c,DAT_000134a4);
                        if (__stream == (FILE *)0x0) {
                          iVar1 = strcmp(pcVar2,DAT_000134ac);
                          __src = DAT_000134b0;
                          if ((iVar1 != 0) &&
                             (iVar1 = strcmp(pcVar2,DAT_000134b4), __src = DAT_000134b8, iVar1 != 0)
                             ) {
                            __src = DAT_000134bc;
                          }
                          strcpy(__dest,__src);
                        }
                        else {
                          memset(__dest,0,0x14);
                          fgets(__dest,0x13,__stream);
                          fclose(__stream);
                          if (*__dest != '\0') {
                            sVar3 = strlen(__dest);
                            pcVar2 = __dest + sVar3;
                            iVar1 = *DAT_000134a8;
                            while (__dest = DAT_0001349c,
                                  (*(ushort *)(iVar1 + (uint)(byte)pcVar2[-1] * 2) & 0x20) != 0) {
                              pcVar2 = pcVar2 + -1;
                              *pcVar2 = '\0';
                            }
                          }
                        }
                      }
                    }
                    else {
                      __dest = (char *)0x0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return __dest;
}


/* 0001356c FUN_0001356c */

__pid_t FUN_0001356c(undefined4 param_1,int *param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  char *local_1c;
  int local_18;
  undefined4 local_14;
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    __s1 = (char *)FUN_0000cb38(DAT_000136b8);
    if ((__s1 != (char *)0x0) &&
       ((*__s1 != '\0' && (iVar1 = strcmp(__s1,DAT_000136bc), iVar1 != 0)))) {
      return 0;
    }
    FUN_0000cc44(DAT_000136b8,DAT_000136c0);
    FUN_0000cc44(DAT_000136c8,DAT_000136c4);
    iVar1 = open(DAT_000136cc,2);
    local_1c = DAT_000136d0;
    local_18 = *param_2;
    local_14 = 0;
    _Var2 = vfork();
    if (-1 < _Var2) {
      if (_Var2 == 0) {
        fputs(DAT_000136d8,(FILE *)*DAT_000136d4);
        if (-1 < iVar1) {
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
        iVar1 = execv(DAT_000136dc,&local_1c);
        if ((iVar1 < 0) && (iVar1 = execv(DAT_000136e0,&local_1c), iVar1 < 0)) {
          fprintf((FILE *)*DAT_000136d4,DAT_000136e4);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      fputs(DAT_000136e8,(FILE *)*DAT_000136d4);
      return _Var2;
    }
  }
  return -1;
}


/* 00013704 FUN_00013704 */

ssize_t FUN_00013704(undefined4 param_1,undefined4 *param_2)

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


/* 00013774 FUN_00013774 */

undefined4 FUN_00013774(undefined4 param_1,char **param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  __pid_t __pid;
  FILE *__stream;
  __pid_t _Var3;
  int *piVar4;
  char **ppcVar5;
  __sighandler_t local_24;
  int aiStack_1c [2];
  
  pcVar2 = strstr(*param_2,DAT_000138a8);
  puVar1 = DAT_000138ac;
  if (pcVar2 != (char *)0x0) {
    fputs(DAT_000138b0,(FILE *)*DAT_000138ac);
    pcVar2 = DAT_000138b4;
    ppcVar5 = param_2;
    while( true ) {
      if (*ppcVar5 == (char *)0x0) break;
      fprintf((FILE *)*puVar1,pcVar2,*ppcVar5);
      ppcVar5 = ppcVar5 + 1;
    }
    fputc(10,(FILE *)*DAT_000138ac);
    local_24 = signal(0x11,(__sighandler_t)0x0);
    __pid = vfork();
    if (__pid < 0) {
      __stream = (FILE *)*DAT_000138ac;
      pcVar2 = DAT_000138b8;
    }
    else {
      if (__pid == 0) {
        execv(*param_2,param_2);
        fprintf((FILE *)*DAT_000138ac,DAT_000138bc,*param_2);
                    /* WARNING: Subroutine does not return */
        _exit(-1);
      }
      do {
        _Var3 = waitpid(__pid,aiStack_1c,0);
        if (-1 < _Var3) {
          signal(0x11,local_24);
          return 0;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      __stream = (FILE *)*DAT_000138ac;
      pcVar2 = DAT_000138c0;
    }
    fprintf(__stream,pcVar2);
  }
  signal(0x11,local_24);
  return 0xffffffff;
}


/* 000138c4 FUN_000138c4 */

undefined4 FUN_000138c4(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_00013950,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013958,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_00013960);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_00013964,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013968,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_0001396c);
    }
    close(iVar1);
  }
  return 0;
}


/* 00013970 FUN_00013970 */

undefined4 FUN_00013970(void)

{
  int __fd;
  FILE *__stream;
  ssize_t sVar1;
  int *piVar2;
  char *__format;
  undefined1 auStack_2010 [8196];
  
  __fd = open(DAT_00013a54,2);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00013a58;
    __format = DAT_00013a5c;
  }
  else {
    sVar1 = read(__fd,auStack_2010,0x2000);
    if (sVar1 < 1) {
      fprintf((FILE *)*DAT_00013a58,DAT_00013a60);
      close(__fd);
      return 0xffffffff;
    }
    memset(auStack_2010,0,0x2000);
    lseek(__fd,0,0);
    do {
      sVar1 = write(__fd,auStack_2010,0x2000);
    } while (0 < sVar1);
    if ((sVar1 == 0) || (piVar2 = __errno_location(), *piVar2 == 0x1c)) {
      sync();
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_00013a58;
    __format = DAT_00013a64;
  }
  fprintf(__stream,__format);
  return 0xffffffff;
}


/* 00013a68 FUN_00013a68 */

char * FUN_00013a68(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t tVar2;
  
  iVar1 = strcmp(param_2,DAT_00013aa4);
  if (iVar1 == 0) {
    tVar2 = time((time_t *)0x0);
    sprintf(DAT_00013aac,DAT_00013aa8,tVar2);
    return DAT_00013aac;
  }
  return (char *)0x0;
}


/* 00013ac8 FUN_00013ac8 */

undefined4 FUN_00013ac8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_220 [512];
  timeval local_20;
  
  piVar4 = param_2 + 2;
  iVar5 = 0;
  while( true ) {
    piVar4 = piVar4 + 1;
    if (*piVar4 == 0) break;
    iVar5 = iVar5 + 1;
  }
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(auStack_220,0,0x200);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    puVar1 = DAT_00013bbc;
    fprintf((FILE *)*DAT_00013bbc,DAT_00013bc0,DAT_00013bc4,DAT_00013bc8,local_20.tv_sec,
            local_20.tv_usec);
    iVar2 = atoi((char *)param_2[1]);
    FUN_00015564(*param_2,iVar2,param_2[2],iVar5);
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar1,DAT_00013bc0,DAT_00013bc4,0x1dc,local_20.tv_sec,local_20.tv_usec);
    uVar3 = 0;
  }
  return uVar3;
}


/* 00013bcc FUN_00013bcc */

undefined4 FUN_00013bcc(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_38 [36];
  
  iVar4 = *param_2;
  if (((iVar4 == 0) || (iVar3 = param_2[1], iVar3 == 0)) || ((char *)param_2[2] == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = atoi((char *)param_2[2]);
    uVar2 = FUN_00015190(iVar4,iVar3,iVar1);
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00013c90,DAT_00013c94,*param_2,uVar2);
      uVar2 = 0;
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00013c8c,uVar2);
      FUN_00009e5c(param_1,param_2[3],acStack_38);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00013c98 FUN_00013c98 */

undefined4 FUN_00013c98(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00015070(*param_2);
    if (param_2[1] == 0) {
      fprintf((FILE *)*DAT_00013d30,DAT_00013d34,*param_2,uVar1);
      uVar1 = 0;
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00013d2c,uVar1);
      FUN_00009e5c(param_1,param_2[1],acStack_38);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00013d38 FUN_00013d38 */

undefined4 FUN_00013d38(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00014f40();
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00013dec,DAT_00013df0,*param_2,uVar1);
      uVar1 = 0;
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00013de8,uVar1);
      FUN_00009e5c(param_1,param_2[3],acStack_38);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00013df4 FUN_00013df4 */

undefined4 FUN_00013df4(undefined4 param_1,int *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_22c [514];
  undefined2 local_2a [3];
  
  iVar4 = *param_2;
  if (iVar4 != 0) {
    piVar5 = param_2 + 1;
    if ((char *)param_2[1] != (char *)0x0) {
      iVar1 = atoi((char *)param_2[1]);
      memset(auStack_22c,0,0x200);
      iVar3 = 0;
      while( true ) {
        piVar5 = piVar5 + 1;
        __s = (char *)*piVar5;
        if (__s == (char *)0x0) break;
        sVar2 = strlen(__s);
        local_2a[0] = (undefined2)sVar2;
        memcpy(auStack_22c + iVar3,local_2a,2);
        memcpy(auStack_22c + iVar3 + 2,__s,sVar2 & 0xffff);
        iVar3 = iVar3 + (sVar2 & 0xffff) + 2;
      }
      FUN_00014e34(iVar4,iVar1,auStack_22c,iVar3);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00013ebc FUN_00013ebc */

undefined4 FUN_00013ebc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if ((char *)param_2[1] == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = atoi((char *)param_2[1]);
  FUN_00014d58(iVar2,iVar1);
  return 0;
}


/* 00013efc FUN_00013efc */

undefined4 FUN_00013efc(undefined4 param_1,int *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s;
  int iVar4;
  undefined1 auStack_224 [514];
  undefined2 local_22;
  
  iVar4 = *param_2;
  if ((iVar4 == 0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(auStack_224,0,0x200);
    iVar3 = 0;
    while( true ) {
      param_2 = param_2 + 1;
      __s = (char *)*param_2;
      if (__s == (char *)0x0) break;
      sVar1 = strlen(__s);
      local_22 = (undefined2)sVar1;
      memcpy(auStack_224 + iVar3,&local_22,2);
      memcpy(auStack_224 + iVar3 + 2,__s,sVar1 & 0xffff);
      iVar3 = iVar3 + (sVar1 & 0xffff) + 2;
    }
    iVar4 = FUN_00014c34(iVar4,auStack_224,iVar3);
    if (iVar4 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00013fc0 FUN_00013fc0 */

char * FUN_00013fc0(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  pcVar1 = (char *)FUN_0000cb38(DAT_00014078);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar4 = *pcVar1;
  if ((cVar4 == '+') || (cVar4 == '-')) {
    pcVar1 = pcVar1 + 1;
  }
  else {
    iVar2 = strncmp(DAT_0001407c,pcVar1,3);
    if (iVar2 != 0) {
      return (char *)0x0;
    }
    cVar4 = pcVar1[3];
    if ((cVar4 != '+') && (cVar4 != '-')) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + 4;
  }
  iVar2 = atoi(pcVar1);
  pcVar1 = strchr(pcVar1,0x3a);
  if (pcVar1 != (char *)0x0) {
    iVar3 = atoi(pcVar1 + 1);
    pcVar1 = (char *)(iVar3 * 0x3c);
  }
  if (cVar4 == '-') {
    iVar2 = -iVar2;
  }
  if (iVar2 + 0x18U < 0x31) {
    pcVar1 = pcVar1 + iVar2 * 0xe10;
  }
  return pcVar1;
}


/* 00014080 FUN_00014080 */

void FUN_00014080(undefined4 param_1,char *param_2,tm *param_3)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  tm atStack_150 [5];
  tm tStack_50;
  int local_24 [2];
  
  pcVar1 = strchr(param_2,0x25);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    if (pcVar1[1] == 'd') {
      iVar2 = atoi((char *)param_3);
      param_3 = &tStack_50;
      memset(param_3,0,0x20);
      uVar4 = FUN_00015a08(iVar2,0xe10);
      FUN_00015c28(iVar2,0xe10);
      uVar5 = FUN_00015a08(extraout_r1,0x3c);
      FUN_00015c28(iVar2,0x3c);
      snprintf((char *)param_3,0x20,DAT_00014248,uVar4,uVar5,extraout_r1_00);
    }
    else {
      if (pcVar1[1] != 't') {
        fprintf((FILE *)*DAT_0001424c,DAT_00014250,DAT_00014254,0xa6);
        return;
      }
      iVar2 = atoi((char *)param_3);
      local_24[0] = iVar2;
      local_24[0] = FUN_00013fc0();
      local_24[0] = local_24[0] + iVar2;
      memset(&tStack_50,0,0x2c);
      gmtime_r(local_24,&tStack_50);
      memset(atStack_150,0,0x100);
      strftime((char *)atStack_150,0xff,pcVar1 + 2,&tStack_50);
      pcVar1 = (char *)FUN_0000cb38(DAT_00014238);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strncmp(pcVar1,DAT_0001423c,2), iVar2 == 0)) {
        if (tStack_50.tm_hour < 0xc) {
          sVar3 = strlen((char *)atStack_150);
          pcVar1 = DAT_00014244;
        }
        else {
          sVar3 = strlen((char *)atStack_150);
          pcVar1 = DAT_00014240;
        }
        strcpy((char *)((int)&atStack_150[0].tm_sec + sVar3),pcVar1);
      }
      param_3 = atStack_150;
    }
  }
  FUN_00009e5c(param_1,param_2,param_3);
  return;
}


/* 00014258 FUN_00014258 */

undefined4 FUN_00014258(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *__src;
  uint __n;
  int iVar4;
  undefined1 auStack_430 [512];
  undefined1 auStack_230 [512];
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  if ((char *)*param_2 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = atoi((char *)*param_2);
    __src = auStack_230;
    FUN_000157ec(iVar3,__src,&local_30);
    iVar4 = 1;
    for (iVar3 = local_30 + -1; 0 < iVar3; iVar3 = iVar3 + (-2 - __n)) {
      memcpy(local_2a,__src,2);
      memset(auStack_430,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_430,__src + 2,__n);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_0001435c,DAT_00014360,DAT_00014364,DAT_00014368,*param_2,auStack_430);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014080(param_1,*piVar1,auStack_430);
      }
      __src = __src + __n + 2;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001436c FUN_0001436c */

undefined4 FUN_0001436c(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *__s;
  uint __n;
  undefined1 auStack_440 [512];
  undefined1 auStack_240 [512];
  timeval local_40;
  timeval local_38;
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  piVar5 = param_2 + 3;
  iVar6 = 0;
  while( true ) {
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) break;
    iVar6 = iVar6 + 1;
  }
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) || (param_2[3] == 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    __s = auStack_240;
    memset(__s,0,0x200);
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    puVar1 = DAT_000145a0;
    fprintf((FILE *)*DAT_000145a0,DAT_000145a4,DAT_000145a8,DAT_000145ac,local_38.tv_sec,
            local_38.tv_usec);
    iVar2 = atoi((char *)param_2[1]);
    iVar3 = atoi((char *)param_2[3]);
    FUN_000153e8(*param_2,iVar2,param_2[2],iVar3,iVar6,__s,&local_30);
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*puVar1,DAT_000145a4,DAT_000145a8,DAT_000145b0,local_38.tv_sec,local_38.tv_usec)
    ;
    iVar6 = 4;
    for (iVar2 = local_30 + -1; 0 < iVar2; iVar2 = iVar2 + (-2 - __n)) {
      memcpy(local_2a,__s,2);
      memset(auStack_440,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_440,__s + 2,__n);
      if (param_2[iVar6] == 0) {
        fprintf((FILE *)*puVar1,DAT_000145b8,*param_2,auStack_440);
      }
      else {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        fprintf((FILE *)*puVar1,DAT_000145b4,local_40.tv_sec,local_40.tv_usec);
        piVar5 = param_2 + iVar6;
        iVar6 = iVar6 + 1;
        FUN_00014080(param_1,*piVar5,auStack_440);
      }
      __s = __s + __n + 2;
    }
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    fprintf((FILE *)*DAT_000145a0,DAT_000145a4,DAT_000145a8,0x19c,local_38.tv_sec,local_38.tv_usec);
    uVar4 = 0;
  }
  return uVar4;
}


/* 000145bc FUN_000145bc */

undefined4 FUN_000145bc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__s;
  int iVar5;
  uint __n;
  char *__nptr;
  undefined1 auStack_430 [512];
  undefined1 auStack_230 [512];
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  iVar5 = *param_2;
  if (((iVar5 == 0) || (iVar4 = param_2[1], iVar4 == 0)) ||
     (__nptr = (char *)param_2[2], __nptr == (char *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    __s = auStack_230;
    memset(__s,0,0x200);
    iVar2 = atoi(__nptr);
    FUN_000152bc(iVar5,iVar4,iVar2,__s,&local_30);
    iVar4 = 3;
    for (iVar5 = local_30 + -1; 0 < iVar5; iVar5 = iVar5 + (-2 - __n)) {
      memcpy(local_2a,__s,2);
      memset(auStack_430,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_430,__s + 2,__n);
      piVar1 = param_2 + iVar4;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_000146f4,DAT_000146f8,*param_2,auStack_430);
      }
      else {
        iVar4 = iVar4 + 1;
        FUN_00014080(param_1,*piVar1,auStack_430);
      }
      __s = __s + __n + 2;
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 000146fc FUN_000146fc */

undefined4 FUN_000146fc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__s;
  char *__nptr;
  uint __n;
  undefined1 auStack_430 [512];
  undefined1 auStack_230 [512];
  int local_30;
  ushort local_2a [3];
  
  local_30 = 0x200;
  iVar4 = *param_2;
  if ((iVar4 == 0) || (__nptr = (char *)param_2[1], __nptr == (char *)0x0)) {
    uVar3 = 0xffffffff;
  }
  else {
    __s = auStack_230;
    memset(__s,0,0x200);
    iVar2 = atoi(__nptr);
    FUN_000156cc(iVar4,iVar2,__s,&local_30);
    iVar2 = 2;
    for (iVar4 = local_30 + -1; 0 < iVar4; iVar4 = iVar4 + (-2 - __n)) {
      memcpy(local_2a,__s,2);
      memset(auStack_430,0,0x200);
      __n = (uint)local_2a[0];
      memcpy(auStack_430,__s + 2,__n);
      piVar1 = param_2 + iVar2;
      if (*piVar1 == 0) {
        fprintf((FILE *)*DAT_0001481c,DAT_00014820,*param_2,auStack_430);
      }
      else {
        iVar2 = iVar2 + 1;
        FUN_00014080(param_1,*piVar1,auStack_430);
      }
      __s = __s + __n + 2;
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 00014824 FUN_00014824 */

undefined4 FUN_00014824(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_3;
  iVar3 = 0;
  iVar5 = param_2;
  do {
    while( true ) {
      sVar1 = recv(param_1,(void *)(param_2 + iVar3),iVar4 - iVar3,0);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fprintf((FILE *)*DAT_000148b0,DAT_000148b4,DAT_000148b8,DAT_000148bc,0xdd,iVar5);
        return 0xffffffff;
      }
    }
    if (sVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 - sVar1;
    iVar3 = iVar3 + sVar1;
    *param_3 = iVar3;
  } while (0 < iVar4);
  return 0;
}


/* 000148c0 FUN_000148c0 */

undefined4 FUN_000148c0(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort local_22 [3];
  
  uVar4 = 0;
  do {
    while( true ) {
      while( true ) {
        if ((param_2 < 1) || (*param_4 <= uVar4)) goto LAB_000149b4;
        sVar1 = recv(param_1,local_22,2,0);
        if (-1 < sVar1) break;
        piVar2 = __errno_location();
        if (*piVar2 != 0xb) {
          uVar3 = 0xaa;
          goto LAB_0001496c;
        }
      }
      if (sVar1 == 0) goto LAB_000149b4;
      memcpy(param_3,local_22,2);
      uVar4 = uVar4 + 2;
      param_3 = (void *)((int)param_3 + 2);
      if (local_22[0] != 0) break;
LAB_0001499c:
      param_2 = param_2 + -1;
    }
    sVar1 = recv(param_1,param_3,(uint)local_22[0],0);
    if (-1 < sVar1) {
      if (sVar1 != 0) {
        uVar4 = uVar4 + local_22[0];
        param_3 = (void *)((int)param_3 + (uint)local_22[0]);
        goto LAB_0001499c;
      }
      goto LAB_000149b4;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  uVar3 = 0xbd;
LAB_0001496c:
  fprintf((FILE *)*DAT_000149c4,DAT_000149c8,DAT_000149cc,DAT_000149d0,uVar3);
LAB_000149b4:
  *param_4 = uVar4;
  return 0;
}


/* 000149d4 FUN_000149d4 */

undefined4 FUN_000149d4(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_18 [12];
  
  do {
    sVar1 = recv(param_1,local_18,1,0);
    if (sVar1 == 1) {
      if (local_18[0] == '0') {
        return 0;
      }
      uVar3 = 0x62;
      __stream = (FILE *)*DAT_00014a64;
      __format = DAT_00014a6c;
      goto LAB_00014a4c;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  uVar3 = 0x5c;
  __stream = (FILE *)*DAT_00014a64;
  __format = DAT_00014a68;
LAB_00014a4c:
  fprintf(__stream,__format,DAT_00014a70,DAT_00014a74,uVar3);
  return 0xffffffff;
}


/* 00014a78 FUN_00014a78 */

int FUN_00014a78(void)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  sockaddr local_80 [7];
  
  __fd = socket(1,1,0);
  if (__fd < 0) {
    uVar2 = 0x41;
  }
  else {
    memset(local_80,0,0x6e);
    local_80[0].sa_family = 1;
    strncpy(local_80[0].sa_data,DAT_00014b10,0x6b);
    iVar1 = connect(__fd,local_80,0x6e);
    if (-1 < iVar1) {
      return __fd;
    }
    uVar2 = 0x4c;
  }
  fprintf((FILE *)*DAT_00014b14,DAT_00014b18,DAT_00014b1c,DAT_00014b20,uVar2);
  return -1;
}


/* 00014b24 FUN_00014b24 */

undefined4 FUN_00014b24(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  sprintf(acStack_210,DAT_00014c1c,param_1,param_2);
  __fd = FUN_00014a78();
  if (__fd < 0) {
    uVar3 = 0xfa;
    __stream = (FILE *)*DAT_00014c20;
    __format = DAT_00014c24;
  }
  else {
    __n = strlen(acStack_210);
    sVar1 = send(__fd,acStack_210,__n,0);
    if (-1 < sVar1) {
      iVar2 = FUN_000149d4(__fd);
      if (iVar2 < 0) {
        fprintf((FILE *)*DAT_00014c20,DAT_00014c24,DAT_00014c2c,DAT_00014c30,0x104);
        close(__fd);
        return 0xffffffff;
      }
      close(__fd);
      return 0;
    }
    uVar3 = 0xff;
    __stream = (FILE *)*DAT_00014c20;
    __format = DAT_00014c28;
  }
  fprintf(__stream,__format,DAT_00014c2c,DAT_00014c30,uVar3);
  return 0xffffffff;
}


/* 00014c34 FUN_00014c34 */

undefined4 FUN_00014c34(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [516];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00014d3c,param_1);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_2,param_3);
  acStack_218[sVar1 + param_3] = '\n';
  __fd = FUN_00014a78();
  if (__fd < 0) {
    fprintf((FILE *)*DAT_00014d48,DAT_00014d44,DAT_00014d4c,DAT_00014d50,DAT_00014d40);
  }
  else {
    sVar2 = send(__fd,acStack_218,sVar1 + param_3 + 1,0);
    if (sVar2 < 0) {
      uVar4 = 0x120;
    }
    else {
      iVar3 = FUN_000149d4(__fd);
      uVar4 = DAT_00014d54;
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
    }
    fprintf((FILE *)*DAT_00014d48,DAT_00014d44,DAT_00014d4c,DAT_00014d50,uVar4);
    close(__fd);
  }
  return 0xffffffff;
}


/* 00014d58 FUN_00014d58 */

undefined4 FUN_00014d58(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  sprintf(acStack_210,DAT_00014e1c,param_1,param_2);
  __fd = FUN_00014a78();
  if (__fd < 0) {
    uVar3 = 0x138;
  }
  else {
    __n = strlen(acStack_210);
    sVar1 = send(__fd,acStack_210,__n,0);
    uVar3 = DAT_00014e20;
    if (-1 < sVar1) {
      iVar2 = FUN_000149d4(__fd);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      uVar3 = 0x144;
    }
  }
  fprintf((FILE *)*DAT_00014e24,DAT_00014e28,DAT_00014e2c,DAT_00014e30,uVar3);
  close(__fd);
  return 0xffffffff;
}


/* 00014e34 FUN_00014e34 */

undefined4 FUN_00014e34(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_00014f24,param_1,param_2);
  sVar1 = strlen(acStack_218);
  memcpy(acStack_218 + sVar1,param_3,param_4);
  acStack_218[sVar1 + param_4] = '\n';
  __fd = FUN_00014a78();
  uVar4 = DAT_00014f28;
  if (-1 < __fd) {
    sVar2 = send(__fd,acStack_218,sVar1 + param_4,0);
    if (sVar2 < 0) {
      uVar4 = 0x160;
    }
    else {
      iVar3 = FUN_000149d4(__fd);
      uVar4 = DAT_00014f3c;
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
    }
  }
  fprintf((FILE *)*DAT_00014f2c,DAT_00014f30,DAT_00014f34,DAT_00014f38,uVar4);
  close(__fd);
  return 0xffffffff;
}


/* 00014f40 FUN_00014f40 */

int FUN_00014f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_21c [512];
  undefined4 local_1c;
  
  local_1c = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_00015050,param_1,param_2,param_3);
  iVar1 = FUN_00014a78();
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_0001505c,DAT_00015058,DAT_00015060,DAT_00015064,DAT_00015054);
  }
  else {
    __n = strlen(acStack_21c);
    sVar2 = send(iVar1,acStack_21c,__n,0);
    uVar4 = DAT_00015068;
    if (-1 < sVar2) {
      memset(acStack_21c,0,0x200);
      iVar3 = FUN_00014824(iVar1,acStack_21c,&local_1c);
      uVar4 = DAT_0001506c;
      if (-1 < iVar3) {
        close(iVar1);
        iVar1 = atoi(acStack_21c);
        return iVar1;
      }
    }
    fprintf((FILE *)*DAT_0001505c,DAT_00015058,DAT_00015060,DAT_00015064,uVar4);
    close(iVar1);
  }
  return -1;
}


/* 00015070 FUN_00015070 */

int FUN_00015070(undefined4 param_1)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_214 [512];
  undefined4 local_14;
  
  local_14 = 0x200;
  memset(acStack_214,0,0x200);
  sprintf(acStack_214,DAT_00015170,param_1);
  iVar1 = FUN_00014a78();
  uVar4 = DAT_00015174;
  if (-1 < iVar1) {
    __n = strlen(acStack_214);
    sVar2 = send(iVar1,acStack_214,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00015180,DAT_0001517c,DAT_00015184,DAT_00015188,DAT_00015178);
      close(iVar1);
      return -1;
    }
    memset(acStack_214,0,0x200);
    iVar3 = FUN_00014824(iVar1,acStack_214,&local_14);
    uVar4 = DAT_0001518c;
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(acStack_214);
      return iVar1;
    }
  }
  fprintf((FILE *)*DAT_00015180,DAT_0001517c,DAT_00015184,DAT_00015188,uVar4);
  return -1;
}


/* 00015190 FUN_00015190 */

int FUN_00015190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_21c [512];
  undefined4 local_1c;
  
  local_1c = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_000152a0,param_1,param_2,param_3);
  iVar1 = FUN_00014a78();
  uVar4 = DAT_000152a4;
  if (-1 < iVar1) {
    __n = strlen(acStack_21c);
    sVar2 = send(iVar1,acStack_21c,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_000152a8,DAT_000152ac,DAT_000152b0,DAT_000152b4,0x1bc);
      close(iVar1);
      return -1;
    }
    memset(acStack_21c,0,0x200);
    iVar3 = FUN_00014824(iVar1,acStack_21c,&local_1c);
    uVar4 = DAT_000152b8;
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(acStack_21c);
      return iVar1;
    }
  }
  fprintf((FILE *)*DAT_000152a8,DAT_000152ac,DAT_000152b0,DAT_000152b4,uVar4);
  return -1;
}


/* 000152bc FUN_000152bc */

undefined4
FUN_000152bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,size_t *param_5)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_220 [516];
  
  memset(acStack_220,0,0x200);
  sprintf(acStack_220,DAT_000153c8,param_1,param_2,param_3);
  __fd = FUN_00014a78();
  uVar3 = DAT_000153cc;
  if (-1 < __fd) {
    __n = strlen(acStack_220);
    sVar1 = send(__fd,acStack_220,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000153d8,DAT_000153d4,DAT_000153dc,DAT_000153e0,DAT_000153d0);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_4,0,*param_5);
    iVar2 = FUN_00014824(__fd,param_4,param_5);
    uVar3 = DAT_000153e4;
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
  }
  fprintf((FILE *)*DAT_000153d8,DAT_000153d4,DAT_000153dc,DAT_000153e0,uVar3);
  return 0xffffffff;
}


/* 000153e8 FUN_000153e8 */

undefined4
FUN_000153e8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            void *param_6,size_t *param_7)

{
  int *piVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  undefined4 uVar4;
  char acStack_224 [515];
  undefined1 uStack_21;
  
  memset(acStack_224,0,0x200);
  piVar1 = DAT_00015548;
  sprintf(acStack_224,DAT_0001554c,param_1,param_3,param_4);
  if (*piVar1 < 0) {
    iVar2 = FUN_00014a78();
    *piVar1 = iVar2;
    uVar4 = DAT_00015550;
    if (iVar2 < 0) goto LAB_000154e8;
  }
  __n = strlen(acStack_224);
  piVar1 = DAT_00015548;
  sVar3 = send(*DAT_00015548,acStack_224,__n,0);
  if (sVar3 < 0) {
    fprintf((FILE *)*DAT_00015554,DAT_00015558,DAT_0001555c,DAT_00015560,0x20c);
    close(*piVar1);
    *piVar1 = -1;
    return 0xffffffff;
  }
  memset(param_6,0,*param_7);
  iVar2 = FUN_000148c0(*piVar1,param_5,param_6,param_7);
  if (-1 < iVar2) {
    recv(*piVar1,&uStack_21,1,0);
    if (param_4 == param_2) {
      close(*piVar1);
      *piVar1 = -1;
    }
    return 0;
  }
  uVar4 = 0x214;
LAB_000154e8:
  fprintf((FILE *)*DAT_00015554,DAT_00015558,DAT_0001555c,DAT_00015560,uVar4);
  return 0xffffffff;
}


/* 00015564 FUN_00015564 */

undefined4 FUN_00015564(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int __fd;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_22c [515];
  undefined1 auStack_29 [5];
  
  memset(acStack_22c,0,0x200);
  sprintf(acStack_22c,DAT_000156ac,param_1,param_3);
  __fd = FUN_00014a78();
  uVar5 = DAT_000156b0;
  if (-1 < __fd) {
    __n = strlen(acStack_22c);
    sVar2 = send(__fd,acStack_22c,__n,0);
    iVar1 = DAT_000156b4;
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_000156c0,DAT_000156bc,DAT_000156c4,DAT_000156c8,DAT_000156b8);
      close(__fd);
      return 0xffffffff;
    }
    uVar4 = 0;
    iVar6 = DAT_000156b4;
    do {
      if (param_2 < uVar4 + 1) {
        recv(__fd,auStack_29,1,0);
        close(__fd);
        return 0;
      }
      *(undefined4 *)(iVar6 + 0x200) = 0x200;
      iVar3 = FUN_000148c0(__fd,param_4,iVar1 + uVar4 * 0x204,iVar1 + uVar4 * 0x204 + 0x200);
      iVar6 = iVar6 + 0x204;
      uVar4 = uVar4 + 1;
    } while (-1 < iVar3);
    uVar5 = 0x240;
  }
  fprintf((FILE *)*DAT_000156c0,DAT_000156bc,DAT_000156c4,DAT_000156c8,uVar5);
  return 0xffffffff;
}


/* 000156cc FUN_000156cc */

undefined4 FUN_000156cc(undefined4 param_1,undefined4 param_2,void *param_3,size_t *param_4)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  sprintf(acStack_218,DAT_000157d0,param_1,param_2);
  __fd = FUN_00014a78();
  uVar3 = DAT_000157d4;
  if (-1 < __fd) {
    __n = strlen(acStack_218);
    sVar1 = send(__fd,acStack_218,__n,0);
    if (sVar1 < 0) {
      fprintf((FILE *)*DAT_000157d8,DAT_000157dc,DAT_000157e0,DAT_000157e4,0x25c);
      close(__fd);
      return 0xffffffff;
    }
    memset(param_3,0,*param_4);
    iVar2 = FUN_00014824(__fd,param_3,param_4);
    uVar3 = DAT_000157e8;
    if (-1 < iVar2) {
      close(__fd);
      return 0;
    }
  }
  fprintf((FILE *)*DAT_000157d8,DAT_000157dc,DAT_000157e0,DAT_000157e4,uVar3);
  return 0xffffffff;
}


/* 000157ec FUN_000157ec */

undefined4 FUN_000157ec(int param_1,void *param_2,undefined4 *param_3)

{
  void *__src;
  
  __src = (void *)((param_1 + -1) * 0x204 + DAT_00015824);
  memcpy(param_2,__src,*(size_t *)((int)__src + 0x200));
  *param_3 = *(undefined4 *)((int)__src + 0x200);
  return 0;
}


/* 00015828 FUN_00015828 */

byte * FUN_00015828(byte *param_1)

{
  ushort uVar1;
  int *piVar2;
  byte *__s;
  size_t sVar3;
  byte *pbVar4;
  
  do {
    __s = param_1;
    uVar1 = *(ushort *)(*DAT_00015888 + (uint)*__s * 2);
    param_1 = __s + 1;
  } while ((uVar1 & 0x20) != 0);
  sVar3 = strlen((char *)__s);
  piVar2 = DAT_00015888;
  pbVar4 = __s + sVar3;
  while ((*(ushort *)(*piVar2 + (uint)pbVar4[-1] * 2) & 0x20) != 0) {
    pbVar4 = pbVar4 + -1;
    *pbVar4 = (byte)uVar1 & 0x20;
  }
  return __s;
}


/* 0001588c FUN_0001588c */

byte * FUN_0001588c(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  while( true ) {
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) break;
    bVar3 = uVar2 == param_2;
    iVar1 = uVar2 - param_2;
    if (!bVar3) {
      iVar1 = param_4;
    }
    if ((bVar3 || param_4 == 0) || iVar1 < 0 != (bVar3 && SBORROW4(uVar2,param_2))) break;
    *param_3 = *param_1;
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
  }
  *param_3 = 0;
  if (*param_1 == param_2) {
    param_1 = param_1 + 1;
  }
  return param_1;
}


/* 000158d4 FUN_000158d4 */

byte * FUN_000158d4(byte *param_1,byte *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  
  piVar2 = DAT_00015a04;
  do {
    pbVar5 = param_1;
    uVar6 = (uint)*pbVar5;
    param_1 = pbVar5 + 1;
  } while ((*(ushort *)(*DAT_00015a04 + uVar6 * 2) & 0x20) != 0);
  if (uVar6 == 0) {
    pbVar5 = (byte *)0x0;
  }
  else {
    if (param_4 == (char *)0x0) {
      if (uVar6 == 0x22 || uVar6 == 0x27) {
        pbVar5 = (byte *)FUN_0001588c(pbVar5 + 1,uVar6,param_2,param_3);
        return pbVar5;
      }
      while( true ) {
        bVar1 = *pbVar5;
        if ((bVar1 == 0) || (param_3 < 1 || (*(ushort *)(*piVar2 + (uint)bVar1 * 2) & 0x20) != 0))
        break;
        *param_2 = bVar1;
        param_3 = param_3 + -1;
        pbVar5 = pbVar5 + 1;
        param_2 = param_2 + 1;
      }
    }
    else {
      while( true ) {
        bVar1 = *pbVar5;
        uVar6 = (uint)bVar1;
        if (uVar6 == 0 || param_3 < 1) break;
        if (uVar6 == 0x22 || uVar6 == 0x27) {
          pbVar5 = (byte *)FUN_0001588c(pbVar5,uVar6,param_2,param_3);
          sVar3 = strlen((char *)param_2);
          param_2 = param_2 + sVar3;
        }
        else {
          pcVar4 = strchr(param_4,uVar6);
          if (pcVar4 != (char *)0x0) break;
          *param_2 = bVar1;
          pbVar5 = pbVar5 + 1;
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
        }
      }
    }
    *param_2 = 0;
  }
  return pbVar5;
}


/* 00015a08 FUN_00015a08 */

ulonglong FUN_00015a08(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  ulonglong uVar36;
  
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar1,param_1);
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return CONCAT44(uVar1,param_1);
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return CONCAT44(uVar1,uVar3);
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    iVar2 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      iVar2 = -iVar2;
    }
    return CONCAT44(uVar1,iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00015a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x15a58))();
  return uVar36;
}


/* 00015a10 FUN_00015a10 */

uint FUN_00015a10(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_NG;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x15a58))();
  return uVar1;
}


/* 00015c28 FUN_00015c28 */

void FUN_00015c28(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00015a10();
    return;
  }
  raise(8);
  return;
}


/* 00015c58 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


