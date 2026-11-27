/* 00008fc4 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 000093cc _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_00009400,param_2,&stack0x00000004,DAT_00009404,DAT_000093fc,param_1);
  return;
}


/* 00009408 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000943c;
  if (*DAT_0000943c != '\0') {
    return;
  }
  if (DAT_00009440 != 0) {
    __deregister_frame_info(DAT_00009444);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009448 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009488 != 0) {
    __register_frame_info(DAT_0000948c,DAT_00009490,param_3,DAT_00009488,param_4);
  }
  if (*DAT_00009494 == 0) {
    return;
  }
  if (DAT_00009498 == (code *)0x0) {
    return;
  }
  (*DAT_00009498)();
  return;
}


/* 0000949c FUN_0000949c */

void FUN_0000949c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,void *param_5
                 ,size_t param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  undefined4 local_fd0;
  undefined4 local_fcc;
  undefined4 local_fc8;
  undefined4 local_fc4;
  undefined1 auStack_fc0 [3984];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  memset(&local_fd0,0,4000);
  uVar1 = FUN_000117c8(param_2);
  local_24 = uVar1;
  uVar2 = FUN_000117c8(param_3);
  local_28 = uVar2;
  local_fc4 = FUN_000117c8(param_4);
  local_fcc = uVar1;
  local_fc8 = uVar2;
  local_2c = local_fc4;
  memcpy(auStack_fc0,param_5,param_6);
  local_fd0 = FUN_000117c8(param_6 + 0x10);
  local_30 = local_fd0;
  if (*DAT_000095ac != 0) {
    FUN_0000dba4(0,DAT_000095b4,DAT_000095b8,0x2c,DAT_000095b0,param_2,param_3,param_4);
  }
  sVar3 = send(param_1,&local_fd0,param_6 + 0x10,0x40);
  if ((sVar3 < 0) && (*DAT_000095ac != 0)) {
    FUN_0000dba4(0,DAT_000095b4,DAT_000095b8,0x2f,DAT_000095bc);
  }
  return;
}


/* 000095c0 FUN_000095c0 */

undefined4 FUN_000095c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar2;
  FUN_0000949c(uVar1,0x15,0,iVar2,0,0);
  if (*DAT_00009620 != 0) {
    FUN_0000dd24(0,DAT_00009624,DAT_00009628,DAT_0000962c);
  }
  return 0;
}


/* 00009660 FUN_00009660 */

void FUN_00009660(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  puVar4 = *(undefined4 **)(param_1[2] + 0xfd4);
  while (puVar4 != (undefined4 *)0x0) {
    puVar1 = puVar4;
    if ((int *)*puVar4 != param_1) {
      puVar1 = (undefined4 *)0x0;
    }
    puVar4 = (undefined4 *)puVar4[0x342];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0000ad48();
    }
  }
  piVar2 = *(int **)(param_1[2] + 0xfdc);
  if (piVar2 == param_1) {
    *(int *)(param_1[2] + 0xfdc) = param_1[0x3f1];
  }
  else {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[0x3f1];
      if (piVar2 == (int *)0x0) goto LAB_000096dc;
    } while (piVar2 != param_1);
    piVar3[0x3f1] = param_1[0x3f1];
  }
LAB_000096dc:
  FUN_0000cccc(*param_1,param_1,DAT_00009700);
  close(*param_1);
  free(param_1);
  return;
}


/* 00009704 FUN_00009704 */

undefined4
FUN_00009704(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,ushort param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_34 [16];
  
  memset(acStack_34,0,10);
  iVar6 = *(int *)(param_1[2] + 4);
  if (*DAT_00009b0c != 0) {
    FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x75);
  }
  iVar1 = FUN_0000adc8(param_1[2],*(undefined4 *)param_1[3],param_13);
  if (iVar1 != 0) {
    if (*DAT_00009b0c != 0) {
      FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x78);
    }
    piVar2 = (int *)FUN_0000b10c(param_1[2],*(undefined4 *)param_1[3],param_13);
    if (*DAT_00009b0c != 0) {
      FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x7a);
    }
    if (piVar2 != (int *)0x0) {
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x7c);
      }
      if ((piVar2[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
        piVar2 = (int *)0x0;
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x7e);
      }
      piVar3 = (int *)calloc(DAT_00009b18,1);
      iVar1 = *DAT_00009b0c;
      *piVar3 = (int)param_1;
      piVar3[1] = (int)piVar2;
      if (iVar1 != 0) {
        FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0x82);
      }
      if (piVar2 == (int *)0x0) {
        piVar3[3] = 0;
      }
      else {
        piVar3[3] = *piVar2;
        piVar2[3] = piVar2[3] + 1;
      }
      piVar3[4] = iVar6;
      piVar3[2] = *param_1;
      *(undefined1 *)((int)piVar3 + piVar3[3] + 0x14) = 1;
      piVar3[0x27] = param_3;
      sVar4 = strlen(param_5);
      memcpy(piVar3 + 0x29,param_5,sVar4);
      memcpy(piVar3 + 0x3a,param_8,(uint)param_7);
      *(undefined1 *)((int)piVar3 + 0xcab) = param_10;
      sVar4 = strlen(param_11);
      memcpy(piVar3 + 0x32b,param_11,sVar4);
      *(undefined1 *)(piVar3 + 0x39) = param_2;
      *(undefined1 *)((int)piVar3 + 0xe5) = param_6;
      piVar3[0x28] = param_9;
      iVar6 = param_9;
      if (param_12 == 0) {
        iVar6 = -1;
      }
      *(ushort *)((int)piVar3 + 0xe6) = param_7;
      piVar3[0x33b] = param_12;
      if (param_12 == 0) {
        piVar3[0x33c] = iVar6;
      }
      else {
        piVar3[0x33c] = param_13;
        piVar3[0x33d] = param_14;
        piVar3[0x33e] = param_15;
        if (*DAT_00009b0c != 0) {
          FUN_0000dba4(0,DAT_00009b10,DAT_00009b14,0x9d,DAT_00009b1c,param_13,param_14,param_15);
        }
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10,DAT_00009b14,0xa0);
      }
      iVar6 = FUN_000105a0(DAT_00009b28,piVar3,DAT_00009b24,DAT_00009b20);
      piVar3[0x341] = iVar6;
      FUN_000105ec(iVar6,1);
      uVar5 = FUN_0000acc4();
      sprintf((char *)(piVar3 + 0x328),DAT_00009b2c,uVar5);
      iVar6 = *(int *)(param_1[2] + 0xfd4);
      if (iVar6 == 0) {
        *(int **)(param_1[2] + 0xfd4) = piVar3;
      }
      else {
        do {
          iVar1 = iVar6;
          iVar6 = *(int *)(iVar1 + 0xd08);
        } while (iVar6 != 0);
        *(int **)(iVar1 + 0xd08) = piVar3;
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dba4(0,DAT_00009b10,DAT_00009b14,0xaf,DAT_00009b30,(char)piVar3[0x39]);
      }
      sprintf(acStack_34,DAT_00009b34,param_3);
      sVar4 = strlen(acStack_34);
      FUN_0000949c(*param_1,0x80000004,0,param_9,acStack_34,sVar4 + 1);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (piVar2[2] != 1) {
        return 0;
      }
      iVar6 = FUN_0000b2bc(*(undefined4 *)(*piVar3 + 8),piVar3[3],param_6,param_3,piVar3 + 0x29,
                           (uint)param_7,param_12,piVar3 + 0x3a);
      if (iVar6 == 0) {
        iVar6 = piVar3[0x33c];
        piVar2[2] = 0;
        piVar2[8] = iVar6;
        piVar3[0x33f] = 1;
        piVar2[9] = 1;
        return 0;
      }
      return 0xfffffffe;
    }
  }
  return 0xffffffff;
}


/* 00009b38 FUN_00009b38 */

void FUN_00009b38(undefined4 *param_1,undefined4 param_2,char *param_3,size_t param_4,void *param_5,
                 undefined1 param_6,char *param_7,undefined1 param_8,int param_9,undefined1 param_10
                 )

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *__s1;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 local_fc8;
  undefined1 local_fc7;
  undefined1 local_fc6;
  undefined1 auStack_fc5 [4001];
  
  memset(&local_fc8,0,4000);
  if (*DAT_00009ecc != 0) {
    FUN_0000dba4(0,DAT_00009ed4,DAT_00009ed8,0xc4,DAT_00009ed0,param_2,param_3,param_4,param_5);
  }
  local_fc8 = 0;
  local_fc7 = 0;
  local_fc6 = 0;
  sVar1 = strlen(param_3);
  memcpy(auStack_fc5,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc5[sVar1 + 1] = param_6;
  auStack_fc5[sVar1 + 2] = 0;
  sVar2 = strlen(param_7);
  puVar5 = auStack_fc5 + sVar1 + 3;
  memcpy(puVar5,param_7,sVar2);
  sVar2 = strlen(param_7);
  puVar5[sVar2 + 1] = param_8;
  iVar6 = sVar1 + sVar2;
  if (*DAT_00009ecc != 0) {
    FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,0xd4);
  }
  iVar3 = FUN_00010964(DAT_00009edc);
  if (iVar3 != 0) {
    __s1 = (char *)FUN_00010964(DAT_00009edc);
    iVar3 = strcmp(__s1,DAT_00009ee0);
    if (iVar3 == 0) {
      if (*DAT_00009ecc != 0) {
        FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,0xf0);
      }
      puVar5[sVar2 + 2] = 0;
      iVar6 = iVar6 + 9;
      puVar5[sVar2 + 3] = (char)param_2;
      puVar5 = puVar5 + sVar2 + 4;
      goto LAB_00009d90;
    }
  }
  if (*DAT_00009ecc != 0) {
    FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,0xd7);
  }
  puVar5[sVar2 + 2] = 8;
  puVar5[sVar2 + 3] = 0;
  puVar5[sVar2 + 4] = 0;
  puVar5[sVar2 + 5] = 0;
  puVar5[sVar2 + 6] = 0;
  puVar5[sVar2 + 7] = 0;
  puVar5[sVar2 + 8] = (char)param_2;
  puVar5[sVar2 + 9] = 0;
  iVar3 = sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    puVar5[sVar2 + 10] = (char)param_4;
    iVar6 = iVar6 + 0x11;
  }
  else {
    puVar5[sVar2 + 10] = 0;
    puVar5[sVar2 + 0xb] = 4;
    puVar5[sVar2 + 0xc] = 0x24;
    puVar5[sVar2 + 0xd] = (char)(param_4 >> 8);
    iVar6 = iVar6 + 0x15;
    puVar5[sVar2 + 0xe] = (char)param_4;
    iVar3 = sVar2 + 0xf;
  }
  memcpy(puVar5 + iVar3,param_5,param_4);
  puVar5 = puVar5 + iVar3 + param_4 + 1;
  iVar6 = iVar6 + param_4;
LAB_00009d90:
  if (param_9 != 0) {
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,0xf7);
    }
    *puVar5 = 0;
    puVar5[1] = 0x1e;
    snprintf(puVar5 + 4,10,DAT_00009ee4,param_9);
    sVar1 = strlen(puVar5 + 4);
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,0xff);
    }
    puVar5[2] = (char)sVar1;
    puVar5[3] = (char)sVar1;
    puVar5[sVar1 + 5] = 4;
    puVar5[sVar1 + 6] = 0x27;
    puVar5[sVar1 + 7] = 0;
    puVar5[sVar1 + 8] = 1;
    puVar5[sVar1 + 9] = param_10;
    iVar6 = iVar6 + 6 + sVar1;
    if (*DAT_00009ecc != 0) {
      FUN_0000dd24(0,DAT_00009ed4,DAT_00009ed8,DAT_00009ee8);
    }
  }
  uVar4 = *param_1;
  iVar3 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar3;
  FUN_0000949c(uVar4,5,0,iVar3,&local_fc8,iVar6);
  return;
}


/* 00009eec FUN_00009eec */

undefined4
FUN_00009eec(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  size_t sVar7;
  size_t sVar8;
  undefined4 uVar9;
  uint uVar10;
  ushort uVar11;
  char *__s;
  char cVar12;
  char *pcVar13;
  char *__s_00;
  char cVar14;
  uint uVar15;
  bool bVar16;
  
  sVar7 = strlen(param_2);
  cVar1 = param_2[sVar7 + 1];
  param_2 = param_2 + sVar7 + 3;
  sVar7 = strlen(param_2);
  cVar2 = param_2[sVar7 + 1];
  cVar3 = param_2[sVar7 + 2];
  __s_00 = param_2 + sVar7 + 3;
  sVar7 = strlen(__s_00);
  bVar4 = __s_00[sVar7 + 1];
  bVar16 = (bVar4 & 0x40) != 0;
  sVar8 = strlen(__s_00 + sVar7 + 4);
  __s = __s_00 + sVar7 + 4 + sVar8 + 1;
  sVar7 = strlen(__s);
  cVar5 = __s[sVar7 + 1];
  cVar6 = __s[sVar7 + 3];
  uVar11 = (ushort)(byte)__s[sVar7 + 5];
  pcVar13 = __s + sVar7 + 6;
  if (uVar11 == 0) {
    if (DAT_0000a148 !=
        ((*(ushort *)(__s + sVar7 + 6) & 0xff) << 8 | (uint)(*(ushort *)(__s + sVar7 + 6) >> 8))) {
      if (*DAT_0000a14c != 0) {
        FUN_0000dba4(0,DAT_0000a154,DAT_0000a158,DAT_0000a164,DAT_0000a160);
      }
      return 0xfffffffe;
    }
    uVar11 = *(ushort *)(__s + sVar7 + 8) << 8 | *(ushort *)(__s + sVar7 + 8) >> 8;
    pcVar13 = __s + sVar7 + 10;
    if (*DAT_0000a14c != 0) {
      FUN_0000dba4(0,DAT_0000a154,DAT_0000a158,DAT_0000a15c,DAT_0000a150,uVar11,pcVar13);
    }
  }
  else if (bVar16) {
    uVar10 = (uint)(byte)__s[sVar7 + 6];
    uVar15 = (uint)(byte)pcVar13[uVar10 - 2];
    cVar12 = pcVar13[uVar10 - 1];
    cVar14 = pcVar13[uVar10];
    goto LAB_0000a088;
  }
  cVar12 = '\0';
  uVar15 = 0xffffffff;
  cVar14 = cVar12;
LAB_0000a088:
  if (*DAT_0000a14c != 0) {
    FUN_0000dba4(0,DAT_0000a154,DAT_0000a158,DAT_0000a16c,DAT_0000a168,param_2,cVar2,cVar3,__s_00,
                 cVar6,uVar11,pcVar13,cVar5,bVar4);
  }
  uVar9 = FUN_00009704(param_1,cVar5,param_4,cVar2,__s_00,cVar6,uVar11,pcVar13,param_5,cVar1,param_2
                       ,bVar16,uVar15,cVar14,cVar12);
  return uVar9;
}


/* 0000a170 FUN_0000a170 */

int FUN_0000a170(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_0000a218;
  piVar1 = DAT_0000a214;
  do {
    if (param_1 == 0) {
      return 0;
    }
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000a21c,DAT_0000a220,DAT_0000a224,uVar2,param_2,
                   *(undefined4 *)(param_1 + 0x18),param_3,*(undefined4 *)(param_1 + 0x1c));
    }
    iVar3 = strcmp(param_2,*(char **)(param_1 + 0x18));
    if (iVar3 == 0) {
      if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
        return param_1;
      }
      iVar3 = strcmp(param_3,*(char **)(param_1 + 0x1c));
      if (iVar3 == 0) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while( true );
}


/* 0000a228 FUN_0000a228 */

void FUN_0000a228(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  
  iVar2 = FUN_000117c8(param_1[4]);
  if (*DAT_0000a4a8 != 0) {
    FUN_0000dba4(0,DAT_0000a4b0,DAT_0000a4b4,0x160,DAT_0000a4ac,iVar2);
  }
  iVar3 = FUN_000117c8(param_1[5]);
  uVar4 = FUN_000117c8(param_1[6]);
  uVar5 = FUN_000117c8(param_1[7]);
  if (*DAT_0000a4a8 != 0) {
    FUN_0000dba4(0,DAT_0000a4b0,DAT_0000a4b4,DAT_0000a4bc,DAT_0000a4b8,iVar3,uVar4,uVar5);
  }
  uVar4 = DAT_0000a4c0;
  piVar1 = DAT_0000a4a8;
  for (uVar9 = 0; uVar9 < iVar2 - 0x10U; uVar9 = uVar9 + 1) {
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000a4b0,DAT_0000a4b4,DAT_0000a4c4,uVar4,
                   *(undefined1 *)((int)(param_1 + 8) + uVar9));
    }
  }
  if (iVar3 != 6) {
    if (iVar3 == 0x15) {
      uVar8 = 0;
      uVar4 = *param_1;
      uVar7 = 0x80000015;
    }
    else {
      if (iVar3 != 4) {
        return;
      }
      if (*DAT_0000a4a8 != 0) {
        FUN_0000dba4(0,DAT_0000a4b0,DAT_0000a4b4,DAT_0000a4cc,DAT_0000a4c8,param_1[1]);
      }
      if (param_1[1] == 2 || param_1[1] == 9) {
        *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
        lVar6 = random();
        FUN_00011798(lVar6,DAT_0000a4d0);
        iVar2 = FUN_00009eec(param_1,param_1 + 8,iVar2 - 0x10U,extraout_r1,uVar5);
        if (*DAT_0000a4a8 != 0) {
          FUN_0000dba4(0,DAT_0000a4b0,DAT_0000a4b4,DAT_0000a4d8,DAT_0000a4d4,iVar2);
        }
        if (iVar2 == 0) {
          return;
        }
        if (iVar2 == -1) {
          uVar4 = *param_1;
          uVar7 = 0x80000004;
          uVar8 = 0x14;
        }
        else {
          if (iVar2 != -2) {
            return;
          }
          uVar4 = *param_1;
          uVar7 = 0x80000004;
          uVar8 = 0x45;
        }
      }
      else {
        uVar4 = *param_1;
        uVar7 = 0x80000004;
        uVar8 = 0xd;
      }
    }
    FUN_0000949c(uVar4,uVar7,uVar8,uVar5,0,0);
    return;
  }
  FUN_0000949c(*param_1,0x80000006,0,uVar5,0,0);
  FUN_00009660(param_1);
  return;
}


/* 0000a4dc FUN_0000a4dc */

undefined4 FUN_0000a4dc(undefined4 *param_1)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *__dest;
  undefined1 auStack_118 [256];
  
  memset(auStack_118,0,0x100);
  pcVar5 = (char *)*DAT_0000a5c0;
  sVar1 = strlen(pcVar5);
  memcpy(auStack_118,pcVar5,sVar1);
  sVar1 = strlen(pcVar5);
  pcVar5 = (char *)*DAT_0000a5c4;
  __dest = auStack_118 + sVar1 + 1;
  sVar2 = strlen(pcVar5);
  memcpy(__dest,pcVar5,sVar2);
  sVar2 = strlen(pcVar5);
  __dest[sVar2 + 2] = 0x34;
  uVar3 = *param_1;
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  FUN_0000949c(uVar3,9,0,iVar4,auStack_118,sVar2 + sVar1 + 1 + 6);
  if (*DAT_0000a5c8 != 0) {
    FUN_0000dd24(0,DAT_0000a5cc,DAT_0000a5d0,DAT_0000a5d4);
  }
  return 0;
}


/* 0000a5d8 FUN_0000a5d8 */

undefined4 FUN_0000a5d8(int param_1)

{
  int *piVar1;
  int __fd;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  piVar5 = *(int **)(param_1 + 0xfdc);
  if (-1 < *piVar5) {
    close(*piVar5);
    *piVar5 = -1;
  }
  __fd = socket(2,1,6);
  piVar1 = DAT_0000a824;
  if (__fd < 0) {
    if (*DAT_0000a824 != 0) {
      FUN_0000dba4(0,DAT_0000a82c,DAT_0000a830,DAT_0000a834,DAT_0000a828);
    }
  }
  else {
    local_28 = 0x1e;
    local_30 = 3;
    local_24[0] = 1;
    local_2c = 5;
    setsockopt(__fd,1,9,local_24,4);
    setsockopt(__fd,6,4,&local_28,4);
    setsockopt(__fd,6,5,&local_2c,4);
    setsockopt(__fd,6,6,&local_30,4);
    if (*piVar1 != 0) {
      FUN_0000dd24(0,DAT_0000a82c,DAT_0000a830,0x1ec);
    }
    iVar2 = connect(__fd,(sockaddr *)(piVar5 + 0x3ed),0x10);
    piVar1 = DAT_0000a824;
    if (-1 < iVar2) {
      if (*DAT_0000a824 != 0) {
        pcVar3 = inet_ntoa((in_addr)piVar5[0x3ee]);
        FUN_0000dba4(0,DAT_0000a82c,DAT_0000a830,DAT_0000a848,DAT_0000a844,pcVar3,
                     *(ushort *)((int)piVar5 + DAT_0000a83c) << 8 |
                     *(ushort *)((int)piVar5 + DAT_0000a83c) >> 8);
      }
      piVar5[1] = 9;
      piVar1 = DAT_0000a824;
      *piVar5 = __fd;
      if (*piVar1 != 0) {
        FUN_0000dd24(0,DAT_0000a82c,DAT_0000a830,DAT_0000a84c);
      }
      FUN_0000cd0c(__fd,1,piVar5,DAT_0000a850);
      FUN_0000a4dc(piVar5);
      FUN_000105ec(piVar5[0x3f2],0xffffffff);
      return 0;
    }
    close(__fd);
    if (*piVar1 != 0) {
      pcVar3 = inet_ntoa((in_addr)piVar5[0x3ee]);
      FUN_0000dba4(0,DAT_0000a82c,DAT_0000a830,DAT_0000a840,DAT_0000a838,pcVar3,
                   *(ushort *)((int)piVar5 + DAT_0000a83c) << 8 |
                   *(ushort *)((int)piVar5 + DAT_0000a83c) >> 8);
    }
  }
  sleep(10);
  uVar4 = FUN_0000a5d8(param_1);
  return uVar4;
}


/* 0000a854 FUN_0000a854 */

void FUN_0000a854(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    sleep(2);
    FUN_0000a5d8(param_1[2]);
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  FUN_0000a228(param_1);
  return;
}


/* 0000a8c0 FUN_0000a8c0 */

undefined4 FUN_0000a8c0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *__name;
  hostent *phVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*DAT_0000a9f4 != 0) {
    FUN_0000dd24(0,DAT_0000a9f8,DAT_0000a9fc,DAT_0000aa00);
  }
  __s = (undefined4 *)malloc(DAT_0000aa04);
  memset(__s,0,DAT_0000aa04);
  *__s = 0xffffffff;
  puVar2 = DAT_0000aa08;
  __s[3] = *(undefined4 *)(param_1 + 0xfd0);
  iVar5 = *(int *)(param_1 + 0xfdc);
  __name = (char *)*puVar2;
  *(undefined4 **)(param_1 + 0xfdc) = __s;
  if (iVar5 != 0) {
    __s[0x3f1] = iVar5;
  }
  __s[2] = param_1;
  phVar3 = gethostbyname(__name);
  uVar4 = DAT_0000aa18;
  if (phVar3 == (hostent *)0x0) {
    fprintf((FILE *)*DAT_0000aa0c,DAT_0000aa10,*puVar2);
  }
  else {
    if (*phVar3->h_addr_list != (char *)0x0) {
      __s[0x3ee] = *(undefined4 *)*phVar3->h_addr_list;
      iVar5 = DAT_0000aa20;
      *(ushort *)((int)__s + DAT_0000aa20) =
           (ushort)*(byte *)((int)DAT_0000aa1c + 1) | (ushort)(*DAT_0000aa1c << 8);
      *(undefined2 *)((int)__s + iVar5 + -2) = 2;
      uVar4 = FUN_000105a0(uVar4,__s,DAT_0000aa28,DAT_0000aa24);
      piVar1 = DAT_0000a9f4;
      __s[0x3f2] = uVar4;
      if (*piVar1 != 0) {
        FUN_0000dd24(0,DAT_0000a9f8,DAT_0000a9fc,0x238);
      }
      FUN_0000a5d8(param_1);
      return 0;
    }
    fputs(DAT_0000aa14,(FILE *)*DAT_0000aa0c);
  }
  return 0xffffffff;
}


/* 0000aa2c FUN_0000aa2c */

undefined4 FUN_0000aa2c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint __seed;
  undefined4 uVar6;
  
  pcVar3 = (char *)FUN_00010964(DAT_0000ac80);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    *DAT_0000ac84 = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac88);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    DAT_0000ac84[1] = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac8c);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    DAT_0000ac84[2] = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac90);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = atoi(pcVar3);
    DAT_0000ac84[3] = iVar4;
  }
  puVar2 = DAT_0000ac94;
  puVar1 = DAT_0000ac84;
  for (iVar4 = 1; iVar4 < param_1; iVar4 = iVar4 + 1) {
    pcVar3 = *(char **)(param_2 + iVar4 * 4);
    iVar5 = strcmp(pcVar3,DAT_0000ac98);
    if (iVar5 == 0) {
      iVar4 = iVar4 + 1;
      *puVar1 = *(undefined4 *)(param_2 + iVar4 * 4);
    }
    else {
      iVar5 = strcmp(pcVar3,DAT_0000ac9c);
      if (iVar5 == 0) {
        iVar4 = iVar4 + 1;
        puVar1[1] = *(undefined4 *)(param_2 + iVar4 * 4);
      }
      else {
        iVar5 = strcmp(pcVar3,DAT_0000aca0);
        if (iVar5 == 0) {
          iVar4 = iVar4 + 1;
          puVar1[2] = *(undefined4 *)(param_2 + iVar4 * 4);
        }
        else {
          iVar5 = strcmp(pcVar3,DAT_0000aca4);
          if (iVar5 == 0) {
            iVar4 = iVar4 + 1;
            iVar5 = atoi(*(char **)(param_2 + iVar4 * 4));
            puVar1[3] = iVar5;
          }
          else {
            iVar5 = strcmp(pcVar3,DAT_0000aca8);
            if (iVar5 == 0) {
              iVar4 = iVar4 + 1;
              *puVar2 = *(undefined4 *)(param_2 + iVar4 * 4);
            }
            else {
              iVar5 = strcmp(pcVar3,DAT_0000acac);
              if (iVar5 == 0) {
                iVar4 = iVar4 + 1;
                iVar5 = atoi(*(char **)(param_2 + iVar4 * 4));
                puVar1[4] = iVar5;
              }
              else {
                iVar5 = strcmp(pcVar3,DAT_0000acb0);
                if (iVar5 == 0) {
                  iVar4 = iVar4 + 1;
                }
                else {
                  iVar5 = strcmp(pcVar3,DAT_0000acb4);
                  if (iVar5 == 0) {
                    puVar2[1] = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __seed = time((time_t *)0x0);
  srandom(__seed);
  FUN_0000d090(0,0,0,DAT_0000acb8);
  if (DAT_0000ac94[1] != 0) {
    FUN_0000dd24(0,DAT_0000acbc,DAT_0000acc0,0x2f);
  }
  FUN_0000c2b4();
  uVar6 = FUN_0000c098();
  if (DAT_0000ac94[1] != 0) {
    FUN_0000dd24(0,DAT_0000acbc,DAT_0000acc0,0x31);
  }
  FUN_0000a8c0(uVar6);
  FUN_0000ce98();
  return 0;
}


/* 0000acc4 FUN_0000acc4 */

char * FUN_0000acc4(void)

{
  tm *ptVar1;
  int iVar2;
  undefined4 in_r3;
  
  time((time_t *)0x0);
  ptVar1 = localtime((time_t *)&stack0xfffffff4);
  iVar2 = ptVar1->tm_year;
  if (100 < iVar2) {
    iVar2 = iVar2 + -100;
  }
  sprintf(DAT_0000ad28,DAT_0000ad24,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min,in_r3);
  return DAT_0000ad28;
}


/* 0000ad48 FUN_0000ad48 */

void FUN_0000ad48(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  piVar1 = *(int **)(*(int *)(*param_1 + 8) + 0xfd4);
  if (piVar1 == param_1) {
    *(int *)(*(int *)(*param_1 + 8) + 0xfd4) = piVar1[0x342];
    FUN_000105d4(piVar1[0x341]);
    param_1 = piVar1;
  }
  else {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[0x342];
      if (piVar1 == (int *)0x0) {
        return;
      }
    } while (piVar1 != param_1);
    piVar2[0x342] = param_1[0x342];
    FUN_000105d4(param_1[0x341]);
  }
  free(param_1);
  return;
}


/* 0000adc8 FUN_0000adc8 */

bool FUN_0000adc8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *__nptr;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar3 = iVar2;
  if (param_3 != -1) {
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xd08)) {
      if (*(int *)(iVar3 + 0xcf0) == param_3) {
        return true;
      }
    }
  }
  if (param_2 == 0) {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68,DAT_0000af6c,0x8b,DAT_0000af70,iVar3);
    }
    __nptr = (char *)FUN_00010964(DAT_0000af74);
    if (*DAT_0000af60 != 0) {
      FUN_0000dd24(0,DAT_0000af68,DAT_0000af6c,0x8e);
    }
    if (__nptr == (char *)0x0) {
      iVar2 = 100;
    }
    else {
      iVar2 = atoi(__nptr);
      if (iVar2 < 1) {
        iVar2 = 100;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68,DAT_0000af6c,0x91,DAT_0000af78,iVar2);
    }
    bVar1 = iVar3 < iVar2;
  }
  else {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    if (*DAT_0000af60 != 0) {
      FUN_0000dba4(0,DAT_0000af68,DAT_0000af6c,0x84,DAT_0000af64,param_2,iVar3);
    }
    bVar1 = iVar3 < 10;
  }
  return bVar1;
}


/* 0000af7c FUN_0000af7c */

void FUN_0000af7c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xfd0);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[10];
  }
  return;
}


/* 0000b01c FUN_0000b01c */

int * FUN_0000b01c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = DAT_0000b108;
  piVar2 = DAT_0000b0f8;
  if (*DAT_0000b0f8 != 0) {
    FUN_0000dba4(0,DAT_0000b104,DAT_0000b100,0xcb,DAT_0000b0fc,*param_1,param_2);
    uVar1 = DAT_0000b108;
    piVar2 = DAT_0000b0f8;
  }
  do {
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar2 != 0) {
      FUN_0000dba4(0,DAT_0000b104,DAT_0000b100,0xcd,uVar1,*param_1,param_1[2]);
    }
    iVar3 = *param_1;
    if (param_2 == 0) {
      if (iVar3 != 0) goto LAB_0000b0c8;
    }
    else if ((iVar3 != 0) && (*(char *)(param_2 + iVar3) == '\0')) {
LAB_0000b0c8:
      if (param_1[2] == 1) {
        return param_1;
      }
    }
    param_1 = (int *)param_1[10];
  } while( true );
}


/* 0000b10c FUN_0000b10c */

int FUN_0000b10c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (param_2 == 0) {
    if (param_3 != -1) {
      for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
        if (*(int *)(iVar1 + 0xcf0) == param_3) {
          return *(int *)(iVar1 + 4);
        }
      }
    }
    iVar1 = FUN_0000b01c(*(undefined4 *)(param_1 + 0xfd0));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar3 = 0;
    iVar1 = DAT_0000b008;
    for (iVar2 = *(int *)(param_1 + 0xfd0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x28)) {
      if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0xc) < iVar1)) {
        iVar1 = *(int *)(iVar2 + 0xc);
        iVar3 = iVar2;
      }
    }
    if (*DAT_0000b00c != 0) {
      FUN_0000dba4(0,DAT_0000b014,DAT_0000b018,0xad,DAT_0000b010,iVar1,unaff_r4,unaff_lr);
    }
    return iVar3;
  }
  iVar1 = FUN_0000af7c();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x24) != 0) {
    return iVar1;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0000b1a4 FUN_0000b1a4 */

void FUN_0000b1a4(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x9c) == param_2) break;
    param_1 = *(int *)(param_1 + 0xd08);
  }
  return;
}


/* 0000b1b0 FUN_0000b1b0 */

int FUN_0000b1b0(int param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = strlen(param_4);
  iVar3 = sVar1 - 3;
  do {
    if (param_1 == 0) {
      return 0;
    }
    sVar1 = strlen((char *)(param_1 + 0xa4));
    if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
      iVar4 = sVar1 - 3;
      iVar2 = iVar4;
      if (0 < iVar4) {
        iVar2 = iVar3;
      }
      if ((0 < iVar2) &&
         (iVar2 = strcmp((char *)(param_1 + sVar1 + 0xa1),param_4 + iVar3), iVar2 == 0)) {
        return param_1;
      }
      iVar2 = iVar3;
      if (0 < iVar3) {
        iVar2 = iVar4;
      }
      if (iVar2 < 1) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0xd08);
  } while( true );
}


/* 0000b240 FUN_0000b240 */

undefined8 FUN_0000b240(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  
  __addr = (sockaddr *)(param_1 + 3);
  __addr_len = param_1[7];
  sVar1 = sendto(*param_1,param_3,param_2,0x40,__addr,__addr_len);
  if (sVar1 < 0) {
    if (*DAT_0000b2ac != 0) {
      __addr = DAT_0000b2b0;
      FUN_0000dba4(0,DAT_0000b2b4,DAT_0000b2b8,0xf5,DAT_0000b2b0,__addr_len,param_3);
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return CONCAT44(__addr,uVar2);
}


/* 0000b2bc FUN_0000b2bc */

void FUN_0000b2bc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,void *param_8)

{
  size_t sVar1;
  uint uVar2;
  char acStack_fb8 [4000];
  
  if (param_3 == 0) {
    for (uVar2 = 0; uVar2 < param_6; uVar2 = uVar2 + 1) {
      if (*(char *)((int)param_8 + uVar2) == '\0') {
        *(undefined1 *)((int)param_8 + uVar2) = 0x40;
      }
    }
  }
  sprintf(acStack_fb8,DAT_0000b360,param_2,param_4,param_5,param_3,param_6,param_7);
  sVar1 = strlen(acStack_fb8);
  memcpy(acStack_fb8 + sVar1,param_8,param_6);
  FUN_0000b240(param_1,sVar1 + param_6,acStack_fb8);
  return;
}


/* 0000b364 FUN_0000b364 */

void FUN_0000b364(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_0000b554;
  piVar1 = DAT_0000b550;
  if ((param_2[9] != 0) || (param_2[2] != 0)) {
    iVar5 = *(int *)(param_1 + 0xfd4);
    for (iVar3 = iVar5; iVar6 = param_1, piVar4 = param_2, iVar3 != 0;
        iVar3 = *(int *)(iVar3 + 0xd08)) {
      if ((*(int *)(iVar3 + 0xc) == *param_2) && (*(int *)(iVar3 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar3 + 0xcf0);
        *(undefined4 *)(iVar3 + 0xcfc) = 1;
        *(int **)(iVar3 + 4) = param_2;
        param_2[9] = 1;
        FUN_0000b2bc(param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xe5),
                     *(undefined4 *)(iVar3 + 0x9c),iVar3 + 0xa4,*(undefined2 *)(iVar3 + 0xe6),
                     *(undefined4 *)(iVar3 + 0xcec),iVar3 + 0xe8);
        return;
      }
    }
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xd08)) {
      if (*piVar1 != 0) {
        piVar4 = *(int **)(iVar5 + 0x9c);
        param_3 = *(undefined4 *)(iVar5 + 0xc);
        param_4 = *(undefined4 *)(iVar5 + 0xcfc);
        iVar6 = iVar2;
        FUN_0000dba4(0,DAT_0000b548,DAT_0000b54c,0x46,iVar2,piVar4,param_3,param_4);
      }
      if ((*(int *)(iVar5 + 0xc) == 0) && (*(int *)(iVar5 + 0xcfc) == 0)) {
        if (*DAT_0000b550 != 0) {
          FUN_0000dd24(0,DAT_0000b548,DAT_0000b54c,0x48,iVar6,piVar4,param_3,param_4);
        }
        param_2[8] = *(int *)(iVar5 + 0xcf0);
        *(undefined4 *)(iVar5 + 0xcfc) = 1;
        *(int **)(iVar5 + 4) = param_2;
        param_2[9] = 1;
        *(int *)(iVar5 + 0xc) = *param_2;
        if (*DAT_0000b550 != 0) {
          FUN_0000dd24(0,DAT_0000b548,DAT_0000b54c,0x4e,iVar6,piVar4,param_3,param_4);
        }
        FUN_0000b2bc(param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 0xe5),
                     *(undefined4 *)(iVar5 + 0x9c),iVar5 + 0xa4,*(undefined2 *)(iVar5 + 0xe6),
                     *(undefined4 *)(iVar5 + 0xcec),iVar5 + 0xe8);
        if (*DAT_0000b550 == 0) {
          return;
        }
        FUN_0000dd24(0,DAT_0000b548,DAT_0000b54c,0x50);
        return;
      }
    }
  }
  return;
}


/* 0000b558 FUN_0000b558 */

void FUN_0000b558(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    return;
  }
  for (; *(int *)(param_1 + 0x28) != 0; param_1 = *(int *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 0x28) == param_2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
  }
  *(int *)(param_1 + 0x28) = param_2;
  return;
}


/* 0000b5a0 FUN_0000b5a0 */

void FUN_0000b5a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int *piVar14;
  char acStack_1830 [7];
  char acStack_1829 [3];
  char acStack_1826 [3990];
  undefined1 auStack_890 [1024];
  char acStack_490 [1024];
  char acStack_90 [64];
  sockaddr sStack_50;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30 [3];
  
  if ((param_2 & 1) == 0) {
    return;
  }
  memset(acStack_1830,0,4000);
  memset(&sStack_50,0,0x10);
  local_30[1] = 0x10;
  iVar11 = 0;
  while (sVar2 = recvfrom(param_3,acStack_1830,4000,0,&sStack_50,(socklen_t *)(local_30 + 1)),
        sVar2 < 0) {
    piVar3 = __errno_location();
    if ((*piVar3 != 0xb) || (iVar11 == 5)) {
      FUN_0000dc40(0,DAT_0000c008,DAT_0000c00c,0x1c4);
      return;
    }
    iVar11 = iVar11 + 1;
  }
  if (*DAT_0000c010 != 0) {
    FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c01c,DAT_0000c014,acStack_1830);
  }
  iVar11 = strncmp(acStack_1830,DAT_0000c020,9);
  if (iVar11 == 0) {
    sscanf(acStack_1830,DAT_0000c024,local_30,&local_3c);
    iVar11 = FUN_0000af7c(param_1,local_30[0]);
    if (iVar11 == 0) {
      return;
    }
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,0x118,DAT_0000c028,local_30[0],local_3c);
    }
    *(int *)(iVar11 + 4) = local_3c;
    return;
  }
  iVar11 = strncmp(acStack_1830,DAT_0000c02c,7);
  if (iVar11 == 0) {
    memset(acStack_90,0,0x40);
    sscanf(acStack_1830,DAT_0000c030,&local_3c,&local_38,&local_34,acStack_90);
    piVar3 = (int *)FUN_0000b1b0(*(undefined4 *)(param_1 + 0xfd4),local_3c,local_38,acStack_90);
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar3;
    pcVar4 = (char *)FUN_00010964(DAT_0000c034);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      iVar5 = atoi(pcVar4);
      *DAT_0000c038 = iVar5;
    }
    if (((*DAT_0000c038 == 1) || (iVar11 == 0)) || ((char)piVar3[0x39] == '\0')) goto LAB_0000bb28;
    memset(acStack_490,0,0x100);
    uVar6 = FUN_0000acc4();
    iVar5 = *(int *)(iVar11 + 0xc);
    if (local_34 == 0) {
      uVar12 = *(undefined4 *)(iVar5 + 0x14);
      pcVar4 = DAT_0000c03c;
    }
    else {
      uVar12 = *(undefined4 *)(iVar5 + 0x14);
      pcVar4 = DAT_0000c040;
    }
    sprintf(acStack_490,pcVar4,piVar3[0x27],*(undefined4 *)(iVar5 + 0x10),uVar12,piVar3 + 0x328,
            uVar6,piVar3 + 0x3a);
    sVar7 = strlen(acStack_490);
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c048,DAT_0000c044,acStack_490,sVar7);
    }
    uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
    local_3c = piVar3[0x27];
    piVar14 = piVar3 + 0x32b;
    if (local_34 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 5;
    }
    piVar9 = piVar3 + 0x29;
  }
  else {
    iVar11 = strncmp(acStack_1830,DAT_0000c04c,9);
    if (iVar11 != 0) {
      iVar11 = strncmp(acStack_1830,DAT_0000c074,10);
      if (iVar11 == 0) {
        sscanf(acStack_1830,DAT_0000c078,local_30,&local_40);
        iVar11 = FUN_0000af7c(param_1,local_30[0]);
        if (iVar11 == 0) {
          return;
        }
        if (*DAT_0000c010 != 0) {
          FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,0x184,DAT_0000c028,local_30[0],local_40);
        }
        *(int *)(iVar11 + 8) = local_40;
        if (local_40 == 0) {
          return;
        }
        *(undefined4 *)(iVar11 + 0x24) = 0;
        FUN_0000b364(param_1,iVar11);
        return;
      }
      iVar11 = strncmp(acStack_1830,DAT_0000c07c,7);
      if (iVar11 != 0) {
        iVar11 = strncmp(acStack_1830,DAT_0000c094,10);
        if (iVar11 != 0) {
          return;
        }
        iVar11 = atoi(acStack_1826);
        *DAT_0000c010 = iVar11;
        return;
      }
      memset(acStack_490,0,0x400);
      memset(auStack_890,0,0x400);
      local_30[0] = atoi(acStack_1829);
      pcVar4 = strchr(acStack_1829,0x2c);
      iVar11 = *(int *)(param_1 + 0xfdc);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      sscanf(pcVar4 + 1,DAT_0000c080,auStack_890);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      iVar5 = atoi(pcVar4 + 1);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      sVar7 = atoi(pcVar4 + 1);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      memcpy(acStack_490,pcVar4 + 1,sVar7);
      if (*DAT_0000c010 != 0) {
        FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c088,DAT_0000c084,local_30[0],auStack_890,
                     iVar5,sVar7);
      }
      iVar1 = DAT_0000c090;
      for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xfc4)) {
        iVar10 = **(int **)(iVar11 + 0xc);
        if (((iVar10 == 0) || (iVar10 == local_30[0])) &&
           (*(int *)(iVar11 + 4) == 1 || *(int *)(iVar11 + 4) == 9)) {
          pcVar4 = (char *)(*(int **)(iVar11 + 0xc))[6];
          if (*(int *)(iVar1 + 0xc) != 0) {
            sprintf(acStack_90,DAT_0000c08c,local_30[0]);
            pcVar8 = (char *)FUN_00010964(acStack_90);
            if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
              pcVar4 = pcVar8;
            }
          }
          FUN_00009b38(iVar11,iVar5,auStack_890,sVar7,acStack_490,0,pcVar4,0,0,0);
        }
      }
      return;
    }
    sscanf(acStack_1830,DAT_0000c050,&local_3c,&local_34,&local_38,&local_40);
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c058,DAT_0000c054,local_3c,local_34,local_38,
                   local_40);
    }
    piVar3 = (int *)thunk_FUN_0000b1a4(*(undefined4 *)(param_1 + 0xfd4),local_3c);
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar3;
    if (iVar11 == 0) {
      return;
    }
    if (local_34 == 1) {
      *(int *)(*(int *)(iVar11 + 0xc) + 0x14) = *(int *)(*(int *)(iVar11 + 0xc) + 0x14) + 1;
      FUN_0000b558(*(undefined4 *)(param_1 + 0xfd0),piVar3[1]);
      *(undefined4 *)(piVar3[1] + 0x24) = 0;
      uVar6 = DAT_0000c034;
      piVar3[0x340] = local_40;
      pcVar4 = (char *)FUN_00010964(uVar6);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        iVar5 = atoi(pcVar4);
        *DAT_0000c038 = iVar5;
      }
      if (*DAT_0000c038 != 1) {
        memset(acStack_490,0,0x100);
        uVar6 = FUN_0000acc4();
        pcVar4 = (char *)FUN_00010964(DAT_0000c060);
        if (pcVar4 != (char *)0x0) {
          iVar5 = atoi(pcVar4);
          iVar5 = iVar5 + -1;
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          *DAT_0000c064 = iVar5;
        }
        if (*DAT_0000c064 != 1) {
          return;
        }
        sprintf(acStack_490,DAT_0000c068,piVar3[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10)
                ,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,piVar3 + 0x3a);
        sVar7 = strlen(acStack_490);
        if (*DAT_0000c010 != 0) {
          FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c06c,DAT_0000c044,acStack_490,sVar7);
        }
        FUN_00009b38(iVar11,0,piVar3 + 0x29,sVar7,acStack_490,*(undefined1 *)((int)piVar3 + 0xcab),
                     piVar3 + 0x32b,4,piVar3[0x27],1);
        return;
      }
      memset(acStack_490,0,0x100);
      uVar6 = FUN_0000acc4();
      sprintf(acStack_490,DAT_0000c03c,piVar3[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,piVar3 + 0x3a);
      sVar7 = strlen(acStack_490);
      if (*DAT_0000c010 != 0) {
        FUN_0000dba4(0,DAT_0000c018,DAT_0000c00c,DAT_0000c05c,DAT_0000c044,acStack_490,sVar7);
      }
      uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
      piVar14 = piVar3 + 0x32b;
      local_3c = piVar3[0x27];
      uVar6 = 2;
      piVar9 = piVar3 + 0x29;
    }
    else {
      if (local_34 == 0) {
        return;
      }
      if (local_34 != 2) {
        return;
      }
      uVar6 = FUN_0000acc4();
      piVar3[0x33f] = 0;
      *(undefined4 *)(piVar3[1] + 0x24) = 0;
      FUN_0000b558(*(undefined4 *)(param_1 + 0xfd0),piVar3[1]);
      sprintf(acStack_490,DAT_0000c070,local_3c,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,local_38,
              piVar3 + 0x3a);
      sVar7 = strlen(acStack_490);
      uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
      piVar14 = piVar3 + 0x32b;
      uVar6 = 5;
      piVar9 = piVar3 + 0x29;
    }
  }
  FUN_00009b38(iVar11,0,piVar9,sVar7,acStack_490,uVar13,piVar14,4,local_3c,uVar6);
LAB_0000bb28:
  FUN_0000ad48(piVar3);
  return;
}


/* 0000c098 FUN_0000c098 */

int * FUN_0000c098(undefined4 *param_1)

{
  hostent *phVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *__s;
  undefined4 uVar5;
  char **ppcVar6;
  undefined4 uVar7;
  sockaddr local_30;
  
  phVar1 = gethostbyname(DAT_0000c280);
  uVar5 = DAT_0000c28c;
  if (phVar1 != (hostent *)0x0) {
    ppcVar6 = phVar1->h_addr_list;
    if (*ppcVar6 != (char *)0x0) {
      __fd = socket(2,2,0);
      if (__fd < 0) {
        if (*DAT_0000c290 == 0) goto LAB_0000c0e0;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000c298;
        uVar7 = DAT_0000c294;
      }
      else {
        memset(&local_30,0,0x10);
        local_30.sa_family = 2;
        inet_pton(2,DAT_0000c280,local_30.sa_data + 2);
        local_30.sa_data._0_2_ = SUB42(DAT_0000c29c,0);
        iVar4 = bind(__fd,&local_30,0x10);
        if (-1 < iVar4) {
          __s = (int *)calloc(0xfe0,1);
          memset(__s,0,0xfe0);
          uVar5 = DAT_0000c2a8;
          piVar2 = DAT_0000c290;
          __s[4] = *(int *)*ppcVar6;
          uVar7 = DAT_0000c2ac;
          __s[7] = 0x10;
          *(short *)((int)__s + 0xe) = (short)uVar7;
          *__s = __fd;
          __s[0x3f4] = (int)param_1;
          iVar4 = 0;
          for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[10]) {
            iVar4 = iVar4 + 1;
            if (*piVar2 != 0) {
              FUN_0000dba4(0,DAT_0000c284,DAT_0000c288,0x1f8,uVar5,*param_1,param_1[6]);
            }
          }
          __s[1] = iVar4;
          FUN_0000cd0c(__fd,1,__s,DAT_0000c2b0);
          return __s;
        }
        if (*DAT_0000c290 == 0) goto LAB_0000c0e0;
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000c2a4;
        uVar7 = DAT_0000c2a0;
      }
      FUN_0000dba4(0,DAT_0000c284,DAT_0000c288,uVar5,uVar7,pcVar3);
      goto LAB_0000c0e0;
    }
    uVar5 = 0x1dc;
  }
  FUN_0000dc40(0,DAT_0000c284,DAT_0000c288,uVar5);
LAB_0000c0e0:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000c2b4 FUN_0000c2b4 */

void * FUN_0000c2b4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  size_t sVar7;
  char *__s;
  int iVar8;
  int iVar9;
  char *__s_00;
  
  pcVar3 = (char *)FUN_00010964(DAT_0000c3f4);
  if (pcVar3 != (char *)0x0) {
    iVar4 = atoi(pcVar3);
    *(int *)(DAT_0000c3f8 + 4) = iVar4;
  }
  if (*DAT_0000c3fc != 0) {
    FUN_0000dd24(0,DAT_0000c400,DAT_0000c404,0x21c,param_1,param_2);
  }
  pvVar5 = calloc(0x2c,1);
  pcVar3 = strdup((char *)*DAT_0000c408);
  *(char **)((int)pvVar5 + 0x18) = pcVar3;
  pcVar3 = strdup(DAT_0000c40c);
  *(char **)((int)pvVar5 + 0x1c) = pcVar3;
  uVar2 = DAT_0000c410;
  piVar1 = DAT_0000c3fc;
  iVar4 = DAT_0000c3f8;
  for (iVar9 = 1; iVar9 <= *(int *)(iVar4 + 4); iVar9 = iVar9 + 1) {
    piVar6 = (int *)calloc(0x2c,1);
    __s_00 = *(char **)((int)pvVar5 + 0x18);
    *piVar6 = iVar9;
    sVar7 = strlen(__s_00);
    __s = (char *)malloc(sVar7 + 3);
    pcVar3 = DAT_0000c414;
    piVar6[6] = (int)__s;
    sprintf(__s,pcVar3,__s_00,iVar9);
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000c400,DAT_0000c404,DAT_0000c418,uVar2,piVar6[6]);
    }
    pcVar3 = strdup(*(char **)((int)pvVar5 + 0x1c));
    iVar8 = *(int *)((int)pvVar5 + 0x28);
    piVar6[7] = (int)pcVar3;
    piVar6[10] = iVar8;
    *(int **)((int)pvVar5 + 0x28) = piVar6;
  }
  if (*DAT_0000c3fc != 0) {
    FUN_0000dd24(0,DAT_0000c400,DAT_0000c404,0x234);
  }
  return pvVar5;
}


/* 0000c41c FUN_0000c41c */

undefined4 * FUN_0000c41c(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000c470;
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000c474 FUN_0000c474 */

void FUN_0000c474(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = DAT_0000c564;
  iVar3 = DAT_0000c560;
  iVar8 = 0;
  iVar9 = param_1;
  while( true ) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = iVar8 - *(int *)(iVar3 + 0xc);
    }
    if (iVar1 < 0 == (param_1 != 0 && SBORROW4(iVar8,*(int *)(iVar3 + 0xc)))) break;
    iVar1 = iVar8 * 8;
    uVar2 = *(ushort *)(*(int *)(iVar3 + 4) + iVar1 + 6);
    if ((uVar2 != 0) && (iVar5 = *(int *)(*(int *)(iVar3 + 4) + iVar8 * 8), -1 < iVar5)) {
      uVar7 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar7 = 1;
      }
      if ((uVar2 & 4) != 0) {
        uVar7 = uVar7 | 4;
      }
      if ((uVar2 & 0xfff8) != 0) {
        uVar7 = uVar7 | 8;
        iVar9 = iVar4;
        FUN_0000dba4(0,DAT_0000c568,DAT_0000c56c,0x1d4,iVar4,iVar5,param_3);
        param_2 = iVar5;
      }
      iVar5 = FUN_0000dddc(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar1 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1),uVar7,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar9,param_2);
      }
      param_1 = param_1 + -1;
      FUN_0000ddfc(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar8 = iVar8 + 1;
  }
  return;
}


/* 0000c570 FUN_0000c570 */

void FUN_0000c570(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  signal(0xd,DAT_0000c5a0);
  FUN_0000dba4(0,DAT_0000c5a8,DAT_0000c5ac,0xc9,DAT_0000c5a4,param_2,param_3);
  return;
}


/* 0000c5b0 FUN_0000c5b0 */

undefined4 * FUN_0000c5b0(undefined4 *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s1;
  
  do {
    __s1 = (char *)*param_1;
    if (__s1 == (char *)0x0) {
      if (param_2 != (char *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      return param_1;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(__s1,param_2);
        goto LAB_0000c604;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_0000c604:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}


/* 0000c62c FUN_0000c62c */

undefined4 FUN_0000c62c(undefined4 *param_1,char *param_2,size_t param_3)

{
  void *__dest;
  int *piVar1;
  int *__ptr;
  uint uVar2;
  
  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    piVar1 = __ptr;
    while (*piVar1 != 0) {
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if ((uVar2 & 3) != 0) goto LAB_0000c694;
    __ptr = (int *)realloc(__ptr,(uVar2 + 4) * 4);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *param_1 = __ptr;
LAB_0000c694:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest == (void *)0x0) {
    return 0xffffffff;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  __ptr[uVar2] = (int)__dest;
  __ptr[uVar2 + 1] = 0;
  return 0;
}


/* 0000c6e4 FUN_0000c6e4 */

void FUN_0000c6e4(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000dba4(0,DAT_0000c730,DAT_0000c734,DAT_0000c738,DAT_0000c72c,param_2);
  FUN_0000db28();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


/* 0000c73c FUN_0000c73c */

void FUN_0000c73c(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = param_1;
  while( true ) {
    cVar1 = *pcVar3;
    if ((cVar1 == '\0') || (cVar1 == ',')) break;
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (cVar1 == ',') {
      *param_2 = param_1 + iVar2 + 1;
    }
    else {
      *param_2 = pcVar3;
    }
    return;
  }
  return;
}


/* 0000c78c FUN_0000c78c */

undefined4 FUN_0000c78c(undefined4 *param_1,byte *param_2)

{
  undefined4 *__s;
  char *pcVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *__s_00;
  uint uVar8;
  uint *__ptr;
  char acStack_44 [20];
  char *local_30;
  byte *local_2c [2];
  
  __s = (undefined4 *)FUN_0000c41c(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar1 = strdup((char *)*param_1);
      *__s = pcVar1;
    }
    __s[1] = param_1[3];
    uVar5 = *DAT_0000ca98;
    *DAT_0000ca98 = __s;
    __s[5] = uVar5;
  }
  uVar7 = param_1[3];
  if ((uVar7 & 0x80) == 0) {
    if (uVar7 == 0) {
      param_2 = DAT_0000caa0;
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
        param_2 = DAT_0000caa0;
      }
    }
    else {
      if (uVar7 == 2) {
        lVar4 = strtol((char *)param_2,(char **)local_2c,0);
        if (local_2c[0] == param_2) {
          return 0xffffffff;
        }
        if (*local_2c[0] == 0) {
          if ((void *)__s[3] != (void *)0x0) {
            free((void *)__s[3]);
          }
          pcVar1 = strdup((char *)param_2);
          __s[3] = pcVar1;
          if (__s[4] == 0) {
            pvVar2 = malloc(4);
            __s[4] = pvVar2;
          }
          *(long *)__s[4] = lVar4;
          return 0;
        }
        return 0xffffffff;
      }
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
      }
    }
    pcVar1 = strdup((char *)param_2);
    __s[3] = pcVar1;
  }
  else {
    if ((uVar7 & 0xffffff7f) != 0) {
      if ((uVar7 & 0xffffff7f) != 2) {
        while (*param_2 != 0) {
          uVar5 = FUN_0000c73c(param_2,local_2c);
          FUN_0000c62c(__s + 3,param_2,uVar5);
          param_2 = local_2c[0];
        }
        __s[4] = __s[3];
        return 0;
      }
      do {
        if (*param_2 == 0) {
          return 0;
        }
        __n = FUN_0000c73c(param_2,local_2c);
        iVar3 = FUN_0000c62c(__s + 3,param_2,__n);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        __ptr = (uint *)__s[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar7 = 0;
LAB_0000c8a8:
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
          __s[4] = __ptr;
        }
        else {
          uVar7 = *__ptr;
          if ((uVar7 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar7 + 4) * 4);
            goto LAB_0000c8a8;
          }
        }
        iVar3 = *DAT_0000ca9c;
        do {
          __s_00 = param_2;
          param_2 = __s_00 + 1;
        } while ((*(ushort *)(iVar3 + (uint)*__s_00 * 2) & 0x20) != 0);
        if ((int)__n < 1) {
          __n = strlen((char *)__s_00);
        }
        pbVar6 = __s_00 + __n;
        while (pbVar6 = pbVar6 + -1, (*(ushort *)(iVar3 + (uint)*pbVar6 * 2) & 0x20) != 0) {
          __n = __n - 1;
        }
        uVar8 = 1 - __n;
        if (1 < __n) {
          uVar8 = 0;
        }
        if (0x13 < (int)__n) {
          uVar8 = uVar8 | 1;
        }
        if (uVar8 != 0) {
          return 0xffffffff;
        }
        memcpy(acStack_44,__s_00,__n);
        acStack_44[__n] = '\0';
        uVar8 = strtol(acStack_44,&local_30,0);
        __ptr[uVar7 + 1] = uVar8;
        if (local_30 == acStack_44) {
          return 0xffffffff;
        }
        if (*local_30 != '\0') {
          return 0xffffffff;
        }
        *__ptr = uVar7 + 1;
        param_2 = local_2c[0];
      } while( true );
    }
    if (__s[4] == 0) {
      pvVar2 = malloc(4);
      __s[4] = pvVar2;
    }
    *(int *)__s[4] = *(int *)__s[4] + 1;
  }
  return 0;
}


/* 0000caa4 FUN_0000caa4 */

void FUN_0000caa4(undefined4 param_1,FILE *param_2)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  char *pcVar7;
  byte *__s;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte local_428 [1028];
  
  memset(local_428,0,0x400);
  piVar3 = DAT_0000cbe4;
  while (pcVar7 = fgets((char *)local_428,DAT_0000cbf0,param_2), pcVar7 != (char *)0x0) {
    iVar10 = *piVar3;
    pbVar5 = local_428;
    do {
      __s = pbVar5;
      uVar8 = (uint)*__s;
      pbVar5 = __s + 1;
    } while ((*(ushort *)(iVar10 + uVar8 * 2) & 0x20) != 0);
    if (uVar8 != 0x23 && uVar8 != 0) {
      sVar4 = strlen((char *)__s);
      pbVar5 = __s + (sVar4 - 1);
      do {
        pbVar9 = pbVar5;
        uVar1 = *(ushort *)(iVar10 + (uint)*pbVar9 * 2);
        bVar2 = (byte)uVar1 & 0x20;
        pbVar5 = pbVar9 + -1;
      } while ((uVar1 & 0x20) != 0);
      *pbVar9 = bVar2;
      pbVar5 = (byte *)strchr((char *)__s,0x3d);
      if (pbVar5 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
      }
      else {
        pbVar9 = pbVar5 + 1;
        *pbVar5 = bVar2;
        while ((*(ushort *)(*piVar3 + (uint)pbVar5[-1] * 2) & 0x20) != 0) {
          pbVar5 = pbVar5 + -1;
          *pbVar5 = 0;
        }
      }
      puVar6 = (undefined4 *)FUN_0000c5b0(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000cbe8,DAT_0000cbec,0);
      }
      else {
        iVar10 = FUN_0000c41c(*puVar6);
        if (iVar10 == 0) {
          FUN_0000c78c(puVar6,pbVar9);
        }
      }
    }
  }
  return;
}


/* 0000cbf4 FUN_0000cbf4 */

int FUN_0000cbf4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000cc58 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000cc58 + 4) + iVar2)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000cc58 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000cc58 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 8;
  }
  return iVar1;
}


/* 0000cccc FUN_0000cccc */

void FUN_0000cccc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000cbf4();
  iVar1 = DAT_0000cd08;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000cd08 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


/* 0000cd0c FUN_0000cd0c */

int FUN_0000cd0c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar2 = FUN_0000cbf4(param_1,param_3,param_4);
  iVar1 = DAT_0000cddc;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000cddc + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000cddc + 0x14) < *(int *)(DAT_0000cddc + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000cddc + 0x14) + 0x10;
    __size = iVar2 * 8;
    pvVar3 = realloc(*(void **)(DAT_0000cddc + 4),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 4) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  iVar1 = DAT_0000cddc;
  iVar4 = *(int *)(DAT_0000cddc + 4);
  *(undefined4 *)(iVar4 + *(int *)(DAT_0000cddc + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0xc) * 8 + 4) = param_4;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


/* 0000cde0 FUN_0000cde0 */

void FUN_0000cde0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar2 = DAT_0000ce90;
  iVar7 = 0;
  do {
    if (*(int *)(DAT_0000ce90 + 0xc) <= iVar7) {
      iVar6 = 0;
      iVar3 = iVar7;
      break;
    }
    iVar1 = iVar7 * 8;
    iVar3 = iVar7 + 1;
    iVar6 = iVar7;
    iVar7 = iVar3;
  } while (*(int *)(*(int *)(DAT_0000ce90 + 4) + iVar1) != -1);
  for (; iVar7 = DAT_0000ce90, iVar3 < *(int *)(iVar2 + 0xc); iVar3 = iVar3 + 1) {
    iVar7 = *(int *)(iVar2 + 4);
    puVar4 = (undefined4 *)(iVar7 + iVar3 * 8);
    if (*(int *)(iVar7 + iVar3 * 8) != -1) {
      iVar1 = iVar6 * 8;
      puVar8 = (undefined4 *)(iVar7 + iVar1);
      uVar5 = puVar4[1];
      *puVar8 = *puVar4;
      puVar8[1] = uVar5;
      iVar6 = iVar6 + 1;
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar1);
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 8);
      uVar5 = puVar8[1];
      *puVar4 = *puVar8;
      puVar4[1] = uVar5;
    }
  }
  *(undefined4 *)(DAT_0000ce90 + 0x10) = 0;
  *(int *)(iVar7 + 0xc) = iVar6;
  return;
}


/* 0000ce98 FUN_0000ce98 */

undefined2 FUN_0000ce98(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000cf64;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000cde0();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000dc40(0,DAT_0000cf68,DAT_0000cf6c,DAT_0000cf70);
      }
    }
    else {
      FUN_0000c474();
    }
    iVar1 = FUN_000104ac();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000cde0();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000dc40(0,DAT_0000cf68,DAT_0000cf6c,500);
      }
    }
    else {
      FUN_0000c474();
    }
  }
  iVar2 = 1000;
  do {
    FUN_000104ac();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000cf64 + 0x18);
}


/* 0000cf74 FUN_0000cf74 */

void FUN_0000cf74(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000cfb4 + 0x10) != 0) {
    FUN_0000cde0();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000cfb4 + 4),*(nfds_t *)(DAT_0000cfb4 + 0xc),0);
  if (0 < iVar1) {
    FUN_0000c474();
  }
  FUN_000104ac();
  return;
}


/* 0000cfe8 FUN_0000cfe8 */

undefined8 FUN_0000cfe8(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0000c41c();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) goto LAB_0000d084;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      piVar5 = (int *)*puVar1;
      for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_0000d084;
        piVar5 = piVar5 + 1;
      }
      iVar2 = ((int *)*puVar1)[iVar4];
      goto LAB_0000d084;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0000d084;
    }
  }
  iVar2 = *(int *)(iVar2 + 0xc);
LAB_0000d084:
  return CONCAT44(param_1,iVar2);
}


/* 0000d090 FUN_0000d090 */

undefined4 FUN_0000d090(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  char acStack_a8 [132];
  
  puVar1 = DAT_0000d478;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000d2d0:
    do {
      while( true ) {
        iVar13 = iVar7 + 1;
        piVar12 = param_3;
        if (param_1 <= iVar13) goto LAB_0000d308;
        pbVar11 = *(byte **)(param_2 + iVar13 * 4);
        if (*pbVar11 == 0x2d) break;
LAB_0000d2a0:
        iVar7 = FUN_0000c5b0(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000d47c,(FILE *)*puVar1);
        }
        uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
LAB_0000d2cc:
        FUN_0000c78c(iVar7,uVar8);
        iVar7 = iVar13;
      }
      if (pbVar11[1] == 0x2d) {
        pbVar14 = pbVar11 + 2;
        if (pbVar11[2] == 0) {
          iVar13 = iVar7 + 2;
          iVar7 = iVar13;
          if (iVar13 < param_1) {
            iVar7 = FUN_0000c5b0(param_3,0,0);
            if (*(int *)(iVar7 + 0xc) == 0) {
              fputs(DAT_0000d47c,(FILE *)*puVar1);
            }
            uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
            goto LAB_0000d2cc;
          }
        }
        else {
          pcVar5 = strchr((char *)pbVar14,0x3d);
          if (pcVar5 == (char *)0x0) {
            sVar9 = strlen((char *)pbVar14);
          }
          else {
            sVar9 = (int)pcVar5 - (int)pbVar14;
          }
          puVar2 = (undefined4 *)FUN_0000c5b0(param_3,pbVar14,sVar9);
          if (puVar2 == (undefined4 *)0x0) {
LAB_0000d2e0:
            if (-1 < iVar13) goto LAB_0000d308;
            goto LAB_0000d2f0;
          }
          if ((puVar2[3] & 0xffffff7f) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf((FILE *)*puVar1,DAT_0000d484,*puVar2);
            }
            pcVar5 = (char *)0x0;
          }
          else if (pcVar5 == (char *)0x0) {
            iVar13 = iVar7 + 2;
            if ((iVar13 == param_1) ||
               ((pcVar5 = *(char **)(param_2 + iVar13 * 4), *pcVar5 == '-' && (pcVar5[1] != '\0'))))
            {
              pFVar6 = (FILE *)*DAT_0000d478;
              uVar10 = *(uint *)(param_2 + iVar13 * 4);
              pcVar5 = DAT_0000d480;
LAB_0000d268:
              fprintf(pFVar6,pcVar5,uVar10);
              goto LAB_0000d2f0;
            }
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
          iVar3 = FUN_0000c78c(puVar2,pcVar5);
          iVar7 = iVar13;
          if (iVar3 < 0) {
LAB_0000d2f0:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
        goto LAB_0000d2d0;
      }
      if (pbVar11[1] == 0) goto LAB_0000d2a0;
      while( true ) {
        pbVar14 = pbVar11 + 1;
        uVar10 = (uint)*pbVar14;
        piVar4 = param_3;
        iVar7 = iVar13;
        if (uVar10 == 0) break;
        while( true ) {
          if (*piVar4 == 0) goto LAB_0000d2e0;
          if (*(byte *)(piVar4 + 1) == uVar10) break;
          piVar4 = piVar4 + 5;
        }
        if (piVar4 == (int *)0x0) goto LAB_0000d2e0;
        if ((piVar4[3] & 0xffffff7fU) == 0) {
          iVar7 = FUN_0000c78c(piVar4,DAT_0000d48c);
          pbVar11 = pbVar14;
          if (iVar7 < 0) goto LAB_0000d2f0;
        }
        else {
          if ((pbVar11[2] != 0) || (iVar13 = iVar13 + 1, param_1 <= iVar13)) {
            pFVar6 = (FILE *)*DAT_0000d478;
            pcVar5 = DAT_0000d488;
            goto LAB_0000d268;
          }
          FUN_0000c78c(piVar4,*(undefined4 *)(param_2 + iVar13 * 4));
          pbVar11 = pbVar14;
        }
      }
    } while( true );
  }
  goto LAB_0000d450;
LAB_0000d308:
  if (*piVar12 != 0) {
    if (piVar12[3] != 0x7f) goto code_r0x0000d304;
    if ((piVar12 != (int *)0x0) && (iVar7 = FUN_0000cfe8(*piVar12,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar13 = iVar7 + 1;
        pcVar5 = (char *)FUN_0000cfe8(*piVar12,1,iVar7);
        if (pcVar5 == (char *)0x0) break;
        pFVar6 = fopen(pcVar5,DAT_0000d490);
        iVar7 = iVar13;
        if (pFVar6 != (FILE *)0x0) {
          FUN_0000caa4(param_3,pFVar6);
          fclose(pFVar6);
        }
      }
      goto LAB_0000d444;
    }
  }
  goto LAB_0000d380;
code_r0x0000d304:
  piVar12 = piVar12 + 5;
  goto LAB_0000d308;
LAB_0000d380:
  pcVar5 = getenv(DAT_0000d494);
  sprintf(acStack_a8,DAT_0000d498,pcVar5,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000d490);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000caa4(param_3,pFVar6);
    fclose(pFVar6);
  }
  sprintf(acStack_a8,DAT_0000d49c,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000d490);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000caa4(param_3,pFVar6);
    fclose(pFVar6);
  }
LAB_0000d444:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar5 = getenv((char *)param_3[2]), pcVar5 != (char *)0x0)) &&
       ((iVar7 = FUN_0000c41c(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000c78c(param_3,pcVar5);
    }
  }
LAB_0000d450:
  FUN_0000fb9c(DAT_0000d4a0);
  signal(0xd,DAT_0000d4a4);
  atexit(DAT_0000d4a8);
  return 0;
}


/* 0000d4ac FUN_0000d4ac */

undefined4 FUN_0000d4ac(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000cfe8(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000dba4(0,DAT_0000d590,DAT_0000d594,DAT_0000d598,DAT_0000d58c,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000d59c);
    uVar3 = DAT_0000d5a4;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000d5ac, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_0000dba4(0,DAT_0000d590,DAT_0000d594,uVar3,DAT_0000d5a0,param_1);
      uVar3 = 1;
    }
    else {
      FUN_0000dba4(0,DAT_0000d590,DAT_0000d594,DAT_0000d5a8,DAT_0000d58c,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0000d5b0 FUN_0000d5b0 */

void FUN_0000d5b0(void *param_1,size_t param_2)

{
  write(*DAT_0000d5c8,param_1,param_2);
  return;
}


/* 0000d5cc FUN_0000d5cc */

int FUN_0000d5cc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_0000d658,DAT_0000d65c,param_2);
  iVar3 = DAT_0000d664;
  iVar1 = DAT_0000d660;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_0000d660;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_0000d660 + iVar5) = 0;
  fprintf((FILE *)*DAT_0000d658,DAT_0000d668,iVar2);
  return iVar5;
}


/* 0000d66c FUN_0000d66c */

undefined4 FUN_0000d66c(void)

{
  char *__s1;
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  void *__src;
  size_t sVar7;
  char *__s;
  uint __n;
  int iVar8;
  undefined4 *puVar9;
  undefined2 local_38;
  undefined2 local_36;
  in_addr aiStack_34 [4];
  
  iVar2 = FUN_0000ded8(DAT_0000dae0,&local_38,0x10);
  if (iVar2 < 0) {
    local_38 = 2;
    inet_aton(DAT_0000dae4,aiStack_34);
  }
  local_36 = 0x1900;
  iVar2 = FUN_0000df58(0xffffffff,&local_38,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)*DAT_0000dae8;
    pcVar6 = DAT_0000daec;
  }
  else {
    iVar4 = FUN_0000d5cc(iVar2,0x50);
    pcVar6 = DAT_0000daf4;
    if (iVar4 < 0) {
      pFVar3 = (FILE *)*DAT_0000dae8;
      pcVar6 = DAT_0000daf0;
    }
    else {
      DAT_0000daf4[iVar4] = '\0';
      iVar4 = strncmp(pcVar6,DAT_0000daf8,3);
      if (iVar4 != 0) {
        pFVar3 = (FILE *)*DAT_0000dae8;
        goto LAB_0000daa4;
      }
      sVar5 = write(iVar2,DAT_0000db00,0x13);
      if (sVar5 < 0) {
        pFVar3 = (FILE *)*DAT_0000dae8;
        pcVar6 = DAT_0000daf0;
      }
      else {
        iVar4 = FUN_0000d5cc(iVar2,0x61);
        if (iVar4 < 0) {
          pFVar3 = (FILE *)*DAT_0000dae8;
          pcVar6 = DAT_0000daf0;
        }
        else {
          pcVar6[iVar4] = '\0';
          iVar4 = strncmp(pcVar6,DAT_0000db04,3);
          if (iVar4 != 0) {
            pFVar3 = (FILE *)*DAT_0000dae8;
            goto LAB_0000daa4;
          }
          sVar5 = write(iVar2,DAT_0000db08,0x1e);
          if (sVar5 < 0) {
            pFVar3 = (FILE *)*DAT_0000dae8;
            pcVar6 = DAT_0000daf0;
          }
          else {
            iVar4 = FUN_0000d5cc(iVar2,0x72);
            if (iVar4 < 0) {
              pFVar3 = (FILE *)*DAT_0000dae8;
              pcVar6 = DAT_0000daf0;
            }
            else {
              pcVar6[iVar4] = '\0';
              iVar4 = strncmp(pcVar6,DAT_0000db04,3);
              if (iVar4 != 0) {
                pFVar3 = (FILE *)*DAT_0000dae8;
                goto LAB_0000daa4;
              }
              sVar5 = write(iVar2,DAT_0000db0c,0x1c);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)*DAT_0000dae8;
                pcVar6 = DAT_0000daf0;
              }
              else {
                iVar4 = FUN_0000d5cc(iVar2,0x83);
                pcVar6 = DAT_0000daf4;
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)*DAT_0000dae8;
                  pcVar6 = DAT_0000daf0;
                }
                else {
                  DAT_0000daf4[iVar4] = '\0';
                  iVar4 = strncmp(pcVar6,DAT_0000db04,3);
                  if (iVar4 != 0) {
                    pFVar3 = (FILE *)*DAT_0000dae8;
                    goto LAB_0000daa4;
                  }
                  sVar5 = write(iVar2,DAT_0000db10,6);
                  if (sVar5 < 0) {
                    pFVar3 = (FILE *)*DAT_0000dae8;
                    pcVar6 = DAT_0000daf0;
                  }
                  else {
                    iVar4 = FUN_0000d5cc(iVar2,0x94);
                    if (iVar4 < 0) {
                      pFVar3 = (FILE *)*DAT_0000dae8;
                      pcVar6 = DAT_0000daf0;
                    }
                    else {
                      pcVar6[iVar4] = '\0';
                      iVar4 = strncmp(pcVar6,DAT_0000db14,3);
                      if (iVar4 != 0) {
                        pFVar3 = (FILE *)*DAT_0000dae8;
LAB_0000daa4:
                        fprintf(pFVar3,DAT_0000dafc);
                        return 0xffffffff;
                      }
                      __n = *(uint *)(DAT_0000db18 + 8);
                      __src = (void *)(DAT_0000db18 + 0xc);
                      if (__n < 0x1001) {
                        memcpy(pcVar6,__src,__n);
                      }
                      else {
                        sVar7 = (~(__n - 0x1000) & 0xfff) + 1;
                        *(uint *)(DAT_0000db18 + 8) = __n - 0x1000;
                        memcpy(pcVar6,(void *)((int)__src + (__n & 0xfff)),sVar7);
                        memcpy(pcVar6 + sVar7,__src,0x1000 - sVar7);
                        __n = 0x1000;
                      }
                      pcVar6 = DAT_0000daf4;
                      DAT_0000daf4[__n] = '\n';
                      pcVar6[__n + 1] = '\n';
                      piVar1 = DAT_0000db1c;
                      iVar4 = 0;
                      iVar8 = __n + 2;
                      while( true ) {
                        __s1 = DAT_0000daf4;
                        __s = *(char **)(*piVar1 + iVar4);
                        puVar9 = (undefined4 *)(*piVar1 + iVar4);
                        iVar4 = iVar4 + 4;
                        if (__s == (char *)0x0) break;
                        sVar7 = strlen(__s);
                        memcpy(pcVar6 + iVar8,__s,sVar7);
                        sVar7 = strlen((char *)*puVar9);
                        pcVar6[sVar7 + iVar8] = '\n';
                        iVar8 = sVar7 + iVar8 + 1;
                      }
                      DAT_0000daf4[iVar8] = '\n';
                      puVar9 = DAT_0000dae8;
                      __s1[iVar8 + 1] = '\n';
                      memcpy(__s1 + iVar8 + 2,DAT_0000db20,3);
                      fwrite(__s1,iVar8 + 5U,1,(FILE *)*puVar9);
                      sVar5 = write(iVar2,__s1,iVar8 + 5U);
                      if (sVar5 < 0) {
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000daf0;
                      }
                      else {
                        iVar4 = FUN_0000d5cc(iVar2,0xc1);
                        if (-1 < iVar4) {
                          __s1[iVar4] = '\0';
                          iVar4 = strncmp(__s1,DAT_0000db04,3);
                          if (iVar4 == 0) {
                            write(iVar2,DAT_0000db24,7);
                            FUN_0000d5cc(iVar2,0xcd);
                            close(iVar2);
                            return 0;
                          }
                          pFVar3 = (FILE *)*puVar9;
                          goto LAB_0000daa4;
                        }
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000daf0;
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
  }
  fprintf(pFVar3,pcVar6);
  return 0xffffffff;
}


/* 0000db28 FUN_0000db28 */

void FUN_0000db28(void)

{
  fsync(*DAT_0000db34);
  return;
}


/* 0000dba4 FUN_0000dba4 */

void FUN_0000dba4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_250 [300];
  char acStack_124 [255];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*(int *)(DAT_0000dc34 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &stack0x00000004;
    vsnprintf(acStack_124,0xff,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_250,DAT_0000dc38,DAT_0000dc3c,param_2,param_3,param_4,acStack_124);
    if (0 < iVar2) {
      FUN_0000d5b0(acStack_250);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000dc40 FUN_0000dc40 */

void FUN_0000dc40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000dcb0 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000dcb4,param_2,param_3,param_4,pcVar2);
    FUN_0000d5b0(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 0000dcb8 FUN_0000dcb8 */

void FUN_0000dcb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000dd1c + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000dd20,param_2,param_3,param_4);
    FUN_0000d5b0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000dd24 FUN_0000dd24 */

void FUN_0000dd24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000dd88 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000dd8c,param_2,param_3,param_4);
    FUN_0000d5b0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000dddc FUN_0000dddc */

void FUN_0000dddc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000ddf8;
  iVar2 = *(int *)(DAT_0000ddf8 + -0xfe8);
  *(undefined4 *)(DAT_0000ddf8 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


/* 0000ddfc FUN_0000ddfc */

void FUN_0000ddfc(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000de24 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000de24 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000de24 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000de24 + -0xfe8) = iVar1;
  }
  return;
}


/* 0000deb0 FUN_0000deb0 */

char * FUN_0000deb0(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000ded4;
  iVar1 = gethostname(DAT_0000ded4,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0000ded8 FUN_0000ded8 */

undefined4 FUN_0000ded8(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000deb0();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


/* 0000df24 FUN_0000df24 */

undefined4 FUN_0000df24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  socklen_t local_10;
  undefined4 local_c;
  
  local_10 = 4;
  local_c = param_4;
  iVar1 = getsockopt(param_1,1,4,&local_c,&local_10);
  if (iVar1 < 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}


/* 0000df58 FUN_0000df58 */

int FUN_0000df58(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_00010144(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_0000dc40(0,DAT_0000e074,DAT_0000e078,0x48);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_1c = 5;
    local_20 = 1;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if (iVar2 < 0) {
      uVar3 = 0x50;
    }
    else {
      iVar2 = connect(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar3 = 0x55;
    }
    FUN_0000dc40(0,DAT_0000e074,DAT_0000e078,uVar3);
    if (bVar1) {
      FUN_0000dba4(0,DAT_0000e074,DAT_0000e078,0x61,DAT_0000e07c,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 0000e080 FUN_0000e080 */

int FUN_0000e080(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];
  
  iVar2 = FUN_00010144(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((param_1 < 1) && (param_1 = socket(2,(uint)bVar1,6), param_1 < 0)) {
      FUN_0000dc40(0,DAT_0000e174,DAT_0000e178,0x74);
    }
    else {
      iVar2 = setsockopt(param_1,1,2,local_1c,4);
      if (iVar2 < 0) {
        uVar3 = 0x7c;
      }
      else {
        iVar2 = bind(param_1,param_2,param_3);
        if (-1 < iVar2) {
          return param_1;
        }
        uVar3 = 0x81;
      }
      FUN_0000dc40(0,DAT_0000e174,DAT_0000e178,uVar3);
      if (bVar1 != 0) {
        close(param_1);
      }
    }
  }
  return -1;
}


/* 0000e17c FUN_0000e17c */

int FUN_0000e17c(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  psVar4 = param_2;
  local_18 = param_3;
  local_14 = param_4;
  __fd = FUN_0000e080();
  if (((-1 < __fd) && (iVar1 = FUN_00010144(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
    local_14 = 5;
    local_18 = 1;
    uVar3 = 8;
    iVar1 = setsockopt(__fd,1,0xd,&local_18,8);
    if (iVar1 < 0) {
      uVar2 = 0x9e;
    }
    else {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      uVar2 = 0xa3;
    }
    FUN_0000dc40(0,DAT_0000e22c,DAT_0000e230,uVar2,uVar3,psVar4);
  }
  return -1;
}


/* 0000e234 FUN_0000e234 */

int FUN_0000e234(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00010144(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_0000dc40(0,DAT_0000e2e4,DAT_0000e2e8,0xbb);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (-1 < iVar2) {
      return param_1;
    }
    FUN_0000dc40(0,DAT_0000e2e4,DAT_0000e2e8,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000e2ec FUN_0000e2ec */

int FUN_0000e2ec(int param_1,sockaddr *param_2,socklen_t param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  sockaddr local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  iVar2 = FUN_00010144(param_2,param_3);
  if (iVar2 == 0) {
    FUN_0000dcb8(0,DAT_0000e524,DAT_0000e528,0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_24[0] = 1;
  iVar2 = param_1;
  if ((param_1 < 1) && (iVar2 = socket(2,2,0), iVar2 < 0)) {
    FUN_0000dc40(0,DAT_0000e524,DAT_0000e528,0xe4);
    return -1;
  }
  iVar3 = setsockopt(iVar2,1,2,local_24,4);
  uVar1 = DAT_0000e530;
  if (-1 < iVar3) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_3c,0,0x10);
      local_3c.sa_family = 2;
      local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
      iVar3 = bind(iVar2,&local_3c,0x10);
      if (iVar3 < 0) goto LAB_0000e500;
      local_2c = *(undefined4 *)(param_2->sa_data + 2);
      local_28 = 0;
      iVar3 = setsockopt(iVar2,0,0x23,&local_2c,8);
    }
    else {
      if (*(short *)param_2->sa_data == 0) {
        iVar3 = 0;
        do {
          uVar4 = random();
          uVar4 = uVar4 & 0xffff;
          if (uVar4 <= uVar1) {
            uVar4 = uVar4 + 5000 & 0xffff;
          }
          *(short *)param_2->sa_data = (short)uVar4;
          iVar5 = bind(iVar2,param_2,param_3);
          if (-1 < iVar5) {
            return iVar2;
          }
          piVar6 = __errno_location();
        } while ((*piVar6 == 0x16) && (iVar3 = iVar3 + 1, iVar3 != 100));
        goto LAB_0000e500;
      }
      iVar3 = bind(iVar2,param_2,param_3);
    }
    if (-1 < iVar3) {
      return iVar2;
    }
  }
LAB_0000e500:
  FUN_0000dc40(0);
  if (param_1 < 1) {
    close(iVar2);
  }
  return -1;
}


/* 0000e53c FUN_0000e53c */

int FUN_0000e53c(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000dc40(0,DAT_0000e628,DAT_0000e62c,0x144);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_88,0x6e);
  uVar3 = DAT_0000e630;
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), uVar3 = DAT_0000e634, iVar2 == 0)) {
    return param_1;
  }
  FUN_0000dc40(0,DAT_0000e628,DAT_0000e62c,uVar3);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000e638 FUN_0000e638 */

int FUN_0000e638(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000dc40(0,DAT_0000e708,DAT_0000e70c,DAT_0000e710);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = connect(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    FUN_0000dc40(0,DAT_0000e708,DAT_0000e70c,DAT_0000e714);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000e718 FUN_0000e718 */

int FUN_0000e718(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_0000dc40(0,DAT_0000e7e4,DAT_0000e7e8,0x188);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_88,0x6e);
  if (iVar2 != 0) {
    FUN_0000dc40(0,DAT_0000e7e4,DAT_0000e7e8,DAT_0000e7ec);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000e7f0 FUN_0000e7f0 */

ssize_t FUN_0000e7f0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  int iVar5;
  size_t sStack_48;
  msghdr mStack_44;
  iovec local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  memset(&mStack_44,0,0x1c);
  memset(&local_28,0,0x10);
  local_28.iov_base = param_2;
  local_28.iov_len = strlen(param_2);
  local_20 = *(undefined4 *)(param_2 + 0x28);
  local_1c = *(undefined4 *)(param_2 + 0x2c);
  local_28.iov_len = local_28.iov_len + 1;
  mStack_44.msg_iovlen = 2;
  mStack_44.msg_iov = &local_28;
  if (*(int *)(param_2 + 0x24) != 0) {
    sVar1 = (*(int *)(param_2 + 0x24) + 3) * 4;
    iVar2 = -(sVar1 + 0xe & 0xfffffff8);
    *(undefined4 *)((int)&mStack_44 + iVar2) = 1;
    *(undefined4 *)((int)&mStack_44 + iVar2 + 4) = 1;
    iVar5 = 0;
    *(size_t *)((int)&sStack_48 + iVar2) = sVar1;
    for (uVar3 = 0; mStack_44.msg_control = (undefined1 *)((int)&sStack_48 + iVar2),
        mStack_44.msg_controllen = sVar1, uVar3 < *(uint *)(param_2 + 0x24); uVar3 = uVar3 + 1) {
      *(undefined4 *)((int)&mStack_44 + iVar5 + iVar2 + 8) =
           *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5);
      iVar5 = iVar5 + 4;
    }
  }
  sVar4 = sendmsg(param_1,&mStack_44,0);
  if (sVar4 < 0) {
    FUN_0000dc40(0,DAT_0000e8fc,DAT_0000e900,0x1c8);
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000e904 FUN_0000e904 */

ssize_t FUN_0000e904(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  uint __n;
  undefined1 auStack_1040 [4];
  char acStack_103c [4096];
  msghdr mStack_3c;
  iovec local_20;
  
  memset(&mStack_3c,0,0x1c);
  local_20.iov_base = acStack_103c;
  local_20.iov_len = 0x1000;
  mStack_3c.msg_iov = &local_20;
  mStack_3c.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    mStack_3c.msg_controllen = (*(int *)(param_2 + 0x24) + 3) * 4;
    mStack_3c.msg_control = auStack_1040 + -(mStack_3c.msg_controllen + 0xe & 0xfffffff8);
    mStack_3c.msg_flags = 0;
  }
  sVar1 = recvmsg(param_1,&mStack_3c,0);
  if (sVar1 < 0) {
    FUN_0000dc40(0,DAT_0000ea2c,DAT_0000ea30,DAT_0000ea34);
    sVar1 = -1;
  }
  else {
    strncpy(param_2,acStack_103c,0x20);
    sVar2 = strlen(param_2);
    __n = ~sVar2 + sVar1;
    if (*(uint *)(param_2 + 0x2c) <= ~sVar2 + sVar1) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    memcpy(*(void **)(param_2 + 0x28),acStack_103c + sVar2 + 1,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (mStack_3c.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)mStack_3c.msg_control + 0xc),
             mStack_3c.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


/* 0000ea38 FUN_0000ea38 */

undefined8 FUN_0000ea38(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  int iStack_8;
  
  local_10.revents = 0;
  local_10.events = param_2;
  local_10.fd = param_1;
  iStack_8 = param_3;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)local_10.revents;
  }
  return CONCAT44(local_10.fd,iVar1);
}


/* 0000ea64 FUN_0000ea64 */

bool FUN_0000ea64(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


/* 0000eaac FUN_0000eaac */

undefined4 FUN_0000eaac(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char *__ptr;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  size_t __size;
  char *__s;
  size_t sVar11;
  undefined4 *puVar12;
  bool bVar13;
  sockaddr asStack_d8 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  char *local_34;
  socklen_t local_30;
  undefined4 local_2c [2];
  
  local_30 = 0x80;
  iVar3 = getsockname(param_1,asStack_d8,&local_30);
  if (-1 < iVar3) {
    sVar11 = 0;
    __size = 0xc80;
    while (__ptr = (char *)malloc(__size), __ptr != (char *)0x0) {
      local_38 = __size;
      local_34 = __ptr;
      iVar3 = ioctl(param_1,DAT_0000ed94,&local_38);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        if (sVar11 != 0 || *piVar4 != 0x16) {
          FUN_0000dcb8(0,DAT_0000ed98,DAT_0000ed9c,DAT_0000eda0);
          return 0;
        }
        sVar11 = 0;
      }
      else {
        bVar13 = local_38 == sVar11;
        sVar11 = local_38;
        if (bVar13) {
          puVar12 = local_2c;
          local_2c[0] = 0;
          __s = __ptr;
          do {
            if (__ptr + local_38 <= __s) {
              free(__ptr);
              return local_2c[0];
            }
            iVar3 = FUN_0000ea64(asStack_d8,__s + 0x10);
            if ((iVar3 != 0) &&
               ((pcVar5 = strchr(__s,0x3a), pcVar5 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              local_58 = *(undefined4 *)__s;
              uStack_54 = *(undefined4 *)(__s + 4);
              uStack_50 = *(undefined4 *)(__s + 8);
              uStack_4c = *(undefined4 *)(__s + 0xc);
              local_48 = *(uint *)(__s + 0x10);
              uStack_44 = *(undefined4 *)(__s + 0x14);
              uStack_40 = *(undefined4 *)(__s + 0x18);
              uStack_3c = *(undefined4 *)(__s + 0x1c);
              ioctl(param_1,DAT_0000eda4,&local_58);
              uVar2 = local_48;
              uVar1 = (undefined2)local_48;
              if (((local_48 & 1) != 0) && (((local_48 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar6 = (undefined4 *)calloc(1,0x30);
                if (puVar6 == (undefined4 *)0x0) {
                  return local_2c[0];
                }
                *puVar12 = puVar6;
                *(undefined2 *)((int)puVar6 + 0x1a) = uVar1;
                uVar8 = *(undefined4 *)(__s + 4);
                uVar9 = *(undefined4 *)(__s + 8);
                uVar10 = *(undefined4 *)(__s + 0xc);
                *puVar6 = *(undefined4 *)__s;
                puVar6[1] = uVar8;
                puVar6[2] = uVar9;
                puVar6[3] = uVar10;
                *(undefined1 *)((int)puVar6 + 0xf) = 0;
                puVar12 = puVar6 + 0xb;
                if ((*(short *)(__s + 0x10) == 2) && (puVar6[7] == 0)) {
                  pvVar7 = calloc(1,0x10);
                  puVar6[7] = pvVar7;
                  *(undefined2 *)(__s + 0x12) = asStack_d8[0].sa_data._0_2_;
                  memcpy(pvVar7,__s + 0x10,0x10);
                  if (((uVar2 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_0000eda8,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[9] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_0000edac,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[10] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_0000edb0,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[8] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while( true );
        }
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return 0;
}


/* 0000edb4 FUN_0000edb4 */

void FUN_0000edb4(void *param_1)

{
  void *pvVar1;
  
  while (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x1c));
    }
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x20));
    }
    pvVar1 = *(void **)((int)param_1 + 0x2c);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}


/* 0000ee1c FUN_0000ee1c */

ssize_t FUN_0000ee1c(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  int iVar2;
  ssize_t sVar3;
  sockaddr *__addr;
  undefined4 local_2c [2];
  
  local_2c[0] = 1;
  iVar1 = setsockopt(param_1,1,6,local_2c,4);
  if (iVar1 < 0) {
    FUN_0000dc40(0,DAT_0000ef24,DAT_0000ef28,0x208);
  }
  else {
    iVar1 = FUN_0000eaac(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_0000ff18(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_0000fecc(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_0000dc40(0,DAT_0000ef24,DAT_0000ef28,DAT_0000ef30);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_0000edb4(iVar1);
      return sVar3;
    }
    FUN_0000dcb8(0,DAT_0000ef24,DAT_0000ef28,DAT_0000ef2c);
  }
  return -1;
}


/* 0000f054 FUN_0000f054 */

int FUN_0000f054(int param_1)

{
  uint uVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char acStack_234 [256];
  char acStack_134 [256];
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  __stream = fopen(DAT_0000f1d0,DAT_0000f1d4);
  uVar5 = DAT_0000f1e4;
  uVar9 = DAT_0000f1d8;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_0000f1e8 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_0000f1ec,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_0000f1f0,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_0000dba4(0,DAT_0000f1dc,DAT_0000f1e0,DAT_0000f1f8,DAT_0000f1f4);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0000f1fc,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0000f204;
    uVar9 = DAT_0000f200;
    if (*(char *)(DAT_0000f1e8 + 0x100) != '\0') {
      return DAT_0000f1e8 + 0x100;
    }
  }
  FUN_0000dba4(0,DAT_0000f1dc,DAT_0000f1e0,uVar5,uVar9);
  return 0;
}


/* 0000f208 FUN_0000f208 */

char * FUN_0000f208(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s2;
  char *__s1;
  
  pcVar2 = (char *)FUN_0000eaac(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_0000f054(param_2);
      __s1 = pcVar2;
      if (__s2 != (char *)0x0) {
        do {
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            __s2 = (char *)malloc(0x30);
            if (__s2 != (char *)0x0) {
              memset(__s2,0,0x30);
              strcpy(__s2,__s1);
              pvVar4 = malloc(0x10);
              *(void **)(__s2 + 0x1c) = pvVar4;
              FUN_000101e4(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_0000f2ac;
          }
          pcVar1 = __s1 + 0x2c;
          __s1 = *(char **)pcVar1;
        } while (*(char **)pcVar1 != (char *)0x0);
        __s2 = (char *)0x0;
      }
    }
    else {
      __s2 = (char *)0x0;
    }
LAB_0000f2ac:
    FUN_0000edb4(pcVar2);
  }
  return __s2;
}


/* 0000f2bc FUN_0000f2bc */

void FUN_0000f2bc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000f3c0,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000f3c4);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000f3c8);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000f3cc);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000f3d0);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000f3d4);
  }
  puts(DAT_0000f3d8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000f3dc,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000f3e0,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000f3e4,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000ff7c(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000f3e8,uVar1);
  return;
}


/* 0000f3ec FUN_0000f3ec */

/* WARNING: Type propagation algorithm not settling */

void * FUN_0000f3ec(undefined4 param_1,uint param_2)

{
  void *__s;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  char acStack_8c [32];
  char acStack_6c [12];
  undefined4 local_60;
  undefined2 local_5c;
  sockaddr local_58;
  sockaddr sStack_48;
  pollfd local_38;
  socklen_t local_30 [3];
  
  __s = DAT_0000f6c8;
  iVar1 = FUN_00010144(DAT_0000f6c8,0x10);
  if (iVar1 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0000dcb8(0,DAT_0000f6cc,DAT_0000f6d0,DAT_0000f6d4);
  }
  else {
    pcVar2 = getenv(DAT_0000f6d8);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
        (pcVar3 = getenv(DAT_0000f6dc), pcVar2 = DAT_0000f6e0, pcVar3 != (char *)0x0)) &&
       (pcVar2 = pcVar3, *pcVar3 == '\0')) {
      pcVar2 = DAT_0000f6e0;
    }
    sVar4 = strlen(pcVar2);
    memcpy(acStack_8c,pcVar2,sVar4 + 1);
    pcVar2 = strchr(acStack_8c,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_8c,DAT_0000f6e4);
    }
    local_30[1] = 0x10;
    iVar1 = FUN_0000fff4(acStack_8c,&sStack_48,local_30 + 1);
    if (iVar1 < 0) {
      FUN_0000dba4(0,DAT_0000f6cc,DAT_0000f6d0,DAT_0000f6ec,DAT_0000f6e8);
    }
    else {
      FUN_0000dba4(0,DAT_0000f6cc,DAT_0000f6d0,DAT_0000f6f4,DAT_0000f6f0,acStack_8c);
      local_58.sa_family = 2;
      local_58.sa_data[2] = '\0';
      local_58.sa_data[3] = '\0';
      local_58.sa_data[4] = '\0';
      local_58.sa_data[5] = '\0';
      local_58.sa_data[0] = '\0';
      local_58.sa_data[1] = '\0';
      iVar1 = FUN_0000e2ec(0xffffffff,&local_58,0x10);
      if (iVar1 < 0) {
        FUN_0000dc40(0,DAT_0000f6cc,DAT_0000f6d0,DAT_0000f6f8);
        return (void *)0x0;
      }
      iVar8 = 8;
      while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
        sVar5 = sendto(iVar1,DAT_0000f6fc,0xc,0,&sStack_48,0x10);
        if (sVar5 < 0) {
LAB_0000f5fc:
          FUN_0000dc40(0);
          break;
        }
        local_38.events = 1;
        local_38.fd = iVar1;
        iVar6 = poll(&local_38,1,0xfa);
        if (iVar6 < 0) goto LAB_0000f5fc;
        if (iVar6 == 0) {
          FUN_0000dcb8(0,DAT_0000f6cc,DAT_0000f6d0,DAT_0000f710);
        }
        else if ((local_38.revents & 1U) != 0) {
          local_30[0] = 0x10;
          sVar5 = recvfrom(iVar1,acStack_6c,0x14,0,&local_58,local_30);
          if (sVar5 < 0) goto LAB_0000f5fc;
          iVar7 = strncmp(acStack_6c,DAT_0000f708,0xc);
          iVar6 = DAT_0000f70c;
          if (iVar7 == 0) {
            *(undefined2 *)(DAT_0000f70c + 0x120) = 2;
            *(undefined4 *)(iVar6 + 0x124) = local_60;
            *(undefined2 *)(iVar6 + 0x122) = local_5c;
            close(iVar1);
            return __s;
          }
        }
      }
      close(iVar1);
    }
  }
  return (void *)0x0;
}


/* 0000f714 FUN_0000f714 */

int FUN_0000f714(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000f82c,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000f830);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000f834);
    lVar1 = DAT_0000f838;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_0001074c(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000f844;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000f844 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000ff7c(iVar3,0x10);
      FUN_0000dba4(0,DAT_0000f820,DAT_0000f824,DAT_0000f84c,DAT_0000f848,uVar4);
      return iVar3;
    }
    FUN_0000dba4(0,DAT_0000f820,DAT_0000f824,DAT_0000f840,DAT_0000f83c,iVar2);
  }
  else {
    FUN_0000dcb8(0,DAT_0000f820,DAT_0000f824,DAT_0000f828);
  }
  return 0;
}


/* 0000f850 FUN_0000f850 */

void FUN_0000f850(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000f3ec();
  if (iVar1 != 0) {
    return;
  }
  FUN_0000f714(param_1,param_2);
  return;
}


/* 0000f878 FUN_0000f878 */

undefined4 FUN_0000f878(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0000f964;
  if (iVar1 < 0) {
LAB_0000f944:
    FUN_0000dcb8(0,DAT_0000f95c,DAT_0000f960,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f968,acStack_38);
    if (iVar1 < 0) {
      FUN_0000dba4(0,DAT_0000f95c,DAT_0000f960,DAT_0000f970,DAT_0000f96c,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000fecc(auStack_28);
      iVar1 = FUN_0001018c(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000f974;
      if (iVar1 < 0) goto LAB_0000f944;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000f978 FUN_0000f978 */

undefined4 FUN_0000f978(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  sockaddr local_9c [8];
  socklen_t local_1c;
  
  local_1c = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_1c);
  if (-1 < iVar1) {
    if (local_9c[0].sa_family != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0000fb7c);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_00010144(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_0000f208(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_0000fecc(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_0001018c(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_0000edb4(iVar1);
            return 0;
          }
          FUN_0000edb4(iVar1);
        }
      }
      else {
        iVar1 = FUN_0000f878(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_0000fef4(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_0000fecc(local_9c);
            uVar3 = FUN_0000ff7c(local_9c,uVar3);
            FUN_0000dba4(0,DAT_0000fb6c,DAT_0000fb70,DAT_0000fb90,DAT_0000fb8c,uVar3);
          }
          else {
            FUN_0000dba4(0,DAT_0000fb6c,DAT_0000fb70,DAT_0000fb88,DAT_0000fb84,iVar1);
            FUN_0000ff18(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0001018c(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0000dcb8(0);
  return 0xffffffff;
}


/* 0000fb9c FUN_0000fb9c */

void FUN_0000fb9c(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0000fbac FUN_0000fbac */

void FUN_0000fbac(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00010344();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


/* 0000fbe4 FUN_0000fbe4 */

undefined4 FUN_0000fbe4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_000105a0(0,param_1,DAT_0000fc2c,DAT_0000fc30);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000105ec(*param_1,0xffffffff);
  return uVar2;
}


/* 0000fc50 FUN_0000fc50 */

undefined4 FUN_0000fc50(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000dddc(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_0000ddfc(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00010344();
  }
  return 0;
}


/* 0000fcac FUN_0000fcac */

undefined4 FUN_0000fcac(int param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    do {
      pvVar1 = __ptr;
      __ptr = *(void **)((int)pvVar1 + 0xc);
      if (__ptr == (void *)0x0) {
        return 0xffffffff;
      }
    } while ((*(int *)((int)__ptr + 4) != param_2) || (*(int *)((int)__ptr + 8) != param_3));
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
  return 0;
}


/* 0000fd34 FUN_0000fd34 */

undefined4 FUN_0000fd34(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  FUN_0000fcac();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[2] = param_3;
  *__s = param_4;
  __s[1] = param_2;
  memset(__s + 4,0,0x50);
  thunk_FUN_000112dc(__s + 4,0x14);
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 <= param_4)) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[3];
      if (piVar1 == (int *)0x0) {
        piVar2[3] = (int)__s;
        __s[3] = 0;
        return 0;
      }
    } while (param_4 <= *piVar1);
    __s[3] = (int)piVar1;
    piVar2[3] = (int)__s;
    return 0;
  }
  __s[3] = (int)piVar1;
  *(int **)(param_1 + 4) = __s;
  if (piVar1 == (int *)0x0) {
    FUN_0000fbe4(param_1);
    return 0;
  }
  return 0;
}


/* 0000fe10 FUN_0000fe10 */

void FUN_0000fe10(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;
  
  while( true ) {
    __ptr = *(void **)(param_1 + 4);
    if (__ptr == (void *)0x0) {
      return;
    }
    if (*(int *)((int)__ptr + 4) != param_2) break;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
    free(__ptr);
  }
  while (pvVar1 = __ptr, __ptr = *(void **)((int)pvVar1 + 0xc), __ptr != (void *)0x0) {
    if (*(int *)((int)__ptr + 4) == param_2) {
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    }
  }
  return;
}


/* 0000fe7c FUN_0000fe7c */

void FUN_0000fe7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000fd34(DAT_0000fea0,param_1,param_2,param_3);
  return;
}


/* 0000fecc FUN_0000fecc */

undefined4 FUN_0000fecc(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_0000fef0 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


/* 0000fef4 FUN_0000fef4 */

uint FUN_0000fef4(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 2) {
    uVar1 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0000ff18 FUN_0000ff18 */

int FUN_0000ff18(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


/* 0000ff40 FUN_0000ff40 */

int FUN_0000ff40(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_0000fecc();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


/* 0000ff7c FUN_0000ff7c */

char * FUN_0000ff7c(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0000ffec,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000ffec, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_0000fff0);
      strcat(DAT_0000ffec,(char *)&psStack_10);
      pcVar1 = DAT_0000ffec;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0000fff4 FUN_0000fff4 */

undefined4 FUN_0000fff4(byte *param_1,void *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_b0;
  ushort local_ae;
  undefined1 auStack_ac [124];
  undefined1 local_30 [4];
  byte *local_2c [2];
  
  if ((*(ushort *)(*DAT_00010140 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  iVar5 = 0;
  while( true ) {
    uVar2 = strtol((char *)param_1,(char **)local_2c,10);
    pbVar1 = local_2c[0];
    if (param_1 == local_2c[0]) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar5 != 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    uVar4 = uVar2 >> 0x1f;
    if (0xff < (int)uVar2) {
      uVar4 = 1;
    }
    if (uVar4 != 0) break;
    local_30[iVar5] = (char)uVar2;
    iVar5 = iVar5 + 1;
    param_1 = pbVar1 + 1;
    if (iVar5 == 4) {
      if (*pbVar1 == 0x3a) {
        uVar2 = strtol((char *)param_1,(char **)local_2c,10);
        if (param_1 == local_2c[0]) {
          return 0xffffffff;
        }
        if (*piVar3 == 0x22) {
          return 0xffffffff;
        }
        if (0xffff < uVar2) {
          return 0xffffffff;
        }
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = 0;
      }
      local_b0 = 2;
      memcpy(auStack_ac,local_30,4);
      local_ae = (ushort)(uVar2 << 8) | (ushort)(uVar2 >> 8);
      if (*param_3 < 0x10) {
        return 0xffffffff;
      }
      memcpy(param_2,&local_b0,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00010144 FUN_00010144 */

undefined4 FUN_00010144(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    FUN_0000dcb8(0,DAT_00010184,DAT_00010188,0xb4,param_4);
  }
  return 0;
}


/* 0001018c FUN_0001018c */

uint FUN_0001018c(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = FUN_00010144(param_3,param_4,param_3,param_4,param_4);
  if ((iVar1 == 0) || (__n = FUN_0000fecc(param_3), param_2 < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(param_1,param_3,__n);
  }
  return __n;
}


/* 000101e4 FUN_000101e4 */

size_t FUN_000101e4(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_00010144(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_0000fecc(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0001022c FUN_0001022c */

uint FUN_0001022c(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00010144();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


/* 00010270 FUN_00010270 */

void FUN_00010270(void)

{
  if ((code *)*DAT_0001029c != (code *)0x0) {
    (*(code *)*DAT_0001029c)(DAT_0001029c[1]);
  }
  signal(0xe,DAT_000102a0);
  return;
}


/* 000102a4 FUN_000102a4 */

undefined4 FUN_000102a4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
LAB_000102e4:
    uVar1 = 1;
  }
  else {
    if (param_3 <= param_1) {
      if (param_4 < param_2) goto LAB_000102e4;
      if (param_4 <= param_2) {
        return 0;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 00010344 FUN_00010344 */

undefined4 FUN_00010344(int param_1)

{
  int *piVar1;
  int *__ptr;
  
  piVar1 = (int *)0x0;
  __ptr = *(int **)(DAT_000103a0 + 8);
  while( true ) {
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar1 = __ptr;
    __ptr = (int *)__ptr[4];
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(DAT_000103a0 + 8) = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 000103a4 FUN_000103a4 */

undefined4 FUN_000103a4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  timeval local_18;
  
  local_18.tv_sec = (__time_t)param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (DAT_000104a4 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar1 = FUN_0001136c(uVar4,1000);
  FUN_00011558(uVar4,1000);
  local_18.tv_usec = extraout_r1 * 1000 + local_18.tv_usec;
  if ((int)DAT_000104a4 < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    iVar1 = iVar1 + 1;
  }
  local_18.tv_sec = local_18.tv_sec + iVar1;
  iVar1 = *(int *)(DAT_000104a8 + 8);
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_000102a4(local_18.tv_sec,local_18.tv_usec,*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8)), iVar2 < 1)) {
    iVar2 = DAT_000104a8;
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 8) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) break;
      iVar3 = FUN_000102a4(param_1[1],param_1[2],*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8));
    } while (0 < iVar3);
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 0x10) = param_1;
  }
  return 0;
}


/* 000104ac FUN_000104ac */

int FUN_000104ac(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = DAT_0001059c;
  if (DAT_00010598 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  while( true ) {
    __ptr = *(int **)(iVar2 + 8);
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = FUN_000102a4(local_18.tv_sec,local_18.tv_usec,__ptr[1],__ptr[2]);
    if (iVar1 < 0) break;
    *(int *)(iVar2 + 8) = __ptr[4];
    iVar1 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_000103a4(__ptr);
    }
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
  }
  iVar2 = __ptr[1];
  local_18.tv_usec = __ptr[2] - local_18.tv_usec;
  if (local_18.tv_usec < 0) {
    local_18.tv_usec = local_18.tv_usec + 1000000;
    iVar2 = iVar2 + -1;
  }
  iVar2 = iVar2 - local_18.tv_sec;
  iVar1 = FUN_00011578(local_18.tv_usec);
  return iVar2 * 1000 + iVar1;
}


/* 000105a0 FUN_000105a0 */

void FUN_000105a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return;
}


/* 000105d4 FUN_000105d4 */

void FUN_000105d4(void *param_1)

{
  FUN_00010344();
  free(param_1);
  return;
}


/* 000105ec FUN_000105ec */

undefined4 FUN_000105ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00010344();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_000103a4();
    return uVar2;
  }
  return 0xffffffff;
}


/* 00010628 FUN_00010628 */

void FUN_00010628(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_000105d4(param_1[2]);
  free(param_1);
  return;
}


/* 0001064c FUN_0001064c */

void FUN_0001064c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  malloc(0xc);
  uVar1 = FUN_000105a0(param_1,param_2,param_3,DAT_00010684);
  FUN_000105ec(uVar1,1);
  return;
}


/* 000106b4 FUN_000106b4 */

void FUN_000106b4(int param_1,int param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval local_20;
  
  local_20.it_interval.tv_sec = param_1;
  local_20.it_interval.tv_usec = param_2;
  local_20.it_value.tv_sec = param_3;
  local_20.it_value.tv_usec = param_4;
  local_20.it_interval.tv_sec = FUN_00011578(param_2,1000);
  local_20.it_interval.tv_usec = param_2 * 1000;
  local_20.it_value.tv_sec = FUN_00011578(param_1,1000);
  local_20.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00010718);
  setitimer(ITIMER_REAL,&local_20,(itimerval *)0x0);
  return;
}


/* 0001071c FUN_0001071c */

void FUN_0001071c(__time_t param_1,__suseconds_t param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval iStack_18;
  
  iStack_18.it_interval.tv_sec = param_1;
  iStack_18.it_interval.tv_usec = param_2;
  iStack_18.it_value.tv_sec = param_3;
  iStack_18.it_value.tv_usec = param_4;
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 0001074c FUN_0001074c */

undefined4 FUN_0001074c(void)

{
  return 0;
}


/* 00010754 FUN_00010754 */

ssize_t FUN_00010754(void *param_1,size_t param_2)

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
  
  if (-1 < *DAT_000108c8) goto LAB_00010880;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_000108cc,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000108d0;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_000108d4,pcVar3);
LAB_0001085c:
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
      goto LAB_0001085c;
    }
  }
  *DAT_000108c8 = __fd;
  if (__fd == -1) {
    unlink(&local_40);
    return -1;
  }
LAB_00010880:
  piVar2 = DAT_000108c8;
  sVar5 = sendto(*DAT_000108c8,param_1,param_2,0x100,DAT_000108d8,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


/* 000108dc FUN_000108dc */

ssize_t FUN_000108dc(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_0001095c;
  local_14[0] = 0x6e;
  if (*DAT_0001095c < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_00010960,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_00010960,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


/* 00010964 FUN_00010964 */

char * FUN_00010964(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_000109e4;
  memset(DAT_000109e4,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_000109e8,param_1);
  iVar1 = FUN_00010754(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000108dc(DAT_000109ec);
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


/* 00010a30 FUN_00010a30 */

int FUN_00010a30(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00010aac,0x200,DAT_00010aa8,param_1,param_2,param_2,param_3);
  iVar1 = FUN_00010754(DAT_00010aac,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010aac,DAT_00010ab0,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010ab4 FUN_00010ab4 */

undefined4 FUN_00010ab4(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_00010754(DAT_00010b84,5,param_3,param_4,param_4);
  pcVar1 = DAT_00010b88;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_000108dc(DAT_00010b8c), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_00010b90,DAT_00010b88);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_00010b94,0x3d);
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
        iVar2 = (*param_1)(param_2,DAT_00010b94,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 00010b98 FUN_00010b98 */

int FUN_00010b98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010bfc,DAT_00010bf8,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010bfc,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010c04,(FILE *)*DAT_00010c00);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010bfc,DAT_00010c08,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010c0c FUN_00010c0c */

int FUN_00010c0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010c70,DAT_00010c6c,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010c70,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010c78,(FILE *)*DAT_00010c74);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010c70,DAT_00010c7c,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010c80 FUN_00010c80 */

int FUN_00010c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010ce4,DAT_00010ce0,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010ce4,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010cec,(FILE *)*DAT_00010ce8);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010ce4,DAT_00010cf0,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010cf4 FUN_00010cf4 */

int FUN_00010cf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010d58,DAT_00010d54,param_3,param_4,param_4);
  iVar1 = FUN_00010754(DAT_00010d58,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010d60,(FILE *)*DAT_00010d5c);
    return -1;
  }
  FUN_000108dc(0x200);
  iVar1 = strncmp(DAT_00010d58,DAT_00010d64,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010d68 FUN_00010d68 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00010d68(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  char acStack_338 [256];
  undefined1 local_238 [256];
  char acStack_138 [256];
  undefined1 local_38 [8];
  uint local_30 [3];
  
  _Var2 = getpid();
  sprintf(acStack_138,DAT_00010e54,_Var2);
  __stream = fopen(acStack_138,DAT_00010e58);
  puVar1 = DAT_00010e64;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_00010e5c,DAT_00010e60,acStack_138);
    pcVar3 = (char *)0xffffffff;
  }
  else {
    *DAT_00010e64 = 0;
    while (pcVar3 = fgets(acStack_338,0x100,__stream), pcVar3 != (char *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_38[0] = 0;
      local_238[0] = 0;
      iVar4 = sscanf(acStack_338,DAT_00010e68,local_30 + 1,local_30,local_38,local_238);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_00010e5c,DAT_00010e6c,acStack_338);
      }
      else if (*puVar1 < local_30[0]) {
        *puVar1 = local_30[0];
      }
    }
  }
  return pcVar3;
}


/* 00010e70 FUN_00010e70 */

char * FUN_00010e70(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_00010ee0,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_00010ee4);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


/* 00010ee8 FUN_00010ee8 */

int FUN_00010ee8(void)

{
  int iVar1;
  char *__file;
  int iVar2;
  void *__s1;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  stat sStack_80;
  
  iVar1 = FUN_00010d68();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010e70();
    if (__file == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_000111ec,DAT_000111f0,__file);
        iVar1 = -1;
      }
      else {
        iVar2 = fstat(iVar1,&sStack_80);
        pcVar5 = DAT_000111f4;
        if ((iVar2 == -1) ||
           (__s1 = mmap((void *)0x0,sStack_80.st_size,1,1,iVar1,0), pcVar5 = DAT_000111f8,
           __s1 == (void *)0xffffffff)) {
LAB_000111b0:
          perror(pcVar5);
        }
        else {
          iVar2 = memcmp(__s1,DAT_000111fc,4);
          pcVar5 = DAT_00011200;
          if (((iVar2 == 0) &&
              ((((pcVar5 = DAT_00011204, *(char *)((int)__s1 + 4) == '\x01' &&
                 (pcVar5 = DAT_00011208, *(char *)((int)__s1 + 5) != '\0')) &&
                (pcVar5 = DAT_0001120c, *(char *)((int)__s1 + 6) != '\0')) &&
               ((pcVar5 = DAT_00011210, *(short *)((int)__s1 + 0x10) == 2 &&
                (pcVar5 = DAT_00011214, *(int *)((int)__s1 + 0x14) != 0)))))) &&
             ((pcVar5 = DAT_00011218, *(int *)((int)__s1 + 0x1c) != 0 &&
              (pcVar5 = DAT_0001121c, *(int *)((int)__s1 + 0x20) != 0)))) {
            iVar6 = (int)__s1 + *(int *)((int)__s1 + 0x20);
            iVar10 = 0;
            iVar2 = iVar6;
LAB_0001102c:
            pcVar5 = DAT_00011220;
            if (iVar10 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
              if (*(int *)(iVar2 + 4) != 2) goto code_r0x00011028;
              if (((iVar10 != 0) && (pcVar5 = DAT_00011224, *(int *)(iVar2 + 0x18) != 0)) &&
                 (iVar6 = *(int *)(iVar2 + 0x18) * 0x28 + iVar6, pcVar5 = DAT_00011228,
                 *(int *)(iVar6 + 4) == 3)) {
                iVar10 = *(int *)(iVar6 + 0x10);
                iVar6 = FUN_0001136c(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x24));
                pcVar5 = DAT_0001122c;
                if (iVar6 != 0) {
                  iVar3 = 0;
                  iVar11 = (int)__s1 + *(int *)(iVar2 + 0x10);
                  iVar9 = 1;
                  iVar2 = iVar11;
                  while (iVar9 < iVar6) {
                    iVar9 = iVar9 + 1;
                    if ((*(byte *)(iVar2 + 0x1c) & 0xf) == 2) {
                      iVar3 = iVar3 + 1;
                    }
                    iVar2 = iVar2 + 0x10;
                  }
                  pvVar4 = calloc(iVar3 + 1,0xc);
                  iVar2 = DAT_00011230;
                  *(void **)(DAT_00011230 + 4) = pvVar4;
                  pcVar5 = DAT_00011234;
                  if (pvVar4 == (void *)0x0) {
LAB_00011158:
                    perror(pcVar5);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  iVar3 = 0;
                  for (iVar9 = 1; iVar9 < iVar6; iVar9 = iVar9 + 1) {
                    if (((*(byte *)(iVar11 + 0x1c) & 0xf) == 2) && (*(short *)(iVar11 + 0x1e) != 0))
                    {
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar12 = iVar3 * 0xc;
                      pcVar5 = strdup((char *)((int)__s1 + *(int *)(iVar11 + 0x10) + iVar10));
                      *(char **)(iVar7 + iVar12) = pcVar5;
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar8 = iVar7 + iVar12;
                      pcVar5 = DAT_00011238;
                      if (*(int *)(iVar7 + iVar12) == 0) goto LAB_00011158;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      iVar3 = iVar3 + 1;
                      *(int *)(iVar8 + 4) = iVar7;
                      *(int *)(iVar8 + 8) = iVar7 + *(int *)(iVar11 + 0x18);
                    }
                    iVar11 = iVar11 + 0x10;
                  }
                  iVar2 = munmap(__s1,sStack_80.st_size);
                  pcVar5 = DAT_0001123c;
                  if (iVar2 == -1) goto LAB_000111b0;
                  goto LAB_000111b4;
                }
              }
            }
          }
          fputs(pcVar5,(FILE *)*DAT_000111ec);
        }
LAB_000111b4:
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
code_r0x00011028:
  iVar10 = iVar10 + 1;
  iVar2 = iVar2 + 0x28;
  goto LAB_0001102c;
}


/* 00011240 FUN_00011240 */

int FUN_00011240(uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_0001128c + 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    if (*piVar1 == 0) {
      return 0;
    }
    if ((param_1 < (uint)piVar1[2]) && ((uint)piVar1[1] <= param_1)) break;
    piVar1 = piVar1 + 3;
  }
  return *piVar1;
}


/* 000112dc FUN_000112dc */

void FUN_000112dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r11;
  int *piVar4;
  
  iVar2 = *(int *)(unaff_r11 + -0xc);
  piVar3 = (int *)*DAT_000112d8;
  iVar1 = 0;
  while( true ) {
    piVar4 = (int *)(iVar2 + -0xc);
    if (param_2 <= iVar1) {
      return;
    }
    if (piVar4 < &stack0xfffffff8) break;
    if (piVar3 < piVar4) {
      return;
    }
    iVar1 = iVar1 + 1;
    *param_1 = *(undefined4 *)(iVar2 + -4);
    iVar2 = *piVar4;
    param_1 = param_1 + 1;
  }
  return;
}


/* 000112fc FUN_000112fc */

int FUN_000112fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  iVar3 = FUN_000112dc(&stack0xffffffe0 + iVar1);
  iVar2 = DAT_00011368;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_00011240(*(undefined4 *)(&stack0xffffffe0 + iVar5 + iVar1));
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) {
        iVar4 = iVar2;
      }
      *(int *)(param_1 + iVar5) = iVar4;
      iVar5 = iVar5 + 4;
    } while (iVar6 < iVar3);
  }
  return iVar3;
}


/* 0001136c FUN_0001136c */

ulonglong FUN_0001136c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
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
  ulonglong uVar34;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return CONCAT44(param_2,(((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 +
                                                        (uint)bVar5) * 2 + (uint)bVar6) * 2 +
                                                      (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                                    (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                                  (uint)bVar11) * 2 + (uint)bVar12) * 2 +
                                                (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15
                                              ) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                                           (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2
                                        + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2
                                     + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                                  (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 +
                               (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
                            (uint)bVar33) * 2 + (uint)(param_2 <= param_1));
  }
                    /* WARNING: Could not recover jumptable at 0x000113a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*(code *)(iVar2 * 0xc + 0x113a8))();
  return uVar34;
}


/* 00011558 FUN_00011558 */

void FUN_00011558(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0001136c();
    return;
  }
  raise(8);
  return;
}


/* 00011578 FUN_00011578 */

ulonglong FUN_00011578(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000115c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x115c8))();
  return uVar36;
}


/* 00011580 FUN_00011580 */

uint FUN_00011580(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000115c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x115c8))();
  return uVar1;
}


/* 00011798 FUN_00011798 */

void FUN_00011798(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00011580();
    return;
  }
  raise(8);
  return;
}


/* 000117c8 FUN_000117c8 */

uint FUN_000117c8(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


/* 000117d0 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


