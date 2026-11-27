/* 000090bc _DT_INIT */

void _DT_INIT(void)

{
  FUN_00009598();
  FUN_00010ad8();
  return;
}


/* 000094d8 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_0000950c,in_stack_00000000,&stack0x00000004,DAT_00009510,DAT_00009508,param_1);
  return;
}


/* 00009514 FUN_00009514 */

void FUN_00009514(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009584;
  pcVar1 = DAT_00009580;
  if (*DAT_00009580 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009584;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009588 != (code *)0x0) {
    (*DAT_00009588)(DAT_0000958c);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009598 FUN_00009598 */

void FUN_00009598(void)

{
  if (DAT_000095d8 != (code *)0x0) {
    (*DAT_000095d8)(DAT_000095dc,DAT_000095e0);
  }
  if (*DAT_000095e4 != 0) {
    if (DAT_000095e8 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_0001a22c)();
      return;
    }
    return;
  }
  return;
}


/* 00009634 FUN_00009634 */

void FUN_00009634(int param_1,uint param_2,uint param_3,uint param_4,void *param_5,size_t param_6)

{
  uint __n;
  uint local_fbc;
  uint local_fb8;
  uint local_fb4;
  uint local_fb0;
  undefined1 auStack_fac [3984];
  
  memset(&local_fbc,0,4000);
  local_fb8 = (param_2 & 0xff0000) >> 8 | param_2 >> 0x18 | (param_2 & 0xff00) << 8 |
              param_2 << 0x18;
  local_fb4 = (param_3 & 0xff0000) >> 8 | param_3 >> 0x18 | (param_3 & 0xff00) << 8 |
              param_3 << 0x18;
  local_fb0 = (param_4 & 0xff0000) >> 8 | param_4 >> 0x18 | (param_4 & 0xff00) << 8 |
              param_4 << 0x18;
  __n = param_6 + 0x10;
  memcpy(auStack_fac,param_5,param_6);
  local_fbc = (__n & 0xff0000) >> 8 | __n >> 0x18 | (__n & 0xff00) << 8 | __n * 0x1000000;
  send(param_1,&local_fbc,__n,0x40);
  return;
}


/* 00009734 FUN_00009734 */

void FUN_00009734(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  puVar5 = *(undefined4 **)(param_1[2] + 0xfd4);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = puVar5;
    if ((int *)*puVar5 != param_1) {
      puVar1 = (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)puVar5[0x342];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0000a5d4();
    }
  }
  piVar2 = *(int **)(param_1[2] + 0xfdc);
  if (piVar2 == param_1) {
    *(int *)(param_1[2] + 0xfdc) = param_1[0x3f1];
  }
  else {
    iVar3 = piVar2[0x3f1];
    while (iVar3 != 0) {
      piVar4 = (int *)piVar2[0x3f1];
      if (piVar4 == param_1) {
        piVar2[0x3f1] = param_1[0x3f1];
        break;
      }
      piVar2 = piVar4;
      iVar3 = piVar4[0x3f1];
    }
  }
  FUN_0000b494(*param_1,param_1,DAT_000097e4);
  close(*param_1);
  free(param_1);
  return;
}


/* 000097e8 FUN_000097e8 */

undefined4
FUN_000097e8(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,uint param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  uint __n;
  int iVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  char acStack_30 [12];
  
  __n = param_7 & 0xffff;
  memset(acStack_30,0,10);
  iVar6 = *(int *)(param_1[2] + 4);
  iVar1 = FUN_0000a660(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_0000a7a0(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar2 == (int *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    if ((piVar2[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar2 = (int *)0x0;
    }
    piVar3 = (int *)calloc(DAT_00009ab0,1);
    if (piVar2 != (int *)0x0) {
      piVar3[3] = *piVar2;
    }
    else {
      piVar3[3] = 0;
    }
    *piVar3 = (int)param_1;
    piVar3[1] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar2[3] = piVar2[3] + 1;
    }
    iVar1 = *param_1;
    *(undefined1 *)((int)piVar3 + piVar3[3] + 0x14) = 1;
    piVar3[4] = iVar6;
    piVar3[2] = iVar1;
    piVar3[0x27] = param_3;
    sVar4 = strlen(param_5);
    memcpy(piVar3 + 0x29,param_5,sVar4);
    memcpy(piVar3 + 0x3a,param_8,__n);
    *(undefined1 *)((int)piVar3 + 0xcab) = param_10;
    sVar4 = strlen(param_11);
    memcpy(piVar3 + 0x32b,param_11,sVar4);
    *(char *)((int)piVar3 + 0xe7) = (char)(__n >> 8);
    bVar7 = param_12 == 0;
    if (!bVar7) {
      piVar3[0x33c] = param_13;
    }
    *(char *)((int)piVar3 + 0xe6) = (char)param_7;
    piVar3[0x33b] = param_12;
    if (bVar7) {
      piVar3[0x33c] = -1;
    }
    else {
      piVar3[0x33d] = param_14;
    }
    piVar3[0x28] = param_9;
    if (!bVar7) {
      piVar3[0x33e] = param_15;
    }
    *(undefined1 *)(piVar3 + 0x39) = param_2;
    *(undefined1 *)((int)piVar3 + 0xe5) = param_6;
    iVar1 = FUN_00010224(DAT_00009abc,piVar3,DAT_00009ab8,DAT_00009ab4);
    piVar3[0x341] = iVar1;
    FUN_0001027c(iVar1,1);
    uVar5 = FUN_0000a37c();
    sprintf((char *)(piVar3 + 0x328),DAT_00009ac0,uVar5);
    iVar1 = *(int *)(param_1[2] + 0xfd4);
    if (iVar1 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar3;
    }
    else {
      iVar6 = *(int *)(iVar1 + 0xd08);
      while (iVar6 != 0) {
        iVar1 = *(int *)(iVar1 + 0xd08);
        iVar6 = *(int *)(iVar1 + 0xd08);
      }
      *(int **)(iVar1 + 0xd08) = piVar3;
    }
    sprintf(acStack_30,DAT_00009ac4,param_3);
    sVar4 = strlen(acStack_30);
    FUN_00009634(*param_1,0x80000004,0,param_9,acStack_30,sVar4 + 1);
    if ((piVar2 == (int *)0x0) || (piVar2[2] != 1)) {
      uVar5 = 0;
    }
    else {
      iVar1 = FUN_0000a3f4(*(undefined4 *)(*piVar3 + 8),piVar3[3],param_6,param_3,piVar3 + 0x29,__n,
                           param_12,piVar3 + 0x3a);
      if (iVar1 == 0) {
        piVar2[8] = piVar3[0x33c];
        piVar2[2] = 0;
        piVar3[0x33f] = 1;
        piVar2[9] = 1;
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffffe;
      }
    }
  }
  return uVar5;
}


/* 00009ac8 FUN_00009ac8 */

void FUN_00009ac8(undefined4 *param_1,undefined1 param_2,char *param_3,size_t param_4,void *param_5,
                 undefined1 param_6,char *param_7,undefined1 param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__dest;
  int iVar5;
  undefined1 *__dest_00;
  undefined1 local_fc4;
  undefined1 local_fc3;
  undefined1 uStack_fc2;
  undefined1 uStack_fc1;
  undefined1 auStack_fc0 [3996];
  
  memset(&local_fc4,0,4000);
  local_fc4 = 0;
  local_fc3 = 0;
  uStack_fc2 = 0;
  sVar1 = strlen(param_3);
  memcpy(&uStack_fc1,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc0[sVar1] = param_6;
  __dest_00 = auStack_fc0 + sVar1 + 2;
  auStack_fc0[sVar1 + 1] = 0;
  sVar2 = strlen(param_7);
  memcpy(__dest_00,param_7,sVar2);
  sVar2 = strlen(param_7);
  __dest_00[sVar2 + 1] = param_8;
  __dest_00[sVar2 + 2] = 8;
  iVar4 = sVar1 + 4 + sVar2;
  __dest_00[sVar2 + 3] = 0;
  iVar5 = iVar4 + 0xd;
  __dest_00[sVar2 + 4] = 0;
  __dest_00[sVar2 + 5] = 0;
  __dest_00[sVar2 + 6] = 0;
  __dest_00[sVar2 + 7] = 0;
  __dest_00[sVar2 + 8] = param_2;
  __dest_00[sVar2 + 9] = 0;
  __dest = __dest_00 + sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    __dest_00[sVar2 + 10] = (char)param_4;
  }
  else {
    __dest_00[sVar2 + 10] = 0;
    *__dest = 4;
    iVar5 = iVar4 + 0x11;
    __dest_00[sVar2 + 0xc] = 0x24;
    __dest_00[sVar2 + 0xd] = (char)(param_4 >> 8);
    __dest = __dest_00 + sVar2 + 0xf;
    __dest_00[sVar2 + 0xe] = (char)param_4;
  }
  memcpy(__dest,param_5,param_4);
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  uVar3 = *param_1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  FUN_00009634(uVar3,5,0,iVar4,&local_fc4,iVar5 + param_4);
  return;
}


/* 00009c38 FUN_00009c38 */

undefined4
FUN_00009c38(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *__s;
  ushort *puVar6;
  char *__s_00;
  char *__s_01;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  
  bVar7 = 0;
  bVar9 = 0;
  uVar8 = 0xffffffff;
  sVar3 = strlen(param_2);
  __s_01 = param_2 + sVar3 + 3;
  cVar1 = param_2[sVar3 + 1];
  sVar3 = strlen(__s_01);
  __s_00 = __s_01 + sVar3 + 3;
  cVar2 = __s_01[sVar3 + 1];
  sVar3 = strlen(__s_00);
  bVar11 = (__s_00[sVar3 + 1] & 0x40U) != 0;
  sVar4 = strlen(__s_00 + sVar3 + 4);
  __s = __s_00 + sVar3 + 4 + sVar4 + 1;
  sVar3 = strlen(__s);
  puVar6 = (ushort *)(__s + sVar3 + 6);
  uVar10 = (uint)(byte)__s[sVar3 + 5];
  if (uVar10 == 0) {
    if ((((uint)*puVar6 << 0x10) >> 8 & 0xff00 | ((uint)*puVar6 << 0x10) >> 0x18) != DAT_00009d90) {
      return 0xfffffffe;
    }
    puVar6 = (ushort *)(__s + sVar3 + 10);
    uVar10 = ((uint)*(ushort *)(__s + sVar3 + 8) << 0x10) >> 8 & 0xff00 |
             ((uint)*(ushort *)(__s + sVar3 + 8) << 0x10) >> 0x18;
  }
  else if (bVar11) {
    uVar8 = (uint)(byte)*puVar6;
    bVar7 = *(byte *)((int)puVar6 + (uVar8 - 1));
    bVar9 = *(byte *)((int)puVar6 + uVar8);
    uVar8 = (uint)*(byte *)((int)puVar6 + (uVar8 - 2));
  }
  uVar5 = FUN_000097e8(param_1,__s[sVar3 + 1],param_4,cVar2,__s_00,__s[sVar3 + 3],uVar10,puVar6,
                       param_5,cVar1,__s_01,bVar11,uVar8,bVar9,bVar7);
  return uVar5;
}


/* 00009d94 FUN_00009d94 */

int FUN_00009d94(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = strcmp(param_2,*(char **)(param_1 + 0x18));
      if ((iVar1 == 0) &&
         ((*(char **)(param_1 + 0x1c) == (char *)0x0 ||
          (iVar1 = strcmp(param_3,*(char **)(param_1 + 0x1c)), iVar1 == 0)))) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0x28);
    } while (param_1 != 0);
  }
  return 0;
}


/* 00009df8 FUN_00009df8 */

void FUN_00009df8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  char *__s;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = 0;
  __s = (char *)(param_1 + 8);
  uVar1 = param_1[4];
  uVar9 = param_1[5];
  uVar10 = param_1[7];
  uVar8 = ((uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) - 0x10;
  uVar1 = (uVar10 & 0xff0000) >> 8 | uVar10 >> 0x18 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
  if (uVar8 != 0) {
    do {
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  switch((uVar9 & 0xff0000) >> 8 | uVar9 >> 0x18 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) {
  case 1:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000001;
    }
    else {
      param_1[1] = 1;
      strlen(__s);
      uVar6 = 0x80000001;
    }
    break;
  case 2:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000002;
    }
    else {
      param_1[1] = 2;
      strlen(__s);
      uVar6 = 0x80000002;
    }
    break;
  default:
    goto switchD_00009e80_caseD_3;
  case 4:
    uVar7 = param_1[1] - 2;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    if (param_1[1] == 9) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar7 & 1;
    }
    if (uVar7 == 0) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar5 = random();
      uVar2 = FUN_000109b8(lVar5,DAT_0000a128);
      iVar4 = FUN_00009c38(param_1,__s,uVar8,uVar2,uVar1);
      if (iVar4 == 0) {
        return;
      }
      if (iVar4 == -1) {
        uVar2 = *param_1;
      }
      else {
        if (iVar4 != -2) {
          return;
        }
        uVar2 = *param_1;
      }
      uVar6 = 0x80000004;
    }
    else {
      uVar2 = *param_1;
      uVar6 = 0x80000004;
    }
    break;
  case 6:
    FUN_00009634(*param_1,0x80000006,0,uVar1,0,0);
    FUN_00009734(param_1);
    return;
  case 9:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000009;
    }
    else {
      param_1[1] = 9;
      strlen(__s);
      uVar6 = 0x80000009;
    }
    break;
  case 0x15:
    uVar2 = *param_1;
    uVar6 = 0x80000015;
  }
  FUN_00009634(uVar2,uVar6);
switchD_00009e80_caseD_3:
  return;
}


/* 0000a12c FUN_0000a12c */

void FUN_0000a12c(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    FUN_00009734();
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  FUN_00009df8(param_1);
  return;
}


/* 0000a190 FUN_0000a190 */

void FUN_0000a190(int param_1)

{
  int iVar1;
  int *__s;
  int iVar2;
  socklen_t local_28;
  sockaddr local_24;
  
  local_28 = 0x10;
  iVar1 = accept(*(int *)(param_1 + 0xfcc),&local_24,&local_28);
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_0000a23c,DAT_0000a240);
  }
  else {
    __s = (int *)malloc(DAT_0000a244);
    memset(__s,0,DAT_0000a244);
    iVar2 = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    __s[3] = iVar2;
    *__s = iVar1;
    __s[2] = param_1;
    *(int **)(param_1 + 0xfdc) = __s;
    __s[0x3ed] = local_24._0_4_;
    __s[0x3ee] = local_24.sa_data._2_4_;
    __s[0x3ef] = local_24.sa_data._6_4_;
    __s[0x3f0] = local_24.sa_data._10_4_;
    FUN_0000b4e4(iVar1,1,__s,DAT_0000a248);
  }
  return;
}


/* 0000a24c FUN_0000a24c */

undefined4 FUN_0000a24c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 local_24;
  in_addr local_20;
  
  pcVar4 = (char *)FUN_0000faf8(DAT_0000a364);
  uVar7 = (undefined2)DAT_0000a368;
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    iVar5 = atoi(pcVar4);
    uVar7 = (undefined2)iVar5;
  }
  memset(&local_24,0,0x10);
  local_24 = CONCAT13((char)uVar7,CONCAT12((char)((ushort)uVar7 >> 8),2));
  iVar5 = FUN_0000db24(0xffffffff,&local_24,0x10);
  if (iVar5 < 0) {
    uVar1 = local_24 & 0xffff0000;
    uVar2 = local_24 >> 0x18;
    pcVar4 = inet_ntoa(local_20);
    fprintf((FILE *)*DAT_0000a36c,DAT_0000a370,pcVar4,uVar1 >> 8 & 0xff00 | uVar2);
  }
  else {
    iVar6 = listen(iVar5,5);
    uVar3 = DAT_0000a374;
    if (-1 < iVar6) {
      *(int *)(param_1 + 0xfcc) = iVar5;
      FUN_0000b4e4(iVar5,1,param_1,uVar3);
      return 0;
    }
    fprintf((FILE *)*DAT_0000a36c,DAT_0000a378);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000a37c FUN_0000a37c */

undefined4 FUN_0000a37c(void)

{
  tm *ptVar1;
  int iVar2;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  ptVar1 = localtime(&local_8);
  iVar2 = ptVar1->tm_year;
  if (100 < iVar2) {
    iVar2 = iVar2 + -100;
  }
  sprintf(DAT_0000a3ec,DAT_0000a3e8,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min);
  return *DAT_0000a3f0;
}


/* 0000a3f4 FUN_0000a3f4 */

void FUN_0000a3f4(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,void *param_8)

{
  size_t sVar1;
  uint uVar2;
  char acStack_fb8 [4000];
  
  if (((param_3 & 0xff) == 0) && (uVar2 = 0, param_6 != 0)) {
    do {
      if (*(char *)((int)param_8 + uVar2) == '\0') {
        *(undefined1 *)((int)param_8 + uVar2) = 0x40;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_6);
  }
  sprintf(acStack_fb8,DAT_0000a4ac,param_2,param_4,param_5,param_3 & 0xff,param_6,param_7);
  sVar1 = strlen(acStack_fb8);
  memcpy(acStack_fb8 + sVar1,param_8,param_6);
  FUN_0000a950(param_1,sVar1 + param_6,acStack_fb8);
  return;
}


/* 0000a4b0 FUN_0000a4b0 */

void FUN_0000a4b0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2[9] != 0) || (param_2[2] != 0)) &&
     (iVar1 = *(int *)(param_1 + 0xfd4), iVar2 = iVar1, iVar1 != 0)) {
    do {
      if ((*(int *)(iVar2 + 0xc) == *param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *(int *)(iVar2 + 0xc);
        goto LAB_0000a578;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    while (iVar2 = iVar1, iVar2 != 0) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *param_2;
        *(int *)(iVar2 + 0xc) = iVar1;
LAB_0000a578:
        FUN_0000a3f4(param_1,iVar1,*(undefined1 *)(iVar2 + 0xe5),*(undefined4 *)(iVar2 + 0x9c),
                     iVar2 + 0xa4,*(uint *)(iVar2 + 0xe4) >> 0x10,*(undefined4 *)(iVar2 + 0xcec),
                     iVar2 + 0xe8);
        return;
      }
      iVar1 = *(int *)(iVar2 + 0xd08);
    }
  }
  return;
}


/* 0000a5b8 FUN_0000a5b8 */

void FUN_0000a5b8(void *param_1)

{
  FUN_00010264(*(undefined4 *)((int)param_1 + 0xd04));
  free(param_1);
  return;
}


/* 0000a5d4 FUN_0000a5d4 */

void FUN_0000a5d4(int *param_1)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)(*param_1 + 8);
  __ptr = *(int **)(iVar2 + 0xfd4);
  *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  if (__ptr == param_1) {
    iVar1 = __ptr[0x341];
    *(int *)(iVar2 + 0xfd4) = __ptr[0x342];
    FUN_00010264(iVar1);
  }
  else {
    piVar3 = __ptr;
    if (__ptr[0x342] == 0) {
      return;
    }
    while (__ptr = (int *)piVar3[0x342], __ptr != param_1) {
      piVar3 = __ptr;
      if (__ptr[0x342] == 0) {
        return;
      }
    }
    iVar2 = __ptr[0x341];
    piVar3[0x342] = __ptr[0x342];
    FUN_00010264(iVar2);
  }
  free(__ptr);
  return;
}


/* 0000a660 FUN_0000a660 */

undefined4 FUN_0000a660(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar1 = iVar2;
  if (param_3 != -1) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return 1;
      }
    }
  }
  if (param_2 == 0) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
    }
    if (iVar4 + *DAT_0000a72c * -5 < 0 == SBORROW4(iVar4,*DAT_0000a72c * 5)) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    do {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    if (9 < iVar4) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000a728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(1);
  return uVar3;
}


/* 0000a730 FUN_0000a730 */

int * FUN_0000a730(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xfd0);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[10];
  }
  return piVar1;
}


/* 0000a7a0 FUN_0000a7a0 */

int FUN_0000a7a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar1 = FUN_0000a730();
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 0)) && (*(int *)(iVar1 + 8) == 0)) {
      return 0;
    }
    return iVar1;
  }
  if (param_3 != -1) {
    for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return *(int *)(iVar1 + 4);
      }
    }
  }
  iVar1 = FUN_0000a83c(*(undefined4 *)(param_1 + 0xfd0),0);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0xfd0);
    iVar1 = 0;
    iVar3 = DAT_0000a79c;
    if (iVar2 != 0) {
      do {
        if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0xc) < iVar3)) {
          iVar1 = iVar2;
          iVar3 = *(int *)(iVar2 + 0xc);
        }
        iVar2 = *(int *)(iVar2 + 0x28);
      } while (iVar2 != 0);
      return iVar1;
    }
    return 0;
  }
  return iVar1;
}


/* 0000a83c FUN_0000a83c */

int * FUN_0000a83c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = *param_1;
      if (param_2 == 0) {
        if (iVar1 != 0) goto LAB_0000a870;
      }
      else if ((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) {
LAB_0000a870:
        if (param_1[2] == 1) {
          return param_1;
        }
      }
      param_1 = (int *)param_1[10];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}


/* 0000a890 FUN_0000a890 */

int FUN_0000a890(int param_1,int param_2)

{
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x9c) == param_2) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


/* 0000a8b8 FUN_0000a8b8 */

int FUN_0000a8b8(int param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = strlen(param_4);
  iVar4 = sVar1 - 3;
  if (param_1 != 0) {
    do {
      sVar1 = strlen((char *)(param_1 + 0xa4));
      iVar3 = sVar1 - 3;
      if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
        iVar2 = iVar3;
        if (0 < iVar3) {
          iVar2 = iVar4;
        }
        if ((0 < iVar2) &&
           (iVar2 = strcmp((char *)(param_1 + iVar3 + 0xa4),param_4 + iVar4), iVar2 == 0)) {
          return param_1;
        }
        iVar2 = iVar4;
        if (0 < iVar4) {
          iVar2 = iVar3;
        }
        if (iVar2 < 1) {
          return param_1;
        }
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


/* 0000a950 FUN_0000a950 */

undefined4 FUN_0000a950(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  sVar1 = sendto(*param_1,param_3,param_2,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000a994 FUN_0000a994 */

void FUN_0000a994(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != 0) {
    if (*(int *)(param_1 + 0x28) == param_2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    param_1 = *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = param_2;
  return;
}


/* 0000a9e4 FUN_0000a9e4 */

void FUN_0000a9e4(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_aa8;
  int local_aa4;
  undefined4 local_aa0;
  int local_a9c;
  undefined4 local_a98;
  int local_a94;
  undefined4 local_a90;
  undefined4 local_a8c;
  undefined4 local_a88;
  int local_a84;
  char acStack_a80 [32];
  undefined1 auStack_a60 [1024];
  char acStack_660 [1024];
  char acStack_260 [256];
  char acStack_160 [256];
  undefined1 auStack_60 [64];
  
  iVar1 = strncmp(param_2,DAT_0000afd4,9);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_0000afd8,&local_a84,&local_a88);
    iVar1 = FUN_0000a730(param_1,local_a84);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 4) = local_a88;
    return;
  }
  iVar1 = strncmp(param_2,DAT_0000afdc,7);
  if (iVar1 == 0) {
    memset(auStack_60,0,0x40);
    sscanf(param_2,DAT_0000afe0,&local_a8c,&local_a90,&local_a94,auStack_60);
    piVar2 = (int *)FUN_0000a8b8(*(undefined4 *)(param_1 + 0xfd4),local_a8c,local_a90,auStack_60);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if ((iVar1 != 0) && ((char)piVar2[0x39] != '\0')) {
      memset(acStack_160,0,0x100);
      uVar3 = FUN_0000a37c();
      iVar7 = *(int *)(iVar1 + 0xc);
      if (local_a94 == 0) {
        uVar10 = *(undefined4 *)(iVar7 + 0x14);
        uVar9 = *(undefined4 *)(iVar7 + 0x10);
      }
      else {
        uVar10 = *(undefined4 *)(iVar7 + 0x14);
        uVar9 = *(undefined4 *)(iVar7 + 0x10);
      }
      pcVar5 = DAT_0000afe4;
      if (local_a94 != 0) {
        pcVar5 = DAT_0000afe8;
      }
      sprintf(acStack_160,pcVar5,piVar2[0x27],uVar9,uVar10,piVar2 + 0x328,uVar3,piVar2 + 0x3a);
      sVar4 = strlen(acStack_160);
      FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_160,*(undefined1 *)((int)piVar2 + 0xcab),
                   piVar2 + 0x32b,4);
    }
  }
  else {
    iVar1 = strncmp(param_2,DAT_0000afec,9);
    if (iVar1 != 0) {
      iVar1 = strncmp(param_2,DAT_0000b004,10);
      if (iVar1 == 0) {
        sscanf(param_2,DAT_0000b008,&local_a84,&local_aa8);
        iVar1 = FUN_0000a730(param_1,local_a84);
        if (iVar1 == 0) {
          return;
        }
        if (local_aa8 != 0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        *(int *)(iVar1 + 8) = local_aa8;
        if (local_aa8 == 0) {
          return;
        }
        FUN_0000a4b0(param_1,iVar1);
        return;
      }
      iVar1 = strncmp(param_2,DAT_0000b00c,7);
      if (iVar1 != 0) {
        return;
      }
      memset(acStack_660,0,0x400);
      memset(auStack_a60,0,0x400);
      local_a84 = atoi(param_2 + 7);
      pcVar5 = strchr(param_2 + 7,0x2c);
      iVar1 = *(int *)(param_1 + 0xfdc);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      sscanf(pcVar5 + 1,DAT_0000b010,auStack_a60);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      iVar7 = atoi(pcVar5 + 1);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      sVar4 = atoi(pcVar5 + 1);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      memcpy(acStack_660,pcVar5 + 1,sVar4);
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xfc4)) {
        iVar8 = **(int **)(iVar1 + 0xc);
        if (((iVar8 == 0) || (iVar8 == local_a84)) &&
           (*(int *)(iVar1 + 4) == 9 || *(int *)(iVar1 + 4) == 1)) {
          pcVar5 = (char *)(*(int **)(iVar1 + 0xc))[6];
          if (*DAT_0000b014 != 0) {
            sprintf(acStack_a80,DAT_0000b018,local_a84);
            pcVar6 = (char *)FUN_0000faf8(acStack_a80);
            if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
              pcVar5 = pcVar6;
            }
          }
          FUN_00009ac8(iVar1,iVar7,auStack_a60,sVar4,acStack_660,0,pcVar5,0);
        }
      }
      return;
    }
    sscanf(param_2,DAT_0000aff0,&local_a98,&local_a9c,&local_aa0,&local_aa4);
    piVar2 = (int *)FUN_0000a890(*(undefined4 *)(param_1 + 0xfd4),local_a98);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return;
    }
    if (local_a9c == 1) {
      *(int *)(*(int *)(iVar1 + 0xc) + 0x14) = *(int *)(*(int *)(iVar1 + 0xc) + 0x14) + 1;
      FUN_0000a994(*(undefined4 *)(param_1 + 0xfd0),piVar2[1]);
      *(undefined4 *)(piVar2[1] + 0x24) = 0;
      piVar2[0x340] = local_aa4;
      memset(acStack_260,0,0x100);
      uVar3 = FUN_0000a37c();
      pcVar5 = (char *)FUN_0000faf8(DAT_0000aff4);
      if (pcVar5 != (char *)0x0) {
        iVar7 = atoi(pcVar5);
        iVar7 = iVar7 + -1;
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        *DAT_0000aff8 = iVar7;
      }
      if (*DAT_0000aff8 != 1) {
        return;
      }
      sprintf(acStack_260,DAT_0000affc,piVar2[0x27],*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),piVar2 + 0x328,uVar3,piVar2 + 0x3a);
      sVar4 = strlen(acStack_260);
      FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_260,*(undefined1 *)((int)piVar2 + 0xcab),
                   piVar2 + 0x32b,4);
      return;
    }
    if (local_a9c == 0) {
      return;
    }
    if (local_a9c != 2) {
      return;
    }
    uVar3 = FUN_0000a37c();
    iVar7 = piVar2[1];
    uVar10 = *(undefined4 *)(param_1 + 0xfd0);
    piVar2[0x33f] = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    FUN_0000a994(uVar10,iVar7);
    sprintf(acStack_660,DAT_0000b000,local_a98,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),piVar2 + 0x328,uVar3,local_aa0,
            piVar2 + 0x3a);
    sVar4 = strlen(acStack_660);
    FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_660,*(undefined1 *)((int)piVar2 + 0xcab),
                 piVar2 + 0x32b,4);
  }
  FUN_0000a5d4(piVar2);
  return;
}


/* 0000b01c FUN_0000b01c */

void FUN_0000b01c(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_fd0;
  undefined1 auStack_fcc [4000];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_fcc,0,4000);
    memset(&sStack_2c,0,0x10);
    local_fd0 = 0x10;
    iVar4 = 0;
    while (sVar2 = recvfrom(param_3,auStack_fcc,4000,0,&sStack_2c,&local_fd0), sVar2 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0xb) {
        return;
      }
      bVar1 = 4 < iVar4;
      iVar4 = iVar4 + 1;
      if (bVar1) {
        return;
      }
    }
    FUN_0000a9e4(param_1,auStack_fcc,sVar2);
  }
  return;
}


/* 0000b0d8 FUN_0000b0d8 */

int * FUN_0000b0d8(int param_1)

{
  undefined4 uVar1;
  hostent *phVar2;
  int __fd;
  int iVar3;
  int *__s;
  int iVar4;
  char **ppcVar5;
  sockaddr local_2c;
  
  iVar4 = 0;
  phVar2 = gethostbyname(DAT_0000b204);
  if (((phVar2 != (hostent *)0x0) && (ppcVar5 = phVar2->h_addr_list, *ppcVar5 != (char *)0x0)) &&
     (__fd = socket(2,2,0), -1 < __fd)) {
    memset(&local_2c,0,0x10);
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    inet_pton(2,DAT_0000b204,local_2c.sa_data + 2);
    local_2c.sa_data[0] = (char)DAT_0000b208;
    local_2c.sa_data[1] = 'x';
    iVar3 = bind(__fd,&local_2c,0x10);
    if (-1 < iVar3) {
      __s = (int *)calloc(0xfe0,1);
      memset(__s,0,0xfe0);
      __s[4] = *(int *)*ppcVar5;
      __s[7] = 0x10;
      *__s = __fd;
      __s[0x3f4] = param_1;
      *(char *)((int)__s + 0xe) = (char)DAT_0000b20c;
      *(undefined1 *)((int)__s + 0xf) = 0x14;
      uVar1 = DAT_0000b210;
      if (param_1 != 0) {
        do {
          param_1 = *(int *)(param_1 + 0x28);
          iVar4 = iVar4 + 1;
        } while (param_1 != 0);
      }
      __s[1] = iVar4;
      FUN_0000b4e4(__fd,1,__s,uVar1);
      return __s;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000b214 FUN_0000b214 */

void * FUN_0000b214(void)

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
  int iVar9;
  
  pcVar2 = (char *)FUN_0000faf8(DAT_0000b35c);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0000b360), iVar3 != 0)) {
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b364);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b368 = iVar3;
    }
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b36c);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b370 = iVar3;
    }
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b374);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pvVar4 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      uVar7 = DAT_0000b378;
      *(char **)((int)pvVar4 + 0x18) = pcVar2;
      pcVar2 = (char *)FUN_0000faf8(uVar7);
      if ((pcVar2 != (char *)0x0) || (cRam00000000 != '\0')) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar4 + 0x1c) = pcVar2;
      }
      piVar1 = DAT_0000b368;
      iVar3 = 1;
      if (0 < *DAT_0000b368) {
        do {
          piVar5 = (int *)calloc(0x2c,1);
          *piVar5 = iVar3;
          sVar6 = strlen(*(char **)((int)pvVar4 + 0x18));
          __s = (char *)malloc(sVar6 + 3);
          pcVar2 = DAT_0000b37c;
          uVar7 = *(undefined4 *)((int)pvVar4 + 0x18);
          piVar5[6] = (int)__s;
          iVar9 = iVar3 + 1;
          sprintf(__s,pcVar2,uVar7,iVar3);
          pcVar2 = strdup(*(char **)((int)pvVar4 + 0x1c));
          iVar8 = *piVar1;
          piVar5[10] = *(int *)((int)pvVar4 + 0x28);
          piVar5[7] = (int)pcVar2;
          *(int **)((int)pvVar4 + 0x28) = piVar5;
          iVar3 = iVar9;
        } while (iVar9 <= iVar8);
      }
      return pvVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000b380 FUN_0000b380 */

int FUN_0000b380(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000b3f0) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0000b3f4)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000b3f8))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000b3f8 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0000b3f0);
  }
  return -1;
}


/* 0000b3fc FUN_0000b3fc */

void FUN_0000b3fc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *__ptr;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0000b480;
  iVar8 = 0;
  if (0 < *DAT_0000b480) {
    do {
      piVar2 = DAT_0000b488;
      iVar6 = iVar8 * 8;
      iVar7 = *piVar1;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar6 + *DAT_0000b484)) {
        iVar5 = *DAT_0000b488;
        iVar3 = iVar6 + *DAT_0000b48c;
        *(undefined4 *)(iVar6 + *DAT_0000b48c) = 0xffffffff;
        *(undefined1 *)(iVar3 + 5) = 0;
        *piVar2 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    } while (iVar8 < iVar7);
  }
  iVar8 = DAT_0000b490;
  pvVar4 = *(void **)(DAT_0000b490 + 4);
  if (pvVar4 != (void *)0x0) {
    iVar6 = *(int *)((int)pvVar4 + 4);
    while (iVar6 == param_1) {
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)((int)pvVar4 + 0xc);
      free(pvVar4);
      pvVar4 = *(void **)(iVar8 + 4);
      if (pvVar4 == (void *)0x0) break;
      iVar6 = *(int *)((int)pvVar4 + 4);
    }
  }
  pvVar4 = *(void **)(iVar8 + 4);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar4 + 0xc) != 0) {
    do {
      __ptr = *(void **)((int)pvVar4 + 0xc);
      if (*(int *)((int)__ptr + 4) == param_1) {
        *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        __ptr = pvVar4;
      }
      pvVar4 = __ptr;
    } while (*(int *)((int)pvVar4 + 0xc) != 0);
    return;
  }
  return;
}


/* 0000b494 FUN_0000b494 */

void FUN_0000b494(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000b380();
  piVar1 = DAT_0000b4dc;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000b4dc;
  iVar3 = iVar2 * 8 + *DAT_0000b4e0;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000b4e0) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 0000b4e4 FUN_0000b4e4 */

int FUN_0000b4e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = FUN_0000b380(param_1,param_3,param_4);
  piVar3 = DAT_0000b5fc;
  piVar2 = DAT_0000b5f8;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0000b5fc + iVar5 * 8;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(char *)(iVar8 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0000b600 + 0x10;
  __size = iVar5 * 8;
  if (*DAT_0000b600 < *DAT_0000b5f8 + 1) {
    pvVar6 = realloc((void *)*DAT_0000b5fc,__size);
    piVar4 = DAT_0000b604;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0000b604;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,__size);
    piVar3 = DAT_0000b600;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar10 = *DAT_0000b5fc;
  iVar7 = *piVar2;
  iVar8 = *DAT_0000b604;
  iVar5 = iVar7 * 8;
  *(undefined4 *)(iVar5 + iVar8) = param_3;
  iVar9 = iVar5 + iVar10;
  iVar7 = iVar7 + 1;
  *(undefined4 *)(iVar5 + iVar10) = param_1;
  *(undefined1 *)(iVar9 + 5) = uVar1;
  *piVar2 = iVar7;
  *(char *)(iVar9 + 4) = (char)param_2;
  *(undefined4 *)(iVar5 + iVar8 + 4) = param_4;
  return iVar7;
}


/* 0000b608 FUN_0000b608 */

void FUN_0000b608(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  piVar1 = DAT_0000b6d4;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0000b6d4) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0000b6d8 + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0000b6d4);
  }
  if (iVar2 < *DAT_0000b6d4) {
    do {
      iVar5 = *DAT_0000b6d8;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0000b6dc;
        uVar9 = ((undefined4 *)(iVar3 + iVar5))[1];
        puVar4 = (undefined4 *)(iVar3 + iVar6);
        *puVar10 = *(undefined4 *)(iVar3 + iVar5);
        puVar10[1] = uVar9;
        puVar10 = (undefined4 *)(iVar7 * 8 + iVar6);
        iVar7 = iVar7 + 1;
        uVar9 = puVar4[1];
        *puVar10 = *puVar4;
        puVar10[1] = uVar9;
      }
    } while (iVar2 < iVar8);
  }
  *DAT_0000b6e0 = 0;
  *DAT_0000b6d4 = iVar7;
  return;
}


/* 0000b6fc FUN_0000b6fc */

void FUN_0000b6fc(void *param_1,size_t param_2)

{
  if (*(sockaddr **)PTR_DAT_0000b744 != (sockaddr *)0x0) {
    sendto(*(int *)PTR_DAT_0000b74c,param_1,param_2,0,*(sockaddr **)PTR_DAT_0000b744,
           *(socklen_t *)PTR_DAT_0000b748);
  }
  return;
}


/* 0000b750 FUN_0000b750 */

void FUN_0000b750(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000b830;
  puVar5 = DAT_0000b830 + 1;
  *DAT_0000b830 = param_3;
  iVar2 = FUN_0000ce3c(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0000ccb8(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000b834),DAT_0000b838,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000b6fc(DAT_0000b834,__n);
    write(0,DAT_0000b834,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000b83c,DAT_0000b840);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000b834,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


/* 0000b844 FUN_0000b844 */

void FUN_0000b844(void)

{
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  uint uVar3;
  uint __seed;
  uint local_18;
  timeval tStack_14;
  
  gettimeofday(&tStack_14,(__timezone_ptr_t)0x0);
  __seed = tStack_14.tv_usec ^ tStack_14.tv_sec;
  __fd = open(DAT_0000b8ec,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0000b8f0);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0000b8f4), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_00010764(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


/* 0000b8f8 FUN_0000b8f8 */

void FUN_0000b8f8(void)

{
  int __fd;
  int iVar1;
  
  FUN_0000d510();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


/* 0000b924 FUN_0000b924 */

undefined4 FUN_0000b924(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000c194();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000c51c(param_3,param_4);
    FUN_0000c668(param_3);
  }
  FUN_0000f198(DAT_0000b984);
  signal(0xd,DAT_0000b988);
  FUN_00010aa8(DAT_0000b98c);
  return 0;
}


/* 0000b990 FUN_0000b990 */

void FUN_0000b990(int param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar3 = DAT_0000ba4c;
  iVar7 = 0;
  bVar8 = param_1 < 0;
  if (param_1 != 0) {
    bVar8 = 0 < *DAT_0000ba4c;
  }
  if (bVar8) {
    do {
      piVar4 = DAT_0000ba50;
      iVar1 = iVar7 * 8;
      uVar2 = *(ushort *)(iVar1 + *DAT_0000ba50 + 6);
      iVar7 = iVar7 + 1;
      if (uVar2 != 0) {
        iVar6 = *(int *)(iVar1 + *DAT_0000ba50);
        if (-1 < iVar6) {
          uVar5 = uVar2 & 3;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          if ((uVar2 & 4) != 0) {
            uVar5 = uVar5 | 4;
          }
          if ((uVar2 & 0xfff8) != 0) {
            uVar5 = uVar5 | 8;
          }
          (**(code **)(iVar1 + *DAT_0000ba54 + 4))
                    (*(undefined4 *)(iVar1 + *DAT_0000ba54),uVar5,iVar6);
          iVar6 = *piVar4;
          *(undefined1 *)(iVar1 + iVar6 + 7) = 0;
          param_1 = param_1 + -1;
          *(undefined1 *)(iVar1 + iVar6 + 6) = 0;
        }
      }
      iVar1 = param_1;
      if (param_1 != 0) {
        iVar1 = iVar7 - *piVar3;
      }
    } while (iVar1 < 0 != (param_1 != 0 && SBORROW4(iVar7,*piVar3)));
    return;
  }
  return;
}


/* 0000ba58 FUN_0000ba58 */

uint FUN_0000ba58(void)

{
  nfds_t *pnVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar4 = DAT_0000bafc;
  uVar6 = *DAT_0000bafc;
  pnVar1 = DAT_0000bb08;
  puVar2 = DAT_0000bb04;
  piVar3 = DAT_0000bb00;
  while (DAT_0000bb00 = piVar3, DAT_0000bb04 = puVar2, DAT_0000bb08 = pnVar1, uVar6 == 0) {
    if (*piVar3 != 0) {
      FUN_0000b608();
    }
    iVar5 = poll((pollfd *)*puVar2,*pnVar1,0);
    if (0 < iVar5) {
      FUN_0000b990();
    }
    iVar5 = FUN_00010130();
    if (*piVar3 != 0) {
      FUN_0000b608();
    }
    iVar5 = poll((pollfd *)*puVar2,*pnVar1,iVar5);
    if (0 < iVar5) {
      FUN_0000b990();
    }
    pnVar1 = DAT_0000bb08;
    puVar2 = DAT_0000bb04;
    piVar3 = DAT_0000bb00;
    uVar6 = *puVar4;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00010130();
  } while (iVar5 < 1000);
  return *DAT_0000bafc & 0xffff;
}


/* 0000bb6c FUN_0000bb6c */

int * FUN_0000bb6c(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      if (param_2 == (char *)0x0) {
        return param_1;
      }
      return (int *)0x0;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp((char *)*param_1,param_2);
        goto LAB_0000bbcc;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0000bbcc:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 0000bbf4 FUN_0000bbf4 */

int * FUN_0000bbf4(int *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
    iVar1 = *param_1;
  }
  return param_1;
}


/* 0000bc24 FUN_0000bc24 */

undefined4 * FUN_0000bc24(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000bc88;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    if ((__s1 == param_1) ||
       (((param_1 != (char *)0x0 && (__s1 != (char *)0x0)) &&
        (iVar1 = strcmp(__s1,param_1), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000bc8c FUN_0000bc8c */

int FUN_0000bc8c(char *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != param_3))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  if (param_2 != (undefined4 *)0x0) {
    if (param_1[iVar2] == param_3) {
      *param_2 = param_1 + iVar2 + 1;
    }
    else {
      *param_2 = param_1 + iVar2;
    }
  }
  return iVar2;
}


/* 0000bce8 FUN_0000bce8 */

undefined4 FUN_0000bce8(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  int iVar1;
  int *__ptr;
  uint uVar2;
  
  uVar2 = 0;
  __ptr = *(int **)(param_1 + 0xc);
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
  }
  else {
    iVar1 = *__ptr;
    while (iVar1 != 0) {
      uVar2 = uVar2 + 1;
      iVar1 = __ptr[uVar2];
    }
    if ((uVar2 & 3) != 0) goto LAB_0000bd60;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_0000bd60:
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


/* 0000bdb8 FUN_0000bdb8 */

undefined4 FUN_0000bdb8(int param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint *__ptr;
  uint unaff_r10;
  bool bVar4;
  char *local_34;
  char acStack_30 [20];
  
  __ptr = *(uint **)(param_1 + 0x10);
  if (__ptr == (uint *)0x0) {
    __ptr = (uint *)malloc(0x10);
    bVar4 = __ptr == (uint *)0x0;
    if (!bVar4) {
      unaff_r10 = 0;
    }
  }
  else {
    unaff_r10 = *__ptr;
    if ((unaff_r10 & 3) != 0) goto LAB_0000be20;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0000be20:
  piVar2 = DAT_0000bf10;
  bVar1 = *(byte *)(*DAT_0000bf10 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000bf10 + (uint)*param_2 * 2);
  }
  if ((int)param_3 < 1) {
    param_3 = strlen((char *)param_2);
  }
  bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 1] * 2);
  while ((bVar1 & 0x20) != 0) {
    bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 2] * 2);
    param_3 = param_3 - 1;
  }
  if (param_3 != 0 && (int)param_3 < 0x14) {
    memcpy(acStack_30,param_2,param_3);
    acStack_30[param_3] = '\0';
    uVar3 = strtol(acStack_30,&local_34,0);
    __ptr[unaff_r10 + 1] = uVar3;
    if ((local_34 != acStack_30) && (*local_34 == '\0')) {
      *__ptr = unaff_r10 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0000bf14 FUN_0000bf14 */

undefined4 FUN_0000bf14(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 0000bf40 FUN_0000bf40 */

undefined4 FUN_0000bf40(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 0000bf74 FUN_0000bf74 */

undefined4 FUN_0000bf74(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0000bfac FUN_0000bfac */

undefined4 FUN_0000bfac(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  char *local_20;
  char *local_1c;
  char *local_18;
  
  __s = (undefined4 *)FUN_0000bc24(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0000c18c;
    uVar7 = *DAT_0000c18c;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0000bf14(__s,DAT_0000c190);
      return 0;
    }
    if (uVar4 == 2) {
      lVar6 = strtol(param_2,&local_20,0);
      if (local_20 == param_2) {
        return 0xffffffff;
      }
      if (*local_20 != '\0') {
        return 0xffffffff;
      }
      iVar5 = FUN_0000bf14(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0000bf40(__s,lVar6);
    }
    else {
      iVar5 = FUN_0000bf14(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0000bc8c(param_2,&local_1c,0x2c);
          FUN_0000bce8(__s,param_2,uVar7);
          param_2 = local_1c;
          cVar1 = *local_1c;
        }
        __s[4] = __s[3];
        return 0;
      }
      cVar1 = *param_2;
      while( true ) {
        if (cVar1 == '\0') {
          return 0;
        }
        uVar7 = FUN_0000bc8c(param_2,&local_18,0x2c);
        iVar5 = FUN_0000bce8(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0000bdb8(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0000bf74(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 0000c194 FUN_0000c194 */

int FUN_0000c194(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *puVar3;
  FILE *__stream;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar11;
  byte *pbVar10;
  
  iVar11 = 1;
  if (1 < param_1) {
    do {
      pcVar8 = *(char **)(param_2 + iVar11 * 4);
      if (*pcVar8 == '-') {
        bVar5 = pcVar8[1];
        if (bVar5 == 0x2d) {
          pcVar8 = pcVar8 + 2;
          if (*pcVar8 == '\0') {
            iVar11 = iVar11 + 1;
            if (iVar11 < param_1) {
              bVar5 = 0;
              goto LAB_0000c34c;
            }
          }
          else {
            pcVar1 = strchr(pcVar8,0x3d);
            if (pcVar1 == (char *)0x0) {
              sVar2 = strlen(pcVar8);
            }
            else {
              sVar2 = (int)pcVar1 - (int)pcVar8;
            }
            puVar3 = (undefined4 *)FUN_0000bb6c(param_3,pcVar8,sVar2);
            if (puVar3 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar3[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                fprintf((FILE *)*DAT_0000c394,DAT_0000c39c,*puVar3);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                __stream = (FILE *)*DAT_0000c394;
                pcVar8 = DAT_0000c398;
LAB_0000c318:
                fprintf(__stream,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar4 = FUN_0000bfac(puVar3,pcVar1);
            if (iVar4 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar5 == 0) goto LAB_0000c34c;
          do {
            pbVar9 = pbVar10 + 1;
            iVar4 = FUN_0000bbf4(param_3,*pbVar10);
            iVar7 = iVar11 + 1;
            if (iVar4 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = FUN_0000bfac(iVar4,DAT_0000c3a0);
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar9 != 0) || (param_1 <= iVar7)) {
                uVar6 = (uint)*pbVar10;
                __stream = (FILE *)*DAT_0000c394;
                pcVar8 = DAT_0000c3a4;
                goto LAB_0000c318;
              }
              FUN_0000bfac(iVar4,*(undefined4 *)(param_2 + iVar7 * 4));
              iVar11 = iVar7;
            }
            pbVar10 = pbVar9;
          } while (*pbVar9 != 0);
        }
      }
      else {
        bVar5 = 0;
LAB_0000c34c:
        iVar4 = FUN_0000bb6c(param_3,bVar5,bVar5);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fputs(DAT_0000c3a8,(FILE *)*DAT_0000c394);
        }
        FUN_0000bfac(iVar4,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 0000c3ac FUN_0000c3ac */

void FUN_0000c3ac(undefined4 param_1,FILE *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *__s;
  byte *pbVar9;
  byte local_420;
  byte local_41f [1023];
  
  memset(&local_420,0,0x400);
  while (pcVar7 = fgets((char *)&local_420,DAT_0000c518,param_2), piVar3 = DAT_0000c50c,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0000c50c + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0000c50c + (uint)*__s * 2);
    }
    if (*__s != 0 && *__s != 0x23) {
      sVar4 = strlen((char *)__s);
      iVar8 = *piVar3;
      pbVar9 = __s + (sVar4 - 1);
      bVar1 = *(byte *)(iVar8 + (uint)__s[sVar4 - 1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar9 = pbVar9 + -1;
        bVar1 = *(byte *)(iVar8 + (uint)*pbVar9 * 2);
      }
      *pbVar9 = 0;
      pcVar5 = strchr((char *)__s,0x3d);
      pcVar7 = pcVar5;
      if (pcVar5 != (char *)0x0) {
        pcVar7 = pcVar5 + 1;
        *pcVar5 = '\0';
        piVar2 = DAT_0000c50c;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0000bb6c(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000c510,DAT_0000c514,0);
      }
      else {
        iVar8 = FUN_0000bc24(*puVar6);
        if (iVar8 == 0) {
          FUN_0000bfac(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


/* 0000c51c FUN_0000c51c */

void FUN_0000c51c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  FILE *pFVar4;
  int *piVar5;
  char acStack_98 [128];
  
  piVar5 = param_1;
  if (*param_1 != 0) {
    do {
      piVar1 = piVar5;
      if (piVar5[3] == 0x7f) break;
      piVar5 = piVar5 + 5;
      piVar1 = (int *)0x0;
    } while (*piVar5 != 0);
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0000c6f0(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0000c6f0(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0000c658);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0000c3ac(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0000c65c);
  sprintf(acStack_98,DAT_0000c660,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c658);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c3ac(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0000c664,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c658);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c3ac(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 0000c668 FUN_0000c668 */

void FUN_0000c668(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0000bc24(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0000bfac(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 0000c6f0 FUN_0000c6f0 */

undefined4 FUN_0000c6f0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0000bc24();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      iVar4 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          if (*(int *)(*(int *)(iVar2 + 0xc) + iVar1) == 0) {
            return 0;
          }
        } while (iVar4 < (int)param_3);
      }
      return *(undefined4 *)(*(int *)(iVar2 + 0xc) + iVar4 * 4);
    }
    if (param_3 != (undefined4 *)0x0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar2 + 0xc);
}


/* 0000c788 FUN_0000c788 */

char * FUN_0000c788(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *local_c;
  
  __s1 = (char *)FUN_0000c6f0(param_1,0);
  pcVar3 = __s1;
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000c7f0);
    pcVar3 = (char *)0x1;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_c,0);
      if (lVar2 == 0 || local_c == __s1) {
        pcVar3 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)0x1;
      }
    }
  }
  return pcVar3;
}


/* 0000c7f4 FUN_0000c7f4 */

int FUN_0000c7f4(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0000cd30();
  if (iVar1 != -1) {
    __file = (char *)FUN_0000c874();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0000c870,DAT_0000c86c);
        iVar1 = -1;
      }
      else {
        FUN_0000c8f0(iVar1,DAT_0000c86c,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0000c874 FUN_0000c874 */

char * FUN_0000c874(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_0000c8e8,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_0000c8ec);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 0000c8f0 FUN_0000c8f0 */

undefined4 FUN_0000c8f0(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0000ca34;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0000ca38,
     __addr == (void *)0xffffffff)) {
LAB_0000ca24:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0000ca54();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0000cb68(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0000ca3c;
      pcVar2 = DAT_0000ca40;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0000cba4(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0000ca3c;
        pcVar2 = DAT_0000ca44;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0000cbac(iVar4);
          if (iVar1 != 0) {
            FUN_0000cbc0((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0000ca50;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0000ca24;
          }
          __stream = (FILE *)*DAT_0000ca3c;
          pcVar2 = DAT_0000ca4c;
        }
        else {
          __stream = (FILE *)*DAT_0000ca3c;
          pcVar2 = DAT_0000ca48;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


/* 0000ca54 FUN_0000ca54 */

undefined4 FUN_0000ca54(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0000cb40,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb50;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb54;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0000cb44;
          __s = DAT_0000cb5c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0000cb64,(FILE *)*DAT_0000cb44);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0000cb44;
          __s = DAT_0000cb60;
        }
      }
      else {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb58;
      }
    }
    else {
      __stream = (FILE *)*DAT_0000cb44;
      __s = DAT_0000cb4c;
    }
  }
  else {
    __stream = (FILE *)*DAT_0000cb44;
    __s = DAT_0000cb48;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 0000cb68 FUN_0000cb68 */

int FUN_0000cb68(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < param_2) {
    piVar1 = (int *)(param_1 + 4);
    do {
      iVar3 = *piVar1;
      piVar1 = piVar1 + 10;
      if (iVar3 == 2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return 0;
}


/* 0000cba4 FUN_0000cba4 */

undefined4 FUN_0000cba4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 0000cbac FUN_0000cbac */

void FUN_0000cbac(int param_1)

{
  FUN_000107b0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0000cbc0 FUN_0000cbc0 */

void FUN_0000cbc0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = 0;
  if (1 < param_2) {
    iVar6 = param_1 + 0x10;
    iVar9 = param_2 + -1;
    do {
      if ((*(byte *)(iVar6 + 0xc) & 0xf) == 2) {
        iVar3 = iVar3 + 1;
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + 0x10;
    } while (iVar9 != 0);
  }
  pvVar4 = calloc(iVar3 + 1,0xc);
  piVar2 = DAT_0000ccac;
  *DAT_0000ccac = (int)pvVar4;
  pcVar5 = DAT_0000ccb0;
  if (pvVar4 == (void *)0x0) {
LAB_0000cc88:
    perror(pcVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = 1;
  if (param_2 < 2) {
    return;
  }
  iVar6 = 0;
  do {
    iVar9 = param_1 + iVar3 * 0x10;
    if (((*(byte *)(iVar9 + 0xc) & 0xf) == 2) && (*(short *)(iVar9 + 0xe) != 0)) {
      iVar8 = *piVar2;
      pcVar5 = strdup((char *)(param_3 + *(int *)(param_1 + iVar3 * 0x10)));
      *(char **)(iVar6 + iVar8) = pcVar5;
      iVar8 = *piVar2;
      piVar1 = (int *)(iVar6 + iVar8);
      iVar8 = iVar6 + iVar8;
      iVar6 = iVar6 + 0xc;
      pcVar5 = DAT_0000ccb4;
      if (*piVar1 == 0) goto LAB_0000cc88;
      iVar7 = *(int *)(iVar9 + 4);
      iVar9 = *(int *)(iVar9 + 8);
      *(int *)(iVar8 + 4) = iVar7;
      *(int *)(iVar8 + 8) = iVar7 + iVar9;
    }
    iVar3 = iVar3 + 1;
    if (param_2 <= iVar3) {
      return;
    }
  } while( true );
}


/* 0000ccb8 FUN_0000ccb8 */

undefined4 FUN_0000ccb8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0000cd2c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0000cd2c != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0000cd2c;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0000cd28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 0000cd30 FUN_0000cd30 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0000cd30(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint local_320 [2];
  char acStack_318 [256];
  undefined1 local_218 [256];
  undefined1 local_118 [8];
  char acStack_110 [256];
  
  _Var2 = getpid();
  sprintf(acStack_110,DAT_0000ce20,_Var2);
  __stream = fopen(acStack_110,DAT_0000ce24);
  puVar1 = DAT_0000ce28;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0000ce2c,DAT_0000ce30,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_0000ce28 = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_0000ce38,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0000ce2c,DAT_0000ce34,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0000ce3c FUN_0000ce3c */

int FUN_0000ce3c(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)(param_1 - 0xc);
  if (0 < param_4) {
    do {
      if (piVar1 < param_2) {
        return iVar3;
      }
      if ((int *)*DAT_0000ce98 < piVar1) {
        return iVar3;
      }
      iVar2 = *piVar1;
      *(int *)(param_3 + iVar3 * 4) = piVar1[2];
      iVar3 = iVar3 + 1;
      piVar1 = (int *)(iVar2 - 0xc);
    } while (iVar3 < param_4);
  }
  return iVar3;
}


/* 0000ce9c FUN_0000ce9c */

void FUN_0000ce9c(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0000ce3c(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 0000cec0 FUN_0000cec0 */

int FUN_0000cec0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0000ce9c(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_0000ccb8(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0000cf2c;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


/* 0000cf30 FUN_0000cf30 */

int FUN_0000cf30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_0000cfbc;
  iVar3 = 0;
  fprintf((FILE *)*DAT_0000cfbc,DAT_0000cfc0,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0000cfc4,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 0000cfc8 FUN_0000cfc8 */

undefined4 FUN_0000cfc8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  size_t *psVar3;
  void *__src;
  int iVar4;
  FILE *pFVar5;
  int iVar6;
  ssize_t sVar7;
  char *pcVar8;
  void *__src_00;
  undefined4 uVar9;
  size_t sVar10;
  int iVar11;
  char *pcVar12;
  size_t __n;
  int iVar13;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  in_addr aiStack_2c [3];
  
  iVar13 = 0;
  iVar4 = FUN_0000d9cc(DAT_0000d4c0,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0000d4c4,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_0000da5c(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_0000d4d0;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_0000d4c8;
    pcVar8 = DAT_0000d4cc;
  }
  else {
    iVar6 = FUN_0000cf30(iVar4,DAT_0000d4d0,DAT_0000d4d4,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_0000d4c8;
      pcVar8 = DAT_0000d4d8;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_0000d4dc,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_0000d4c8;
        uVar9 = 0x57;
        goto LAB_0000d47c;
      }
      sVar7 = write(iVar4,DAT_0000d4e4,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_0000d4c8;
        pcVar8 = DAT_0000d4d8;
      }
      else {
        iVar6 = FUN_0000cf30(iVar4,pcVar8,DAT_0000d4d4,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_0000d4c8;
          pcVar8 = DAT_0000d4d8;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_0000d4e8,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_0000d4c8;
            uVar9 = 0x68;
            goto LAB_0000d47c;
          }
          sVar7 = write(iVar4,DAT_0000d4ec,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_0000d4c8;
            pcVar8 = DAT_0000d4d8;
          }
          else {
            iVar6 = FUN_0000cf30(iVar4,pcVar8,DAT_0000d4d4,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_0000d4c8;
              pcVar8 = DAT_0000d4d8;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_0000d4e8,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_0000d4c8;
                uVar9 = 0x79;
                goto LAB_0000d47c;
              }
              sVar7 = write(iVar4,DAT_0000d4f0,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_0000d4c8;
                pcVar8 = DAT_0000d4d8;
              }
              else {
                iVar6 = FUN_0000cf30(iVar4,pcVar8,DAT_0000d4d4,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_0000d4c8;
                  pcVar8 = DAT_0000d4d8;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_0000d4e8,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_0000d4c8;
                    uVar9 = 0x8a;
                    goto LAB_0000d47c;
                  }
                  sVar7 = write(iVar4,DAT_0000d4f4,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_0000d4c8;
                    pcVar8 = DAT_0000d4d8;
                  }
                  else {
                    iVar6 = FUN_0000cf30(iVar4,pcVar8,DAT_0000d4d4,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_0000d4c8;
                      pcVar8 = DAT_0000d4d8;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_0000d4f8,3);
                      __src = DAT_0000d500;
                      psVar3 = DAT_0000d4fc;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_0000d4c8;
                        uVar9 = 0x9b;
LAB_0000d47c:
                        fprintf(pFVar5,DAT_0000d4e0,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_0000d4fc;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_0000d500,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_0000d500);
                        *DAT_0000d4fc = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_0000d4d0;
                      piVar1 = DAT_0000d504;
                      for (iVar11 = *(int *)*DAT_0000d504; DAT_0000d4d0 = pcVar12,
                          DAT_0000d504 = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_0000d4d0;
                        piVar1 = DAT_0000d504;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_0000d4c8;
                      memcpy(pcVar12 + iVar6 + 2,DAT_0000d508,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d4d8;
                      }
                      else {
                        iVar13 = FUN_0000cf30(iVar4,pcVar12,DAT_0000d4d4,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_0000d4e8,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_0000d50c,7);
                            FUN_0000cf30(iVar4,pcVar12,DAT_0000d4d4,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_0000d47c;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d4d8;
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
  fprintf(pFVar5,pcVar8);
  return 0xffffffff;
}


/* 0000d510 FUN_0000d510 */

void FUN_0000d510(void)

{
  fsync(*DAT_0000d51c);
  return;
}


/* 0000d520 FUN_0000d520 */

void FUN_0000d520(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  size_t __n;
  
  piVar3 = DAT_0000d5dc;
  puVar2 = DAT_0000d5d8;
  puVar1 = DAT_0000d5d4;
  sVar7 = *DAT_0000d5d8 - *DAT_0000d5d4;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_0000d5e0,(FILE *)*DAT_0000d5e4);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_0000d5e8),__n);
  uVar4 = DAT_0000d5ec;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0000b494(*piVar3,0,uVar4);
  return;
}


/* 0000d5f0 FUN_0000d5f0 */

void FUN_0000d5f0(void *param_1,size_t param_2)

{
  write(*DAT_0000d60c,param_1,param_2);
  return;
}


/* 0000d784 FUN_0000d784 */

void FUN_0000d784(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0000d7e8 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0000d7ec,param_2,param_3,param_4);
    FUN_0000d5f0(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d7f0 FUN_0000d7f0 */

void FUN_0000d7f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0000d854 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0000d858,param_2,param_3,param_4);
    FUN_0000d5f0(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d908 FUN_0000d908 */

void FUN_0000d908(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0000d990;
  puVar2 = DAT_0000d98c;
  fputs(DAT_0000d994,(FILE *)*DAT_0000d98c);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0000d998 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0000ccb8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0000d99c;
    }
    fprintf((FILE *)*puVar2,DAT_0000d9a0,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


/* 0000d9a4 FUN_0000d9a4 */

char * FUN_0000d9a4(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0000d9c8,0xff);
  pcVar2 = DAT_0000d9c8;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0000d9cc FUN_0000d9cc */

undefined4 FUN_0000d9cc(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000d9a4();
  }
  phVar1 = gethostbyname(param_1);
  uVar2 = 0xffffffff;
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    uVar2 = 0;
    param_2[1] = 0;
  }
  return uVar2;
}


/* 0000da5c FUN_0000da5c */

int FUN_0000da5c(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    local_18 = 5;
    uStack_1c = 1;
    iVar2 = setsockopt(param_1,1,0xd,&uStack_1c,8);
    if ((-1 < iVar2) && (iVar2 = connect(param_1,param_2,param_3), -1 < iVar2)) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000db24 FUN_0000db24 */

int FUN_0000db24(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar2) && (iVar2 = bind(param_1,param_2,param_3), -1 < iVar2)) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000dbe8 FUN_0000dbe8 */

int FUN_0000dbe8(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0000db24();
  if (((-1 < __fd) && (iVar1 = FUN_0000f850(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    uStack_18 = 1;
    uStack_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&uStack_18,8);
    if ((-1 < iVar1) && (iVar1 = listen(__fd,8), -1 < iVar1)) {
      return __fd;
    }
  }
  return -1;
}


/* 0000dc7c FUN_0000dc7c */

int FUN_0000dc7c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if ((iVar2 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = connect(param_1,param_2,0x10);
  if (-1 < iVar2) {
    return param_1;
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000dd14 FUN_0000dd14 */

int FUN_0000dd14(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if (iVar2 == 0) {
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_2c = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = setsockopt(param_1,1,2,&local_2c,4);
  if (-1 < iVar2) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_28,0,0x10);
      uVar6 = param_2->sa_data[0];
      uVar7 = param_2->sa_data[1];
      local_28.sa_family._0_1_ = 2;
      local_28.sa_family._1_1_ = 0;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[0] = uVar6;
      local_28.sa_data[1] = uVar7;
      iVar2 = bind(param_1,&local_28,0x10);
      if (iVar2 < 0) goto LAB_0000ded8;
      local_34 = *(undefined4 *)(param_2->sa_data + 2);
      local_30 = 0;
      iVar2 = setsockopt(param_1,0,0x23,&local_34,8);
    }
    else {
      uVar3._0_2_ = param_2->sa_family;
      uVar3._2_1_ = param_2->sa_data[0];
      uVar3._3_1_ = param_2->sa_data[1];
      if (uVar3 >> 0x10 == 0) {
        iVar2 = 0;
        do {
          uVar3 = random();
          uVar3 = uVar3 & 0xffff;
          if (uVar3 <= DAT_0000def0) {
            uVar3 = uVar3 + 5000 & 0xffff;
          }
          param_2->sa_data[0] = (char)uVar3;
          param_2->sa_data[1] = (char)(uVar3 >> 8);
          iVar4 = bind(param_1,param_2,param_3);
          if (-1 < iVar4) break;
          piVar5 = __errno_location();
          iVar2 = iVar2 + 1;
          if (*piVar5 != 0x16) goto LAB_0000ded8;
        } while (iVar2 < 100);
        if (iVar2 != 100) {
          return param_1;
        }
        goto LAB_0000ded8;
      }
      iVar2 = bind(param_1,param_2,param_3);
    }
    if (-1 < iVar2) {
      return param_1;
    }
  }
LAB_0000ded8:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000def4 FUN_0000def4 */

int FUN_0000def4(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_84 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_84,0,0x70);
  local_84[0].sa_family._1_1_ = 0;
  local_84[0].sa_family._0_1_ = 1;
  strncpy(local_84[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_84,0x70);
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), iVar2 == 0)) {
    return param_1;
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000dfb4 FUN_0000dfb4 */

int FUN_0000dfb4(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar1 = true;
    if (param_1 < 0) {
      return -1;
    }
  }
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = connect(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    if (bVar1) {
      close(param_1);
    }
    param_1 = -1;
  }
  return param_1;
}


/* 0000e068 FUN_0000e068 */

int FUN_0000e068(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_84 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar1 = true;
    if (param_1 < 0) {
      return -1;
    }
  }
  unlink(param_2);
  memset(local_84,0,0x70);
  local_84[0].sa_family._0_1_ = 1;
  local_84[0].sa_family._1_1_ = 0;
  strncpy(local_84[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_84,0x70);
  if (iVar2 != 0) {
    if (bVar1) {
      close(param_1);
    }
    param_1 = -1;
  }
  return param_1;
}


/* 0000e118 FUN_0000e118 */

ssize_t FUN_0000e118(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  undefined4 *puVar5;
  uint uVar6;
  size_t sVar7;
  iovec local_4c;
  undefined4 local_44 [2];
  msghdr mStack_3c;
  
  memset(&mStack_3c,0,0x1c);
  memset(&local_4c,0,0x10);
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  uVar6 = *(uint *)(param_2 + 0x24);
  local_44[0] = *(undefined4 *)(param_2 + 0x28);
  local_44[1] = *(undefined4 *)(param_2 + 0x2c);
  local_4c.iov_len = local_4c.iov_len + 1;
  mStack_3c.msg_iovlen = 2;
  mStack_3c.msg_iov = &local_4c;
  if (uVar6 != 0) {
    uVar3 = 0;
    iVar2 = -(uVar6 * 4 + 0xc);
    sVar7 = uVar6 * 4 + 0xc;
    *(undefined4 *)((int)local_44 + iVar2) = 1;
    *(size_t *)((int)&local_4c + iVar2) = sVar7;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    puVar5 = (undefined4 *)((int)local_44 + iVar2 + 4);
    mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
    mStack_3c.msg_controllen = sVar7;
    if (uVar6 != 0) {
      do {
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        *puVar5 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar1);
        puVar5 = puVar5 + 1;
        mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
      } while (uVar3 < uVar6);
    }
  }
  sVar4 = sendmsg(param_1,&mStack_3c,0);
  if (sVar4 < -1) {
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000e338 FUN_0000e338 */

ssize_t FUN_0000e338(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_28;
  
  local_28 = 1;
  sVar4 = -1;
  iVar2 = setsockopt(param_1,1,6,&local_28,4);
  if ((-1 < iVar2) && (iVar3 = FUN_0000e4b0(param_1,4), iVar2 = iVar3, iVar3 != 0)) {
    do {
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_0000f50c(*(int *)(iVar2 + 0x24),param_5);
        __addr_len = FUN_0000f4bc(*(undefined4 *)(iVar2 + 0x24));
        sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
        if (sVar4 < 0) break;
      }
      piVar1 = (int *)(iVar2 + 0x2c);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
    FUN_0000e7b4(iVar3);
  }
  return sVar4;
}


/* 0000e408 FUN_0000e408 */

int FUN_0000e408(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  
  local_10.revents._1_1_ = 0;
  local_10.revents._0_1_ = 0;
  local_10.events._1_1_ = (undefined1)((uint)param_2 >> 8);
  local_10.events._0_1_ = (undefined1)param_2;
  local_10.fd = param_1;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)CONCAT11(local_10.revents._1_1_,(undefined1)local_10.revents);
  }
  return iVar1;
}


/* 0000e460 FUN_0000e460 */

undefined4 FUN_0000e460(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0000e4b0 FUN_0000e4b0 */

uint FUN_0000e4b0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *__ptr;
  int *piVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  size_t __size;
  uint *puVar12;
  bool bVar13;
  uint *local_f0;
  uint local_e4;
  size_t local_e0;
  uint *local_dc;
  socklen_t local_d8;
  sockaddr local_d4 [8];
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  local_d8 = 0x80;
  iVar2 = getsockname(param_1,local_d4,&local_d8);
  if (iVar2 < 0) {
    return 0;
  }
  sVar11 = 0;
  __size = 0xc80;
  do {
    __ptr = (uint *)malloc(__size);
    if (__ptr == (uint *)0x0) {
      return 0;
    }
    local_e0 = __size;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,DAT_0000e7a0,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x16) {
        return 0;
      }
      if (sVar11 != 0) {
        return 0;
      }
    }
    else {
      bVar13 = local_e0 == sVar11;
      sVar11 = local_e0;
      if (bVar13) {
        local_f0 = &local_e4;
        local_34 = local_34 & 0xffffff00;
        local_e4 = 0;
        puVar7 = __ptr;
        if (__ptr < (uint *)((int)__ptr + local_e0)) {
          do {
            puVar12 = puVar7 + 8;
            iVar2 = FUN_0000e460(local_d4,puVar7 + 4);
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr((char *)puVar7,0x3a), pcVar4 == (char *)0x0 || ((param_2 & 1) != 0)
                ))) {
              local_34 = *puVar7;
              uStack_30 = puVar7[1];
              uStack_2c = puVar7[2];
              uStack_28 = puVar7[3];
              local_54 = *puVar7;
              uStack_50 = puVar7[1];
              uStack_4c = puVar7[2];
              uStack_48 = puVar7[3];
              local_44 = puVar7[4];
              uStack_40 = puVar7[5];
              uStack_3c = puVar7[6];
              uStack_38 = puVar7[7];
              ioctl(param_1,DAT_0000e7a4,&local_54);
              uVar1 = local_44;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar5 = (uint *)calloc(1,0x30);
                if (puVar5 == (uint *)0x0) {
                  return local_e4;
                }
                *(char *)((int)puVar5 + 0x1b) = (char)(uVar1 >> 8);
                puVar6 = puVar5 + 0xb;
                *local_f0 = (uint)puVar5;
                *(char *)((int)puVar5 + 0x1a) = (char)uVar1;
                uVar8 = puVar7[1];
                uVar9 = puVar7[2];
                uVar10 = puVar7[3];
                *puVar5 = *puVar7;
                puVar5[1] = uVar8;
                puVar5[2] = uVar9;
                puVar5[3] = uVar10;
                *(undefined1 *)((int)puVar5 + 0xf) = 0;
                local_f0 = puVar6;
                if (((puVar7[4] & 0xffff) == 2) && (puVar5[7] == 0)) {
                  puVar6 = (uint *)calloc(1,0x10);
                  *(char *)((int)puVar7 + 0x13) = SUB41(local_d4[0]._0_4_,3);
                  *(char *)((int)puVar7 + 0x12) = SUB41(local_d4[0]._0_4_,2);
                  puVar5[7] = (uint)puVar6;
                  uVar8 = puVar7[5];
                  uVar9 = puVar7[6];
                  uVar10 = puVar7[7];
                  *puVar6 = puVar7[4];
                  puVar6[1] = uVar8;
                  puVar6[2] = uVar9;
                  puVar6[3] = uVar10;
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_0000e7a8,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_0000e7ac,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_0000e7b0,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[8] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                }
              }
            }
            puVar7 = puVar12;
          } while (puVar12 < (uint *)((int)__ptr + local_e0));
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    __size = __size + 0x140;
  } while( true );
}


/* 0000e7b4 FUN_0000e7b4 */

void FUN_0000e7b4(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    do {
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
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 0000e8f4 FUN_0000e8f4 */

byte * FUN_0000e8f4(int param_1)

{
  uint uVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_22c;
  uint local_228;
  uint local_224;
  char acStack_220 [256];
  char acStack_120 [256];
  
  __stream = fopen((char *)*DAT_0000ea24,DAT_0000ea28);
  if (__stream == (FILE *)0x0) {
    pbVar4 = (byte *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_0000ea2c = 0;
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar3 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar3 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar2 = strncmp(acStack_120,DAT_0000ea34,5), iVar2 != 0)) {
        iVar2 = sscanf(acStack_120,DAT_0000ea30,acStack_220,&local_224,&local_228,&local_22c);
        uVar1 = local_22c;
        if (iVar2 != 4) {
          return (byte *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy((char *)DAT_0000ea2c,acStack_220);
          uVar6 = uVar1;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pbVar4 = (byte *)(uint)*DAT_0000ea2c;
    if ((byte *)(uint)*DAT_0000ea2c != (byte *)0x0) {
      pbVar4 = DAT_0000ea2c;
    }
  }
  return pbVar4;
}


/* 0000ea38 FUN_0000ea38 */

char * FUN_0000ea38(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_0000e4b0(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_0000e8f4(param_2);
    __s1 = pcVar2;
    pcVar1 = __s2;
    while (pcVar1 != (char *)0x0) {
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 == 0) {
        __dest = (char *)malloc(0x30);
        if (__dest != (char *)0x0) {
          memset(__dest,0,0x30);
          strcpy(__dest,__s1);
          pvVar4 = malloc(0x10);
          *(void **)(__dest + 0x1c) = pvVar4;
          FUN_0000f580(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_0000e7b4(pcVar2);
  return __dest;
}


/* 0000eafc FUN_0000eafc */

void FUN_0000eafc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000ebec,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0000ebf0);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0000ebf4);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0000ebf8);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0000ebfc);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0000ec00);
  }
  puts(DAT_0000ec04);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000ec08,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000ec0c,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000ec10,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0000f630(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0000ec14,uVar1);
    return;
  }
  return;
}


/* 0000ec18 FUN_0000ec18 */

undefined1 * FUN_0000ec18(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  socklen_t local_90;
  pollfd local_8c;
  undefined4 local_84;
  timeval local_80;
  char acStack_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  char acStack_64 [32];
  sockaddr local_44;
  sockaddr sStack_34;
  
  __s = DAT_0000ee84;
  iVar1 = FUN_0000f850(DAT_0000ee84,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_0000ee88 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (0xf < param_2) {
    pcVar2 = getenv(DAT_0000ee8c);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_0000ee90), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_0000ee94;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0000ee98);
    }
    local_84 = 0x10;
    iVar1 = FUN_0000f804(acStack_64,&sStack_34,&local_84);
    if (-1 < iVar1) {
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_0000dd14(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        return (undefined1 *)0x0;
      }
      iVar6 = 7;
      do {
        pcVar2 = (char *)*DAT_0000eea0;
        sVar3 = strlen(pcVar2);
        iVar6 = iVar6 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        if (sVar4 < 0) break;
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        if (iVar5 < 0) break;
        if ((0 < iVar5) && (((byte)local_8c.revents & 1) != 0)) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) break;
          iVar5 = strncmp(acStack_78,DAT_0000eea4,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar6 = DAT_0000ee9c;
            *(undefined4 *)(__s + 4) = local_6c;
            *(char *)(iVar6 + 1) = (char)((uint)local_68 >> 8);
            close(iVar1);
            return (undefined1 *)(iVar6 + -2);
          }
        }
      } while (iVar6 != -1);
      close(iVar1);
    }
  }
  return (undefined1 *)0x0;
}


/* 0000eea8 FUN_0000eea8 */

undefined1 * FUN_0000eea8(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 local_14;
  
  puVar1 = DAT_0000ef54;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0000ef54,0,0x10);
    uVar5 = param_1[1];
    pcVar2 = getenv(DAT_0000ef58);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0000ef5c);
    lVar4 = DAT_0000ef60;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_0001044c(uVar5,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      return DAT_0000ef54;
    }
  }
  return (undefined1 *)0x0;
}


/* 0000ef64 FUN_0000ef64 */

int FUN_0000ef64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000ec18();
  if ((iVar1 == 0) && (iVar1 = FUN_0000eea8(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0000efa0 FUN_0000efa0 */

undefined4 FUN_0000efa0(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f044,acStack_38);
    uVar2 = 0;
    if (-1 < iVar1) {
      uVar2 = FUN_0000f4bc(auStack_28);
      iVar1 = FUN_0000f5cc(param_2,*param_3,auStack_28,uVar2);
      if (-1 < iVar1) {
        *param_3 = iVar1;
      }
      uVar2 = 0xffffffff;
      if (-1 < iVar1) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0000f048 FUN_0000f048 */

undefined4 FUN_0000f048(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  socklen_t local_98;
  sockaddr local_94 [8];
  
  local_98 = 0x80;
  iVar1 = getsockname(param_1,local_94,&local_98);
  if ((-1 < iVar1) && ((local_94[0]._0_4_ & 0xffff) == 2)) {
    if (local_94[0].sa_data._2_4_ != 0) {
      iVar1 = FUN_0000f5cc(param_2,*param_3,local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      return 0xffffffff;
    }
    pcVar2 = getenv(DAT_0000f194);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0000f850(param_2,*param_3);
      if (iVar1 == 0) {
        local_94[0].sa_family = local_94[0]._1_2_;
        memset(param_2,0,*param_3);
        param_2[1] = (char)(local_94[0].sa_family >> 8);
        *param_2 = (char)local_94[0].sa_family;
      }
      iVar1 = FUN_0000ea38(param_1,param_2);
      if (iVar1 != 0) {
        uVar3 = FUN_0000f4bc(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = FUN_0000f5cc(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (-1 < iVar4) {
          FUN_0000e7b4(iVar1);
          return 0;
        }
        FUN_0000e7b4(iVar1);
      }
    }
    else {
      iVar1 = FUN_0000efa0(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0000f4e4(local_94);
        if (0 < iVar1) {
          FUN_0000f50c(param_2,iVar1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 0000f198 FUN_0000f198 */

void FUN_0000f198(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 0000f1a8 FUN_0000f1a8 */

void FUN_0000f1a8(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00010030();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 0000f1e0 FUN_0000f1e0 */

int * FUN_0000f1e0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 4);
    param_1[1] = *(int *)(iVar2 + 0xc);
    (**(code **)(iVar2 + 8))(uVar1);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00010030();
  }
  return (int *)0x0;
}


/* 0000f220 FUN_0000f220 */

undefined4 FUN_0000f220(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010224(0,param_1,DAT_0000f26c,DAT_0000f270);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0001027c(*param_1,0xffffffff);
  return uVar2;
}


/* 0000f28c FUN_0000f28c */

undefined4 FUN_0000f28c(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0000f34c();
  __s = (int *)malloc(0x10);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x10);
  piVar2 = *(int **)(param_1 + 4);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0000f220(param_1);
    }
  }
  else {
    iVar3 = piVar2[3];
    while (iVar3 != 0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar1 < param_4) {
        __s[3] = (int)piVar1;
        piVar2[3] = (int)__s;
        return 0;
      }
      piVar2 = piVar1;
      iVar3 = piVar1[3];
    }
    piVar2[3] = (int)__s;
    __s[3] = 0;
  }
  return 0;
}


/* 0000f34c FUN_0000f34c */

void FUN_0000f34c(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE_00;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    iVar2 = *(int *)((int)__ptr + 0xc);
    pvVar1 = __ptr;
    while( true ) {
      if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0000f3d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
        return;
      }
      __ptr = *(void **)((int)pvVar1 + 0xc);
      if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) break;
      iVar2 = *(int *)((int)__ptr + 0xc);
      pvVar1 = __ptr;
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
                    /* WARNING: Could not recover jumptable at 0x0000f398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 0000f4bc FUN_0000f4bc */

undefined4 FUN_0000f4bc(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 0000f4e4 FUN_0000f4e4 */

uint FUN_0000f4e4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = 0xffffffff;
  if ((uVar2 & 0xffff) == 2) {
    uVar1 = (uVar2 & 0xffff0000) >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  return uVar1;
}


/* 0000f50c FUN_0000f50c */

undefined4 FUN_0000f50c(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((*param_1 & 0xffff) == 2) {
    *(char *)((int)param_1 + 3) = (char)param_2;
    *(char *)((int)param_1 + 2) = (char)((uint)param_2 >> 8);
    uVar1 = param_2;
  }
  return uVar1;
}


/* 0000f544 FUN_0000f544 */

void FUN_0000f544(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_0000f4bc(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 0000f580 FUN_0000f580 */

size_t FUN_0000f580(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_0000f850(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0000f4bc(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0000f5cc FUN_0000f5cc */

uint FUN_0000f5cc(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_0000f850(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_0000f4bc(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 0000f630 FUN_0000f630 */

char * FUN_0000f630(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_0000f6bc,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000f6bc, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_0000f6c0);
      strcat(DAT_0000f6bc,acStack_10);
      pcVar1 = DAT_0000f6bc;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0000f6c4 FUN_0000f6c4 */

undefined4 FUN_0000f6c4(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  byte *local_2c;
  undefined4 local_28;
  
  puVar7 = &stack0xffffffdc;
  uVar6 = 0;
  iVar4 = 0;
  if ((*(byte *)(*DAT_0000f800 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    pbVar1 = local_2c;
    bVar8 = param_1 == local_2c;
    param_1 = local_2c + 1;
    if (bVar8) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    iVar5 = iVar4 + 1;
    if ((iVar4 < 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar2) {
      return 0xffffffff;
    }
    puVar7[-4] = (char)uVar2;
    puVar7 = puVar7 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 4);
  if (*local_2c == 0x3a) {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    if (((param_1 == local_2c) || (*piVar3 == 0x22)) || (0xffff < uVar2)) {
      return 0xffffffff;
    }
    uVar6 = (undefined2)uVar2;
  }
  param_2[3] = (char)uVar6;
  *param_2 = 2;
  *(undefined4 *)(param_2 + 4) = local_28;
  param_2[1] = 0;
  param_2[2] = (char)((ushort)uVar6 >> 8);
  return 0;
}


/* 0000f804 FUN_0000f804 */

undefined4 FUN_0000f804(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_0000f6c4(param_1,&local_90);
  if ((iVar1 == 0) && (0xf < *param_3)) {
    *param_2 = local_90;
    param_2[1] = uStack_8c;
    param_2[2] = uStack_88;
    param_2[3] = uStack_84;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0000f850 FUN_0000f850 */

bool FUN_0000f850(uint *param_1,int param_2)

{
  if ((*param_1 & 0xffff) != 2) {
    return false;
  }
  return 0xe < param_2 - 1U;
}


/* 0000f874 FUN_0000f874 */

uint FUN_0000f874(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000f850();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 0000f8b8 FUN_0000f8b8 */

int FUN_0000f8b8(char *param_1)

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
    fprintf((FILE *)*DAT_0000f9a0,DAT_0000f9a4,pcVar2);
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


/* 0000f9a8 FUN_0000f9a8 */

ssize_t FUN_0000f9a8(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_0000fa60;
  if (*DAT_0000fa60 < 0) {
    memset(&cStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_0000fa64,_Var2);
    iVar3 = FUN_0000f8b8(&cStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_34);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_0000fa68,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000fa6c FUN_0000fa6c */

ssize_t FUN_0000fa6c(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_0000faf4;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_0000faf4) {
    memset(param_1,0,param_2);
    sVar2 = recvfrom(*piVar1,param_1,param_2,0x100,asStack_80,&local_84);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


/* 0000faf8 FUN_0000faf8 */

char * FUN_0000faf8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_0000fb84;
  memset(DAT_0000fb84,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fb88,param_1);
  iVar1 = FUN_0000f9a8(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fa6c(pcVar2,DAT_0000fb8c);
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


/* 0000fbcc FUN_0000fbcc */

int FUN_0000fbcc(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000fc54,0x200,DAT_0000fc50,param_1,param_2);
  iVar1 = FUN_0000f9a8(DAT_0000fc54,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fa6c(DAT_0000fc54,0x200);
  iVar1 = strncmp(DAT_0000fc54,DAT_0000fc58,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000fc5c FUN_0000fc5c */

undefined4 FUN_0000fc5c(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0000f9a8(DAT_0000fd34,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_0000fd38, iVar2 = FUN_0000fa6c(DAT_0000fd38,DAT_0000fd3c), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_0000fd40,pcVar3);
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
        iVar2 = (*param_1)(param_2,DAT_0000fd44,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000ff38 FUN_0000ff38 */

undefined4 FUN_0000ff38(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((param_1 <= param_3) && (uVar1 = 0xffffffff, param_3 <= param_1)) &&
      (uVar1 = 1, param_2 <= param_4)) && (uVar1 = 0xffffffff, param_4 <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0000ff68 FUN_0000ff68 */

void FUN_0000ff68(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  param_2 = param_2 - param_4;
  if (param_2 < 0) {
    param_1 = param_1 + -1;
  }
  param_5[1] = param_2;
  if (param_2 < 0) {
    param_5[1] = param_2 + 1000000;
  }
  *param_5 = param_1 - param_3;
  return;
}


/* 0000ffa0 FUN_0000ffa0 */

undefined4 FUN_0000ffa0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_0001002c;
  iVar3 = *DAT_0001002c;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_0000ff38(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_0000ff38(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
        if (iVar2 < 1) break;
        iVar3 = iVar4;
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(int *)(iVar3 + 0x10) = param_1;
      return 0;
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
  *piVar1 = param_1;
  return 0;
}


/* 00010030 FUN_00010030 */

undefined4 FUN_00010030(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_0001008c;
  piVar1 = (int *)0x0;
  while( true ) {
    __ptr = piVar2;
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar2 = (int *)__ptr[4];
    piVar1 = __ptr;
  }
  if (piVar1 == (int *)0x0) {
    *DAT_0001008c = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00010090 FUN_00010090 */

void FUN_00010090(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_0001012c;
  if (DAT_0001012c < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000107b0(uVar4,1000);
  iVar3 = FUN_000108f8(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_0000ffa0(param_1);
  return;
}


/* 00010130 FUN_00010130 */

int FUN_00010130(void)

{
  int *piVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int iVar4;
  int *__ptr;
  int iVar5;
  int iVar6;
  timeval local_28;
  
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (DAT_0001021c < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00010220;
    __ptr = (int *)*DAT_00010220;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_0000ff38(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00010090(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_0000ff68(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_00010848(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


/* 00010224 FUN_00010224 */

undefined4 *
FUN_00010224(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return puVar1;
}


/* 00010264 FUN_00010264 */

void FUN_00010264(void *param_1)

{
  FUN_00010030();
  free(param_1);
  return;
}


/* 0001027c FUN_0001027c */

void FUN_0001027c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00010030();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00010090();
    return;
  }
  return;
}


/* 000102b4 FUN_000102b4 */

void FUN_000102b4(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00010264(param_1[2]);
  free(param_1);
  return;
}


/* 000102dc FUN_000102dc */

void FUN_000102dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00010224(param_1,param_2,param_3,DAT_00010320);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_0001027c(uVar2,1);
  return;
}


/* 00010324 FUN_00010324 */

void FUN_00010324(void)

{
  if (*(code **)PTR_DAT_00010354 != (code *)0x0) {
    (**(code **)PTR_DAT_00010354)(*(undefined4 *)PTR_DAT_00010358);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_0001035c);
  return;
}


/* 0001039c FUN_0001039c */

void FUN_0001039c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_00010848(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_00010848(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00010414);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 00010418 FUN_00010418 */

void FUN_00010418(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 0001044c FUN_0001044c */

void FUN_0001044c(void)

{
  return;
}


/* 00010764 FUN_00010764 */

int FUN_00010764(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  iVar3 = 0;
  if (bVar1 == 0) {
    return 0;
  }
  param_2 = param_2 + -1;
  if (param_2 != -1) {
    do {
      uVar2 = (uint)bVar1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      param_2 = param_2 + -1;
      iVar3 = (iVar3 + ((int)(uVar2 << 0x18) >> 0x14) + ((int)(uVar2 << 0x18) >> 0x1c)) * 0xb;
      if (bVar1 == 0) {
        return iVar3;
      }
    } while (param_2 != -1);
    return iVar3;
  }
  return 0;
}


/* 000107b0 FUN_000107b0 */

uint FUN_000107b0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_00010a8c();
    return 0;
  }
  uVar2 = 1;
  uVar1 = 0;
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
      bVar3 = param_1 == 0;
      if (!bVar3) {
        uVar2 = uVar2 >> 4;
        bVar3 = uVar2 == 0;
      }
      if (bVar3) break;
      param_2 = param_2 >> 4;
    }
  }
  return uVar1;
}


/* 00010848 FUN_00010848 */

uint FUN_00010848(uint param_1,uint param_2)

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
    FUN_00010a8c();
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


/* 000108f8 FUN_000108f8 */

uint FUN_000108f8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_00010a8c();
    return 0;
  }
  bVar4 = param_2 != 0;
  if (param_2 != 1) {
    bVar4 = param_2 <= param_1;
  }
  if (param_2 == 1 || param_1 == param_2) {
    param_1 = 0;
  }
  if (bVar4) {
    uVar2 = 1;
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      uVar1 = 0;
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 << 0x1d;
      }
      bVar4 = param_1 == 0;
      uVar3 = uVar2;
      if (!bVar4) {
        uVar3 = uVar2 >> 4;
        bVar4 = uVar3 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
      uVar2 = uVar3;
    }
    uVar1 = uVar1 & 0xe0000000;
    if (uVar1 != 0 && (uVar2 & 7) != 0) {
      if ((uVar2 << 0x1d & uVar1) != 0) {
        param_1 = param_1 + (param_2 >> 3);
      }
      if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
        param_1 = param_1 + (param_2 >> 2);
      }
      if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
        param_1 = param_1 + (param_2 >> 1);
      }
    }
    return param_1;
  }
  return param_1;
}


/* 000109b8 FUN_000109b8 */

uint FUN_000109b8(uint param_1,uint param_2)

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
    FUN_00010a8c();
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


/* 00010a8c FUN_00010a8c */

void FUN_00010a8c(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 00010aa8 FUN_00010aa8 */

void FUN_00010aa8(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00010ad0 + 0x10abc + DAT_00010ad4);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 00010ad8 FUN_00010ad8 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00010ad8(void)

{
  if (*(code **)(DAT_00010b0c + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00010b0c + -4))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* 00010b18 _DT_FINI */

void _DT_FINI(void)

{
  FUN_00009514();
  return;
}


