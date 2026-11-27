/* 00008fc8 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 000093d0 _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_00009404,param_2,&stack0x00000004,DAT_00009408,DAT_00009400,param_1);
  return;
}


/* 0000940c _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00009440;
  if (*DAT_00009440 != '\0') {
    return;
  }
  if (DAT_00009444 != 0) {
    __deregister_frame_info(DAT_00009448);
  }
  *pcVar1 = '\x01';
  return;
}


/* 0000944c _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0000948c != 0) {
    __register_frame_info(DAT_00009490,DAT_00009494,param_3,DAT_0000948c,param_4);
  }
  if (*DAT_00009498 == 0) {
    return;
  }
  if (DAT_0000949c == (code *)0x0) {
    return;
  }
  (*DAT_0000949c)();
  return;
}


/* 000094a0 FUN_000094a0 */

undefined4 FUN_000094a0(void)

{
  uint __seed;
  undefined4 in_r3;
  
  __seed = time((time_t *)0x0);
  srandom(__seed);
  FUN_0000c4e8(0,0,0,DAT_000094dc,in_r3);
  FUN_0000b6a0();
  FUN_0000b4b8();
  FUN_0000a3e0();
  FUN_0000c2f0();
  return 0;
}


/* 000094e0 FUN_000094e0 */

void FUN_000094e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *__s;
  sockaddr local_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  iVar2 = accept(*(int *)(param_1 + 0xfcc),&local_24,&local_14);
  if (iVar2 < 0) {
    fprintf((FILE *)*DAT_000095b0,DAT_000095b4);
  }
  else {
    FUN_0000cffc(0,DAT_000095bc,DAT_000095c0,DAT_000095c4,DAT_000095b8,iVar2,
                 (uint)local_24._0_4_ >> 0x10);
    __s = (int *)malloc(DAT_000095c8);
    memset(__s,0,DAT_000095c8);
    __s[3] = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    *(int **)(param_1 + 0xfdc) = __s;
    __s[0x3ed] = local_24._0_4_;
    __s[0x3ee] = local_24.sa_data._2_4_;
    __s[0x3ef] = local_24.sa_data._6_4_;
    __s[0x3f0] = local_24.sa_data._10_4_;
    uVar1 = DAT_000095cc;
    *__s = iVar2;
    __s[2] = param_1;
    FUN_0000c164(iVar2,1,__s,uVar1);
  }
  return;
}


/* 000095d0 FUN_000095d0 */

void FUN_000095d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,void *param_5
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
  uVar1 = FUN_00010c20(param_2);
  local_24 = uVar1;
  uVar2 = FUN_00010c20(param_3);
  local_28 = uVar2;
  local_fc4 = FUN_00010c20(param_4);
  local_fcc = uVar1;
  local_fc8 = uVar2;
  local_2c = local_fc4;
  memcpy(auStack_fc0,param_5,param_6);
  local_fd0 = FUN_00010c20(param_6 + 0x10);
  local_30 = local_fd0;
  sVar3 = send(param_1,&local_fd0,param_6 + 0x10,0x40);
  if (sVar3 < 0) {
    FUN_0000cffc(0,DAT_000096a8,DAT_000096ac,0x24,DAT_000096a4);
  }
  return;
}


/* 000096e0 FUN_000096e0 */

void FUN_000096e0(int *param_1)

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
      FUN_0000a578();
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
      if (piVar2 == (int *)0x0) goto LAB_0000975c;
    } while (piVar2 != param_1);
    piVar3[0x3f1] = param_1[0x3f1];
  }
LAB_0000975c:
  FUN_0000c124(*param_1,param_1,DAT_00009780);
  close(*param_1);
  free(param_1);
  return;
}


/* 00009784 FUN_00009784 */

undefined4
FUN_00009784(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,ushort param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 uVar7;
  int iVar8;
  char acStack_34 [16];
  
  memset(acStack_34,0,10);
  iVar8 = *(int *)(param_1[2] + 4);
  iVar3 = FUN_0000a5f8(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar3 == 0) ||
     (piVar4 = (int *)FUN_0000a7f4(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar4 == (int *)0x0)) {
    uVar7 = 0xffffffff;
  }
  else {
    if ((piVar4[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar4 = (int *)0x0;
    }
    piVar5 = (int *)calloc(DAT_00009a68,1);
    *piVar5 = (int)param_1;
    piVar5[1] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      piVar5[3] = 0;
    }
    else {
      piVar5[3] = *piVar4;
      piVar4[3] = piVar4[3] + 1;
    }
    piVar5[4] = iVar8;
    piVar5[2] = *param_1;
    *(undefined1 *)((int)piVar5 + piVar5[3] + 0x14) = 1;
    piVar5[0x27] = param_3;
    sVar6 = strlen(param_5);
    memcpy(piVar5 + 0x29,param_5,sVar6);
    memcpy(piVar5 + 0x3a,param_8,(uint)param_7);
    *(undefined1 *)((int)piVar5 + 0xcab) = param_10;
    sVar6 = strlen(param_11);
    memcpy(piVar5 + 0x32b,param_11,sVar6);
    *(undefined1 *)(piVar5 + 0x39) = param_2;
    *(undefined1 *)((int)piVar5 + 0xe5) = param_6;
    piVar5[0x28] = param_9;
    iVar3 = param_9;
    if (param_12 == 0) {
      iVar3 = -1;
    }
    *(ushort *)((int)piVar5 + 0xe6) = param_7;
    piVar5[0x33b] = param_12;
    if (param_12 == 0) {
      piVar5[0x33c] = iVar3;
    }
    else {
      piVar5[0x33d] = param_14;
      uVar7 = DAT_00009a6c;
      piVar5[0x33e] = param_15;
      uVar2 = DAT_00009a74;
      uVar1 = DAT_00009a70;
      piVar5[0x33c] = param_13;
      FUN_0000cffc(0,uVar7,uVar2,0x8b,uVar1,param_13,param_14,param_15);
    }
    iVar3 = FUN_0000f9f8(DAT_00009a80,piVar5,DAT_00009a7c,DAT_00009a78);
    piVar5[0x341] = iVar3;
    FUN_0000fa44(iVar3,1);
    uVar7 = FUN_0000a4f4();
    sprintf((char *)(piVar5 + 0x328),DAT_00009a84,uVar7);
    iVar3 = *(int *)(param_1[2] + 0xfd4);
    if (iVar3 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar5;
    }
    else {
      do {
        iVar8 = iVar3;
        iVar3 = *(int *)(iVar8 + 0xd08);
      } while (iVar3 != 0);
      *(int **)(iVar8 + 0xd08) = piVar5;
    }
    FUN_0000cffc(0,DAT_00009a6c,DAT_00009a74,0x9c,DAT_00009a88,(char)piVar5[0x39]);
    sprintf(acStack_34,DAT_00009a8c,param_3);
    sVar6 = strlen(acStack_34);
    FUN_000095d0(*param_1,0x80000004,0,param_9,acStack_34,sVar6 + 1);
    if (piVar4 == (int *)0x0) {
      uVar7 = 0;
    }
    else if (piVar4[2] == 1) {
      iVar3 = FUN_0000a994(*(undefined4 *)(*piVar5 + 8),piVar5[3],param_6,param_3,piVar5 + 0x29,
                           (uint)param_7,param_12,piVar5 + 0x3a);
      if (iVar3 == 0) {
        iVar3 = piVar5[0x33c];
        piVar4[2] = 0;
        piVar4[8] = iVar3;
        piVar5[0x33f] = 1;
        piVar4[9] = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0xfffffffe;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}


/* 00009a90 FUN_00009a90 */

void FUN_00009a90(undefined4 *param_1,undefined4 param_2,char *param_3,size_t param_4,void *param_5,
                 undefined1 param_6,char *param_7,undefined1 param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *__dest;
  undefined1 local_fc8;
  undefined1 local_fc7;
  undefined1 local_fc6;
  undefined1 auStack_fc5 [4001];
  
  memset(&local_fc8,0,4000);
  FUN_0000cffc(0,DAT_00009c58,DAT_00009c5c,0xb0,DAT_00009c54,param_2,param_3,param_4,param_5);
  local_fc8 = 0;
  local_fc7 = 0;
  local_fc6 = 0;
  sVar1 = strlen(param_3);
  memcpy(auStack_fc5,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc5[sVar1 + 1] = param_6;
  auStack_fc5[sVar1 + 2] = 0;
  __dest = auStack_fc5 + sVar1 + 3;
  sVar2 = strlen(param_7);
  memcpy(__dest,param_7,sVar2);
  sVar2 = strlen(param_7);
  __dest[sVar2 + 1] = param_8;
  __dest[sVar2 + 2] = 8;
  __dest[sVar2 + 3] = 0;
  __dest[sVar2 + 4] = 0;
  __dest[sVar2 + 5] = 0;
  __dest[sVar2 + 6] = 0;
  __dest[sVar2 + 7] = 0;
  __dest[sVar2 + 8] = (char)param_2;
  __dest[sVar2 + 9] = 0;
  iVar4 = sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    __dest[sVar2 + 10] = (char)param_4;
    iVar5 = sVar1 + sVar2 + 0x11;
  }
  else {
    __dest[sVar2 + 10] = 0;
    __dest[sVar2 + 0xb] = 4;
    __dest[sVar2 + 0xc] = 0x24;
    __dest[sVar2 + 0xd] = (char)(param_4 >> 8);
    iVar5 = sVar1 + sVar2 + 0x15;
    __dest[sVar2 + 0xe] = (char)param_4;
    iVar4 = sVar2 + 0xf;
  }
  memcpy(__dest + iVar4,param_5,param_4);
  uVar3 = *param_1;
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  FUN_000095d0(uVar3,5,0,iVar4,&local_fc8,iVar5 + param_4);
  return;
}


/* 00009c60 FUN_00009c60 */

undefined4
FUN_00009c60(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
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
  char *pcVar11;
  ushort uVar12;
  char *__s;
  char *__s_00;
  uint uVar13;
  char cVar14;
  char cVar15;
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
  uVar12 = (ushort)(byte)__s[sVar7 + 5];
  pcVar11 = __s + sVar7 + 6;
  if (uVar12 == 0) {
    if (DAT_00009e64 !=
        ((*(ushort *)(__s + sVar7 + 6) & 0xff) << 8 | (uint)(*(ushort *)(__s + sVar7 + 6) >> 8))) {
      return 0xfffffffe;
    }
    pcVar11 = __s + sVar7 + 10;
    uVar12 = *(ushort *)(__s + sVar7 + 8) << 8 | *(ushort *)(__s + sVar7 + 8) >> 8;
    FUN_0000cffc(0,DAT_00009e6c,DAT_00009e70,DAT_00009e74,DAT_00009e68,uVar12,pcVar11);
  }
  else if (bVar16) {
    uVar10 = (uint)(byte)__s[sVar7 + 6];
    uVar13 = (uint)(byte)pcVar11[uVar10 - 2];
    cVar14 = pcVar11[uVar10 - 1];
    cVar15 = pcVar11[uVar10];
    goto LAB_00009dbc;
  }
  cVar14 = '\0';
  uVar13 = 0xffffffff;
  cVar15 = cVar14;
LAB_00009dbc:
  FUN_0000cffc(0,DAT_00009e6c,DAT_00009e70,DAT_00009e7c,DAT_00009e78,param_2,cVar2,cVar3,__s_00,
               cVar6,uVar12,pcVar11,cVar5,bVar4);
  uVar9 = FUN_00009784(param_1,cVar5,param_4,cVar2,__s_00,cVar6,uVar12,pcVar11,param_5,cVar1,param_2
                       ,bVar16,uVar13,cVar15,cVar14);
  return uVar9;
}


/* 00009e80 FUN_00009e80 */

int FUN_00009e80(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00009f14;
  do {
    if (param_1 == 0) {
      return 0;
    }
    FUN_0000cffc(0,DAT_00009f18,DAT_00009f1c,DAT_00009f20,uVar1,param_2,
                 *(undefined4 *)(param_1 + 0x18),param_3,*(undefined4 *)(param_1 + 0x1c));
    iVar2 = strcmp(param_2,*(char **)(param_1 + 0x18));
    if (iVar2 == 0) {
      if (*(char **)(param_1 + 0x1c) == (char *)0x0) {
        return param_1;
      }
      iVar2 = strcmp(param_3,*(char **)(param_1 + 0x1c));
      if (iVar2 == 0) {
        return param_1;
      }
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while( true );
}


/* 00009f24 FUN_00009f24 */

void FUN_00009f24(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *__s;
  
  iVar1 = FUN_00010c20(param_1[4]);
  FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,DAT_0000a360,DAT_0000a354,iVar1);
  uVar2 = FUN_00010c20(param_1[5]);
  uVar3 = FUN_00010c20(param_1[6]);
  uVar4 = FUN_00010c20(param_1[7]);
  __s = (char *)(param_1 + 8);
  uVar8 = uVar4;
  FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,0x130,DAT_0000a364,uVar2,uVar3,uVar4);
  uVar6 = DAT_0000a368;
  for (uVar9 = 0; uVar9 < iVar1 - 0x10U; uVar9 = uVar9 + 1) {
    FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,0x134,uVar6,__s[uVar9],uVar3,uVar8);
  }
  if (uVar2 == 4) {
    FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,DAT_0000a378,DAT_0000a374,param_1[1],uVar3,uVar8);
    if (param_1[1] == 2 || param_1[1] == 9) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar7 = random();
      FUN_00010bf0(lVar7,DAT_0000a37c);
      iVar1 = FUN_00009c60(param_1,__s,iVar1 - 0x10U,extraout_r1,uVar4);
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 == -1) {
        __s = (char *)0x0;
        pcVar10 = (char *)0x0;
        uVar6 = *param_1;
        uVar8 = 0x80000004;
        uVar3 = 0x14;
      }
      else {
        if (iVar1 != -2) {
          return;
        }
        uVar6 = *param_1;
        __s = (char *)0x0;
        pcVar10 = (char *)0x0;
        uVar8 = 0x80000004;
        uVar3 = 0x45;
      }
    }
    else {
      __s = (char *)0x0;
      pcVar10 = (char *)0x0;
      uVar6 = *param_1;
      uVar8 = 0x80000004;
      uVar3 = 0xd;
    }
    goto LAB_0000a314;
  }
  if (uVar2 < 5) {
    if (uVar2 == 1) {
      sVar5 = strlen(__s);
      pcVar10 = __s + sVar5 + 1;
      sVar5 = strlen(pcVar10);
      pcVar11 = pcVar10 + sVar5 + 1;
      sVar5 = strlen(pcVar11);
      iVar1 = atoi(pcVar11 + sVar5 + 1);
      FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,0x144,DAT_0000a36c,__s,pcVar10,pcVar11,iVar1);
      iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
      param_1[3] = iVar1;
      if (iVar1 == 0) {
        uVar8 = 0x80000001;
        uVar6 = *param_1;
        goto LAB_0000a23c;
      }
      param_1[1] = 1;
      sVar5 = strlen(__s);
      pcVar10 = (char *)(sVar5 + 1);
      uVar6 = *param_1;
      uVar8 = 0x80000001;
    }
    else {
      if (uVar2 != 2) {
        return;
      }
      sVar5 = strlen(__s);
      pcVar10 = __s + sVar5 + 1;
      sVar5 = strlen(pcVar10);
      pcVar11 = pcVar10 + sVar5 + 1;
      sVar5 = strlen(pcVar11);
      iVar1 = atoi(pcVar11 + sVar5 + 1);
      FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,DAT_0000a370,DAT_0000a36c,__s,pcVar10,pcVar11,iVar1);
      iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
      param_1[3] = iVar1;
      if (iVar1 == 0) {
        uVar8 = 0x80000002;
        uVar6 = *param_1;
LAB_0000a23c:
        __s = (char *)0x0;
        uVar3 = 0xe;
        pcVar10 = __s;
        goto LAB_0000a314;
      }
      param_1[1] = 2;
      sVar5 = strlen(__s);
      pcVar10 = (char *)(sVar5 + 1);
      uVar6 = *param_1;
      uVar8 = 0x80000002;
    }
  }
  else {
    if (uVar2 != 9) {
      if (uVar2 != 0x15) {
        if (uVar2 != 6) {
          return;
        }
        FUN_000095d0(*param_1,0x80000006,0,uVar4,0,0);
        FUN_000096e0(param_1);
        return;
      }
      uVar3 = 0;
      __s = (char *)0x0;
      pcVar10 = (char *)0x0;
      uVar6 = *param_1;
      uVar8 = 0x80000015;
      goto LAB_0000a314;
    }
    sVar5 = strlen(__s);
    pcVar10 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar10);
    pcVar11 = pcVar10 + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    iVar1 = atoi(pcVar11 + sVar5 + 1);
    FUN_0000cffc(0,DAT_0000a358,DAT_0000a35c,0x168,DAT_0000a36c,__s,pcVar10,pcVar11,iVar1);
    iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      uVar6 = *param_1;
      uVar8 = 0x80000009;
      goto LAB_0000a23c;
    }
    param_1[1] = 9;
    sVar5 = strlen(__s);
    pcVar10 = (char *)(sVar5 + 1);
    uVar6 = *param_1;
    uVar8 = 0x80000009;
  }
  uVar3 = 0;
LAB_0000a314:
  FUN_000095d0(uVar6,uVar8,uVar3,uVar4,__s,pcVar10);
  return;
}


/* 0000a380 FUN_0000a380 */

void FUN_0000a380(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    FUN_000096e0();
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  FUN_00009f24(param_1);
  return;
}


/* 0000a3e0 FUN_0000a3e0 */

undefined4 FUN_0000a3e0(int param_1,in_addr_t param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  undefined4 local_20;
  in_addr local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_20 = param_1;
  local_1c.s_addr = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  pcVar1 = (char *)FUN_0000fdbc(DAT_0000a4dc);
  iVar2 = DAT_0000a4e0;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
  }
  memset(&local_20,0,0x10);
  local_20._2_2_ = (ushort)(iVar2 << 8) | (ushort)(byte)((uint)iVar2 >> 8);
  local_20._0_2_ = 2;
  iVar2 = FUN_0000d4d8(0xffffffff,&local_20,0x10);
  if (iVar2 < 0) {
    __stream = (FILE *)*DAT_0000a4e4;
    pcVar1 = inet_ntoa(local_1c);
    fprintf(__stream,DAT_0000a4e8,pcVar1,(local_20._2_2_ & 0xff) << 8 | (uint)(local_20._2_2_ >> 8))
    ;
  }
  else {
    iVar3 = listen(iVar2,5);
    if (-1 < iVar3) {
      *(int *)(param_1 + 0xfcc) = iVar2;
      FUN_0000c164(iVar2,1,param_1,DAT_0000a4f0);
      return 0;
    }
    fprintf((FILE *)*DAT_0000a4e4,DAT_0000a4ec);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000a4f4 FUN_0000a4f4 */

char * FUN_0000a4f4(void)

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
  sprintf(DAT_0000a558,DAT_0000a554,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min,in_r3);
  return DAT_0000a558;
}


/* 0000a578 FUN_0000a578 */

void FUN_0000a578(int *param_1)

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
    FUN_0000fa2c(piVar1[0x341]);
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
    FUN_0000fa2c(param_1[0x341]);
  }
  free(param_1);
  return;
}


/* 0000a5f8 FUN_0000a5f8 */

bool FUN_0000a5f8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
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
    FUN_0000cffc(0,DAT_0000a700,DAT_0000a704,0x88,DAT_0000a708,iVar3);
    bVar1 = iVar3 + *DAT_0000a70c * -5 < 0 != SBORROW4(iVar3,*DAT_0000a70c * 5);
  }
  else {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    FUN_0000cffc(0,DAT_0000a700,DAT_0000a704,0x81,DAT_0000a6fc,param_2,iVar3);
    bVar1 = iVar3 < 10;
  }
  return bVar1;
}


/* 0000a710 FUN_0000a710 */

void FUN_0000a710(int param_1,int param_2)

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


/* 0000a7e8 FUN_0000a7e8 */

void FUN_0000a7e8(int *param_1,int param_2)

{
  int iVar1;
  
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      if ((iVar1 != 0) && (param_1[2] == 1)) {
        return;
      }
    }
    else if (((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) && (param_1[2] == 1)) {
      return;
    }
    param_1 = (int *)param_1[10];
  } while( true );
}


/* 0000a7f4 FUN_0000a7f4 */

int FUN_0000a7f4(int param_1,int param_2,int param_3)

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
    iVar1 = *(int *)(param_1 + 0xfd0);
    iVar2 = thunk_FUN_0000a7e8(iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar3 = 0;
    iVar2 = DAT_0000a78c;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x28)) {
      if ((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(iVar1 + 0xc) < iVar2)) {
        iVar2 = *(int *)(iVar1 + 0xc);
        iVar3 = iVar1;
      }
    }
    FUN_0000cffc(0,DAT_0000a794,DAT_0000a798,0xa4,DAT_0000a790,iVar2,unaff_r4,unaff_lr);
    return iVar3;
  }
  iVar1 = FUN_0000a710();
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


/* 0000a890 FUN_0000a890 */

void FUN_0000a890(int param_1,int param_2)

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


/* 0000a89c FUN_0000a89c */

int FUN_0000a89c(int param_1,int param_2,int param_3,char *param_4)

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


/* 0000a92c FUN_0000a92c */

undefined8 FUN_0000a92c(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  
  __addr = (sockaddr *)(param_1 + 3);
  __addr_len = param_1[7];
  sVar1 = sendto(*param_1,param_3,param_2,0x40,__addr,__addr_len);
  if (sVar1 < 0) {
    __addr = DAT_0000a988;
    FUN_0000cffc(0,DAT_0000a98c,DAT_0000a990,0xec,DAT_0000a988,__addr_len,param_3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return CONCAT44(__addr,uVar2);
}


/* 0000a994 FUN_0000a994 */

void FUN_0000a994(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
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
  sprintf(acStack_fb8,DAT_0000aa38,param_2,param_4,param_5,param_3,param_6,param_7);
  sVar1 = strlen(acStack_fb8);
  memcpy(acStack_fb8 + sVar1,param_8,param_6);
  FUN_0000a92c(param_1,sVar1 + param_6,acStack_fb8);
  return;
}


/* 0000aa3c FUN_0000aa3c */

void FUN_0000aa3c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_0000abec;
  if ((param_2[9] != 0) || (param_2[2] != 0)) {
    iVar3 = *(int *)(param_1 + 0xfd4);
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == *param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        *(int **)(iVar2 + 4) = param_2;
        param_2[9] = 1;
        FUN_0000a994(param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined1 *)(iVar2 + 0xe5),
                     *(undefined4 *)(iVar2 + 0x9c),iVar2 + 0xa4,*(undefined2 *)(iVar2 + 0xe6),
                     *(undefined4 *)(iVar2 + 0xcec),iVar2 + 0xe8);
        return;
      }
    }
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xd08)) {
      FUN_0000cffc(0,DAT_0000abe4,DAT_0000abe8,0x43,uVar1,*(undefined4 *)(iVar3 + 0x9c),
                   *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0xcfc));
      if ((*(int *)(iVar3 + 0xc) == 0) && (*(int *)(iVar3 + 0xcfc) == 0)) {
        FUN_0000d17c(0,DAT_0000abe4,DAT_0000abe8,0x45);
        param_2[8] = *(int *)(iVar3 + 0xcf0);
        *(undefined4 *)(iVar3 + 0xcfc) = 1;
        *(int **)(iVar3 + 4) = param_2;
        param_2[9] = 1;
        uVar1 = DAT_0000abe4;
        *(int *)(iVar3 + 0xc) = *param_2;
        FUN_0000d17c(0,uVar1,DAT_0000abe8,0x4b);
        FUN_0000a994(param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xe5),
                     *(undefined4 *)(iVar3 + 0x9c),iVar3 + 0xa4,*(undefined2 *)(iVar3 + 0xe6),
                     *(undefined4 *)(iVar3 + 0xcec),iVar3 + 0xe8);
        FUN_0000d17c(0,DAT_0000abe4,DAT_0000abe8,0x4d);
        return;
      }
    }
  }
  return;
}


/* 0000abf0 FUN_0000abf0 */

void FUN_0000abf0(int param_1,int param_2)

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


/* 0000ac38 FUN_0000ac38 */

void FUN_0000ac38(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char acStack_1830 [7];
  char acStack_1829 [3993];
  undefined1 auStack_890 [1024];
  char acStack_490 [1024];
  char acStack_90 [64];
  sockaddr sStack_50;
  int local_40;
  undefined4 local_3c;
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
  while (sVar3 = recvfrom(param_3,acStack_1830,4000,0,&sStack_50,(socklen_t *)(local_30 + 1)),
        sVar3 < 0) {
    piVar4 = __errno_location();
    if ((*piVar4 != 0xb) || (iVar11 == 5)) {
      FUN_0000d098(0,DAT_0000b440,DAT_0000b444,DAT_0000b448);
      return;
    }
    iVar11 = iVar11 + 1;
  }
  FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,0x108,DAT_0000b44c,acStack_1830);
  iVar11 = strncmp(acStack_1830,DAT_0000b454,9);
  if (iVar11 == 0) {
    sscanf(acStack_1830,DAT_0000b458,local_30,&local_3c);
    iVar11 = FUN_0000a710(param_1,local_30[0]);
    if (iVar11 == 0) {
      return;
    }
    FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,DAT_0000b460,DAT_0000b45c,local_30[0],local_3c);
    *(undefined4 *)(iVar11 + 4) = local_3c;
    return;
  }
  iVar11 = strncmp(acStack_1830,DAT_0000b464,7);
  if (iVar11 == 0) {
    memset(acStack_90,0,0x40);
    sscanf(acStack_1830,DAT_0000b468,&local_3c,&local_38,&local_34,acStack_90);
    piVar4 = (int *)FUN_0000a89c(*(undefined4 *)(param_1 + 0xfd4),local_3c,local_38,acStack_90);
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar4;
    if ((iVar11 == 0) || ((char)piVar4[0x39] == '\0')) goto LAB_0000b19c;
    memset(acStack_490,0,0x100);
    uVar5 = FUN_0000a4f4();
    iVar10 = *(int *)(iVar11 + 0xc);
    if (local_34 == 0) {
      uVar12 = *(undefined4 *)(iVar10 + 0x14);
      pcVar7 = DAT_0000b46c;
    }
    else {
      uVar12 = *(undefined4 *)(iVar10 + 0x14);
      pcVar7 = DAT_0000b470;
    }
    sprintf(acStack_490,pcVar7,piVar4[0x27],*(undefined4 *)(iVar10 + 0x10),uVar12,piVar4 + 0x328,
            uVar5,piVar4 + 0x3a);
    sVar6 = strlen(acStack_490);
    FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,0x124,DAT_0000b474,acStack_490,sVar6);
    uVar1 = *(undefined1 *)((int)piVar4 + 0xcab);
  }
  else {
    iVar11 = strncmp(acStack_1830,DAT_0000b478,9);
    if (iVar11 != 0) {
      iVar11 = strncmp(acStack_1830,DAT_0000b498,10);
      if (iVar11 == 0) {
        sscanf(acStack_1830,DAT_0000b49c,local_30,&local_40);
        iVar11 = FUN_0000a710(param_1,local_30[0]);
        if (iVar11 == 0) {
          return;
        }
        FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,0x178,DAT_0000b45c,local_30[0],local_40);
        *(int *)(iVar11 + 8) = local_40;
        if (local_40 == 0) {
          return;
        }
        *(undefined4 *)(iVar11 + 0x24) = 0;
        FUN_0000aa3c(param_1,iVar11);
        return;
      }
      iVar11 = strncmp(acStack_1830,DAT_0000b4a0,7);
      if (iVar11 != 0) {
        return;
      }
      memset(acStack_490,0,0x400);
      memset(auStack_890,0,0x400);
      local_30[0] = atoi(acStack_1829);
      pcVar7 = strchr(acStack_1829,0x2c);
      iVar11 = *(int *)(param_1 + 0xfdc);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      sscanf(pcVar7 + 1,DAT_0000b4a4,auStack_890);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      iVar10 = atoi(pcVar7 + 1);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      sVar6 = atoi(pcVar7 + 1);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      memcpy(acStack_490,pcVar7 + 1,sVar6);
      iVar2 = DAT_0000b4b0;
      FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,DAT_0000b4ac,DAT_0000b4a8,local_30[0],auStack_890,
                   iVar10,sVar6);
      for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xfc4)) {
        iVar9 = **(int **)(iVar11 + 0xc);
        if (((iVar9 == 0) || (iVar9 == local_30[0])) &&
           (*(int *)(iVar11 + 4) == 1 || *(int *)(iVar11 + 4) == 9)) {
          pcVar7 = (char *)(*(int **)(iVar11 + 0xc))[6];
          if (*(int *)(iVar2 + 0xc) != 0) {
            sprintf(acStack_90,DAT_0000b4b4,local_30[0]);
            pcVar8 = (char *)FUN_0000fdbc(acStack_90);
            if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
              pcVar7 = pcVar8;
            }
          }
          FUN_00009a90(iVar11,iVar10,auStack_890,sVar6,acStack_490,0,pcVar7,0);
        }
      }
      return;
    }
    sscanf(acStack_1830,DAT_0000b47c,&local_3c,&local_34,&local_38,&local_40);
    FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,DAT_0000b484,DAT_0000b480,local_3c,local_34,local_38,
                 local_40);
    piVar4 = (int *)thunk_FUN_0000a890(*(undefined4 *)(param_1 + 0xfd4),local_3c);
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar4;
    if (iVar11 == 0) {
      return;
    }
    if (local_34 == 1) {
      *(int *)(*(int *)(iVar11 + 0xc) + 0x14) = *(int *)(*(int *)(iVar11 + 0xc) + 0x14) + 1;
      FUN_0000abf0(*(undefined4 *)(param_1 + 0xfd0),piVar4[1]);
      *(undefined4 *)(piVar4[1] + 0x24) = 0;
      piVar4[0x340] = local_40;
      memset(acStack_490,0,0x100);
      uVar5 = FUN_0000a4f4();
      pcVar7 = (char *)FUN_0000fdbc(DAT_0000b488);
      if (pcVar7 != (char *)0x0) {
        iVar10 = atoi(pcVar7);
        iVar10 = iVar10 + -1;
        if (iVar10 != 0) {
          iVar10 = 1;
        }
        *(int *)(DAT_0000b48c + 4) = iVar10;
      }
      if (*(int *)(DAT_0000b48c + 4) != 1) {
        return;
      }
      sprintf(acStack_490,DAT_0000b490,piVar4[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar4 + 0x328,uVar5,piVar4 + 0x3a);
      sVar6 = strlen(acStack_490);
      FUN_0000cffc(0,DAT_0000b450,DAT_0000b444,0x14c,DAT_0000b474,acStack_490,sVar6);
      FUN_00009a90(iVar11,0,piVar4 + 0x29,sVar6,acStack_490,*(undefined1 *)((int)piVar4 + 0xcab),
                   piVar4 + 0x32b,4);
      return;
    }
    if (local_34 == 0) {
      return;
    }
    if (local_34 != 2) {
      return;
    }
    uVar5 = FUN_0000a4f4();
    piVar4[0x33f] = 0;
    *(undefined4 *)(piVar4[1] + 0x24) = 0;
    FUN_0000abf0(*(undefined4 *)(param_1 + 0xfd0),piVar4[1]);
    sprintf(acStack_490,DAT_0000b494,local_3c,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar4 + 0x328,uVar5,local_38,
            piVar4 + 0x3a);
    sVar6 = strlen(acStack_490);
    uVar1 = *(undefined1 *)((int)piVar4 + 0xcab);
  }
  FUN_00009a90(iVar11,0,piVar4 + 0x29,sVar6,acStack_490,uVar1,piVar4 + 0x32b,4);
LAB_0000b19c:
  FUN_0000a578(piVar4);
  return;
}


/* 0000b4b8 FUN_0000b4b8 */

int * FUN_0000b4b8(undefined4 *param_1)

{
  hostent *phVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char **ppcVar6;
  undefined4 uVar7;
  sockaddr local_28;
  
  phVar1 = gethostbyname(DAT_0000b670);
  if (phVar1 == (hostent *)0x0) {
    uVar5 = 0x1c8;
  }
  else {
    ppcVar6 = phVar1->h_addr_list;
    uVar5 = DAT_0000b67c;
    if (*ppcVar6 != (char *)0x0) {
      __fd = socket(2,2,0);
      if (__fd < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = DAT_0000b684;
        uVar7 = DAT_0000b680;
      }
      else {
        memset(&local_28,0,0x10);
        local_28.sa_family = 2;
        inet_pton(2,DAT_0000b670,local_28.sa_data + 2);
        local_28.sa_data._0_2_ = SUB42(DAT_0000b688,0);
        iVar4 = bind(__fd,&local_28,0x10);
        if (-1 < iVar4) {
          piVar2 = (int *)calloc(0xfe0,1);
          memset(piVar2,0,0xfe0);
          uVar5 = DAT_0000b690;
          iVar4 = *(int *)*ppcVar6;
          piVar2[7] = 0x10;
          piVar2[4] = iVar4;
          uVar7 = DAT_0000b694;
          *piVar2 = __fd;
          *(short *)((int)piVar2 + 0xe) = (short)uVar7;
          piVar2[0x3f4] = (int)param_1;
          iVar4 = 0;
          for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[10]) {
            FUN_0000cffc(0,DAT_0000b674,DAT_0000b678,DAT_0000b698,uVar5,*param_1,param_1[6]);
            iVar4 = iVar4 + 1;
          }
          piVar2[1] = iVar4;
          FUN_0000c164(__fd,1,piVar2,DAT_0000b69c);
          return piVar2;
        }
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        uVar5 = 0x1dc;
        uVar7 = DAT_0000b68c;
      }
      FUN_0000cffc(0,DAT_0000b674,DAT_0000b678,uVar5,uVar7,pcVar3);
      goto LAB_0000b500;
    }
  }
  FUN_0000d098(0,DAT_0000b674,DAT_0000b678,uVar5);
LAB_0000b500:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000b6a0 FUN_0000b6a0 */

undefined8 FUN_0000b6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  size_t sVar6;
  char *__s;
  undefined4 uVar7;
  int iVar8;
  char *__s_00;
  undefined4 uVar9;
  
  pcVar2 = (char *)FUN_0000fdbc(DAT_0000b834);
  uVar7 = DAT_0000b848;
  uVar9 = DAT_0000b83c;
  if ((pcVar2 != (char *)0x0) &&
     (iVar3 = strcmp(pcVar2,DAT_0000b838), uVar7 = DAT_0000b848, uVar9 = DAT_0000b83c, iVar3 == 0))
  {
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b84c);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b850 = iVar3;
    }
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b854);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *(int *)(DAT_0000b858 + 0xc) = iVar3;
    }
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b85c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pvVar4 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      *(char **)((int)pvVar4 + 0x18) = pcVar2;
      pcVar2 = (char *)FUN_0000fdbc(DAT_0000b864);
      if ((pcVar2 != (char *)0x0) || (cRam00000000 != '\0')) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar4 + 0x1c) = pcVar2;
      }
      uVar7 = DAT_0000b868;
      piVar1 = DAT_0000b850;
      for (iVar3 = 1; iVar3 <= *piVar1; iVar3 = iVar3 + 1) {
        piVar5 = (int *)calloc(0x2c,1);
        __s_00 = *(char **)((int)pvVar4 + 0x18);
        *piVar5 = iVar3;
        sVar6 = strlen(__s_00);
        __s = (char *)malloc(sVar6 + 3);
        pcVar2 = DAT_0000b86c;
        piVar5[6] = (int)__s;
        sprintf(__s,pcVar2,__s_00,iVar3);
        param_1 = uVar7;
        FUN_0000cffc(0,DAT_0000b840,DAT_0000b844,DAT_0000b870,uVar7,piVar5[6]);
        pcVar2 = strdup(*(char **)((int)pvVar4 + 0x1c));
        iVar8 = *(int *)((int)pvVar4 + 0x28);
        piVar5[7] = (int)pcVar2;
        piVar5[10] = iVar8;
        *(int **)((int)pvVar4 + 0x28) = piVar5;
      }
      return CONCAT44(param_1,pvVar4);
    }
    uVar7 = 0x208;
    uVar9 = DAT_0000b860;
  }
  FUN_0000cffc(0,DAT_0000b840,DAT_0000b844,uVar7,uVar9,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000b874 FUN_0000b874 */

undefined4 * FUN_0000b874(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000b8c8;
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000b8cc FUN_0000b8cc */

void FUN_0000b8cc(int param_1,int param_2,undefined4 param_3)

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
  
  iVar4 = DAT_0000b9bc;
  iVar3 = DAT_0000b9b8;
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
        FUN_0000cffc(0,DAT_0000b9c0,DAT_0000b9c4,0x1d4,iVar4,iVar5,param_3);
        param_2 = iVar5;
      }
      iVar5 = FUN_0000d234(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar1 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1),uVar7,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar9,param_2);
      }
      param_1 = param_1 + -1;
      FUN_0000d254(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar8 = iVar8 + 1;
  }
  return;
}


/* 0000b9c8 FUN_0000b9c8 */

void FUN_0000b9c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  signal(0xd,DAT_0000b9f8);
  FUN_0000cffc(0,DAT_0000ba00,DAT_0000ba04,0xc9,DAT_0000b9fc,param_2,param_3);
  return;
}


/* 0000ba08 FUN_0000ba08 */

undefined4 * FUN_0000ba08(undefined4 *param_1,char *param_2,size_t param_3)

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
        goto LAB_0000ba5c;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_0000ba5c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}


/* 0000ba84 FUN_0000ba84 */

undefined4 FUN_0000ba84(undefined4 *param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_0000baec;
    __ptr = (int *)realloc(__ptr,(uVar2 + 4) * 4);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *param_1 = __ptr;
LAB_0000baec:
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


/* 0000bb3c FUN_0000bb3c */

void FUN_0000bb3c(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000cffc(0,DAT_0000bb88,DAT_0000bb8c,DAT_0000bb90,DAT_0000bb84,param_2);
  FUN_0000cf80();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


/* 0000bb94 FUN_0000bb94 */

void FUN_0000bb94(char *param_1,undefined4 *param_2)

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


/* 0000bbe4 FUN_0000bbe4 */

undefined4 FUN_0000bbe4(undefined4 *param_1,byte *param_2)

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
  
  __s = (undefined4 *)FUN_0000b874(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar1 = strdup((char *)*param_1);
      *__s = pcVar1;
    }
    __s[1] = param_1[3];
    uVar5 = *DAT_0000bef0;
    *DAT_0000bef0 = __s;
    __s[5] = uVar5;
  }
  uVar7 = param_1[3];
  if ((uVar7 & 0x80) == 0) {
    if (uVar7 == 0) {
      param_2 = DAT_0000bef8;
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
        param_2 = DAT_0000bef8;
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
          uVar5 = FUN_0000bb94(param_2,local_2c);
          FUN_0000ba84(__s + 3,param_2,uVar5);
          param_2 = local_2c[0];
        }
        __s[4] = __s[3];
        return 0;
      }
      do {
        if (*param_2 == 0) {
          return 0;
        }
        __n = FUN_0000bb94(param_2,local_2c);
        iVar3 = FUN_0000ba84(__s + 3,param_2,__n);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        __ptr = (uint *)__s[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar7 = 0;
LAB_0000bd00:
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
          __s[4] = __ptr;
        }
        else {
          uVar7 = *__ptr;
          if ((uVar7 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar7 + 4) * 4);
            goto LAB_0000bd00;
          }
        }
        iVar3 = *DAT_0000bef4;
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


/* 0000befc FUN_0000befc */

void FUN_0000befc(undefined4 param_1,FILE *param_2)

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
  piVar3 = DAT_0000c03c;
  while (pcVar7 = fgets((char *)local_428,DAT_0000c048,param_2), pcVar7 != (char *)0x0) {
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
      puVar6 = (undefined4 *)FUN_0000ba08(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000c040,DAT_0000c044,0);
      }
      else {
        iVar10 = FUN_0000b874(*puVar6);
        if (iVar10 == 0) {
          FUN_0000bbe4(puVar6,pbVar9);
        }
      }
    }
  }
  return;
}


/* 0000c04c FUN_0000c04c */

int FUN_0000c04c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000c0b0 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000c0b0 + 4) + iVar2)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000c0b0 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000c0b0 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 8;
  }
  return iVar1;
}


/* 0000c124 FUN_0000c124 */

void FUN_0000c124(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000c04c();
  iVar1 = DAT_0000c160;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000c160 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


/* 0000c164 FUN_0000c164 */

int FUN_0000c164(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar2 = FUN_0000c04c(param_1,param_3,param_4);
  iVar1 = DAT_0000c234;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000c234 + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000c234 + 0x14) < *(int *)(DAT_0000c234 + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000c234 + 0x14) + 0x10;
    __size = iVar2 * 8;
    pvVar3 = realloc(*(void **)(DAT_0000c234 + 4),__size);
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
  iVar1 = DAT_0000c234;
  iVar4 = *(int *)(DAT_0000c234 + 4);
  *(undefined4 *)(iVar4 + *(int *)(DAT_0000c234 + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0xc) * 8 + 4) = param_4;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


/* 0000c238 FUN_0000c238 */

void FUN_0000c238(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar2 = DAT_0000c2e8;
  iVar7 = 0;
  do {
    if (*(int *)(DAT_0000c2e8 + 0xc) <= iVar7) {
      iVar6 = 0;
      iVar3 = iVar7;
      break;
    }
    iVar1 = iVar7 * 8;
    iVar3 = iVar7 + 1;
    iVar6 = iVar7;
    iVar7 = iVar3;
  } while (*(int *)(*(int *)(DAT_0000c2e8 + 4) + iVar1) != -1);
  for (; iVar7 = DAT_0000c2e8, iVar3 < *(int *)(iVar2 + 0xc); iVar3 = iVar3 + 1) {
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
  *(undefined4 *)(DAT_0000c2e8 + 0x10) = 0;
  *(int *)(iVar7 + 0xc) = iVar6;
  return;
}


/* 0000c2f0 FUN_0000c2f0 */

undefined2 FUN_0000c2f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000c3bc;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000c238();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000d098(0,DAT_0000c3c0,DAT_0000c3c4,DAT_0000c3c8);
      }
    }
    else {
      FUN_0000b8cc();
    }
    iVar1 = FUN_0000f904();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000c238();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000d098(0,DAT_0000c3c0,DAT_0000c3c4,500);
      }
    }
    else {
      FUN_0000b8cc();
    }
  }
  iVar2 = 1000;
  do {
    FUN_0000f904();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000c3bc + 0x18);
}


/* 0000c3cc FUN_0000c3cc */

void FUN_0000c3cc(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000c40c + 0x10) != 0) {
    FUN_0000c238();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000c40c + 4),*(nfds_t *)(DAT_0000c40c + 0xc),0);
  if (0 < iVar1) {
    FUN_0000b8cc();
  }
  FUN_0000f904();
  return;
}


/* 0000c440 FUN_0000c440 */

undefined8 FUN_0000c440(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0000b874();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) goto LAB_0000c4dc;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      piVar5 = (int *)*puVar1;
      for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_0000c4dc;
        piVar5 = piVar5 + 1;
      }
      iVar2 = ((int *)*puVar1)[iVar4];
      goto LAB_0000c4dc;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0000c4dc;
    }
  }
  iVar2 = *(int *)(iVar2 + 0xc);
LAB_0000c4dc:
  return CONCAT44(param_1,iVar2);
}


/* 0000c4e8 FUN_0000c4e8 */

undefined4 FUN_0000c4e8(int param_1,int param_2,int *param_3,undefined4 param_4)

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
  
  puVar1 = DAT_0000c8d0;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000c728:
    do {
      while( true ) {
        iVar13 = iVar7 + 1;
        piVar12 = param_3;
        if (param_1 <= iVar13) goto LAB_0000c760;
        pbVar11 = *(byte **)(param_2 + iVar13 * 4);
        if (*pbVar11 == 0x2d) break;
LAB_0000c6f8:
        iVar7 = FUN_0000ba08(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000c8d4,(FILE *)*puVar1);
        }
        uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
LAB_0000c724:
        FUN_0000bbe4(iVar7,uVar8);
        iVar7 = iVar13;
      }
      if (pbVar11[1] == 0x2d) {
        pbVar14 = pbVar11 + 2;
        if (pbVar11[2] == 0) {
          iVar13 = iVar7 + 2;
          iVar7 = iVar13;
          if (iVar13 < param_1) {
            iVar7 = FUN_0000ba08(param_3,0,0);
            if (*(int *)(iVar7 + 0xc) == 0) {
              fputs(DAT_0000c8d4,(FILE *)*puVar1);
            }
            uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
            goto LAB_0000c724;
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
          puVar2 = (undefined4 *)FUN_0000ba08(param_3,pbVar14,sVar9);
          if (puVar2 == (undefined4 *)0x0) {
LAB_0000c738:
            if (-1 < iVar13) goto LAB_0000c760;
            goto LAB_0000c748;
          }
          if ((puVar2[3] & 0xffffff7f) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf((FILE *)*puVar1,DAT_0000c8dc,*puVar2);
            }
            pcVar5 = (char *)0x0;
          }
          else if (pcVar5 == (char *)0x0) {
            iVar13 = iVar7 + 2;
            if ((iVar13 == param_1) ||
               ((pcVar5 = *(char **)(param_2 + iVar13 * 4), *pcVar5 == '-' && (pcVar5[1] != '\0'))))
            {
              pFVar6 = (FILE *)*DAT_0000c8d0;
              uVar10 = *(uint *)(param_2 + iVar13 * 4);
              pcVar5 = DAT_0000c8d8;
LAB_0000c6c0:
              fprintf(pFVar6,pcVar5,uVar10);
              goto LAB_0000c748;
            }
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
          iVar3 = FUN_0000bbe4(puVar2,pcVar5);
          iVar7 = iVar13;
          if (iVar3 < 0) {
LAB_0000c748:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
        goto LAB_0000c728;
      }
      if (pbVar11[1] == 0) goto LAB_0000c6f8;
      while( true ) {
        pbVar14 = pbVar11 + 1;
        uVar10 = (uint)*pbVar14;
        piVar4 = param_3;
        iVar7 = iVar13;
        if (uVar10 == 0) break;
        while( true ) {
          if (*piVar4 == 0) goto LAB_0000c738;
          if (*(byte *)(piVar4 + 1) == uVar10) break;
          piVar4 = piVar4 + 5;
        }
        if (piVar4 == (int *)0x0) goto LAB_0000c738;
        if ((piVar4[3] & 0xffffff7fU) == 0) {
          iVar7 = FUN_0000bbe4(piVar4,DAT_0000c8e4);
          pbVar11 = pbVar14;
          if (iVar7 < 0) goto LAB_0000c748;
        }
        else {
          if ((pbVar11[2] != 0) || (iVar13 = iVar13 + 1, param_1 <= iVar13)) {
            pFVar6 = (FILE *)*DAT_0000c8d0;
            pcVar5 = DAT_0000c8e0;
            goto LAB_0000c6c0;
          }
          FUN_0000bbe4(piVar4,*(undefined4 *)(param_2 + iVar13 * 4));
          pbVar11 = pbVar14;
        }
      }
    } while( true );
  }
  goto LAB_0000c8a8;
LAB_0000c760:
  if (*piVar12 != 0) {
    if (piVar12[3] != 0x7f) goto code_r0x0000c75c;
    if ((piVar12 != (int *)0x0) && (iVar7 = FUN_0000c440(*piVar12,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar13 = iVar7 + 1;
        pcVar5 = (char *)FUN_0000c440(*piVar12,1,iVar7);
        if (pcVar5 == (char *)0x0) break;
        pFVar6 = fopen(pcVar5,DAT_0000c8e8);
        iVar7 = iVar13;
        if (pFVar6 != (FILE *)0x0) {
          FUN_0000befc(param_3,pFVar6);
          fclose(pFVar6);
        }
      }
      goto LAB_0000c89c;
    }
  }
  goto LAB_0000c7d8;
code_r0x0000c75c:
  piVar12 = piVar12 + 5;
  goto LAB_0000c760;
LAB_0000c7d8:
  pcVar5 = getenv(DAT_0000c8ec);
  sprintf(acStack_a8,DAT_0000c8f0,pcVar5,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000c8e8);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000befc(param_3,pFVar6);
    fclose(pFVar6);
  }
  sprintf(acStack_a8,DAT_0000c8f4,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000c8e8);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000befc(param_3,pFVar6);
    fclose(pFVar6);
  }
LAB_0000c89c:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar5 = getenv((char *)param_3[2]), pcVar5 != (char *)0x0)) &&
       ((iVar7 = FUN_0000b874(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000bbe4(param_3,pcVar5);
    }
  }
LAB_0000c8a8:
  FUN_0000eff4(DAT_0000c8f8);
  signal(0xd,DAT_0000c8fc);
  atexit(DAT_0000c900);
  return 0;
}


/* 0000c904 FUN_0000c904 */

undefined4 FUN_0000c904(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000c440(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000cffc(0,DAT_0000c9e8,DAT_0000c9ec,DAT_0000c9f0,DAT_0000c9e4,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000c9f4);
    uVar3 = DAT_0000c9fc;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000ca04, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_0000cffc(0,DAT_0000c9e8,DAT_0000c9ec,uVar3,DAT_0000c9f8,param_1);
      uVar3 = 1;
    }
    else {
      FUN_0000cffc(0,DAT_0000c9e8,DAT_0000c9ec,DAT_0000ca00,DAT_0000c9e4,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0000ca08 FUN_0000ca08 */

void FUN_0000ca08(void *param_1,size_t param_2)

{
  write(*DAT_0000ca20,param_1,param_2);
  return;
}


/* 0000ca24 FUN_0000ca24 */

int FUN_0000ca24(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_0000cab0,DAT_0000cab4,param_2);
  iVar3 = DAT_0000cabc;
  iVar1 = DAT_0000cab8;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_0000cab8;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_0000cab8 + iVar5) = 0;
  fprintf((FILE *)*DAT_0000cab0,DAT_0000cac0,iVar2);
  return iVar5;
}


/* 0000cac4 FUN_0000cac4 */

undefined4 FUN_0000cac4(void)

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
  
  iVar2 = FUN_0000d330(DAT_0000cf38,&local_38,0x10);
  if (iVar2 < 0) {
    local_38 = 2;
    inet_aton(DAT_0000cf3c,aiStack_34);
  }
  local_36 = 0x1900;
  iVar2 = FUN_0000d3b0(0xffffffff,&local_38,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)*DAT_0000cf40;
    pcVar6 = DAT_0000cf44;
  }
  else {
    iVar4 = FUN_0000ca24(iVar2,0x50);
    pcVar6 = DAT_0000cf4c;
    if (iVar4 < 0) {
      pFVar3 = (FILE *)*DAT_0000cf40;
      pcVar6 = DAT_0000cf48;
    }
    else {
      DAT_0000cf4c[iVar4] = '\0';
      iVar4 = strncmp(pcVar6,DAT_0000cf50,3);
      if (iVar4 != 0) {
        pFVar3 = (FILE *)*DAT_0000cf40;
        goto LAB_0000cefc;
      }
      sVar5 = write(iVar2,DAT_0000cf58,0x13);
      if (sVar5 < 0) {
        pFVar3 = (FILE *)*DAT_0000cf40;
        pcVar6 = DAT_0000cf48;
      }
      else {
        iVar4 = FUN_0000ca24(iVar2,0x61);
        if (iVar4 < 0) {
          pFVar3 = (FILE *)*DAT_0000cf40;
          pcVar6 = DAT_0000cf48;
        }
        else {
          pcVar6[iVar4] = '\0';
          iVar4 = strncmp(pcVar6,DAT_0000cf5c,3);
          if (iVar4 != 0) {
            pFVar3 = (FILE *)*DAT_0000cf40;
            goto LAB_0000cefc;
          }
          sVar5 = write(iVar2,DAT_0000cf60,0x1e);
          if (sVar5 < 0) {
            pFVar3 = (FILE *)*DAT_0000cf40;
            pcVar6 = DAT_0000cf48;
          }
          else {
            iVar4 = FUN_0000ca24(iVar2,0x72);
            if (iVar4 < 0) {
              pFVar3 = (FILE *)*DAT_0000cf40;
              pcVar6 = DAT_0000cf48;
            }
            else {
              pcVar6[iVar4] = '\0';
              iVar4 = strncmp(pcVar6,DAT_0000cf5c,3);
              if (iVar4 != 0) {
                pFVar3 = (FILE *)*DAT_0000cf40;
                goto LAB_0000cefc;
              }
              sVar5 = write(iVar2,DAT_0000cf64,0x1c);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)*DAT_0000cf40;
                pcVar6 = DAT_0000cf48;
              }
              else {
                iVar4 = FUN_0000ca24(iVar2,0x83);
                pcVar6 = DAT_0000cf4c;
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)*DAT_0000cf40;
                  pcVar6 = DAT_0000cf48;
                }
                else {
                  DAT_0000cf4c[iVar4] = '\0';
                  iVar4 = strncmp(pcVar6,DAT_0000cf5c,3);
                  if (iVar4 != 0) {
                    pFVar3 = (FILE *)*DAT_0000cf40;
                    goto LAB_0000cefc;
                  }
                  sVar5 = write(iVar2,DAT_0000cf68,6);
                  if (sVar5 < 0) {
                    pFVar3 = (FILE *)*DAT_0000cf40;
                    pcVar6 = DAT_0000cf48;
                  }
                  else {
                    iVar4 = FUN_0000ca24(iVar2,0x94);
                    if (iVar4 < 0) {
                      pFVar3 = (FILE *)*DAT_0000cf40;
                      pcVar6 = DAT_0000cf48;
                    }
                    else {
                      pcVar6[iVar4] = '\0';
                      iVar4 = strncmp(pcVar6,DAT_0000cf6c,3);
                      if (iVar4 != 0) {
                        pFVar3 = (FILE *)*DAT_0000cf40;
LAB_0000cefc:
                        fprintf(pFVar3,DAT_0000cf54);
                        return 0xffffffff;
                      }
                      __n = *(uint *)(DAT_0000cf70 + 8);
                      __src = (void *)(DAT_0000cf70 + 0xc);
                      if (__n < 0x1001) {
                        memcpy(pcVar6,__src,__n);
                      }
                      else {
                        sVar7 = (~(__n - 0x1000) & 0xfff) + 1;
                        *(uint *)(DAT_0000cf70 + 8) = __n - 0x1000;
                        memcpy(pcVar6,(void *)((int)__src + (__n & 0xfff)),sVar7);
                        memcpy(pcVar6 + sVar7,__src,0x1000 - sVar7);
                        __n = 0x1000;
                      }
                      pcVar6 = DAT_0000cf4c;
                      DAT_0000cf4c[__n] = '\n';
                      pcVar6[__n + 1] = '\n';
                      piVar1 = DAT_0000cf74;
                      iVar4 = 0;
                      iVar8 = __n + 2;
                      while( true ) {
                        __s1 = DAT_0000cf4c;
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
                      DAT_0000cf4c[iVar8] = '\n';
                      puVar9 = DAT_0000cf40;
                      __s1[iVar8 + 1] = '\n';
                      memcpy(__s1 + iVar8 + 2,DAT_0000cf78,3);
                      fwrite(__s1,iVar8 + 5U,1,(FILE *)*puVar9);
                      sVar5 = write(iVar2,__s1,iVar8 + 5U);
                      if (sVar5 < 0) {
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000cf48;
                      }
                      else {
                        iVar4 = FUN_0000ca24(iVar2,0xc1);
                        if (-1 < iVar4) {
                          __s1[iVar4] = '\0';
                          iVar4 = strncmp(__s1,DAT_0000cf5c,3);
                          if (iVar4 == 0) {
                            write(iVar2,DAT_0000cf7c,7);
                            FUN_0000ca24(iVar2,0xcd);
                            close(iVar2);
                            return 0;
                          }
                          pFVar3 = (FILE *)*puVar9;
                          goto LAB_0000cefc;
                        }
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000cf48;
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


/* 0000cf80 FUN_0000cf80 */

void FUN_0000cf80(void)

{
  fsync(*DAT_0000cf8c);
  return;
}


/* 0000cffc FUN_0000cffc */

void FUN_0000cffc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_250 [300];
  char acStack_124 [255];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*(int *)(DAT_0000d08c + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &stack0x00000004;
    vsnprintf(acStack_124,0xff,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_250,DAT_0000d090,DAT_0000d094,param_2,param_3,param_4,acStack_124);
    if (0 < iVar2) {
      FUN_0000ca08(acStack_250);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d098 FUN_0000d098 */

void FUN_0000d098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000d108 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000d10c,param_2,param_3,param_4,pcVar2);
    FUN_0000ca08(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 0000d110 FUN_0000d110 */

void FUN_0000d110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000d174 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000d178,param_2,param_3,param_4);
    FUN_0000ca08(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d17c FUN_0000d17c */

void FUN_0000d17c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000d1e0 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000d1e4,param_2,param_3,param_4);
    FUN_0000ca08(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d234 FUN_0000d234 */

void FUN_0000d234(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000d250;
  iVar2 = *(int *)(DAT_0000d250 + -0xfe8);
  *(undefined4 *)(DAT_0000d250 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


/* 0000d254 FUN_0000d254 */

void FUN_0000d254(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000d27c + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000d27c + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000d27c + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000d27c + -0xfe8) = iVar1;
  }
  return;
}


/* 0000d308 FUN_0000d308 */

char * FUN_0000d308(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000d32c;
  iVar1 = gethostname(DAT_0000d32c,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0000d330 FUN_0000d330 */

undefined4 FUN_0000d330(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000d308();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


/* 0000d37c FUN_0000d37c */

undefined4 FUN_0000d37c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 0000d3b0 FUN_0000d3b0 */

int FUN_0000d3b0(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_0000f59c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_0000d098(0,DAT_0000d4cc,DAT_0000d4d0,0x48);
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
    FUN_0000d098(0,DAT_0000d4cc,DAT_0000d4d0,uVar3);
    if (bVar1) {
      FUN_0000cffc(0,DAT_0000d4cc,DAT_0000d4d0,0x61,DAT_0000d4d4,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 0000d4d8 FUN_0000d4d8 */

int FUN_0000d4d8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];
  
  iVar2 = FUN_0000f59c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((param_1 < 1) && (param_1 = socket(2,(uint)bVar1,6), param_1 < 0)) {
      FUN_0000d098(0,DAT_0000d5cc,DAT_0000d5d0,0x74);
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
      FUN_0000d098(0,DAT_0000d5cc,DAT_0000d5d0,uVar3);
      if (bVar1 != 0) {
        close(param_1);
      }
    }
  }
  return -1;
}


/* 0000d5d4 FUN_0000d5d4 */

int FUN_0000d5d4(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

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
  __fd = FUN_0000d4d8();
  if (((-1 < __fd) && (iVar1 = FUN_0000f59c(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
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
    FUN_0000d098(0,DAT_0000d684,DAT_0000d688,uVar2,uVar3,psVar4);
  }
  return -1;
}


/* 0000d68c FUN_0000d68c */

int FUN_0000d68c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0000f59c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_0000d098(0,DAT_0000d73c,DAT_0000d740,0xbb);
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
    FUN_0000d098(0,DAT_0000d73c,DAT_0000d740,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000d744 FUN_0000d744 */

int FUN_0000d744(int param_1,sockaddr *param_2,socklen_t param_3)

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
  
  iVar2 = FUN_0000f59c(param_2,param_3);
  if (iVar2 == 0) {
    FUN_0000d110(0,DAT_0000d97c,DAT_0000d980,0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_24[0] = 1;
  iVar2 = param_1;
  if ((param_1 < 1) && (iVar2 = socket(2,2,0), iVar2 < 0)) {
    FUN_0000d098(0,DAT_0000d97c,DAT_0000d980,0xe4);
    return -1;
  }
  iVar3 = setsockopt(iVar2,1,2,local_24,4);
  uVar1 = DAT_0000d988;
  if (-1 < iVar3) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_3c,0,0x10);
      local_3c.sa_family = 2;
      local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
      iVar3 = bind(iVar2,&local_3c,0x10);
      if (iVar3 < 0) goto LAB_0000d958;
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
        goto LAB_0000d958;
      }
      iVar3 = bind(iVar2,param_2,param_3);
    }
    if (-1 < iVar3) {
      return iVar2;
    }
  }
LAB_0000d958:
  FUN_0000d098(0);
  if (param_1 < 1) {
    close(iVar2);
  }
  return -1;
}


/* 0000d994 FUN_0000d994 */

int FUN_0000d994(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000d098(0,DAT_0000da80,DAT_0000da84,0x144);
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
  uVar3 = DAT_0000da88;
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), uVar3 = DAT_0000da8c, iVar2 == 0)) {
    return param_1;
  }
  FUN_0000d098(0,DAT_0000da80,DAT_0000da84,uVar3);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000da90 FUN_0000da90 */

int FUN_0000da90(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000d098(0,DAT_0000db60,DAT_0000db64,DAT_0000db68);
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
    FUN_0000d098(0,DAT_0000db60,DAT_0000db64,DAT_0000db6c);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000db70 FUN_0000db70 */

int FUN_0000db70(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_0000d098(0,DAT_0000dc3c,DAT_0000dc40,0x188);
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
    FUN_0000d098(0,DAT_0000dc3c,DAT_0000dc40,DAT_0000dc44);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000dc48 FUN_0000dc48 */

ssize_t FUN_0000dc48(int param_1,char *param_2)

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
    FUN_0000d098(0,DAT_0000dd54,DAT_0000dd58,0x1c8);
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000dd5c FUN_0000dd5c */

ssize_t FUN_0000dd5c(int param_1,char *param_2)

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
    FUN_0000d098(0,DAT_0000de84,DAT_0000de88,DAT_0000de8c);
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


/* 0000de90 FUN_0000de90 */

undefined8 FUN_0000de90(int param_1,ushort param_2,int param_3)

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


/* 0000debc FUN_0000debc */

bool FUN_0000debc(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


/* 0000df04 FUN_0000df04 */

undefined4 FUN_0000df04(int param_1,uint param_2)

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
      iVar3 = ioctl(param_1,DAT_0000e1ec,&local_38);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        if (sVar11 != 0 || *piVar4 != 0x16) {
          FUN_0000d110(0,DAT_0000e1f0,DAT_0000e1f4,DAT_0000e1f8);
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
            iVar3 = FUN_0000debc(asStack_d8,__s + 0x10);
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
              ioctl(param_1,DAT_0000e1fc,&local_58);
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
                    ioctl(param_1,DAT_0000e200,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[9] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_0000e204,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[10] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_0000e208,&local_58);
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


/* 0000e20c FUN_0000e20c */

void FUN_0000e20c(void *param_1)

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


/* 0000e274 FUN_0000e274 */

ssize_t FUN_0000e274(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_0000d098(0,DAT_0000e37c,DAT_0000e380,0x208);
  }
  else {
    iVar1 = FUN_0000df04(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_0000f370(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_0000f324(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_0000d098(0,DAT_0000e37c,DAT_0000e380,DAT_0000e388);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_0000e20c(iVar1);
      return sVar3;
    }
    FUN_0000d110(0,DAT_0000e37c,DAT_0000e380,DAT_0000e384);
  }
  return -1;
}


/* 0000e4ac FUN_0000e4ac */

int FUN_0000e4ac(int param_1)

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
  
  __stream = fopen(DAT_0000e628,DAT_0000e62c);
  uVar5 = DAT_0000e63c;
  uVar9 = DAT_0000e630;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_0000e640 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_0000e644,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_0000e648,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_0000cffc(0,DAT_0000e634,DAT_0000e638,DAT_0000e650,DAT_0000e64c);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0000e654,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0000e65c;
    uVar9 = DAT_0000e658;
    if (*(char *)(DAT_0000e640 + 0x100) != '\0') {
      return DAT_0000e640 + 0x100;
    }
  }
  FUN_0000cffc(0,DAT_0000e634,DAT_0000e638,uVar5,uVar9);
  return 0;
}


/* 0000e660 FUN_0000e660 */

char * FUN_0000e660(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s2;
  char *__s1;
  
  pcVar2 = (char *)FUN_0000df04(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_0000e4ac(param_2);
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
              FUN_0000f63c(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_0000e704;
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
LAB_0000e704:
    FUN_0000e20c(pcVar2);
  }
  return __s2;
}


/* 0000e714 FUN_0000e714 */

void FUN_0000e714(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000e818,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000e81c);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000e820);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000e824);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000e828);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000e82c);
  }
  puts(DAT_0000e830);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000e834,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000e838,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000e83c,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000f3d4(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000e840,uVar1);
  return;
}


/* 0000e844 FUN_0000e844 */

/* WARNING: Type propagation algorithm not settling */

void * FUN_0000e844(undefined4 param_1,uint param_2)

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
  
  __s = DAT_0000eb20;
  iVar1 = FUN_0000f59c(DAT_0000eb20,0x10);
  if (iVar1 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0000d110(0,DAT_0000eb24,DAT_0000eb28,DAT_0000eb2c);
  }
  else {
    pcVar2 = getenv(DAT_0000eb30);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
        (pcVar3 = getenv(DAT_0000eb34), pcVar2 = DAT_0000eb38, pcVar3 != (char *)0x0)) &&
       (pcVar2 = pcVar3, *pcVar3 == '\0')) {
      pcVar2 = DAT_0000eb38;
    }
    sVar4 = strlen(pcVar2);
    memcpy(acStack_8c,pcVar2,sVar4 + 1);
    pcVar2 = strchr(acStack_8c,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_8c,DAT_0000eb3c);
    }
    local_30[1] = 0x10;
    iVar1 = FUN_0000f44c(acStack_8c,&sStack_48,local_30 + 1);
    if (iVar1 < 0) {
      FUN_0000cffc(0,DAT_0000eb24,DAT_0000eb28,DAT_0000eb44,DAT_0000eb40);
    }
    else {
      FUN_0000cffc(0,DAT_0000eb24,DAT_0000eb28,DAT_0000eb4c,DAT_0000eb48,acStack_8c);
      local_58.sa_family = 2;
      local_58.sa_data[2] = '\0';
      local_58.sa_data[3] = '\0';
      local_58.sa_data[4] = '\0';
      local_58.sa_data[5] = '\0';
      local_58.sa_data[0] = '\0';
      local_58.sa_data[1] = '\0';
      iVar1 = FUN_0000d744(0xffffffff,&local_58,0x10);
      if (iVar1 < 0) {
        FUN_0000d098(0,DAT_0000eb24,DAT_0000eb28,DAT_0000eb50);
        return (void *)0x0;
      }
      iVar8 = 8;
      while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
        sVar5 = sendto(iVar1,DAT_0000eb54,0xc,0,&sStack_48,0x10);
        if (sVar5 < 0) {
LAB_0000ea54:
          FUN_0000d098(0);
          break;
        }
        local_38.events = 1;
        local_38.fd = iVar1;
        iVar6 = poll(&local_38,1,0xfa);
        if (iVar6 < 0) goto LAB_0000ea54;
        if (iVar6 == 0) {
          FUN_0000d110(0,DAT_0000eb24,DAT_0000eb28,DAT_0000eb68);
        }
        else if ((local_38.revents & 1U) != 0) {
          local_30[0] = 0x10;
          sVar5 = recvfrom(iVar1,acStack_6c,0x14,0,&local_58,local_30);
          if (sVar5 < 0) goto LAB_0000ea54;
          iVar7 = strncmp(acStack_6c,DAT_0000eb60,0xc);
          iVar6 = DAT_0000eb64;
          if (iVar7 == 0) {
            *(undefined2 *)(DAT_0000eb64 + 0x120) = 2;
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


/* 0000eb6c FUN_0000eb6c */

int FUN_0000eb6c(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000ec84,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000ec88);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000ec8c);
    lVar1 = DAT_0000ec90;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_0000fba4(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000ec9c;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000ec9c + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000f3d4(iVar3,0x10);
      FUN_0000cffc(0,DAT_0000ec78,DAT_0000ec7c,DAT_0000eca4,DAT_0000eca0,uVar4);
      return iVar3;
    }
    FUN_0000cffc(0,DAT_0000ec78,DAT_0000ec7c,DAT_0000ec98,DAT_0000ec94,iVar2);
  }
  else {
    FUN_0000d110(0,DAT_0000ec78,DAT_0000ec7c,DAT_0000ec80);
  }
  return 0;
}


/* 0000eca8 FUN_0000eca8 */

void FUN_0000eca8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000e844();
  if (iVar1 != 0) {
    return;
  }
  FUN_0000eb6c(param_1,param_2);
  return;
}


/* 0000ecd0 FUN_0000ecd0 */

undefined4 FUN_0000ecd0(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0000edbc;
  if (iVar1 < 0) {
LAB_0000ed9c:
    FUN_0000d110(0,DAT_0000edb4,DAT_0000edb8,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000edc0,acStack_38);
    if (iVar1 < 0) {
      FUN_0000cffc(0,DAT_0000edb4,DAT_0000edb8,DAT_0000edc8,DAT_0000edc4,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000f324(auStack_28);
      iVar1 = FUN_0000f5e4(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000edcc;
      if (iVar1 < 0) goto LAB_0000ed9c;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000edd0 FUN_0000edd0 */

undefined4 FUN_0000edd0(int param_1,sa_family_t *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_0000efd4);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_0000f59c(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_0000e660(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_0000f324(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_0000f5e4(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_0000e20c(iVar1);
            return 0;
          }
          FUN_0000e20c(iVar1);
        }
      }
      else {
        iVar1 = FUN_0000ecd0(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_0000f34c(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_0000f324(local_9c);
            uVar3 = FUN_0000f3d4(local_9c,uVar3);
            FUN_0000cffc(0,DAT_0000efc4,DAT_0000efc8,DAT_0000efe8,DAT_0000efe4,uVar3);
          }
          else {
            FUN_0000cffc(0,DAT_0000efc4,DAT_0000efc8,DAT_0000efe0,DAT_0000efdc,iVar1);
            FUN_0000f370(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0000f5e4(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0000d110(0);
  return 0xffffffff;
}


/* 0000eff4 FUN_0000eff4 */

void FUN_0000eff4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0000f004 FUN_0000f004 */

void FUN_0000f004(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0000f79c();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


/* 0000f03c FUN_0000f03c */

undefined4 FUN_0000f03c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0000f9f8(0,param_1,DAT_0000f084,DAT_0000f088);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0000fa44(*param_1,0xffffffff);
  return uVar2;
}


/* 0000f0a8 FUN_0000f0a8 */

undefined4 FUN_0000f0a8(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000d234(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_0000d254(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0000f79c();
  }
  return 0;
}


/* 0000f104 FUN_0000f104 */

undefined4 FUN_0000f104(int param_1,int param_2,int param_3)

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


/* 0000f18c FUN_0000f18c */

undefined4 FUN_0000f18c(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  FUN_0000f104();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[2] = param_3;
  *__s = param_4;
  __s[1] = param_2;
  memset(__s + 4,0,0x50);
  thunk_FUN_00010734(__s + 4,0x14);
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
    FUN_0000f03c(param_1);
    return 0;
  }
  return 0;
}


/* 0000f268 FUN_0000f268 */

void FUN_0000f268(int param_1,int param_2)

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


/* 0000f2d4 FUN_0000f2d4 */

void FUN_0000f2d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000f18c(DAT_0000f2f8,param_1,param_2,param_3);
  return;
}


/* 0000f324 FUN_0000f324 */

undefined4 FUN_0000f324(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_0000f348 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


/* 0000f34c FUN_0000f34c */

uint FUN_0000f34c(short *param_1)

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


/* 0000f370 FUN_0000f370 */

int FUN_0000f370(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


/* 0000f398 FUN_0000f398 */

int FUN_0000f398(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_0000f324();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


/* 0000f3d4 FUN_0000f3d4 */

char * FUN_0000f3d4(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0000f444,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000f444, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_0000f448);
      strcat(DAT_0000f444,(char *)&psStack_10);
      pcVar1 = DAT_0000f444;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0000f44c FUN_0000f44c */

undefined4 FUN_0000f44c(byte *param_1,void *param_2,uint *param_3)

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
  
  if ((*(ushort *)(*DAT_0000f598 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 0000f59c FUN_0000f59c */

undefined4 FUN_0000f59c(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    FUN_0000d110(0,DAT_0000f5dc,DAT_0000f5e0,0xb4,param_4);
  }
  return 0;
}


/* 0000f5e4 FUN_0000f5e4 */

uint FUN_0000f5e4(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = FUN_0000f59c(param_3,param_4,param_3,param_4,param_4);
  if ((iVar1 == 0) || (__n = FUN_0000f324(param_3), param_2 < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(param_1,param_3,__n);
  }
  return __n;
}


/* 0000f63c FUN_0000f63c */

size_t FUN_0000f63c(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_0000f59c(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_0000f324(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0000f684 FUN_0000f684 */

uint FUN_0000f684(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000f59c();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


/* 0000f6c8 FUN_0000f6c8 */

void FUN_0000f6c8(void)

{
  if ((code *)*DAT_0000f6f4 != (code *)0x0) {
    (*(code *)*DAT_0000f6f4)(DAT_0000f6f4[1]);
  }
  signal(0xe,DAT_0000f6f8);
  return;
}


/* 0000f6fc FUN_0000f6fc */

undefined4 FUN_0000f6fc(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
LAB_0000f73c:
    uVar1 = 1;
  }
  else {
    if (param_3 <= param_1) {
      if (param_4 < param_2) goto LAB_0000f73c;
      if (param_4 <= param_2) {
        return 0;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0000f79c FUN_0000f79c */

undefined4 FUN_0000f79c(int param_1)

{
  int *piVar1;
  int *__ptr;
  
  piVar1 = (int *)0x0;
  __ptr = *(int **)(DAT_0000f7f8 + 8);
  while( true ) {
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar1 = __ptr;
    __ptr = (int *)__ptr[4];
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(DAT_0000f7f8 + 8) = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 0000f7fc FUN_0000f7fc */

undefined4 FUN_0000f7fc(undefined4 *param_1,uint param_2)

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
  if (DAT_0000f8fc < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar1 = FUN_000107c4(uVar4,1000);
  FUN_000109b0(uVar4,1000);
  local_18.tv_usec = extraout_r1 * 1000 + local_18.tv_usec;
  if ((int)DAT_0000f8fc < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    iVar1 = iVar1 + 1;
  }
  local_18.tv_sec = local_18.tv_sec + iVar1;
  iVar1 = *(int *)(DAT_0000f900 + 8);
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_0000f6fc(local_18.tv_sec,local_18.tv_usec,*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8)), iVar2 < 1)) {
    iVar2 = DAT_0000f900;
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 8) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) break;
      iVar3 = FUN_0000f6fc(param_1[1],param_1[2],*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8));
    } while (0 < iVar3);
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 0x10) = param_1;
  }
  return 0;
}


/* 0000f904 FUN_0000f904 */

int FUN_0000f904(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = DAT_0000f9f4;
  if (DAT_0000f9f0 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  while( true ) {
    __ptr = *(int **)(iVar2 + 8);
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = FUN_0000f6fc(local_18.tv_sec,local_18.tv_usec,__ptr[1],__ptr[2]);
    if (iVar1 < 0) break;
    *(int *)(iVar2 + 8) = __ptr[4];
    iVar1 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_0000f7fc(__ptr);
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
  iVar1 = FUN_000109d0(local_18.tv_usec);
  return iVar2 * 1000 + iVar1;
}


/* 0000f9f8 FUN_0000f9f8 */

void FUN_0000f9f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 0000fa2c FUN_0000fa2c */

void FUN_0000fa2c(void *param_1)

{
  FUN_0000f79c();
  free(param_1);
  return;
}


/* 0000fa44 FUN_0000fa44 */

undefined4 FUN_0000fa44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0000f79c();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_0000f7fc();
    return uVar2;
  }
  return 0xffffffff;
}


/* 0000fa80 FUN_0000fa80 */

void FUN_0000fa80(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_0000fa2c(param_1[2]);
  free(param_1);
  return;
}


/* 0000faa4 FUN_0000faa4 */

void FUN_0000faa4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  malloc(0xc);
  uVar1 = FUN_0000f9f8(param_1,param_2,param_3,DAT_0000fadc);
  FUN_0000fa44(uVar1,1);
  return;
}


/* 0000fb0c FUN_0000fb0c */

void FUN_0000fb0c(int param_1,int param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval local_20;
  
  local_20.it_interval.tv_sec = param_1;
  local_20.it_interval.tv_usec = param_2;
  local_20.it_value.tv_sec = param_3;
  local_20.it_value.tv_usec = param_4;
  local_20.it_interval.tv_sec = FUN_000109d0(param_2,1000);
  local_20.it_interval.tv_usec = param_2 * 1000;
  local_20.it_value.tv_sec = FUN_000109d0(param_1,1000);
  local_20.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_0000fb70);
  setitimer(ITIMER_REAL,&local_20,(itimerval *)0x0);
  return;
}


/* 0000fb74 FUN_0000fb74 */

void FUN_0000fb74(__time_t param_1,__suseconds_t param_2,__time_t param_3,__suseconds_t param_4)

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


/* 0000fba4 FUN_0000fba4 */

undefined4 FUN_0000fba4(void)

{
  return 0;
}


/* 0000fbac FUN_0000fbac */

ssize_t FUN_0000fbac(void *param_1,size_t param_2)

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
  
  if (-1 < *DAT_0000fd20) goto LAB_0000fcd8;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_0000fd24,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0000fd28;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_0000fd2c,pcVar3);
LAB_0000fcb4:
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
      goto LAB_0000fcb4;
    }
  }
  *DAT_0000fd20 = __fd;
  if (__fd == -1) {
    unlink(&local_40);
    return -1;
  }
LAB_0000fcd8:
  piVar2 = DAT_0000fd20;
  sVar5 = sendto(*DAT_0000fd20,param_1,param_2,0x100,DAT_0000fd30,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


/* 0000fd34 FUN_0000fd34 */

ssize_t FUN_0000fd34(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_0000fdb4;
  local_14[0] = 0x6e;
  if (*DAT_0000fdb4 < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_0000fdb8,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_0000fdb8,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


/* 0000fdbc FUN_0000fdbc */

char * FUN_0000fdbc(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000fe3c;
  memset(DAT_0000fe3c,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fe40,param_1);
  iVar1 = FUN_0000fbac(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fd34(DAT_0000fe44);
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


/* 0000fe88 FUN_0000fe88 */

int FUN_0000fe88(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000ff04,0x200,DAT_0000ff00,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000fbac(DAT_0000ff04,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_0000ff04,DAT_0000ff08,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000ff0c FUN_0000ff0c */

undefined4 FUN_0000ff0c(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_0000fbac(DAT_0000ffdc,5,param_3,param_4,param_4);
  pcVar1 = DAT_0000ffe0;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0000fd34(DAT_0000ffe4), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_0000ffe8,DAT_0000ffe0);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_0000ffec,0x3d);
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
        iVar2 = (*param_1)(param_2,DAT_0000ffec,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000fff0 FUN_0000fff0 */

int FUN_0000fff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010054,DAT_00010050,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_00010054,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0001005c,(FILE *)*DAT_00010058);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_00010054,DAT_00010060,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010064 FUN_00010064 */

int FUN_00010064(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000100c8,DAT_000100c4,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_000100c8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000100d0,(FILE *)*DAT_000100cc);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_000100c8,DAT_000100d4,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000100d8 FUN_000100d8 */

int FUN_000100d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0001013c,DAT_00010138,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_0001013c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010144,(FILE *)*DAT_00010140);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_0001013c,DAT_00010148,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0001014c FUN_0001014c */

int FUN_0001014c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000101b0,DAT_000101ac,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_000101b0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000101b8,(FILE *)*DAT_000101b4);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_000101b0,DAT_000101bc,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000101c0 FUN_000101c0 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_000101c0(void)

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
  sprintf(acStack_138,DAT_000102ac,_Var2);
  __stream = fopen(acStack_138,DAT_000102b0);
  puVar1 = DAT_000102bc;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_000102b4,DAT_000102b8,acStack_138);
    pcVar3 = (char *)0xffffffff;
  }
  else {
    *DAT_000102bc = 0;
    while (pcVar3 = fgets(acStack_338,0x100,__stream), pcVar3 != (char *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_38[0] = 0;
      local_238[0] = 0;
      iVar4 = sscanf(acStack_338,DAT_000102c0,local_30 + 1,local_30,local_38,local_238);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_000102b4,DAT_000102c4,acStack_338);
      }
      else if (*puVar1 < local_30[0]) {
        *puVar1 = local_30[0];
      }
    }
  }
  return pcVar3;
}


/* 000102c8 FUN_000102c8 */

char * FUN_000102c8(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_00010338,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_0001033c);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


/* 00010340 FUN_00010340 */

int FUN_00010340(void)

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
  
  iVar1 = FUN_000101c0();
  if (iVar1 != -1) {
    __file = (char *)FUN_000102c8();
    if (__file == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00010644,DAT_00010648,__file);
        iVar1 = -1;
      }
      else {
        iVar2 = fstat(iVar1,&sStack_80);
        pcVar5 = DAT_0001064c;
        if ((iVar2 == -1) ||
           (__s1 = mmap((void *)0x0,sStack_80.st_size,1,1,iVar1,0), pcVar5 = DAT_00010650,
           __s1 == (void *)0xffffffff)) {
LAB_00010608:
          perror(pcVar5);
        }
        else {
          iVar2 = memcmp(__s1,DAT_00010654,4);
          pcVar5 = DAT_00010658;
          if (((iVar2 == 0) &&
              ((((pcVar5 = DAT_0001065c, *(char *)((int)__s1 + 4) == '\x01' &&
                 (pcVar5 = DAT_00010660, *(char *)((int)__s1 + 5) != '\0')) &&
                (pcVar5 = DAT_00010664, *(char *)((int)__s1 + 6) != '\0')) &&
               ((pcVar5 = DAT_00010668, *(short *)((int)__s1 + 0x10) == 2 &&
                (pcVar5 = DAT_0001066c, *(int *)((int)__s1 + 0x14) != 0)))))) &&
             ((pcVar5 = DAT_00010670, *(int *)((int)__s1 + 0x1c) != 0 &&
              (pcVar5 = DAT_00010674, *(int *)((int)__s1 + 0x20) != 0)))) {
            iVar6 = (int)__s1 + *(int *)((int)__s1 + 0x20);
            iVar10 = 0;
            iVar2 = iVar6;
LAB_00010484:
            pcVar5 = DAT_00010678;
            if (iVar10 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
              if (*(int *)(iVar2 + 4) != 2) goto code_r0x00010480;
              if (((iVar10 != 0) && (pcVar5 = DAT_0001067c, *(int *)(iVar2 + 0x18) != 0)) &&
                 (iVar6 = *(int *)(iVar2 + 0x18) * 0x28 + iVar6, pcVar5 = DAT_00010680,
                 *(int *)(iVar6 + 4) == 3)) {
                iVar10 = *(int *)(iVar6 + 0x10);
                iVar6 = FUN_000107c4(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x24));
                pcVar5 = DAT_00010684;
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
                  iVar2 = DAT_00010688;
                  *(void **)(DAT_00010688 + 4) = pvVar4;
                  pcVar5 = DAT_0001068c;
                  if (pvVar4 == (void *)0x0) {
LAB_000105b0:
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
                      pcVar5 = DAT_00010690;
                      if (*(int *)(iVar7 + iVar12) == 0) goto LAB_000105b0;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      iVar3 = iVar3 + 1;
                      *(int *)(iVar8 + 4) = iVar7;
                      *(int *)(iVar8 + 8) = iVar7 + *(int *)(iVar11 + 0x18);
                    }
                    iVar11 = iVar11 + 0x10;
                  }
                  iVar2 = munmap(__s1,sStack_80.st_size);
                  pcVar5 = DAT_00010694;
                  if (iVar2 == -1) goto LAB_00010608;
                  goto LAB_0001060c;
                }
              }
            }
          }
          fputs(pcVar5,(FILE *)*DAT_00010644);
        }
LAB_0001060c:
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
code_r0x00010480:
  iVar10 = iVar10 + 1;
  iVar2 = iVar2 + 0x28;
  goto LAB_00010484;
}


/* 00010698 FUN_00010698 */

int FUN_00010698(uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000106e4 + 4);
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


/* 00010734 FUN_00010734 */

void FUN_00010734(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r11;
  int *piVar4;
  
  iVar2 = *(int *)(unaff_r11 + -0xc);
  piVar3 = (int *)*DAT_00010730;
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


/* 00010754 FUN_00010754 */

int FUN_00010754(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  iVar3 = FUN_00010734(&stack0xffffffe0 + iVar1);
  iVar2 = DAT_000107c0;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_00010698(*(undefined4 *)(&stack0xffffffe0 + iVar5 + iVar1));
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


/* 000107c4 FUN_000107c4 */

ulonglong FUN_000107c4(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000107f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*(code *)(iVar2 * 0xc + 0x10800))();
  return uVar34;
}


/* 000109b0 FUN_000109b0 */

void FUN_000109b0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_000107c4();
    return;
  }
  raise(8);
  return;
}


/* 000109d0 FUN_000109d0 */

ulonglong FUN_000109d0(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00010a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x10a20))();
  return uVar36;
}


/* 000109d8 FUN_000109d8 */

uint FUN_000109d8(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00010a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x10a20))();
  return uVar1;
}


/* 00010bf0 FUN_00010bf0 */

void FUN_00010bf0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_000109d8();
    return;
  }
  raise(8);
  return;
}


/* 00010c20 FUN_00010c20 */

uint FUN_00010c20(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


/* 00010c28 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


