/* 00008f30 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 0000932c _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_00009360,param_2,&stack0x00000004,DAT_00009364,DAT_0000935c,param_1);
  return;
}


/* 00009368 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000939c;
  if (*DAT_0000939c != '\0') {
    return;
  }
  if (DAT_000093a0 != 0) {
    __deregister_frame_info(DAT_000093a4);
  }
  *pcVar1 = '\x01';
  return;
}


/* 000093a8 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_000093e8 != 0) {
    __register_frame_info(DAT_000093ec,DAT_000093f0,param_3,DAT_000093e8,param_4);
  }
  if (*DAT_000093f4 == 0) {
    return;
  }
  if (DAT_000093f8 == (code *)0x0) {
    return;
  }
  (*DAT_000093f8)();
  return;
}


/* 000093fc FUN_000093fc */

void FUN_000093fc(int param_1)

{
  void *pvVar1;
  
  pvVar1 = DAT_00009458;
  if (param_1 != 0) {
    pvVar1 = DAT_00009454;
  }
  printf(DAT_0000945c,pvVar1);
  if (*DAT_00009460 < 0) {
    puts(DAT_00009464);
  }
  if (param_1 == 0) {
    return;
  }
  write(*DAT_00009460,DAT_00009454,7);
  return;
}


/* 0000947c FUN_0000947c */

void FUN_0000947c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  open(DAT_000094e8,0x800);
  iVar1 = open(DAT_000094e8,DAT_000094ec);
  *DAT_000094f0 = iVar1;
  if (iVar1 < 0) {
    perror(DAT_000094f4);
  }
  uVar2 = FUN_00010398(DAT_00009500,0,DAT_000094f8,DAT_000094fc);
  *(undefined4 *)(DAT_00009504 + 4) = uVar2;
  FUN_000103e4(uVar2,1);
  fputs(DAT_0000950c,(FILE *)*DAT_00009508);
  return;
}


/* 000095b0 FUN_000095b0 */

void FUN_000095b0(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x141c);
  __n = recv(*(int *)((int)param_1 + DAT_000096b8),__buf,0x1400,0);
  if (0 < (int)__n) {
    FUN_0000f354(*(undefined4 *)((int)param_1 + 8),__buf,__n);
    iVar3 = *(int *)((int)param_1 + 0xc);
    *(size_t *)((int)param_1 + DAT_000096c8) = __n;
    iVar3 = send(iVar3,__buf,__n,0x40);
    if (iVar3 < 0) {
      fprintf((FILE *)*DAT_000096bc,DAT_000096c0,DAT_000096c4,0xd9);
      piVar4 = __errno_location();
      if (*piVar4 != 0xb) goto LAB_00009510;
      iVar3 = 0;
    }
    iVar2 = DAT_000096cc;
    iVar1 = DAT_000096c8;
    iVar5 = *(int *)((int)param_1 + DAT_000096c8);
    *(int *)((int)param_1 + DAT_000096cc) = iVar3;
    if (iVar3 < iVar5) {
      FUN_0000b270(*(undefined4 *)((int)param_1 + DAT_000096b8),param_1,DAT_000096d0);
      FUN_0000b2b0(*(undefined4 *)((int)param_1 + 0xc),4,param_1,DAT_000096d4);
      return;
    }
    *(undefined4 *)((int)param_1 + iVar1) = 0;
    *(undefined4 *)((int)param_1 + iVar2) = 0;
    return;
  }
  fprintf((FILE *)*DAT_000096bc,DAT_000096c0,DAT_000096c4,0xcd);
LAB_00009510:
  iVar3 = DAT_000095a0;
  FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
  FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
  FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095a8);
  FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095ac);
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  close(*(int *)((int)param_1 + 0xc));
  close(*(int *)((int)param_1 + DAT_000095a0));
  free(param_1);
  return;
}


/* 000096d8 FUN_000096d8 */

void FUN_000096d8(void *param_1)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00009774;
  iVar1 = DAT_00009770;
  sVar3 = send(*(int *)((int)param_1 + 0xc),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009770) + 0x141c),
               *(int *)((int)param_1 + DAT_00009774) - *(int *)((int)param_1 + DAT_00009770),0);
  iVar4 = DAT_000095a0;
  if (sVar3 < 0) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar4),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar4),param_1,DAT_000095ac);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + DAT_000095a0));
    free(param_1);
    return;
  }
  iVar4 = sVar3 + *(int *)((int)param_1 + iVar1);
  iVar5 = *(int *)((int)param_1 + iVar2);
  *(int *)((int)param_1 + iVar1) = iVar4;
  if (iVar4 != iVar5) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  FUN_0000b2b0(*(undefined4 *)((int)param_1 + DAT_00009778),1,param_1,DAT_0000977c);
  FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009780);
  return;
}


/* 00009784 FUN_00009784 */

void FUN_00009784(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x10);
  __n = recv(*(int *)((int)param_1 + 0xc),__buf,0x1400,0);
  if ((int)__n < 1) {
LAB_00009510:
    iVar3 = DAT_000095a0;
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095ac);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + DAT_000095a0));
    free(param_1);
    return;
  }
  FUN_0000f354(*(undefined4 *)((int)param_1 + 4),__buf,__n);
  iVar3 = DAT_00009870;
  *(size_t *)((int)param_1 + DAT_00009870) = __n;
  iVar3 = send(*(int *)((int)param_1 + iVar3 + 8),__buf,__n,0);
  if (iVar3 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0xb) goto LAB_00009510;
    fprintf((FILE *)*DAT_00009874,DAT_00009878,DAT_0000987c,0x8c);
    iVar3 = 0;
  }
  iVar2 = DAT_00009880;
  iVar1 = DAT_00009870;
  iVar5 = *(int *)((int)param_1 + DAT_00009870);
  *(int *)((int)param_1 + DAT_00009880) = iVar3;
  if (iVar3 < iVar5) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009884);
    FUN_0000b2b0(*(undefined4 *)((int)param_1 + DAT_00009888),4,param_1,DAT_0000988c);
    return;
  }
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  return;
}


/* 00009890 FUN_00009890 */

void FUN_00009890(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_0000992c;
  iVar2 = DAT_00009928;
  iVar1 = DAT_00009924;
  sVar4 = send(*(int *)((int)param_1 + DAT_0000992c),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009924) + 0x10),
               *(int *)((int)param_1 + DAT_00009928) - *(int *)((int)param_1 + DAT_00009924),0);
  iVar5 = DAT_000095a0;
  if (sVar4 < 0) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar5),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar5),param_1,DAT_000095ac);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + DAT_000095a0));
    free(param_1);
    return;
  }
  iVar5 = sVar4 + *(int *)((int)param_1 + iVar1);
  iVar6 = *(int *)((int)param_1 + iVar2);
  *(int *)((int)param_1 + iVar1) = iVar5;
  if (iVar5 != iVar6) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  FUN_0000b2b0(*(undefined4 *)((int)param_1 + 0xc),1,param_1,DAT_00009930);
  FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_00009934);
  return;
}


/* 00009938 FUN_00009938 */

void FUN_00009938(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *__s;
  
  piVar1 = DAT_000099d4;
  thunk_FUN_0001013c(DAT_000099d4[1]);
  FUN_000103e4(piVar1[1],1);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    FUN_000093fc();
  }
  __s = (undefined4 *)malloc(DAT_000099d8);
  memset(__s,0,DAT_000099d8);
  *(undefined4 *)((int)__s + DAT_000099dc) = param_3;
  __s[3] = param_2;
  *__s = param_1;
  __s[1] = param_5;
  __s[2] = param_4;
  FUN_0000b2b0(param_2,1,__s,DAT_000099e0);
  FUN_0000b2b0(param_3,1,__s,DAT_000099e4);
  return;
}


/* 000099e8 FUN_000099e8 */

undefined4 FUN_000099e8(int param_1)

{
  undefined4 *puVar1;
  hostent *phVar2;
  FILE *__stream;
  char *pcVar3;
  char *__name;
  undefined4 *puVar4;
  char **ppcVar5;
  undefined4 uStack_30;
  undefined4 local_2c [4];
  
  puVar1 = DAT_00009ab0;
  puVar4 = &uStack_30;
  local_2c[0] = *DAT_00009aac;
  local_2c[1] = DAT_00009aac[1];
  local_2c[2] = DAT_00009aac[2];
  do {
    puVar4 = puVar4 + 1;
    __name = (char *)*puVar4;
    phVar2 = gethostbyname(__name);
    if (phVar2 == (hostent *)0x0) {
      __stream = (FILE *)*puVar1;
      pcVar3 = DAT_00009ab4;
LAB_00009a44:
      fprintf(__stream,pcVar3,__name);
    }
    else {
      ppcVar5 = phVar2->h_addr_list;
      pcVar3 = *ppcVar5;
      if (pcVar3 == (char *)0x0) {
        __stream = (FILE *)*puVar1;
        pcVar3 = DAT_00009ab8;
        goto LAB_00009a44;
      }
      fprintf((FILE *)*puVar1,DAT_00009abc,__name,*(undefined4 *)pcVar3);
      if (*(int *)*ppcVar5 == param_1) {
        fprintf((FILE *)*DAT_00009ab0,DAT_00009ac0,__name);
        *DAT_00009ac4 = 1;
        return 1;
      }
    }
    if (puVar4 == local_2c + 2) {
      return 0;
    }
  } while( true );
}


/* 00009ac8 FUN_00009ac8 */

undefined4 FUN_00009ac8(char *param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  hostent *phVar2;
  int iVar3;
  char *pcVar4;
  char **ppcVar5;
  
  pcVar1 = strchr(param_1,0x3a);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar1 = '\0';
  phVar2 = gethostbyname(param_1);
  if (phVar2 == (hostent *)0x0) {
    fprintf((FILE *)*DAT_00009b8c,DAT_00009b90,param_1,DAT_00009b8c,param_4);
  }
  else {
    ppcVar5 = phVar2->h_addr_list;
    pcVar4 = *ppcVar5;
    if (pcVar4 != (char *)0x0) {
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)pcVar4;
      if (param_3 != 0) {
        FUN_000099e8(*(undefined4 *)*ppcVar5);
      }
      iVar3 = atoi(pcVar1 + 1);
      param_2[1] = (ushort)(iVar3 << 8) | (ushort)(byte)((uint)iVar3 >> 8);
      *param_2 = 2;
      return 0;
    }
    fputs(DAT_00009b94,(FILE *)*DAT_00009b8c);
  }
  return 0xffffffff;
}


/* 00009b98 FUN_00009b98 */

undefined4 FUN_00009b98(char *param_1,undefined2 *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *__nptr;
  int iVar3;
  char *pcVar4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar1 = strspn(param_1,DAT_00009c84);
  sVar2 = strlen(param_1);
  __nptr = param_1;
  if (sVar1 != sVar2) {
    sVar1 = strspn(param_1,DAT_00009c88);
    if (sVar1 != sVar2) {
      return 0xffffffff;
    }
    iVar3 = 0;
    pcVar4 = param_1;
    while( true ) {
      __nptr = pcVar4;
      pcVar4 = __nptr + 1;
      if (*__nptr == '\0') break;
      if (*__nptr == '.') {
        if (iVar3 == 3) {
          *__nptr = '\0';
          __nptr = pcVar4;
          break;
        }
        iVar3 = iVar3 + 1;
      }
    }
    iVar3 = inet_aton(param_1,(in_addr *)(param_2 + 2));
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    if (*__nptr == '\0') {
      return 0;
    }
  }
  iVar3 = atoi(__nptr);
  param_2[1] = (ushort)(iVar3 << 8) | (ushort)(byte)((uint)iVar3 >> 8);
  return 0;
}


/* 00009c8c FUN_00009c8c */

byte * FUN_00009c8c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  
  puVar2 = DAT_00009d5c;
  pbVar5 = DAT_00009d58;
  while (bVar1 = *param_1, bVar1 != 0) {
    if ((bVar1 == 0x24) && (param_1[1] == 0x7b)) {
      param_1 = param_1 + 2;
      pbVar3 = pbVar5;
      while( true ) {
        uVar4 = (uint)*param_1;
        if (uVar4 == 0x7d || uVar4 == 0) break;
        *pbVar3 = *param_1;
        param_1 = param_1 + 1;
        pbVar3 = pbVar3 + 1;
      }
      *pbVar3 = 0;
      if (uVar4 == 0x7d) {
        param_1 = param_1 + 1;
      }
      fprintf((FILE *)*puVar2,DAT_00009d60,pbVar5,uVar4,param_4);
      pbVar3 = (byte *)FUN_0000fca4(pbVar5);
      if (pbVar3 != (byte *)0x0) {
        while( true ) {
          if (*pbVar3 == 0) break;
          *pbVar5 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          pbVar5 = pbVar5 + 1;
        }
      }
    }
    else {
      *pbVar5 = bVar1;
      param_1 = param_1 + 1;
      pbVar5 = pbVar5 + 1;
    }
  }
  *pbVar5 = 0;
  fprintf((FILE *)*DAT_00009d5c,DAT_00009d64,DAT_00009d58,DAT_00009d5c,param_4);
  return DAT_00009d58;
}


/* 00009d68 FUN_00009d68 */

undefined4 FUN_00009d68(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short *psVar10;
  FILE *pFVar11;
  int iVar12;
  short local_58 [8];
  short local_48 [8];
  short local_38;
  ushort local_36;
  in_addr local_34 [4];
  
  FUN_0000fd30(DAT_0000a074,DAT_0000a078);
  memset(&local_38,0,0x10);
  memset(local_48,0,0x10);
  memset(local_58,0,0x10);
  pcVar3 = (char *)FUN_0000fca4(DAT_0000a07c);
  pcVar4 = DAT_0000a080;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar4 = strdup(pcVar3);
  }
  pcVar3 = (char *)FUN_0000fca4(DAT_0000a084);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = (char *)FUN_0000fca4(DAT_0000a088);
  }
  else {
    pcVar3 = (char *)FUN_00009c8c();
  }
  if (pcVar3 != (char *)0x0) {
    pcVar3 = strdup(pcVar3);
  }
  pcVar5 = (char *)FUN_0000fca4(DAT_0000a08c);
  if ((pcVar5 != (char *)0x0) && (iVar6 = inet_aton(pcVar5,local_34), iVar6 != 0)) {
    local_38 = 2;
  }
  pcVar5 = (char *)FUN_0000fca4(DAT_0000a090);
  if (pcVar5 != (char *)0x0) {
    iVar6 = atoi(pcVar5);
    local_36 = (ushort)(iVar6 << 8) | (ushort)(byte)((uint)iVar6 >> 8);
  }
  puVar1 = DAT_0000a094;
  fprintf((FILE *)*DAT_0000a094,DAT_0000a098,*(undefined4 *)(param_2 + 4));
  iVar6 = 0;
  iVar12 = 1;
  do {
    puVar2 = DAT_0000a094;
    if (param_1 <= iVar12) {
      if ((local_38 == 0) || (((local_48[0] == 0 && (local_58[0] == 0)) || (pcVar3 == (char *)0x0)))
         ) {
        pFVar11 = (FILE *)*DAT_0000a094;
        pcVar4 = DAT_0000a0bc;
      }
      else {
        pFVar11 = (FILE *)*DAT_0000a094;
        pcVar5 = inet_ntoa(local_34[0]);
        fprintf(pFVar11,DAT_0000a0c0,pcVar5,(local_36 & 0xff) << 8 | (uint)(local_36 >> 8));
        FUN_0000b8b8(param_1,param_2,0,DAT_0000a0c4);
        iVar6 = FUN_0000a84c(&local_38,local_48,local_58,pcVar4,pcVar3,iVar6);
        if (iVar6 != 0) {
          FUN_0000b6d0();
          return 0;
        }
        pFVar11 = (FILE *)*puVar2;
        pcVar4 = DAT_0000a0c8;
      }
      fputs(pcVar4,pFVar11);
      return 0xffffffff;
    }
    pcVar5 = *(char **)(param_2 + iVar12 * 4);
    iVar7 = strcmp(pcVar5,DAT_0000a09c);
    if (iVar7 == 0) {
      iVar8 = FUN_00009ac8(*(undefined4 *)(param_2 + (iVar12 + 1) * 4),&local_38,1);
      iVar7 = iVar12 + 1;
      if (iVar8 < 0) goto LAB_00009f18;
    }
    else {
      iVar7 = strcmp(pcVar5,DAT_0000a0a0);
      if (iVar7 == 0) {
        uVar9 = *(undefined4 *)(param_2 + (iVar12 + 1) * 4);
        psVar10 = local_48;
      }
      else {
        iVar7 = strcmp(pcVar5,DAT_0000a0a4);
        if (iVar7 != 0) {
          iVar7 = strcmp(pcVar5,DAT_0000a0ac);
          if (iVar7 == 0) {
            pcVar4 = *(char **)(param_2 + (iVar12 + 1) * 4);
            iVar7 = iVar12 + 1;
          }
          else {
            iVar7 = strcmp(pcVar5,DAT_0000a0b0);
            if (iVar7 == 0) {
              pcVar3 = *(char **)(param_2 + (iVar12 + 1) * 4);
              iVar7 = iVar12 + 1;
            }
            else {
              iVar7 = strcmp(pcVar5,DAT_0000a0b4);
              if (iVar7 == 0) {
                iVar6 = atoi(*(char **)(param_2 + (iVar12 + 1) * 4));
                iVar7 = iVar12 + 1;
              }
              else {
                fprintf((FILE *)*puVar1,DAT_0000a0b8,pcVar5);
                iVar7 = iVar12;
              }
            }
          }
          goto LAB_00009fa0;
        }
        uVar9 = *(undefined4 *)(param_2 + (iVar12 + 1) * 4);
        psVar10 = local_58;
      }
      iVar8 = FUN_00009ac8(uVar9,psVar10);
      iVar7 = iVar12 + 1;
      if (iVar8 != 0) {
LAB_00009f18:
        fprintf((FILE *)*DAT_0000a094,DAT_0000a0a8,*(undefined4 *)(param_2 + (iVar12 + 1) * 4));
        return 0xffffffff;
      }
    }
LAB_00009fa0:
    iVar12 = iVar7 + 1;
  } while( true );
}


/* 0000a0cc FUN_0000a0cc */

void FUN_0000a0cc(int param_1)

{
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0000b270(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a118);
  if (*(int *)(param_1 + 0x34) < 1) {
    return;
  }
  close(*(int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}


/* 0000a11c FUN_0000a11c */

void FUN_0000a11c(int param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_50 [64];
  
  thunk_FUN_0001013c(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x38) == 0) {
    __n = sprintf(acStack_50,DAT_0000a230,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xf1;
    uVar4 = DAT_0000a234;
  }
  else {
    __n = sprintf(acStack_50,DAT_0000a220,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xed;
    uVar4 = DAT_0000a224;
  }
  FUN_0000cae0(0,DAT_0000a228,DAT_0000a22c,uVar3,uVar4,uVar2);
  FUN_0000f354(*(undefined4 *)(param_1 + 0x30),acStack_50,__n);
  sVar1 = send(*(int *)(param_1 + 0x34),acStack_50,__n,0);
  if (sVar1 < 0) {
    FUN_0000a0cc(param_1);
    FUN_0000cae0(0,DAT_0000a228,DAT_0000a22c,0xf8,DAT_0000a238);
    sleep(10);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


/* 0000a23c FUN_0000a23c */

void FUN_0000a23c(void *param_1)

{
  int *piVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  fputs(DAT_0000a2d4,(FILE *)*DAT_0000a2d0);
  FUN_0000a0cc(param_1);
  free(*(void **)((int)param_1 + 0x2c));
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_000103cc();
  }
  free(param_1);
  if (*(void **)*DAT_0000a2d8 == param_1) {
    *(undefined4 *)*DAT_0000a2d8 = 0;
  }
  piVar1 = (int *)*DAT_0000a2d8;
  if ((void *)piVar1[1] == param_1) {
    piVar1[1] = 0;
  }
  if (*piVar1 == 0) {
    if (piVar1[1] == 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    return;
  }
  return;
}


/* 0000a2dc FUN_0000a2dc */

undefined4 FUN_0000a2dc(int param_1)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char acStack_128 [256];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  
  __fd = socket(2,1,6);
  if (__fd < 0) {
    uVar5 = 0x9c;
    uVar6 = DAT_0000a4e0;
  }
  else {
    local_20 = 0x1e;
    local_28 = 3;
    local_1c[0] = 1;
    local_24 = 5;
    setsockopt(__fd,1,9,local_1c,4);
    setsockopt(__fd,6,4,&local_20,4);
    setsockopt(__fd,6,5,&local_24,4);
    setsockopt(__fd,6,6,&local_28,4);
    iVar1 = connect(__fd,(sockaddr *)(param_1 + 4),0x10);
    if (iVar1 < 0) {
      close(__fd);
      pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 8));
      FUN_0000cae0(0,DAT_0000a4e4,DAT_0000a4e8,0xac,DAT_0000a4ec,pcVar2,
                   *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8);
      goto LAB_0000a3f8;
    }
    *(int *)(param_1 + 0x34) = __fd;
    pvVar3 = malloc(DAT_0000a4f0);
    *(void **)(param_1 + 0x30) = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0000a3f8;
    FUN_0000eafc(pvVar3,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    pcVar2 = DAT_0000a4f4;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar2 = DAT_0000a4f8;
    }
    __n = sprintf(acStack_128,pcVar2,*(undefined4 *)(param_1 + 0x2c));
    FUN_0000f354(*(undefined4 *)(param_1 + 0x30),acStack_128,__n);
    sVar4 = send(*(int *)(param_1 + 0x34),acStack_128,__n,0);
    if (-1 < sVar4) {
      FUN_0000b2b0(__fd,1,param_1,DAT_0000a500);
      if (*(int *)(param_1 + 0x3c) != 0) {
        thunk_FUN_0001013c();
        FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
      }
      return 0;
    }
    FUN_0000a0cc(param_1);
    uVar5 = 0xc6;
    uVar6 = DAT_0000a4fc;
  }
  FUN_0000cae0(0,DAT_0000a4e4,DAT_0000a4e8,uVar5,uVar6);
LAB_0000a3f8:
  sleep(10);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000a504 FUN_0000a504 */

void FUN_0000a504(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  time_t tVar5;
  int iVar6;
  undefined4 uVar7;
  FILE *__stream;
  undefined4 uVar8;
  char acStack_30 [20];
  undefined1 auStack_1c [4];
  
  if ((param_2 & 8) == 0) {
    sVar1 = recv(*(int *)(param_1 + 0x34),auStack_1c,1,2);
    if (sVar1 < 0) goto LAB_0000a534;
    if (sVar1 == 0) {
      uVar7 = 0x56;
      uVar8 = DAT_0000a6f8;
      goto LAB_0000a568;
    }
    thunk_FUN_0001013c(*(undefined4 *)(param_1 + 0x3c));
    FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
    FUN_0000b270(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a704);
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) {
      uVar7 = 0x69;
      uVar8 = DAT_0000a708;
      goto LAB_0000a568;
    }
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x14),0x10);
    if (-1 < iVar2) {
      pvVar4 = malloc(DAT_0000a714);
      FUN_0000eafc(pvVar4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      if ((*DAT_0000a718 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
        memset(acStack_30,0,0x14);
        tVar5 = time((time_t *)0x0);
        sprintf(acStack_30,DAT_0000a71c,tVar5);
        FUN_0000fd30(DAT_0000a720,acStack_30);
        fprintf((FILE *)*DAT_0000a70c,DAT_0000a724,acStack_30);
      }
      FUN_00009938(param_1,*(undefined4 *)(param_1 + 0x34),iVar6,*(undefined4 *)(param_1 + 0x30),
                   pvVar4);
      goto LAB_0000a6c4;
    }
    __stream = (FILE *)*DAT_0000a70c;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x18));
    fprintf(__stream,DAT_0000a710,pcVar3,
            (*(ushort *)(param_1 + 0x16) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 0x16) >> 8));
    if (iVar6 != 0) {
      close(iVar6);
    }
  }
  else {
LAB_0000a534:
    uVar7 = 0x4e;
    uVar8 = DAT_0000a6f8;
LAB_0000a568:
    FUN_0000cae0(0,DAT_0000a6fc,DAT_0000a700,uVar7,uVar8);
  }
  FUN_0000a0cc(param_1);
LAB_0000a6c4:
  iVar6 = FUN_0000a2dc(param_1);
  if (iVar6 < 0) {
    FUN_0000cc74(0,DAT_0000a6fc,DAT_0000a700,0x8d);
    FUN_0000a23c(param_1);
  }
  return;
}


/* 0000a728 FUN_0000a728 */

void FUN_0000a728(undefined4 param_1)

{
  int iVar1;
  
  FUN_0000a0cc();
  iVar1 = FUN_0000a2dc(param_1);
  if (-1 < iVar1) {
    return;
  }
  FUN_0000cc74(0,DAT_0000a75c,DAT_0000a760,0x108);
  return;
}


/* 0000a764 FUN_0000a764 */

void * FUN_0000a764(undefined4 *param_1,undefined4 *param_2,char *param_3,char *param_4,
                   undefined4 param_5,int param_6)

{
  void *__s;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __s = malloc(0x40);
  memset(__s,0,0x40);
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *(undefined4 *)((int)__s + 4) = *param_1;
  *(undefined4 *)((int)__s + 8) = uVar4;
  *(undefined4 *)((int)__s + 0xc) = uVar5;
  *(undefined4 *)((int)__s + 0x10) = uVar6;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *(undefined4 *)((int)__s + 0x14) = *param_2;
  *(undefined4 *)((int)__s + 0x18) = uVar4;
  *(undefined4 *)((int)__s + 0x1c) = uVar5;
  *(undefined4 *)((int)__s + 0x20) = uVar6;
  *(undefined4 *)((int)__s + 0x38) = param_5;
  pcVar1 = strdup(param_3);
  *(char **)((int)__s + 0x24) = pcVar1;
  sVar2 = strlen(param_3);
  *(size_t *)((int)__s + 0x28) = sVar2;
  pcVar1 = strdup(param_4);
  *(char **)((int)__s + 0x2c) = pcVar1;
  iVar3 = DAT_0000a838;
  if (600 < param_6) {
    iVar3 = param_6 * 1000;
  }
  uVar4 = FUN_00010398(iVar3,__s,DAT_0000a83c,DAT_0000a840);
  *(undefined4 *)((int)__s + 0x3c) = uVar4;
  iVar3 = FUN_0000a2dc(__s);
  if (iVar3 < 0) {
    FUN_0000cc74(0,DAT_0000a844,DAT_0000a848,0x124);
    FUN_0000a23c(__s);
    __s = (void *)0x0;
  }
  return __s;
}


/* 0000a84c FUN_0000a84c */

undefined8
FUN_0000a84c(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,undefined4 param_5,
            short *param_6)

{
  undefined4 *puVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  FILE *pFVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  
  uVar8 = param_1;
  psVar9 = param_2;
  psVar10 = param_3;
  pvVar2 = calloc(0xc,1);
  piVar6 = DAT_0000a99c;
  *DAT_0000a99c = (int)pvVar2;
  puVar1 = DAT_0000a9a0;
  if (*param_2 != 0) {
    pFVar7 = (FILE *)*DAT_0000a9a0;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2 + 2));
    fprintf(pFVar7,DAT_0000a9a4,pcVar3,
            ((ushort)param_2[1] & 0xff) << 8 | (uint)((ushort)param_2[1] >> 8),uVar8,psVar9,psVar10)
    ;
    piVar6 = (int *)*piVar6;
    uVar8 = 1;
    psVar9 = param_6;
    iVar4 = FUN_0000a764(param_1,param_2,param_4,param_5,1,param_6);
    *piVar6 = iVar4;
    if (iVar4 == 0) {
      fputs(DAT_0000a9a8,(FILE *)*puVar1);
      iVar4 = 0;
      goto LAB_0000a998;
    }
  }
  puVar1 = DAT_0000a9a0;
  if (*param_3 != 0) {
    pFVar7 = (FILE *)*DAT_0000a9a0;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_3 + 2));
    fprintf(pFVar7,DAT_0000a9ac,pcVar3,
            ((ushort)param_3[1] & 0xff) << 8 | (uint)((ushort)param_3[1] >> 8),uVar8,psVar9,psVar10)
    ;
    iVar5 = *DAT_0000a99c;
    uVar8 = 0;
    iVar4 = FUN_0000a764(param_1,param_3,param_4,param_5,0,param_6);
    *(int *)(iVar5 + 4) = iVar4;
    if (iVar4 == 0) {
      fputs(DAT_0000a9a8,(FILE *)*puVar1);
      iVar4 = 0;
      goto LAB_0000a998;
    }
  }
  FUN_0000947c();
  iVar4 = *DAT_0000a99c;
LAB_0000a998:
  return CONCAT44(uVar8,iVar4);
}


/* 0000a9b0 FUN_0000a9b0 */

undefined4 * FUN_0000a9b0(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000aa04;
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000aa08 FUN_0000aa08 */

void FUN_0000aa08(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = DAT_0000ab00;
  iVar3 = DAT_0000aafc;
  iVar7 = 0;
  iVar9 = 0;
  iVar10 = param_1;
  while( true ) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = iVar9 - *(int *)(iVar3 + 0xc);
    }
    if (iVar1 < 0 == (param_1 != 0 && SBORROW4(iVar9,*(int *)(iVar3 + 0xc)))) break;
    iVar1 = iVar9 * 8;
    uVar2 = *(ushort *)(*(int *)(iVar3 + 4) + iVar1 + 6);
    if ((uVar2 != 0) && (iVar5 = *(int *)(*(int *)(iVar3 + 4) + iVar9 * 8), -1 < iVar5)) {
      uVar8 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar8 = 1;
      }
      if ((uVar2 & 4) != 0) {
        uVar8 = uVar8 | 4;
      }
      if ((uVar2 & 0xfff8) != 0) {
        uVar8 = uVar8 | 8;
        iVar10 = iVar4;
        FUN_0000cae0(0,DAT_0000ab04,DAT_0000ab08,DAT_0000ab0c,iVar4,iVar5);
        param_2 = iVar5;
      }
      iVar5 = FUN_0000cd2c(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar7 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7),uVar8,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar10,param_2);
      }
      param_1 = param_1 + -1;
      FUN_0000cd4c(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar9 = iVar9 + 1;
    iVar7 = iVar7 + 0xc;
  }
  return;
}


/* 0000ab10 FUN_0000ab10 */

void FUN_0000ab10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  signal(0xd,DAT_0000ab40);
  FUN_0000cae0(0,DAT_0000ab48,DAT_0000ab4c,200,DAT_0000ab44,param_2,param_3);
  return;
}


/* 0000ab50 FUN_0000ab50 */

undefined4 * FUN_0000ab50(undefined4 *param_1,char *param_2,size_t param_3)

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
        goto LAB_0000aba4;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_0000aba4:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}


/* 0000abcc FUN_0000abcc */

undefined4 FUN_0000abcc(undefined4 *param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_0000ac34;
    __ptr = (int *)realloc(__ptr,(uVar2 + 4) * 4);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *param_1 = __ptr;
LAB_0000ac34:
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


/* 0000ac84 FUN_0000ac84 */

void FUN_0000ac84(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_0000cae0(0,DAT_0000acd0,DAT_0000acd4,0x17c,DAT_0000accc,param_2);
  FUN_0000ca64();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


/* 0000acd8 FUN_0000acd8 */

void FUN_0000acd8(char *param_1,undefined4 *param_2)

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


/* 0000ad28 FUN_0000ad28 */

undefined4 FUN_0000ad28(undefined4 *param_1,byte *param_2)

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
  
  __s = (undefined4 *)FUN_0000a9b0(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar1 = strdup((char *)*param_1);
      *__s = pcVar1;
    }
    __s[1] = param_1[3];
    uVar5 = *DAT_0000b034;
    *DAT_0000b034 = __s;
    __s[5] = uVar5;
  }
  uVar7 = param_1[3];
  if ((uVar7 & 0x80) == 0) {
    if (uVar7 == 0) {
      param_2 = DAT_0000b03c;
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
        param_2 = DAT_0000b03c;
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
          uVar5 = FUN_0000acd8(param_2,local_2c);
          FUN_0000abcc(__s + 3,param_2,uVar5);
          param_2 = local_2c[0];
        }
        __s[4] = __s[3];
        return 0;
      }
      do {
        if (*param_2 == 0) {
          return 0;
        }
        __n = FUN_0000acd8(param_2,local_2c);
        iVar3 = FUN_0000abcc(__s + 3,param_2,__n);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        __ptr = (uint *)__s[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar7 = 0;
LAB_0000ae44:
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
          __s[4] = __ptr;
        }
        else {
          uVar7 = *__ptr;
          if ((uVar7 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar7 + 4) * 4);
            goto LAB_0000ae44;
          }
        }
        iVar3 = *DAT_0000b038;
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


/* 0000b040 FUN_0000b040 */

void FUN_0000b040(undefined4 param_1,FILE *param_2)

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
  piVar3 = DAT_0000b180;
  while (pcVar7 = fgets((char *)local_428,DAT_0000b18c,param_2), pcVar7 != (char *)0x0) {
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
      puVar6 = (undefined4 *)FUN_0000ab50(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000b184,DAT_0000b188,0);
      }
      else {
        iVar10 = FUN_0000a9b0(*puVar6);
        if (iVar10 == 0) {
          FUN_0000ad28(puVar6,pbVar9);
        }
      }
    }
  }
  return;
}


/* 0000b190 FUN_0000b190 */

int FUN_0000b190(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000b1f4 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000b1f4 + 4) + iVar1 * 8)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000b1f4 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000b1f4 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0xc;
  }
  return iVar1;
}


/* 0000b270 FUN_0000b270 */

void FUN_0000b270(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000b190();
  iVar1 = DAT_0000b2ac;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000b2ac + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


/* 0000b2b0 FUN_0000b2b0 */

int FUN_0000b2b0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = FUN_0000b190(param_1,param_3,param_4,param_4,param_4);
  iVar1 = DAT_0000b398;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000b398 + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000b398 + 0x14) < *(int *)(DAT_0000b398 + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000b398 + 0x14) + 0x10;
    pvVar3 = realloc(*(void **)(DAT_0000b398 + 4),iVar2 * 8);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 4) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 8),iVar2 * 0xc);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  iVar1 = DAT_0000b398;
  iVar5 = *(int *)(DAT_0000b398 + 4);
  *(undefined4 *)(iVar5 + *(int *)(DAT_0000b398 + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar5 + iVar2 * 8 + 4) = param_2;
  iVar5 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar5 + iVar2 * 0xc) = param_3;
  iVar5 = *(int *)(iVar1 + 0xc) * 0xc + iVar5;
  *(undefined4 *)(iVar5 + 4) = param_4;
  uVar4 = FUN_0000c3c0(param_4);
  *(undefined4 *)(iVar5 + 8) = uVar4;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


/* 0000b39c FUN_0000b39c */

void FUN_0000b39c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = DAT_0000b450;
  iVar7 = 0;
  do {
    iVar9 = iVar7;
    if (*(int *)(DAT_0000b450 + 0xc) <= iVar9) {
      iVar7 = iVar9;
      iVar9 = 0;
      break;
    }
    iVar7 = iVar9 + 1;
  } while (*(int *)(*(int *)(DAT_0000b450 + 4) + iVar9 * 8) != -1);
  iVar8 = iVar7 * 0xc;
  for (; iVar4 = DAT_0000b450, iVar7 < *(int *)(iVar1 + 0xc); iVar7 = iVar7 + 1) {
    iVar4 = *(int *)(iVar1 + 4);
    puVar2 = (undefined4 *)(iVar4 + iVar7 * 8);
    if (*(int *)(iVar4 + iVar7 * 8) != -1) {
      puVar5 = (undefined4 *)(iVar4 + iVar9 * 8);
      uVar3 = puVar2[1];
      *puVar5 = *puVar2;
      puVar5[1] = uVar3;
      puVar5 = (undefined4 *)(iVar9 * 0xc + *(int *)(iVar1 + 8));
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar8);
      uVar3 = puVar2[1];
      uVar6 = puVar2[2];
      *puVar5 = *puVar2;
      puVar5[1] = uVar3;
      puVar5[2] = uVar6;
      iVar9 = iVar9 + 1;
    }
    iVar8 = iVar8 + 0xc;
  }
  *(undefined4 *)(DAT_0000b450 + 0x10) = 0;
  *(int *)(iVar4 + 0xc) = iVar9;
  return;
}


/* 0000b454 FUN_0000b454 */

void FUN_0000b454(void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = DAT_0000b4b4;
  if (*(int *)(DAT_0000b4b4 + 0x18) != 0) {
    FUN_0000cae0(0,DAT_0000b4bc,DAT_0000b4c0,0xd6,DAT_0000b4b8,param_2);
    sendto(*(int *)(iVar1 + 0x1c),param_1,param_2,0,*(sockaddr **)(iVar1 + 0x18),
           *(socklen_t *)(iVar1 + 0x20));
  }
  return;
}


/* 0000b4c4 FUN_0000b4c4 */

void FUN_0000b4c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = DAT_0000b590;
  *(undefined4 *)(DAT_0000b590 + 0x24) = param_3;
  iVar2 = FUN_0000c410(param_1,param_2,iVar4 + 0x28,0xff,param_1,param_2);
  pvVar1 = DAT_0000b594;
  if (-1 < iVar2) {
    __n = 0;
    puVar6 = (undefined4 *)(iVar4 + 0x24);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar3 = FUN_0000c3c0(*puVar6);
      iVar4 = sprintf((char *)((int)pvVar1 + __n),DAT_0000b598,iVar5,uVar3,*puVar6);
      __n = __n + iVar4;
      puVar6 = puVar6 + 1;
    }
    FUN_0000b454(DAT_0000b594,__n);
    write(0,DAT_0000b594,__n);
    fsync(0);
    close(0);
    iVar4 = open(DAT_0000b59c,DAT_0000b5a0);
    if (-1 < iVar4) {
      write(iVar4,DAT_0000b594,__n);
      close(iVar4);
      return;
    }
  }
  return;
}


/* 0000b5a4 FUN_0000b5a4 */

void FUN_0000b5a4(int param_1)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  char acStack_28 [32];
  
  pcVar1 = DAT_0000b634;
  if (((param_1 != 6) && (pcVar1 = DAT_0000b638, param_1 != 0xb)) &&
     (pcVar1 = DAT_0000b63c, param_1 != 4)) {
    sprintf(acStack_28,DAT_0000b640,param_1);
    pcVar1 = acStack_28;
  }
  FUN_0000ca74(0,DAT_0000b644,pcVar1);
  FUN_0000b4c4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
  FUN_0000ca64();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 != 0x100);
  raise(3);
  return;
}


/* 0000b6d0 FUN_0000b6d0 */

undefined2 FUN_0000b6d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_0000b788;
  iVar3 = DAT_0000b784;
  while (*(int *)(iVar3 + -0xbd4) == 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0000b39c();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),0);
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        FUN_0000cb90(0,DAT_0000b78c,DAT_0000b790,DAT_0000b794);
      }
    }
    else {
      FUN_0000aa08();
    }
    iVar2 = FUN_000102a4();
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0000b39c();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),iVar2);
    if (0 < iVar2) {
      FUN_0000aa08();
    }
  }
  iVar3 = 1000;
  do {
    FUN_000102a4();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return *(undefined2 *)(DAT_0000b798 + -4);
}


/* 0000b79c FUN_0000b79c */

void FUN_0000b79c(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000b7dc + 0x10) != 0) {
    FUN_0000b39c();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000b7dc + 4),*(nfds_t *)(DAT_0000b7dc + 0xc),0);
  if (0 < iVar1) {
    FUN_0000aa08();
  }
  FUN_000102a4();
  return;
}


/* 0000b810 FUN_0000b810 */

undefined8 FUN_0000b810(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0000a9b0();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) goto LAB_0000b8ac;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      piVar5 = (int *)*puVar1;
      for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_0000b8ac;
        piVar5 = piVar5 + 1;
      }
      iVar2 = ((int *)*puVar1)[iVar4];
      goto LAB_0000b8ac;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0000b8ac;
    }
  }
  iVar2 = *(int *)(iVar2 + 0xc);
LAB_0000b8ac:
  return CONCAT44(param_1,iVar2);
}


/* 0000b8b8 FUN_0000b8b8 */

undefined4 FUN_0000b8b8(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  FILE *pFVar5;
  char *pcVar6;
  int iVar7;
  ushort *__dest;
  int iVar8;
  __sighandler_t p_Var9;
  int *piVar10;
  undefined4 uVar11;
  size_t sVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  char acStack_b0 [128];
  undefined4 local_30;
  size_t local_2c [2];
  
  puVar1 = DAT_0000bd9c;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000baf8:
    do {
      while( true ) {
        iVar8 = iVar7 + 1;
        piVar10 = param_3;
        if (param_1 <= iVar8) goto LAB_0000bb30;
        pbVar14 = *(byte **)(param_2 + iVar8 * 4);
        if (*pbVar14 == 0x2d) break;
LAB_0000bac8:
        iVar7 = FUN_0000ab50(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000bda0,(FILE *)*puVar1);
        }
        uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
LAB_0000baf4:
        FUN_0000ad28(iVar7,uVar11);
        iVar7 = iVar8;
      }
      if (pbVar14[1] != 0x2d) {
        if (pbVar14[1] == 0) goto LAB_0000bac8;
        while( true ) {
          pbVar15 = pbVar14 + 1;
          uVar13 = (uint)*pbVar15;
          piVar4 = param_3;
          iVar7 = iVar8;
          if (uVar13 == 0) break;
          while( true ) {
            if (*piVar4 == 0) goto LAB_0000bb08;
            if (*(byte *)(piVar4 + 1) == uVar13) break;
            piVar4 = piVar4 + 5;
          }
          if (piVar4 == (int *)0x0) goto LAB_0000bb08;
          if ((piVar4[3] & 0xffffff7fU) == 0) {
            iVar7 = FUN_0000ad28(piVar4,DAT_0000bdb0);
            pbVar14 = pbVar15;
            if (iVar7 < 0) goto LAB_0000bd84;
          }
          else {
            if ((pbVar14[2] != 0) || (iVar8 = iVar8 + 1, param_1 <= iVar8)) {
              pFVar5 = (FILE *)*DAT_0000bd9c;
              pcVar6 = DAT_0000bdac;
              goto LAB_0000ba90;
            }
            FUN_0000ad28(piVar4,*(undefined4 *)(param_2 + iVar8 * 4));
            pbVar14 = pbVar15;
          }
        }
        goto LAB_0000baf8;
      }
      pbVar15 = pbVar14 + 2;
      if (pbVar14[2] == 0) {
        iVar8 = iVar7 + 2;
        iVar7 = iVar8;
        if (iVar8 < param_1) {
          iVar7 = FUN_0000ab50(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fputs(DAT_0000bda0,(FILE *)*puVar1);
          }
          uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
          goto LAB_0000baf4;
        }
        goto LAB_0000baf8;
      }
      pcVar6 = strchr((char *)pbVar15,0x3d);
      if (pcVar6 == (char *)0x0) {
        sVar12 = strlen((char *)pbVar15);
      }
      else {
        sVar12 = (int)pcVar6 - (int)pbVar15;
      }
      puVar2 = (undefined4 *)FUN_0000ab50(param_3,pbVar15,sVar12);
      if (puVar2 == (undefined4 *)0x0) {
LAB_0000bb08:
        if (-1 < iVar8) goto LAB_0000bb30;
        break;
      }
      if ((puVar2[3] & 0xffffff7f) == 0) {
        if (pcVar6 != (char *)0x0) {
          fprintf((FILE *)*puVar1,DAT_0000bda8,*puVar2);
        }
        pcVar6 = (char *)0x0;
      }
      else if (pcVar6 == (char *)0x0) {
        iVar8 = iVar7 + 2;
        if ((iVar8 == param_1) ||
           ((pcVar6 = *(char **)(param_2 + iVar8 * 4), *pcVar6 == '-' && (pcVar6[1] != '\0')))) {
          pFVar5 = (FILE *)*DAT_0000bd9c;
          uVar13 = *(uint *)(param_2 + iVar8 * 4);
          pcVar6 = DAT_0000bda4;
LAB_0000ba90:
          fprintf(pFVar5,pcVar6,uVar13);
          break;
        }
      }
      else {
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = FUN_0000ad28(puVar2,pcVar6);
      iVar7 = iVar8;
    } while (-1 < iVar3);
    goto LAB_0000bd84;
  }
  goto LAB_0000bc80;
LAB_0000bb30:
  if (*piVar10 == 0) goto LAB_0000bba8;
  if (piVar10[3] == 0x7f) {
    if ((piVar10 != (int *)0x0) && (iVar7 = FUN_0000b810(*piVar10,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar8 = iVar7 + 1;
        pcVar6 = (char *)FUN_0000b810(*piVar10,1,iVar7);
        if (pcVar6 == (char *)0x0) break;
        pFVar5 = fopen(pcVar6,DAT_0000bdb4);
        iVar7 = iVar8;
        if (pFVar5 != (FILE *)0x0) {
          FUN_0000b040(param_3,pFVar5);
          fclose(pFVar5);
        }
      }
      goto LAB_0000bc74;
    }
    goto LAB_0000bba8;
  }
  piVar10 = piVar10 + 5;
  goto LAB_0000bb30;
LAB_0000bba8:
  pcVar6 = getenv(DAT_0000bdb8);
  sprintf(acStack_b0,DAT_0000bdbc,pcVar6,param_4);
  pFVar5 = fopen(acStack_b0,DAT_0000bdb4);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0000b040(param_3,pFVar5);
    fclose(pFVar5);
  }
  sprintf(acStack_b0,DAT_0000bdc0,param_4);
  pFVar5 = fopen(acStack_b0,DAT_0000bdb4);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0000b040(param_3,pFVar5);
    fclose(pFVar5);
  }
LAB_0000bc74:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar6 = getenv((char *)param_3[2]), pcVar6 != (char *)0x0)) &&
       ((iVar7 = FUN_0000a9b0(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000ad28(param_3,pcVar6);
    }
  }
LAB_0000bc80:
  FUN_0000c068();
  pcVar6 = getenv(DAT_0000bdc4);
  if (pcVar6 != (char *)0x0) {
    local_2c[0] = 0x80;
    pcVar6 = getenv(DAT_0000bdc4);
    iVar7 = FUN_0000f818(pcVar6,acStack_b0,local_2c);
    sVar12 = local_2c[0];
    if (iVar7 == 0) {
      local_30 = 1;
      __dest = (ushort *)malloc(local_2c[0]);
      iVar7 = DAT_0000bdc8;
      *(ushort **)(DAT_0000bdc8 + 0x18) = __dest;
      memcpy(__dest,acStack_b0,sVar12);
      *(size_t *)(iVar7 + 0x20) = sVar12;
      iVar8 = socket((uint)*__dest,2,0);
      *(int *)(iVar7 + 0x1c) = iVar8;
      setsockopt(iVar8,1,6,&local_30,4);
    }
  }
  FUN_0000f3c0(DAT_0000bdcc);
  signal(0xd,DAT_0000bdd0);
  signal(0xb,DAT_0000bdd4);
  signal(4,DAT_0000bdd4);
  signal(6,DAT_0000bdd4);
  p_Var9 = signal(0xe,DAT_0000bdd8);
  if (p_Var9 != (__sighandler_t)0xffffffff) {
    atexit(DAT_0000bde0);
    return 0;
  }
  piVar10 = __errno_location();
  pcVar6 = strerror(*piVar10);
  printf(DAT_0000bddc,pcVar6);
LAB_0000bd84:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000bde4 FUN_0000bde4 */

undefined4 FUN_0000bde4(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000b810(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000cae0(0,DAT_0000bec8,DAT_0000becc,DAT_0000bed0,DAT_0000bec4,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000bed4);
    uVar3 = DAT_0000bedc;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000bee4, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_0000cae0(0,DAT_0000bec8,DAT_0000becc,uVar3,DAT_0000bed8,param_1);
      uVar3 = 1;
    }
    else {
      FUN_0000cae0(0,DAT_0000bec8,DAT_0000becc,DAT_0000bee0,DAT_0000bec4,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0000bee8 FUN_0000bee8 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_0000bee8(void)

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
  sprintf(acStack_138,DAT_0000bfd4,_Var2);
  __stream = fopen(acStack_138,DAT_0000bfd8);
  puVar1 = DAT_0000bfe4;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0000bfdc,DAT_0000bfe0,acStack_138);
    pcVar3 = (char *)0xffffffff;
  }
  else {
    *DAT_0000bfe4 = 0;
    while (pcVar3 = fgets(acStack_338,0x100,__stream), pcVar3 != (char *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_38[0] = 0;
      local_238[0] = 0;
      iVar4 = sscanf(acStack_338,DAT_0000bfe8,local_30 + 1,local_30,local_38,local_238);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0000bfdc,DAT_0000bfec,acStack_338);
      }
      else if (*puVar1 < local_30[0]) {
        *puVar1 = local_30[0];
      }
    }
  }
  return pcVar3;
}


/* 0000bff0 FUN_0000bff0 */

char * FUN_0000bff0(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_0000c060,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_0000c064);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


/* 0000c068 FUN_0000c068 */

int FUN_0000c068(void)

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
  
  iVar1 = FUN_0000bee8();
  if (iVar1 != -1) {
    __file = (char *)FUN_0000bff0();
    if (__file == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0000c36c,DAT_0000c370,__file);
        iVar1 = -1;
      }
      else {
        iVar2 = fstat(iVar1,&sStack_80);
        pcVar5 = DAT_0000c374;
        if ((iVar2 == -1) ||
           (__s1 = mmap((void *)0x0,sStack_80.st_size,1,1,iVar1,0), pcVar5 = DAT_0000c378,
           __s1 == (void *)0xffffffff)) {
LAB_0000c330:
          perror(pcVar5);
        }
        else {
          iVar2 = memcmp(__s1,DAT_0000c37c,4);
          pcVar5 = DAT_0000c380;
          if (((iVar2 == 0) &&
              ((((pcVar5 = DAT_0000c384, *(char *)((int)__s1 + 4) == '\x01' &&
                 (pcVar5 = DAT_0000c388, *(char *)((int)__s1 + 5) != '\0')) &&
                (pcVar5 = DAT_0000c38c, *(char *)((int)__s1 + 6) != '\0')) &&
               ((pcVar5 = DAT_0000c390, *(short *)((int)__s1 + 0x10) == 2 &&
                (pcVar5 = DAT_0000c394, *(int *)((int)__s1 + 0x14) != 0)))))) &&
             ((pcVar5 = DAT_0000c398, *(int *)((int)__s1 + 0x1c) != 0 &&
              (pcVar5 = DAT_0000c39c, *(int *)((int)__s1 + 0x20) != 0)))) {
            iVar6 = (int)__s1 + *(int *)((int)__s1 + 0x20);
            iVar10 = 0;
            iVar2 = iVar6;
LAB_0000c1ac:
            pcVar5 = DAT_0000c3a0;
            if (iVar10 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
              if (*(int *)(iVar2 + 4) != 2) goto code_r0x0000c1a8;
              if (((iVar10 != 0) && (pcVar5 = DAT_0000c3a4, *(int *)(iVar2 + 0x18) != 0)) &&
                 (iVar6 = *(int *)(iVar2 + 0x18) * 0x28 + iVar6, pcVar5 = DAT_0000c3a8,
                 *(int *)(iVar6 + 4) == 3)) {
                iVar10 = *(int *)(iVar6 + 0x10);
                iVar6 = FUN_00010f78(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x24));
                pcVar5 = DAT_0000c3ac;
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
                  iVar2 = DAT_0000c3b0;
                  *(void **)(DAT_0000c3b0 + 4) = pvVar4;
                  pcVar5 = DAT_0000c3b4;
                  if (pvVar4 == (void *)0x0) {
LAB_0000c2d8:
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
                      pcVar5 = DAT_0000c3b8;
                      if (*(int *)(iVar7 + iVar12) == 0) goto LAB_0000c2d8;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      iVar3 = iVar3 + 1;
                      *(int *)(iVar8 + 4) = iVar7;
                      *(int *)(iVar8 + 8) = iVar7 + *(int *)(iVar11 + 0x18);
                    }
                    iVar11 = iVar11 + 0x10;
                  }
                  iVar2 = munmap(__s1,sStack_80.st_size);
                  pcVar5 = DAT_0000c3bc;
                  if (iVar2 == -1) goto LAB_0000c330;
                  goto LAB_0000c334;
                }
              }
            }
          }
          fputs(pcVar5,(FILE *)*DAT_0000c36c);
        }
LAB_0000c334:
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
code_r0x0000c1a8:
  iVar10 = iVar10 + 1;
  iVar2 = iVar2 + 0x28;
  goto LAB_0000c1ac;
}


/* 0000c3c0 FUN_0000c3c0 */

int FUN_0000c3c0(uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_0000c40c + 4);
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


/* 0000c410 FUN_0000c410 */

void FUN_0000c410(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + -0xc);
  piVar2 = (int *)*DAT_0000c458;
  iVar1 = 0;
  while( true ) {
    if (param_4 <= iVar1) {
      return;
    }
    if (piVar3 < param_2) break;
    if (piVar2 < piVar3) {
      return;
    }
    iVar1 = iVar1 + 1;
    *param_3 = piVar3[2];
    piVar3 = (int *)(*piVar3 + -0xc);
    param_3 = param_3 + 1;
  }
  return;
}


/* 0000c45c FUN_0000c45c */

void FUN_0000c45c(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0000c410(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 0000c47c FUN_0000c47c */

int FUN_0000c47c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  iVar3 = FUN_0000c45c(&stack0xffffffe0 + iVar1);
  iVar2 = DAT_0000c4e8;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_0000c3c0(*(undefined4 *)(&stack0xffffffe0 + iVar5 + iVar1));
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


/* 0000c4ec FUN_0000c4ec */

void FUN_0000c4ec(void *param_1,size_t param_2)

{
  write(*DAT_0000c504,param_1,param_2);
  return;
}


/* 0000c508 FUN_0000c508 */

int FUN_0000c508(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_0000c594,DAT_0000c598,param_2);
  iVar3 = DAT_0000c5a0;
  iVar1 = DAT_0000c59c;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_0000c59c;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_0000c59c + iVar5) = 0;
  fprintf((FILE *)*DAT_0000c594,DAT_0000c5a4,iVar2);
  return iVar5;
}


/* 0000c5a8 FUN_0000c5a8 */

undefined4 FUN_0000c5a8(void)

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
  
  iVar2 = FUN_0000ce28(DAT_0000ca1c,&local_38,0x10);
  if (iVar2 < 0) {
    local_38 = 2;
    inet_aton(DAT_0000ca20,aiStack_34);
  }
  local_36 = 0x1900;
  iVar2 = FUN_0000cea8(0xffffffff,&local_38,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)*DAT_0000ca24;
    pcVar6 = DAT_0000ca28;
  }
  else {
    iVar4 = FUN_0000c508(iVar2,0x50);
    pcVar6 = DAT_0000ca30;
    if (iVar4 < 0) {
      pFVar3 = (FILE *)*DAT_0000ca24;
      pcVar6 = DAT_0000ca2c;
    }
    else {
      DAT_0000ca30[iVar4] = '\0';
      iVar4 = strncmp(pcVar6,DAT_0000ca34,3);
      if (iVar4 != 0) {
        pFVar3 = (FILE *)*DAT_0000ca24;
        goto LAB_0000c9e0;
      }
      sVar5 = write(iVar2,DAT_0000ca3c,0x13);
      if (sVar5 < 0) {
        pFVar3 = (FILE *)*DAT_0000ca24;
        pcVar6 = DAT_0000ca2c;
      }
      else {
        iVar4 = FUN_0000c508(iVar2,0x61);
        if (iVar4 < 0) {
          pFVar3 = (FILE *)*DAT_0000ca24;
          pcVar6 = DAT_0000ca2c;
        }
        else {
          pcVar6[iVar4] = '\0';
          iVar4 = strncmp(pcVar6,DAT_0000ca40,3);
          if (iVar4 != 0) {
            pFVar3 = (FILE *)*DAT_0000ca24;
            goto LAB_0000c9e0;
          }
          sVar5 = write(iVar2,DAT_0000ca44,0x1e);
          if (sVar5 < 0) {
            pFVar3 = (FILE *)*DAT_0000ca24;
            pcVar6 = DAT_0000ca2c;
          }
          else {
            iVar4 = FUN_0000c508(iVar2,0x72);
            if (iVar4 < 0) {
              pFVar3 = (FILE *)*DAT_0000ca24;
              pcVar6 = DAT_0000ca2c;
            }
            else {
              pcVar6[iVar4] = '\0';
              iVar4 = strncmp(pcVar6,DAT_0000ca40,3);
              if (iVar4 != 0) {
                pFVar3 = (FILE *)*DAT_0000ca24;
                goto LAB_0000c9e0;
              }
              sVar5 = write(iVar2,DAT_0000ca48,0x1c);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)*DAT_0000ca24;
                pcVar6 = DAT_0000ca2c;
              }
              else {
                iVar4 = FUN_0000c508(iVar2,0x83);
                pcVar6 = DAT_0000ca30;
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)*DAT_0000ca24;
                  pcVar6 = DAT_0000ca2c;
                }
                else {
                  DAT_0000ca30[iVar4] = '\0';
                  iVar4 = strncmp(pcVar6,DAT_0000ca40,3);
                  if (iVar4 != 0) {
                    pFVar3 = (FILE *)*DAT_0000ca24;
                    goto LAB_0000c9e0;
                  }
                  sVar5 = write(iVar2,DAT_0000ca4c,6);
                  if (sVar5 < 0) {
                    pFVar3 = (FILE *)*DAT_0000ca24;
                    pcVar6 = DAT_0000ca2c;
                  }
                  else {
                    iVar4 = FUN_0000c508(iVar2,0x94);
                    if (iVar4 < 0) {
                      pFVar3 = (FILE *)*DAT_0000ca24;
                      pcVar6 = DAT_0000ca2c;
                    }
                    else {
                      pcVar6[iVar4] = '\0';
                      iVar4 = strncmp(pcVar6,DAT_0000ca50,3);
                      if (iVar4 != 0) {
                        pFVar3 = (FILE *)*DAT_0000ca24;
LAB_0000c9e0:
                        fprintf(pFVar3,DAT_0000ca38);
                        return 0xffffffff;
                      }
                      __n = *(uint *)(DAT_0000ca54 + 8);
                      __src = (void *)(DAT_0000ca54 + 0xc);
                      if (__n < 0x1001) {
                        memcpy(pcVar6,__src,__n);
                      }
                      else {
                        sVar7 = (~(__n - 0x1000) & 0xfff) + 1;
                        *(uint *)(DAT_0000ca54 + 8) = __n - 0x1000;
                        memcpy(pcVar6,(void *)((int)__src + (__n & 0xfff)),sVar7);
                        memcpy(pcVar6 + sVar7,__src,0x1000 - sVar7);
                        __n = 0x1000;
                      }
                      pcVar6 = DAT_0000ca30;
                      DAT_0000ca30[__n] = '\n';
                      pcVar6[__n + 1] = '\n';
                      piVar1 = DAT_0000ca58;
                      iVar4 = 0;
                      iVar8 = __n + 2;
                      while( true ) {
                        __s1 = DAT_0000ca30;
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
                      DAT_0000ca30[iVar8] = '\n';
                      puVar9 = DAT_0000ca24;
                      __s1[iVar8 + 1] = '\n';
                      memcpy(__s1 + iVar8 + 2,DAT_0000ca5c,3);
                      fwrite(__s1,iVar8 + 5U,1,(FILE *)*puVar9);
                      sVar5 = write(iVar2,__s1,iVar8 + 5U);
                      if (sVar5 < 0) {
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000ca2c;
                      }
                      else {
                        iVar4 = FUN_0000c508(iVar2,0xc1);
                        if (-1 < iVar4) {
                          __s1[iVar4] = '\0';
                          iVar4 = strncmp(__s1,DAT_0000ca40,3);
                          if (iVar4 == 0) {
                            write(iVar2,DAT_0000ca60,7);
                            FUN_0000c508(iVar2,0xcd);
                            close(iVar2);
                            return 0;
                          }
                          pFVar3 = (FILE *)*puVar9;
                          goto LAB_0000c9e0;
                        }
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_0000ca2c;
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


/* 0000ca64 FUN_0000ca64 */

void FUN_0000ca64(void)

{
  fsync(*DAT_0000ca70);
  return;
}


/* 0000ca74 FUN_0000ca74 */

void FUN_0000ca74(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_124 [256];
  undefined4 *local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_0000cadc + -0xfec) <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &uStack_8;
    iVar2 = vsnprintf(acStack_124,0xff,param_2,local_24);
    if (0 < iVar2) {
      FUN_0000c4ec(acStack_124);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000cae0 FUN_0000cae0 */

void FUN_0000cae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_888 [1124];
  char acStack_424 [1023];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*(int *)(DAT_0000cb80 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &stack0x00000004;
    vsnprintf(acStack_424,DAT_0000cb84,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_888,DAT_0000cb88,DAT_0000cb8c,param_2,param_3,param_4,acStack_424);
    if (0 < iVar2) {
      FUN_0000c4ec(acStack_888);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000cb90 FUN_0000cb90 */

void FUN_0000cb90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000cc00 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000cc04,param_2,param_3,param_4,pcVar2);
    FUN_0000c4ec(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 0000cc08 FUN_0000cc08 */

void FUN_0000cc08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000cc6c + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000cc70,param_2,param_3,param_4);
    FUN_0000c4ec(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000cc74 FUN_0000cc74 */

void FUN_0000cc74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000ccd8 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000ccdc,param_2,param_3,param_4);
    FUN_0000c4ec(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000cd2c FUN_0000cd2c */

void FUN_0000cd2c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000cd48;
  iVar2 = *(int *)(DAT_0000cd48 + -0xfe8);
  *(undefined4 *)(DAT_0000cd48 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


/* 0000cd4c FUN_0000cd4c */

void FUN_0000cd4c(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_0000cd74 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_0000cd74 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_0000cd74 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_0000cd74 + -0xfe8) = iVar1;
  }
  return;
}


/* 0000ce00 FUN_0000ce00 */

char * FUN_0000ce00(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000ce24;
  iVar1 = gethostname(DAT_0000ce24,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0000ce28 FUN_0000ce28 */

undefined4 FUN_0000ce28(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000ce00();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


/* 0000ce74 FUN_0000ce74 */

undefined4 FUN_0000ce74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 0000cea8 FUN_0000cea8 */

int FUN_0000cea8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_0000f968(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_0000cb90(0,DAT_0000cfc4,DAT_0000cfc8,0x48);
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
    FUN_0000cb90(0,DAT_0000cfc4,DAT_0000cfc8,uVar3);
    if (bVar1) {
      FUN_0000cae0(0,DAT_0000cfc4,DAT_0000cfc8,0x61,DAT_0000cfcc,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 0000cfd0 FUN_0000cfd0 */

int FUN_0000cfd0(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];
  
  iVar2 = FUN_0000f968(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((param_1 < 1) && (param_1 = socket(2,(uint)bVar1,6), param_1 < 0)) {
      FUN_0000cb90(0,DAT_0000d0c4,DAT_0000d0c8,0x74);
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
      FUN_0000cb90(0,DAT_0000d0c4,DAT_0000d0c8,uVar3);
      if (bVar1 != 0) {
        close(param_1);
      }
    }
  }
  return -1;
}


/* 0000d0cc FUN_0000d0cc */

int FUN_0000d0cc(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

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
  __fd = FUN_0000cfd0();
  if (((-1 < __fd) && (iVar1 = FUN_0000f968(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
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
    FUN_0000cb90(0,DAT_0000d17c,DAT_0000d180,uVar2,uVar3,psVar4);
  }
  return -1;
}


/* 0000d184 FUN_0000d184 */

int FUN_0000d184(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0000f968(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_0000cb90(0,DAT_0000d234,DAT_0000d238,0xbb);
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
    FUN_0000cb90(0,DAT_0000d234,DAT_0000d238,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000d23c FUN_0000d23c */

int FUN_0000d23c(int param_1,sockaddr *param_2,socklen_t param_3)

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
  
  iVar2 = FUN_0000f968(param_2,param_3);
  if (iVar2 == 0) {
    FUN_0000cc08(0,DAT_0000d474,DAT_0000d478,0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_24[0] = 1;
  iVar2 = param_1;
  if ((param_1 < 1) && (iVar2 = socket(2,2,0), iVar2 < 0)) {
    FUN_0000cb90(0,DAT_0000d474,DAT_0000d478,0xe4);
    return -1;
  }
  iVar3 = setsockopt(iVar2,1,2,local_24,4);
  uVar1 = DAT_0000d480;
  if (-1 < iVar3) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_3c,0,0x10);
      local_3c.sa_family = 2;
      local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
      iVar3 = bind(iVar2,&local_3c,0x10);
      if (iVar3 < 0) goto LAB_0000d450;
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
        goto LAB_0000d450;
      }
      iVar3 = bind(iVar2,param_2,param_3);
    }
    if (-1 < iVar3) {
      return iVar2;
    }
  }
LAB_0000d450:
  FUN_0000cb90(0);
  if (param_1 < 1) {
    close(iVar2);
  }
  return -1;
}


/* 0000d48c FUN_0000d48c */

int FUN_0000d48c(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000cb90(0,DAT_0000d584,DAT_0000d588,0x144);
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
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = bind(param_1,local_88,sVar2 + 2);
  if (iVar3 == 0) {
    iVar3 = listen(param_1,1);
    uVar4 = DAT_0000d58c;
    if (iVar3 == 0) {
      return param_1;
    }
  }
  else {
    uVar4 = 0x150;
  }
  FUN_0000cb90(0,DAT_0000d584,DAT_0000d588,uVar4);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0000d590 FUN_0000d590 */

int FUN_0000d590(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000cb90(0,DAT_0000d660,DAT_0000d664,DAT_0000d668);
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
    FUN_0000cb90(0,DAT_0000d660,DAT_0000d664,DAT_0000d66c);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000d670 FUN_0000d670 */

int FUN_0000d670(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_0000cb90(0,DAT_0000d748,DAT_0000d74c,DAT_0000d750);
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
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = bind(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    FUN_0000cb90(0,DAT_0000d748,DAT_0000d74c,DAT_0000d754);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000d758 FUN_0000d758 */

ssize_t FUN_0000d758(int param_1,char *param_2)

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
    FUN_0000cb90(0,DAT_0000d864,DAT_0000d868,DAT_0000d86c);
    sVar4 = -1;
  }
  return sVar4;
}


/* 0000d870 FUN_0000d870 */

ssize_t FUN_0000d870(int param_1,char *param_2)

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
    FUN_0000cb90(0,DAT_0000d998,DAT_0000d99c,DAT_0000d9a0);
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


/* 0000d9a4 FUN_0000d9a4 */

undefined8 FUN_0000d9a4(int param_1,ushort param_2,int param_3)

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


/* 0000d9d0 FUN_0000d9d0 */

bool FUN_0000d9d0(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


/* 0000da18 FUN_0000da18 */

undefined4 FUN_0000da18(int param_1,uint param_2)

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
      iVar3 = ioctl(param_1,DAT_0000dd00,&local_38);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        if (sVar11 != 0 || *piVar4 != 0x16) {
          FUN_0000cc08(0,DAT_0000dd04,DAT_0000dd08,DAT_0000dd0c);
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
            iVar3 = FUN_0000d9d0(asStack_d8,__s + 0x10);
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
              ioctl(param_1,DAT_0000dd10,&local_58);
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
                    ioctl(param_1,DAT_0000dd14,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[9] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_0000dd18,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[10] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_0000dd1c,&local_58);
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


/* 0000dd20 FUN_0000dd20 */

void FUN_0000dd20(void *param_1)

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


/* 0000dd88 FUN_0000dd88 */

ssize_t FUN_0000dd88(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_0000cb90(0,DAT_0000de90,DAT_0000de94,DAT_0000de98);
  }
  else {
    iVar1 = FUN_0000da18(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_0000f73c(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_0000f6f0(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_0000cb90(0,DAT_0000de90,DAT_0000de94,0x218);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_0000dd20(iVar1);
      return sVar3;
    }
    FUN_0000cc08(0,DAT_0000de90,DAT_0000de94,0x20c);
  }
  return -1;
}


/* 0000dfbc FUN_0000dfbc */

int FUN_0000dfbc(int param_1)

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
  
  __stream = fopen(DAT_0000e138,DAT_0000e13c);
  uVar5 = DAT_0000e14c;
  uVar9 = DAT_0000e140;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_0000e150 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_0000e154,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_0000e158,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_0000cae0(0,DAT_0000e144,DAT_0000e148,0x32c,DAT_0000e15c);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0000e160,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0000e168;
    uVar9 = DAT_0000e164;
    if (*(char *)(DAT_0000e150 + 0x100) != '\0') {
      return DAT_0000e150 + 0x100;
    }
  }
  FUN_0000cae0(0,DAT_0000e144,DAT_0000e148,uVar5,uVar9);
  return 0;
}


/* 0000e16c FUN_0000e16c */

char * FUN_0000e16c(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s2;
  char *__s1;
  
  pcVar2 = (char *)FUN_0000da18(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_0000dfbc(param_2);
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
              FUN_0000fa08(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_0000e210;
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
LAB_0000e210:
    FUN_0000dd20(pcVar2);
  }
  return __s2;
}


/* 0000e220 FUN_0000e220 */

void FUN_0000e220(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000e324,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0000e328);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_0000e32c);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_0000e330);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_0000e334);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0000e338);
  }
  puts(DAT_0000e33c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000e340,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000e344,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000e348,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0000f7a0(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0000e34c,uVar1);
  return;
}


/* 0000e350 FUN_0000e350 */

/* WARNING: Type propagation algorithm not settling */

void * FUN_0000e350(undefined4 param_1,uint param_2)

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
  
  __s = DAT_0000e62c;
  iVar1 = FUN_0000f968(DAT_0000e62c,0x10);
  if (iVar1 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0000cc08(0,DAT_0000e630,DAT_0000e634,DAT_0000e638);
  }
  else {
    pcVar2 = getenv(DAT_0000e63c);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
        (pcVar3 = getenv(DAT_0000e640), pcVar2 = DAT_0000e644, pcVar3 != (char *)0x0)) &&
       (pcVar2 = pcVar3, *pcVar3 == '\0')) {
      pcVar2 = DAT_0000e644;
    }
    sVar4 = strlen(pcVar2);
    memcpy(acStack_8c,pcVar2,sVar4 + 1);
    pcVar2 = strchr(acStack_8c,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_8c,DAT_0000e648);
    }
    local_30[1] = 0x10;
    iVar1 = FUN_0000f818(acStack_8c,&sStack_48,local_30 + 1);
    if (iVar1 < 0) {
      FUN_0000cae0(0,DAT_0000e630,DAT_0000e634,DAT_0000e650,DAT_0000e64c);
    }
    else {
      FUN_0000cae0(0,DAT_0000e630,DAT_0000e634,DAT_0000e658,DAT_0000e654,acStack_8c);
      local_58.sa_family = 2;
      local_58.sa_data[2] = '\0';
      local_58.sa_data[3] = '\0';
      local_58.sa_data[4] = '\0';
      local_58.sa_data[5] = '\0';
      local_58.sa_data[0] = '\0';
      local_58.sa_data[1] = '\0';
      iVar1 = FUN_0000d23c(0xffffffff,&local_58,0x10);
      if (iVar1 < 0) {
        FUN_0000cb90(0,DAT_0000e630,DAT_0000e634,DAT_0000e65c);
        return (void *)0x0;
      }
      iVar8 = 8;
      while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
        sVar5 = sendto(iVar1,DAT_0000e660,0xc,0,&sStack_48,0x10);
        if (sVar5 < 0) {
LAB_0000e560:
          FUN_0000cb90(0);
          break;
        }
        local_38.events = 1;
        local_38.fd = iVar1;
        iVar6 = poll(&local_38,1,0xfa);
        if (iVar6 < 0) goto LAB_0000e560;
        if (iVar6 == 0) {
          FUN_0000cc08(0,DAT_0000e630,DAT_0000e634,DAT_0000e678);
        }
        else if ((local_38.revents & 1U) != 0) {
          local_30[0] = 0x10;
          sVar5 = recvfrom(iVar1,acStack_6c,0x14,0,&local_58,local_30);
          if (sVar5 < 0) goto LAB_0000e560;
          iVar7 = strncmp(acStack_6c,DAT_0000e670,0xc);
          iVar6 = DAT_0000e674;
          if (iVar7 == 0) {
            *(undefined2 *)(DAT_0000e674 + 0x120) = 2;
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


/* 0000e67c FUN_0000e67c */

int FUN_0000e67c(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000e794,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000e798);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000e79c);
    lVar1 = DAT_0000e7a0;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_00010e68(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000e7a8;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000e7a8 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000f7a0(iVar3,0x10);
      FUN_0000cae0(0,DAT_0000e788,DAT_0000e78c,DAT_0000e7b0,DAT_0000e7ac,uVar4);
      return iVar3;
    }
    FUN_0000cae0(0,DAT_0000e788,DAT_0000e78c,0x420,DAT_0000e7a4,iVar2);
  }
  else {
    FUN_0000cc08(0,DAT_0000e788,DAT_0000e78c,DAT_0000e790);
  }
  return 0;
}


/* 0000e7b4 FUN_0000e7b4 */

void FUN_0000e7b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000e350();
  if (iVar1 != 0) {
    return;
  }
  FUN_0000e67c(param_1,param_2);
  return;
}


/* 0000e7dc FUN_0000e7dc */

undefined4 FUN_0000e7dc(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    uVar2 = 0x440;
LAB_0000e8a8:
    FUN_0000cc08(0,DAT_0000e8c0,DAT_0000e8c4,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000e8c8,acStack_38);
    if (iVar1 < 0) {
      FUN_0000cae0(0,DAT_0000e8c0,DAT_0000e8c4,DAT_0000e8d0,DAT_0000e8cc,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000f6f0(auStack_28);
      iVar1 = FUN_0000f9b0(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000e8d4;
      if (iVar1 < 0) goto LAB_0000e8a8;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000e8d8 FUN_0000e8d8 */

undefined4 FUN_0000e8d8(int param_1,sa_family_t *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_0000eadc);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_0000f968(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_0000e16c(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_0000f6f0(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_0000f9b0(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_0000dd20(iVar1);
            return 0;
          }
          FUN_0000dd20(iVar1);
        }
      }
      else {
        iVar1 = FUN_0000e7dc(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_0000f718(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_0000f6f0(local_9c);
            uVar3 = FUN_0000f7a0(local_9c,uVar3);
            FUN_0000cae0(0,DAT_0000eacc,DAT_0000ead0,DAT_0000eaf0,DAT_0000eaec,uVar3);
          }
          else {
            FUN_0000cae0(0,DAT_0000eacc,DAT_0000ead0,DAT_0000eae8,DAT_0000eae4,iVar1);
            FUN_0000f73c(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0000f9b0(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0000cc08(0);
  return 0xffffffff;
}


/* 0000eafc FUN_0000eafc */

void FUN_0000eafc(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  param_1[3] = 1;
  param_1[4] = 2;
  param_1[5] = 3;
  param_1[6] = 4;
  param_1[7] = 5;
  param_1[8] = 6;
  param_1[9] = 7;
  param_1[10] = 8;
  param_1[0xb] = 9;
  param_1[0xc] = 10;
  param_1[0xd] = 0xb;
  param_1[0xe] = 0xc;
  param_1[0xf] = 0xd;
  param_1[0x10] = 0xe;
  param_1[0x11] = 0xf;
  param_1[0x12] = 0x10;
  param_1[0x13] = 0x11;
  param_1[0x14] = 0x12;
  param_1[0x15] = 0x13;
  param_1[0x16] = 0x14;
  param_1[0x17] = 0x15;
  param_1[0x18] = 0x16;
  param_1[0x19] = 0x17;
  param_1[0x1a] = 0x18;
  param_1[0x1b] = 0x19;
  param_1[0x1c] = 0x1a;
  param_1[0x1d] = 0x1b;
  param_1[0x1e] = 0x1c;
  iVar1 = 0;
  param_1[0x1f] = 0x1d;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x20] = 0x1e;
  param_1[0x21] = 0x1f;
  param_1[0x22] = 0x20;
  param_1[0x23] = 0x21;
  param_1[0x24] = 0x22;
  param_1[0x25] = 0x23;
  param_1[0x26] = 0x24;
  param_1[0x27] = 0x25;
  param_1[0x28] = 0x26;
  param_1[0x29] = 0x27;
  param_1[0x2a] = 0x28;
  param_1[0x2b] = 0x29;
  param_1[0x2c] = 0x2a;
  param_1[0x2d] = 0x2b;
  param_1[0x2e] = 0x2c;
  param_1[0x2f] = 0x2d;
  param_1[0x30] = 0x2e;
  param_1[0x31] = 0x2f;
  param_1[0x32] = 0x30;
  param_1[0x33] = 0x31;
  param_1[0x34] = 0x32;
  param_1[0x35] = 0x33;
  param_1[0x36] = 0x34;
  param_1[0x37] = 0x35;
  param_1[0x38] = 0x36;
  param_1[0x39] = 0x37;
  param_1[0x3a] = 0x38;
  param_1[0x3b] = 0x39;
  param_1[0x3c] = 0x3a;
  param_1[0x3d] = 0x3b;
  param_1[0x3e] = 0x3c;
  param_1[0x3f] = 0x3d;
  param_1[0x40] = 0x3e;
  param_1[0x41] = 0x3f;
  param_1[0x42] = 0x40;
  param_1[0x43] = 0x41;
  param_1[0x44] = 0x42;
  param_1[0x45] = 0x43;
  param_1[0x46] = 0x44;
  param_1[0x47] = 0x45;
  param_1[0x48] = 0x46;
  param_1[0x49] = 0x47;
  param_1[0x4a] = 0x48;
  param_1[0x4b] = 0x49;
  param_1[0x4c] = 0x4a;
  param_1[0x4d] = 0x4b;
  param_1[0x4e] = 0x4c;
  param_1[0x4f] = 0x4d;
  param_1[0x50] = 0x4e;
  param_1[0x51] = 0x4f;
  param_1[0x52] = 0x50;
  param_1[0x53] = 0x51;
  param_1[0x54] = 0x52;
  param_1[0x55] = 0x53;
  param_1[0x56] = 0x54;
  param_1[0x57] = 0x55;
  param_1[0x58] = 0x56;
  param_1[0x59] = 0x57;
  param_1[0x5a] = 0x58;
  param_1[0x5b] = 0x59;
  param_1[0x5c] = 0x5a;
  param_1[0x5d] = 0x5b;
  param_1[0x5e] = 0x5c;
  param_1[0x5f] = 0x5d;
  param_1[0x60] = 0x5e;
  param_1[0x61] = 0x5f;
  param_1[0x62] = 0x60;
  param_1[99] = 0x61;
  param_1[100] = 0x62;
  param_1[0x65] = 99;
  param_1[0x66] = 100;
  param_1[0x67] = 0x65;
  param_1[0x68] = 0x66;
  param_1[0x69] = 0x67;
  param_1[0x6a] = 0x68;
  param_1[0x6b] = 0x69;
  param_1[0x6c] = 0x6a;
  param_1[0x6d] = 0x6b;
  param_1[0x6e] = 0x6c;
  param_1[0x6f] = 0x6d;
  param_1[0x70] = 0x6e;
  param_1[0x71] = 0x6f;
  param_1[0x72] = 0x70;
  param_1[0x73] = 0x71;
  param_1[0x74] = 0x72;
  param_1[0x75] = 0x73;
  param_1[0x76] = 0x74;
  param_1[0x77] = 0x75;
  param_1[0x78] = 0x76;
  param_1[0x79] = 0x77;
  param_1[0x7a] = 0x78;
  param_1[0x7b] = 0x79;
  param_1[0x7c] = 0x7a;
  param_1[0x7d] = 0x7b;
  param_1[0x7e] = 0x7c;
  param_1[0x7f] = 0x7d;
  param_1[0x80] = 0x7e;
  param_1[0x81] = 0x7f;
  param_1[0x82] = 0x80;
  param_1[0x83] = 0x81;
  param_1[0x84] = 0x82;
  param_1[0x85] = 0x83;
  param_1[0x86] = 0x84;
  param_1[0x87] = 0x85;
  param_1[0x88] = 0x86;
  param_1[0x89] = 0x87;
  param_1[0x8a] = 0x88;
  param_1[0x8b] = 0x89;
  param_1[0x8c] = 0x8a;
  param_1[0x8d] = 0x8b;
  param_1[0x8e] = 0x8c;
  param_1[0x8f] = 0x8d;
  param_1[0x90] = 0x8e;
  param_1[0x91] = 0x8f;
  param_1[0x92] = 0x90;
  param_1[0x93] = 0x91;
  param_1[0x94] = 0x92;
  param_1[0x95] = 0x93;
  param_1[0x96] = 0x94;
  param_1[0x97] = 0x95;
  param_1[0x98] = 0x96;
  param_1[0x99] = 0x97;
  param_1[0x9a] = 0x98;
  param_1[0x9b] = 0x99;
  param_1[0x9c] = 0x9a;
  param_1[0x9d] = 0x9b;
  param_1[0x9e] = 0x9c;
  param_1[0x9f] = 0x9d;
  param_1[0xa0] = 0x9e;
  param_1[0xa1] = 0x9f;
  param_1[0xa2] = 0xa0;
  param_1[0xa3] = 0xa1;
  param_1[0xa4] = 0xa2;
  param_1[0xa5] = 0xa3;
  param_1[0xa6] = 0xa4;
  param_1[0xa7] = 0xa5;
  param_1[0xa8] = 0xa6;
  param_1[0xa9] = 0xa7;
  param_1[0xaa] = 0xa8;
  param_1[0xab] = 0xa9;
  param_1[0xac] = 0xaa;
  param_1[0xad] = 0xab;
  param_1[0xae] = 0xac;
  param_1[0xaf] = 0xad;
  param_1[0xb0] = 0xae;
  param_1[0xb1] = 0xaf;
  param_1[0xb2] = 0xb0;
  param_1[0xb3] = 0xb1;
  param_1[0xb4] = 0xb2;
  param_1[0xb5] = 0xb3;
  param_1[0xb6] = 0xb4;
  param_1[0xb7] = 0xb5;
  param_1[0xb8] = 0xb6;
  param_1[0xb9] = 0xb7;
  param_1[0xba] = 0xb8;
  param_1[0xbb] = 0xb9;
  param_1[0xbc] = 0xba;
  param_1[0xbd] = 0xbb;
  param_1[0xbe] = 0xbc;
  param_1[0xbf] = 0xbd;
  param_1[0xc0] = 0xbe;
  param_1[0xc1] = 0xbf;
  param_1[0xc2] = 0xc0;
  param_1[0xc3] = 0xc1;
  param_1[0xc4] = 0xc2;
  param_1[0xc5] = 0xc3;
  param_1[0xc6] = 0xc4;
  param_1[199] = 0xc5;
  param_1[200] = 0xc6;
  param_1[0xc9] = 199;
  param_1[0xca] = 200;
  param_1[0xcb] = 0xc9;
  param_1[0xcc] = 0xca;
  param_1[0xcd] = 0xcb;
  param_1[0xce] = 0xcc;
  param_1[0xcf] = 0xcd;
  param_1[0xd0] = 0xce;
  param_1[0xd1] = 0xcf;
  param_1[0xd2] = 0xd0;
  param_1[0xd3] = 0xd1;
  param_1[0xd4] = 0xd2;
  param_1[0xd5] = 0xd3;
  param_1[0xd6] = 0xd4;
  param_1[0xd7] = 0xd5;
  param_1[0xd8] = 0xd6;
  param_1[0xd9] = 0xd7;
  param_1[0xda] = 0xd8;
  param_1[0xdb] = 0xd9;
  param_1[0xdc] = 0xda;
  param_1[0xdd] = 0xdb;
  param_1[0xde] = 0xdc;
  param_1[0xdf] = 0xdd;
  param_1[0xe0] = 0xde;
  param_1[0xe1] = 0xdf;
  param_1[0xe2] = 0xe0;
  param_1[0xe3] = 0xe1;
  param_1[0xe4] = 0xe2;
  param_1[0xe5] = 0xe3;
  param_1[0xe6] = 0xe4;
  param_1[0xe7] = 0xe5;
  param_1[0xe8] = 0xe6;
  param_1[0xe9] = 0xe7;
  param_1[0xea] = 0xe8;
  param_1[0xeb] = 0xe9;
  param_1[0xec] = 0xea;
  param_1[0xed] = 0xeb;
  param_1[0xee] = 0xec;
  param_1[0xef] = 0xed;
  param_1[0xf0] = 0xee;
  param_1[0xf1] = 0xef;
  param_1[0xf2] = 0xf0;
  param_1[0xf3] = 0xf1;
  param_1[0xf4] = 0xf2;
  param_1[0xf5] = 0xf3;
  param_1[0xf6] = 0xf4;
  param_1[0xf7] = 0xf5;
  param_1[0xf8] = 0xf6;
  param_1[0xf9] = 0xf7;
  param_1[0xfa] = 0xf8;
  param_1[0xfb] = 0xf9;
  param_1[0xfc] = 0xfa;
  param_1[0xfd] = 0xfb;
  param_1[0xfe] = 0xfc;
  param_1[0xff] = 0xfd;
  param_1[0x100] = 0xfe;
  param_1[0x101] = 0xff;
  uVar2 = 0;
  piVar4 = param_1 + 2;
  do {
    iVar3 = *piVar4;
    uVar2 = uVar2 + iVar3 + (uint)*(byte *)(param_2 + iVar1) & 0xff;
    iVar1 = iVar1 + 1;
    piVar5 = piVar4 + 1;
    *piVar4 = param_1[uVar2 + 2];
    if (param_3 <= iVar1) {
      iVar1 = 0;
    }
    param_1[uVar2 + 2] = iVar3;
    piVar4 = piVar5;
  } while (piVar5 != param_1 + 0x102);
  return;
}


/* 0000f354 FUN_0000f354 */

void FUN_0000f354(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *param_1;
  uVar6 = param_1[1];
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    uVar2 = uVar2 + 1 & 0xff;
    uVar5 = param_1[uVar2 + 2];
    uVar4 = uVar5 & 0xff;
    uVar6 = uVar4 + uVar6 & 0xff;
    uVar3 = param_1[uVar6 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar6 + 2] = uVar5;
    *(byte *)(param_2 + iVar1) =
         (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ *(byte *)(param_2 + iVar1);
  }
  *param_1 = uVar2;
  param_1[1] = uVar6;
  return;
}


/* 0000f3c0 FUN_0000f3c0 */

void FUN_0000f3c0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0000f3d0 FUN_0000f3d0 */

void FUN_0000f3d0(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0001013c();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


/* 0000f408 FUN_0000f408 */

undefined4 FUN_0000f408(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010398(0,param_1,DAT_0000f450,DAT_0000f454);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000103e4(*param_1,0xffffffff);
  return uVar2;
}


/* 0000f474 FUN_0000f474 */

undefined4 FUN_0000f474(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000cd2c(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_0000cd4c(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0001013c();
  }
  return 0;
}


/* 0000f4d0 FUN_0000f4d0 */

undefined4 FUN_0000f4d0(int param_1,int param_2,int param_3)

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


/* 0000f558 FUN_0000f558 */

undefined4 FUN_0000f558(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  FUN_0000f4d0();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[2] = param_3;
  *__s = param_4;
  __s[1] = param_2;
  memset(__s + 4,0,0x50);
  thunk_FUN_0000c45c(__s + 4,0x14);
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
    FUN_0000f408(param_1);
    return 0;
  }
  return 0;
}


/* 0000f634 FUN_0000f634 */

void FUN_0000f634(int param_1,int param_2)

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


/* 0000f6a0 FUN_0000f6a0 */

void FUN_0000f6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000f558(DAT_0000f6c4,param_1,param_2,param_3);
  return;
}


/* 0000f6f0 FUN_0000f6f0 */

undefined4 FUN_0000f6f0(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_0000f714 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


/* 0000f718 FUN_0000f718 */

uint FUN_0000f718(short *param_1)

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


/* 0000f73c FUN_0000f73c */

int FUN_0000f73c(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


/* 0000f764 FUN_0000f764 */

int FUN_0000f764(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_0000f6f0();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


/* 0000f7a0 FUN_0000f7a0 */

char * FUN_0000f7a0(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0000f810,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000f810, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_0000f814);
      strcat(DAT_0000f810,(char *)&psStack_10);
      pcVar1 = DAT_0000f810;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0000f818 FUN_0000f818 */

undefined4 FUN_0000f818(byte *param_1,void *param_2,uint *param_3)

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
  
  if ((*(ushort *)(*DAT_0000f964 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 0000f968 FUN_0000f968 */

undefined4 FUN_0000f968(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    FUN_0000cc08(0,DAT_0000f9a8,DAT_0000f9ac,0xb4,param_4);
  }
  return 0;
}


/* 0000f9b0 FUN_0000f9b0 */

uint FUN_0000f9b0(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = FUN_0000f968(param_3,param_4,param_3,param_4,param_4);
  if ((iVar1 == 0) || (__n = FUN_0000f6f0(param_3), param_2 < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(param_1,param_3,__n);
  }
  return __n;
}


/* 0000fa08 FUN_0000fa08 */

size_t FUN_0000fa08(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_0000f968(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_0000f6f0(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0000fa50 FUN_0000fa50 */

uint FUN_0000fa50(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000f968();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


/* 0000fa94 FUN_0000fa94 */

ssize_t FUN_0000fa94(char *param_1,size_t param_2)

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
  
  if (-1 < *DAT_0000fc08) goto LAB_0000fbc0;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_0000fc0c,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_0000fc10;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_0000fc14,pcVar3);
LAB_0000fb9c:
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
      goto LAB_0000fb9c;
    }
  }
  *DAT_0000fc08 = __fd;
  if (__fd == -1) {
    unlink(param_1);
    return -1;
  }
LAB_0000fbc0:
  piVar2 = DAT_0000fc08;
  sVar5 = sendto(*DAT_0000fc08,param_1,param_2,0x100,DAT_0000fc18,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


/* 0000fc1c FUN_0000fc1c */

ssize_t FUN_0000fc1c(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_0000fc9c;
  local_14[0] = 0x6e;
  if (*DAT_0000fc9c < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_0000fca0,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_0000fca0,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


/* 0000fca4 FUN_0000fca4 */

char * FUN_0000fca4(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000fd24;
  memset(DAT_0000fd24,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0000fd28,param_1);
  iVar1 = FUN_0000fa94(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0000fc1c(DAT_0000fd2c);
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


/* 0000fd30 FUN_0000fd30 */

int FUN_0000fd30(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000fdac,0x200,DAT_0000fda8,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000fa94(DAT_0000fdac,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000fdac,DAT_0000fdb0,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000fdb4 FUN_0000fdb4 */

undefined4 FUN_0000fdb4(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_0000fa94(DAT_0000fe84,5,param_3,param_4,param_4);
  pcVar1 = DAT_0000fe88;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0000fc1c(DAT_0000fe8c), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_0000fe90,DAT_0000fe88);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_0000fe94,0x3d);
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
        iVar2 = (*param_1)(param_2,DAT_0000fe94,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0000fe98 FUN_0000fe98 */

int FUN_0000fe98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000fefc,DAT_0000fef8,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000fefc,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ff04,(FILE *)*DAT_0000ff00);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000fefc,DAT_0000ff08,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000ff0c FUN_0000ff0c */

int FUN_0000ff0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000ff70,DAT_0000ff6c,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000ff70,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ff78,(FILE *)*DAT_0000ff74);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000ff70,DAT_0000ff7c,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000ff80 FUN_0000ff80 */

int FUN_0000ff80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000ffe4,DAT_0000ffe0,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000ffe4,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ffec,(FILE *)*DAT_0000ffe8);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000ffe4,DAT_0000fff0,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000fff4 FUN_0000fff4 */

int FUN_0000fff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00010058,DAT_00010054,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_00010058,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010060,(FILE *)*DAT_0001005c);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_00010058,DAT_00010064,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010068 FUN_00010068 */

void FUN_00010068(void)

{
  if ((code *)*DAT_00010094 != (code *)0x0) {
    (*(code *)*DAT_00010094)(DAT_00010094[1]);
  }
  signal(0xe,DAT_00010098);
  return;
}


/* 0001009c FUN_0001009c */

undefined4 FUN_0001009c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
LAB_000100dc:
    uVar1 = 1;
  }
  else {
    if (param_3 <= param_1) {
      if (param_4 < param_2) goto LAB_000100dc;
      if (param_4 <= param_2) {
        return 0;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0001013c FUN_0001013c */

undefined4 FUN_0001013c(int param_1)

{
  int *piVar1;
  int *__ptr;
  
  piVar1 = (int *)0x0;
  __ptr = *(int **)(DAT_00010198 + 8);
  while( true ) {
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar1 = __ptr;
    __ptr = (int *)__ptr[4];
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(DAT_00010198 + 8) = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 0001019c FUN_0001019c */

undefined4 FUN_0001019c(undefined4 *param_1,uint param_2)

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
  if (DAT_0001029c < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar1 = FUN_00010f78(uVar4,1000);
  FUN_00011164(uVar4,1000);
  local_18.tv_usec = extraout_r1 * 1000 + local_18.tv_usec;
  if ((int)DAT_0001029c < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    iVar1 = iVar1 + 1;
  }
  local_18.tv_sec = local_18.tv_sec + iVar1;
  iVar1 = *(int *)(DAT_000102a0 + 8);
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_0001009c(local_18.tv_sec,local_18.tv_usec,*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8)), iVar2 < 1)) {
    iVar2 = DAT_000102a0;
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 8) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) break;
      iVar3 = FUN_0001009c(param_1[1],param_1[2],*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8));
    } while (0 < iVar3);
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 0x10) = param_1;
  }
  return 0;
}


/* 000102a4 FUN_000102a4 */

int FUN_000102a4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = DAT_00010394;
  if (DAT_00010390 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  while( true ) {
    __ptr = *(int **)(iVar2 + 8);
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = FUN_0001009c(local_18.tv_sec,local_18.tv_usec,__ptr[1],__ptr[2]);
    if (iVar1 < 0) break;
    *(int *)(iVar2 + 8) = __ptr[4];
    iVar1 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_0001019c(__ptr);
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
  iVar1 = FUN_00011184(local_18.tv_usec);
  return iVar2 * 1000 + iVar1;
}


/* 00010398 FUN_00010398 */

void FUN_00010398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 000103cc FUN_000103cc */

void FUN_000103cc(void *param_1)

{
  FUN_0001013c();
  free(param_1);
  return;
}


/* 000103e4 FUN_000103e4 */

undefined4 FUN_000103e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0001013c();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_0001019c();
    return uVar2;
  }
  return 0xffffffff;
}


/* 00010420 FUN_00010420 */

void FUN_00010420(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_000103cc(param_1[2]);
  free(param_1);
  return;
}


/* 00010444 FUN_00010444 */

void FUN_00010444(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  malloc(0xc);
  uVar1 = FUN_00010398(param_1,param_2,param_3,DAT_0001047c);
  FUN_000103e4(uVar1,1);
  return;
}


/* 000104ac FUN_000104ac */

void FUN_000104ac(int param_1,int param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval local_20;
  
  local_20.it_interval.tv_sec = param_1;
  local_20.it_interval.tv_usec = param_2;
  local_20.it_value.tv_sec = param_3;
  local_20.it_value.tv_usec = param_4;
  local_20.it_interval.tv_sec = FUN_00011184(param_2,1000);
  local_20.it_interval.tv_usec = param_2 * 1000;
  local_20.it_value.tv_sec = FUN_00011184(param_1,1000);
  local_20.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00010510);
  setitimer(ITIMER_REAL,&local_20,(itimerval *)0x0);
  return;
}


/* 00010514 FUN_00010514 */

void FUN_00010514(__time_t param_1,__suseconds_t param_2,__time_t param_3,__suseconds_t param_4)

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


/* 00010544 FUN_00010544 */

void FUN_00010544(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 < param_2) || ((iVar2 == param_2 && (param_1[1] <= param_3)))) {
    iVar1 = 0;
    *param_1 = 0;
  }
  else {
    iVar1 = param_1[1];
    if (iVar1 < param_3) {
      iVar1 = iVar1 + 1000000;
      *param_1 = (iVar2 + -1) - param_2;
    }
    else {
      *param_1 = iVar2 - param_2;
    }
    iVar1 = iVar1 - param_3;
  }
  param_1[1] = iVar1;
  return;
}


/* 000105b0 FUN_000105b0 */

void FUN_000105b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = FUN_00011184(uVar2);
  *param_1 = uVar1;
  FUN_000113a4(uVar2,param_2);
  uVar1 = FUN_00011184(extraout_r1 * DAT_000105f8 + param_1[1],param_2);
  param_1[1] = uVar1;
  return;
}


/* 000105fc FUN_000105fc */

undefined4 FUN_000105fc(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  uint __fd;
  undefined4 uVar6;
  int iVar7;
  __pid_t _Var8;
  ssize_t sVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *__s;
  int local_76c;
  byte local_754 [4];
  ushort auStack_750 [8];
  byte local_740 [1476];
  undefined4 uStack_17c;
  fd_set local_178;
  byte local_f8 [4];
  undefined2 local_f4;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  sockaddr sStack_6c;
  sockaddr local_5c;
  int local_4c;
  int local_48;
  timeval local_44;
  timeval local_3c;
  timeval local_34;
  socklen_t local_2c [2];
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar6 = 5;
  }
  else {
    memset(&local_94,0,0x28);
    local_94 = 1;
    local_93 = 7;
    local_92 = 0x27;
    local_91 = 4;
    iVar7 = setsockopt(__fd,0,4,&local_94,0x28);
    if (iVar7 < 0) {
      close(__fd);
      uVar6 = 6;
    }
    else {
      __s = local_f8;
      memset(__s,0,100);
      local_f8[0] = 8;
      _Var8 = getpid();
      piVar4 = DAT_00010a14;
      local_5c.sa_family = 2;
      local_f4 = (undefined2)_Var8;
      puVar11 = &uStack_17c;
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      } while (puVar11 != local_178.fds_bits + 0x1f);
      uVar3 = 1 << (__fd & 0x1f);
      uVar2 = __fd >> 5;
      local_76c = 3;
      local_5c.sa_data._2_4_ = param_1;
      do {
        iVar7 = *piVar4;
        *(short *)(__s + 6) = (short)iVar7;
        *piVar4 = iVar7 + 1;
        __s[2] = 0;
        __s[3] = 0;
        uVar5 = FUN_00010f1c(__s,0x38);
        *(undefined2 *)(__s + 2) = uVar5;
        local_2c[0] = 0x10;
        sVar9 = sendto(__fd,local_f8,0x38,0,&local_5c,0x10);
        if (sVar9 != 0x38) {
          close(__fd);
          return 7;
        }
        local_4c = *param_3;
        local_48 = param_3[1];
        FUN_000105b0(&local_4c,local_76c);
        while( true ) {
          iVar7 = local_4c;
          local_178.fds_bits[uVar2] = local_178.fds_bits[uVar2] | uVar3;
          local_44.tv_sec = local_4c;
          local_44.tv_usec = local_48;
          if ((*param_3 <= iVar7) && ((iVar7 != *param_3 || (param_3[1] <= local_48)))) {
            local_44.tv_sec = *param_3;
            local_44.tv_usec = param_3[1];
          }
          gettimeofday(&local_34,(__timezone_ptr_t)0x0);
          iVar7 = select(__fd + 1,&local_178,(fd_set *)0x0,(fd_set *)0x0,&local_44);
          gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
          FUN_00010544(&local_3c,local_34.tv_sec,local_34.tv_usec);
          FUN_00010544(param_3,local_3c.tv_sec,local_3c.tv_usec);
          FUN_00010544(&local_4c,local_3c.tv_sec,local_3c.tv_usec);
          if (iVar7 < 0) goto LAB_00010910;
          if (iVar7 == 0) break;
          if ((uVar3 & local_178.fds_bits[uVar2]) != 0) {
            sVar9 = recvfrom(__fd,local_754,DAT_00010a18,0,&sStack_6c,local_2c);
            if (sVar9 < 0) {
LAB_00010910:
              close(__fd);
              return 8;
            }
            uVar12 = local_754[0] & 0xf;
            uVar1 = uVar12 * 4;
            if ((((uVar12 != 5 && 0x13 < uVar1) && (7 < (int)(sVar9 + uVar12 * -4))) &&
                (__s = local_754 + uVar1, local_754[uVar12 * 4] == 0)) &&
               ((uint)*(ushort *)(local_754 + uVar1 + 4) == piVar4[1])) {
              iVar7 = 0x14;
              do {
                if (local_754[iVar7] != 1) break;
                iVar7 = iVar7 + 1;
              } while ((int)(iVar7 + uVar12 * -4) < 0 != SBORROW4(iVar7,uVar1));
              if (local_754[iVar7] == 7) {
                iVar10 = local_754[iVar7 + 2] - 4;
                if (iVar10 < 0) {
                  iVar10 = local_754[iVar7 + 2] - 1;
                }
                if (param_2 < iVar10 >> 2) {
                  memcpy(param_4,local_754 + iVar7 + param_2 * 4 + 3,4);
                  close(__fd);
                  return 0;
                }
              }
            }
          }
        }
        local_76c = local_76c + -1;
      } while (local_76c != 0);
      close(__fd);
      uVar6 = 0x14;
    }
  }
  return uVar6;
}


/* 00010a1c FUN_00010a1c */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00010a1c(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int __fd;
  undefined4 uVar5;
  int iVar6;
  uint __fd_00;
  ssize_t sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  ushort local_6d0 [4];
  ushort auStack_6c8 [4];
  char acStack_6bf [1479];
  undefined4 uStack_f8;
  fd_set local_f4;
  sockaddr sStack_74;
  sockaddr local_64;
  int local_54;
  int local_50;
  timeval local_4c;
  timeval local_44;
  timeval local_3c;
  int local_34;
  int local_30 [3];
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    close(-1);
    uVar5 = 1;
  }
  else {
    uVar9 = *(uint *)(DAT_00010e5c + 4);
    local_64.sa_family = 2;
    uVar10 = uVar9 & 0x7fff | 0x8000;
    local_64.sa_data[2] = '\0';
    local_64.sa_data[3] = '\0';
    local_64.sa_data[4] = '\0';
    local_64.sa_data[5] = '\0';
    local_64.sa_data._0_2_ = (ushort)(uVar10 << 8) | (ushort)(uVar10 >> 8);
    local_30[1] = 0x10;
    iVar6 = bind(__fd,&local_64,0x10);
    if (iVar6 == 0) {
      local_30[0] = param_2 + 1;
      iVar6 = setsockopt(__fd,0,2,local_30,4);
      if (iVar6 == 0) {
        __fd_00 = socket(2,3,1);
        if (__fd_00 == 0xffffffff) {
          close(__fd);
          close(-1);
          uVar5 = 5;
        }
        else {
          puVar11 = &uStack_f8;
          do {
            puVar11 = puVar11 + 1;
            *puVar11 = 0;
          } while (puVar11 != local_f4.fds_bits + 0x1f);
          uVar4 = 1 << (__fd_00 & 0x1f);
          uVar3 = __fd_00 >> 5;
          local_64.sa_data._2_4_ = param_1;
          for (local_34 = 0; local_34 < 3; local_34 = local_34 + 1) {
            uVar1 = (local_34 + 20000) * 0x10000;
            uVar2 = (local_34 + 20000) * 0x100;
            local_64.sa_data._0_2_ = (ushort)uVar2 | (ushort)(byte)(uVar1 >> 0x18);
            local_30[1] = 0x10;
            sVar7 = sendto(__fd,&local_34,4,0,&local_64,0x10);
            if (sVar7 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            local_54 = *param_3;
            local_50 = param_3[1];
            FUN_000105b0(&local_54,3 - local_34);
            while( true ) {
              iVar6 = local_54;
              local_f4.fds_bits[uVar3] = local_f4.fds_bits[uVar3] | uVar4;
              local_4c.tv_sec = local_54;
              local_4c.tv_usec = local_50;
              if ((*param_3 <= iVar6) && ((iVar6 != *param_3 || (param_3[1] <= local_50)))) {
                local_4c.tv_sec = *param_3;
                local_4c.tv_usec = param_3[1];
              }
              gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
              iVar6 = select(__fd_00 + 1,&local_f4,(fd_set *)0x0,(fd_set *)0x0,&local_4c);
              gettimeofday(&local_44,(__timezone_ptr_t)0x0);
              FUN_00010544(&local_44,local_3c.tv_sec,local_3c.tv_usec);
              FUN_00010544(param_3,local_44.tv_sec,local_44.tv_usec);
              FUN_00010544(&local_54,local_44.tv_sec,local_44.tv_usec);
              if (iVar6 < 0) goto LAB_00010d28;
              if (iVar6 == 0) break;
              if ((uVar4 & local_f4.fds_bits[uVar3]) != 0) {
                sVar7 = recvfrom(__fd_00,local_6d0,DAT_00010e60,0,&sStack_74,
                                 (socklen_t *)(local_30 + 1));
                if (sVar7 < 1) {
LAB_00010d28:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar12 = (byte)local_6d0[0] & 0xf;
                iVar6 = sVar7 + uVar12 * -4;
                if ((((8 < iVar6) &&
                     (uVar8 = (uint)*(ushort *)((int)local_6d0 + uVar12 * 4),
                     uVar8 == 0xb || uVar8 == DAT_00010e64)) && (iVar6 = iVar6 + -8, 0x14 < iVar6))
                   && (((uVar8 = *(byte *)((int)local_6d0 + (uVar12 * 2 + 4) * 2) & 0xf,
                        7 < (int)(iVar6 + uVar8 * -4) && (acStack_6bf[uVar12 * 4] == '\x11')) &&
                       (((uint)*(ushort *)((int)local_6d0 + (uVar8 * 2 + uVar12 * 2 + 4) * 2) ==
                         ((uVar9 & 0xff) << 8 | uVar10 >> 8) &&
                        ((uint)auStack_6c8[uVar8 * 2 + uVar12 * 2 + 1] ==
                         (uVar2 & 0xffff | uVar1 >> 0x18))))))) {
                  *(undefined4 *)param_4 = sStack_74.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
              }
            }
          }
          close(__fd);
          close(__fd_00);
          uVar5 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar5 = 3;
      }
    }
    else {
      close(__fd);
      uVar5 = 2;
    }
  }
  return uVar5;
}


/* 00010e68 FUN_00010e68 */

int FUN_00010e68(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 local_2c [2];
  
  _Var1 = getpid();
  *(__pid_t *)(DAT_00010f18 + 4) = _Var1;
  uVar2 = FUN_00011184(param_3,1000);
  FUN_000113a4(param_3,1000);
  iVar4 = param_2;
  do {
    if (8 < iVar4) {
      return 0x14;
    }
    uStack_34 = uVar2;
    iStack_30 = extraout_r1 * 1000;
    iVar3 = FUN_00010a1c(param_1,iVar4,&uStack_34,local_2c);
    iVar4 = iVar4 + 1;
  } while (iVar3 == 0x14);
  if (iVar3 == 0) {
    iVar3 = FUN_000105fc(local_2c[0],param_2,&uStack_34,param_4);
  }
  return iVar3;
}


/* 00010f1c FUN_00010f1c */

uint FUN_00010f1c(ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    uVar1 = uVar1 + *param_1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  iVar2 = (uVar1 & 0xffff) + ((int)uVar1 >> 0x10);
  return ~(iVar2 + (iVar2 >> 0x10)) & 0xffff;
}


/* 00010f78 FUN_00010f78 */

ulonglong FUN_00010f78(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00010fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*(code *)(iVar2 * 0xc + 0x10fb4))();
  return uVar34;
}


/* 00011164 FUN_00011164 */

void FUN_00011164(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00010f78();
    return;
  }
  raise(8);
  return;
}


/* 00011184 FUN_00011184 */

ulonglong FUN_00011184(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000111cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x111d4))();
  return uVar36;
}


/* 0001118c FUN_0001118c */

uint FUN_0001118c(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000111cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x111d4))();
  return uVar1;
}


/* 000113a4 FUN_000113a4 */

void FUN_000113a4(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0001118c();
    return;
  }
  raise(8);
  return;
}


/* 000113d4 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


