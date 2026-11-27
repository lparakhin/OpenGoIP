/* 000090c0 _DT_INIT */

void _DT_INIT(void)

{
  FUN_0000959c();
  FUN_000122fc();
  return;
}


/* 000094dc _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_00009510,in_stack_00000000,&stack0x00000004,DAT_00009514,DAT_0000950c,param_1);
  return;
}


/* 00009518 FUN_00009518 */

void FUN_00009518(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009588;
  pcVar1 = DAT_00009584;
  if (*DAT_00009584 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009588;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_0000958c != (code *)0x0) {
    (*DAT_0000958c)(DAT_00009590);
  }
  *pcVar1 = '\x01';
  return;
}


/* 0000959c FUN_0000959c */

void FUN_0000959c(void)

{
  if (DAT_000095dc != (code *)0x0) {
    (*DAT_000095dc)(DAT_000095e0,DAT_000095e4);
  }
  if (*DAT_000095e8 != 0) {
    if (DAT_000095ec != 0) {
      (*(code *)PTR__Jv_RegisterClasses_0001c228)();
      return;
    }
    return;
  }
  return;
}


/* 000095f8 FUN_000095f8 */

void FUN_000095f8(int param_1)

{
  void *__buf;
  int *piVar1;
  void *pvVar2;
  
  piVar1 = DAT_0000964c;
  __buf = DAT_00009648;
  pvVar2 = DAT_00009650;
  if (param_1 != 0) {
    pvVar2 = DAT_00009648;
  }
  printf(DAT_00009654,pvVar2);
  if (*piVar1 < 0) {
    puts(DAT_00009658);
  }
  if (param_1 == 0) {
    return;
  }
  write(*piVar1,__buf,7);
  return;
}


/* 00009674 FUN_00009674 */

void FUN_00009674(void)

{
  int iVar1;
  undefined4 uVar2;
  
  open(DAT_000096e0,0x800);
  iVar1 = open(DAT_000096e0,DAT_000096e4);
  *DAT_000096e8 = iVar1;
  if (iVar1 < 0) {
    perror(DAT_000096ec);
  }
  uVar2 = FUN_00010f28(DAT_000096f8,0,DAT_000096f0,DAT_000096f4);
  *DAT_000096fc = uVar2;
  FUN_00010f80(uVar2,1);
  fputs(DAT_00009704,(FILE *)*DAT_00009700);
  return;
}


/* 0000979c FUN_0000979c */

void FUN_0000979c(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = DAT_0000983c;
  iVar2 = DAT_00009838;
  iVar1 = DAT_00009834;
  sVar5 = send(*(int *)((int)param_1 + DAT_0000983c),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009834) + 0x10),
               *(int *)((int)param_1 + DAT_00009838) - *(int *)((int)param_1 + DAT_00009834),0);
  uVar4 = DAT_00009840;
  iVar6 = DAT_0000978c;
  if (sVar5 < 0) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar6),param_1,DAT_00009794);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar6),param_1,DAT_00009798);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + iVar6));
    free(param_1);
    return;
  }
  iVar8 = *(int *)((int)param_1 + iVar2);
  iVar6 = *(int *)((int)param_1 + iVar1) + sVar5;
  *(int *)((int)param_1 + iVar1) = iVar6;
  if (iVar6 != iVar8) {
    return;
  }
  uVar7 = *(undefined4 *)((int)param_1 + 0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  FUN_0000adb8(uVar7,1,param_1,uVar4);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_00009844);
  return;
}


/* 00009848 FUN_00009848 */

void FUN_00009848(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x10);
  __n = recv(*(int *)((int)param_1 + 0xc),__buf,0x1400,0);
  if (0 < (int)__n) {
    FUN_0000fe04(*(undefined4 *)((int)param_1 + 4),__buf);
    iVar1 = DAT_00009944;
    *(size_t *)((int)param_1 + DAT_00009940) = __n;
    sVar3 = send(*(int *)((int)param_1 + iVar1),__buf,__n,0);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      sVar3 = 0;
      if (*piVar4 != 0xb) goto LAB_00009708;
      fprintf((FILE *)*DAT_00009950,DAT_00009948,DAT_0000994c,0x8c);
    }
    iVar2 = DAT_00009954;
    iVar1 = DAT_00009940;
    iVar5 = *(int *)((int)param_1 + DAT_00009940);
    *(ssize_t *)((int)param_1 + DAT_00009954) = sVar3;
    if (sVar3 < iVar5) {
      FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009958);
      FUN_0000adb8(*(undefined4 *)((int)param_1 + DAT_00009944),4,param_1,DAT_0000995c);
      return;
    }
    *(undefined4 *)((int)param_1 + iVar2) = 0;
    *(undefined4 *)((int)param_1 + iVar1) = 0;
    return;
  }
LAB_00009708:
  iVar1 = DAT_0000978c;
  FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009794);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009798);
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  close(*(int *)((int)param_1 + 0xc));
  close(*(int *)((int)param_1 + iVar1));
  free(param_1);
  return;
}


/* 00009960 FUN_00009960 */

void FUN_00009960(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_00009a00;
  iVar2 = DAT_000099fc;
  sVar5 = send(*(int *)((int)param_1 + 0xc),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_000099fc) + 0x141c),
               *(int *)((int)param_1 + DAT_00009a00) - *(int *)((int)param_1 + DAT_000099fc),0);
  uVar4 = DAT_00009a04;
  iVar1 = DAT_0000978c;
  if (sVar5 < 0) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009794);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009798);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + iVar1));
    free(param_1);
    return;
  }
  iVar7 = *(int *)((int)param_1 + iVar3);
  iVar6 = *(int *)((int)param_1 + iVar2) + sVar5;
  *(int *)((int)param_1 + iVar2) = iVar6;
  iVar1 = DAT_00009a08;
  if (iVar6 != iVar7) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar3) = 0;
  FUN_0000adb8(*(undefined4 *)((int)param_1 + iVar1),1,param_1,uVar4);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009a0c);
  return;
}


/* 00009a10 FUN_00009a10 */

void FUN_00009a10(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x141c);
  __n = recv(*(int *)((int)param_1 + DAT_00009b28),__buf,0x1400,0);
  if ((int)__n < 1) {
    fprintf((FILE *)*DAT_00009b34,DAT_00009b2c,DAT_00009b30);
LAB_00009708:
    iVar1 = DAT_0000978c;
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009794);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009798);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + iVar1));
    free(param_1);
    return;
  }
  FUN_0000fe04(*(undefined4 *)((int)param_1 + 8),__buf,__n,0xcd);
  *(size_t *)((int)param_1 + DAT_00009b38) = __n;
  sVar3 = send(*(int *)((int)param_1 + 0xc),__buf,__n,0x40);
  if (sVar3 < 0) {
    fprintf((FILE *)*DAT_00009b34,DAT_00009b2c,DAT_00009b30,0xd9);
    piVar4 = __errno_location();
    sVar3 = 0;
    if (*piVar4 != 0xb) goto LAB_00009708;
  }
  iVar2 = DAT_00009b3c;
  iVar1 = DAT_00009b38;
  iVar5 = *(int *)((int)param_1 + DAT_00009b38);
  *(ssize_t *)((int)param_1 + DAT_00009b3c) = sVar3;
  if (sVar3 < iVar5) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + DAT_00009b28),param_1,DAT_00009b40);
    FUN_0000adb8(*(undefined4 *)((int)param_1 + 0xc),4,param_1,DAT_00009b44);
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  return;
}


/* 00009b48 FUN_00009b48 */

void FUN_00009b48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00009bf0;
  thunk_FUN_00010d34(*DAT_00009bf0);
  FUN_00010f80(*puVar2,1);
  if (*DAT_00009bf4 == 0) {
    *DAT_00009bf4 = 1;
    FUN_000095f8(1);
  }
  puVar2 = (undefined4 *)malloc(DAT_00009bf8);
  memset(puVar2,0,DAT_00009bf8);
  uVar1 = DAT_00009c00;
  *(undefined4 *)((int)puVar2 + DAT_00009bfc) = param_3;
  puVar2[1] = param_5;
  puVar2[2] = param_4;
  *puVar2 = param_1;
  puVar2[3] = param_2;
  FUN_0000adb8(param_2,1,puVar2,uVar1);
  FUN_0000adb8(param_3,1,puVar2,DAT_00009c04);
  return;
}


/* 00009c08 FUN_00009c08 */

undefined4 FUN_00009c08(int param_1)

{
  undefined4 uVar1;
  hostent *phVar2;
  FILE *__stream;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char **ppcVar9;
  undefined1 *puVar10;
  int iVar11;
  
  puVar10 = &stack0xffffffe8;
  iVar11 = 0;
  uVar1 = *DAT_00009cd8;
  uVar3 = DAT_00009cd8[1];
  uVar4 = DAT_00009cd8[2];
  do {
    phVar2 = gethostbyname(*(char **)(puVar10 + -0xc));
    puVar7 = DAT_00009cdc;
    if (phVar2 == (hostent *)0x0) {
      __stream = (FILE *)*DAT_00009cdc;
      uVar5 = *(undefined4 *)(puVar10 + -0xc);
      pcVar6 = DAT_00009ce0;
LAB_00009c6c:
      fprintf(__stream,pcVar6,uVar5,puVar7,uVar1,uVar3,uVar4);
    }
    else {
      ppcVar9 = phVar2->h_addr_list;
      pcVar6 = *ppcVar9;
      uVar5 = *(undefined4 *)(puVar10 + -0xc);
      if (pcVar6 == (char *)0x0) {
        __stream = (FILE *)*DAT_00009cdc;
        puVar7 = (undefined4 *)0x0;
        pcVar6 = DAT_00009ce4;
        goto LAB_00009c6c;
      }
      fprintf((FILE *)*DAT_00009cdc,DAT_00009ce8,uVar5,*(undefined4 *)pcVar6,uVar1,uVar3,uVar4);
      iVar8 = *(int *)*ppcVar9;
      if (iVar8 == param_1) {
        fprintf((FILE *)*puVar7,DAT_00009cec,*(undefined4 *)(puVar10 + -0xc),iVar8,uVar1,uVar3,uVar4
               );
        *DAT_00009cf0 = 1;
        return 1;
      }
    }
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 4;
    if (2 < iVar11) {
      return 0;
    }
  } while( true );
}


/* 00009cf4 FUN_00009cf4 */

undefined4 FUN_00009cf4(char *param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;
  hostent *phVar2;
  int iVar3;
  char **ppcVar4;
  char *pcVar5;
  
  pcVar1 = strchr(param_1,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      fprintf((FILE *)*DAT_00009dd0,DAT_00009dcc,param_1);
    }
    else {
      ppcVar4 = phVar2->h_addr_list;
      pcVar5 = *ppcVar4;
      if (pcVar5 != (char *)0x0) {
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)pcVar5;
        if (param_3 != 0) {
          FUN_00009c08(*(undefined4 *)*ppcVar4);
        }
        iVar3 = atoi(pcVar1 + 1);
        param_2[3] = (char)iVar3;
        *param_2 = 2;
        param_2[1] = 0;
        param_2[2] = (char)((uint)iVar3 >> 8);
        return 0;
      }
      fputs(DAT_00009dd4,(FILE *)*DAT_00009dd0);
    }
  }
  return 0xffffffff;
}


/* 00009dd8 FUN_00009dd8 */

undefined4 FUN_00009dd8(char *param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  size_t sVar3;
  size_t sVar4;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  int iVar5;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar3 = strspn(param_1,DAT_00009ed0);
  sVar4 = strlen(param_1);
  if (sVar3 == sVar4) {
    iVar5 = atoi(param_1);
    uVar2 = (undefined2)iVar5;
  }
  else {
    sVar3 = strspn(param_1,DAT_00009ed4);
    if (sVar3 != sVar4) {
      return 0xffffffff;
    }
    iVar5 = 0;
    pcVar1 = param_1;
    do {
      pcVar7 = pcVar1;
      if (*pcVar7 == '.') {
        bVar8 = iVar5 == 3;
        cVar6 = '.';
        if (bVar8) {
          cVar6 = '\0';
        }
        iVar5 = iVar5 + 1;
        if (bVar8) {
          *pcVar7 = cVar6;
          break;
        }
      }
      pcVar1 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    iVar5 = inet_aton(param_1,(in_addr *)(param_2 + 4));
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    param_2[1] = 0;
    if (pcVar7[1] == '\0') {
      return 0;
    }
    iVar5 = atoi(pcVar7 + 1);
    uVar2 = (undefined2)iVar5;
  }
  param_2[3] = (char)uVar2;
  param_2[2] = (char)((ushort)uVar2 >> 8);
  return 0;
}


/* 00009ed8 FUN_00009ed8 */

char * FUN_00009ed8(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  
  cVar4 = *param_1;
  pcVar3 = DAT_00009fc0;
  while (cVar4 != '\0') {
    if ((cVar4 == '$') && (param_1[1] == '{')) {
      pcVar5 = param_1 + 2;
      cVar4 = *pcVar5;
      pcVar2 = pcVar3;
      pcVar1 = pcVar3;
      if (cVar4 != '\0' && cVar4 != '}') {
        do {
          pcVar1 = pcVar2 + 1;
          *pcVar2 = cVar4;
          pcVar5 = pcVar5 + 1;
          cVar4 = *pcVar5;
          pcVar2 = pcVar1;
        } while (cVar4 != '\0' && cVar4 != '}');
      }
      cVar4 = *pcVar5;
      *pcVar1 = '\0';
      if (cVar4 == '}') {
        pcVar5 = pcVar5 + 1;
      }
      fprintf((FILE *)*DAT_00009fc4,DAT_00009fc8,pcVar3);
      pcVar2 = (char *)FUN_00010838(pcVar3);
      if (pcVar2 != (char *)0x0) {
        cVar4 = *pcVar2;
        while (cVar4 != '\0') {
          *pcVar3 = cVar4;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar2;
        }
      }
    }
    else {
      pcVar5 = param_1 + 1;
      *pcVar3 = *param_1;
      pcVar3 = pcVar3 + 1;
    }
    param_1 = pcVar5;
    cVar4 = *pcVar5;
  }
  *pcVar3 = '\0';
  fprintf((FILE *)*DAT_00009fc4,DAT_00009fcc,DAT_00009fc0);
  return DAT_00009fc0;
}


/* 00009fd0 FUN_00009fd0 */

undefined4 FUN_00009fd0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  FILE *__stream;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint local_54 [4];
  uint local_44 [4];
  undefined4 local_34;
  in_addr local_30 [3];
  
  pcVar12 = (char *)0x0;
  iVar10 = 0;
  iVar9 = 1;
  FUN_000108d0(DAT_0000a2f8,DAT_0000a2f4);
  memset(&local_34,0,0x10);
  memset(local_44,0,0x10);
  memset(local_54,0,0x10);
  pcVar4 = (char *)FUN_00010838(DAT_0000a2fc);
  pcVar11 = DAT_0000a300;
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar11 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a304);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    pcVar4 = (char *)FUN_00010838(DAT_0000a308);
  }
  else {
    pcVar4 = (char *)FUN_00009ed8();
  }
  if (pcVar4 != (char *)0x0) {
    pcVar12 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a30c);
  if ((pcVar4 != (char *)0x0) && (iVar5 = inet_aton(pcVar4,local_30), iVar5 != 0)) {
    local_34 = CONCAT22(local_34._2_2_,2);
  }
  pcVar4 = (char *)FUN_00010838(DAT_0000a310);
  if (pcVar4 != (char *)0x0) {
    iVar5 = atoi(pcVar4);
    local_34._0_3_ = CONCAT12((char)((uint)iVar5 >> 8),(undefined2)local_34);
    local_34 = CONCAT13((char)iVar5,(undefined3)local_34);
  }
  puVar3 = DAT_0000a314;
  fprintf((FILE *)*DAT_0000a314,DAT_0000a318,*(undefined4 *)(param_2 + 4));
  if (1 < param_1) {
    do {
      pcVar4 = *(char **)(param_2 + iVar9 * 4);
      iVar5 = strcmp(pcVar4,DAT_0000a31c);
      if (iVar5 == 0) {
        iVar6 = FUN_00009cf4(*(undefined4 *)(param_2 + (iVar9 + 1) * 4),&local_34,1);
        iVar5 = iVar9 + 1;
        if (iVar6 < 0) goto LAB_0000a194;
      }
      else {
        iVar5 = strcmp(pcVar4,DAT_0000a320);
        if (iVar5 == 0) {
          puVar8 = local_44;
          uVar7 = *(undefined4 *)(param_2 + (iVar9 + 1) * 4);
        }
        else {
          iVar5 = strcmp(pcVar4,DAT_0000a324);
          if (iVar5 != 0) {
            iVar5 = strcmp(pcVar4,DAT_0000a32c);
            if (iVar5 == 0) {
              pcVar11 = *(char **)(param_2 + (iVar9 + 1) * 4);
              iVar5 = iVar9 + 1;
            }
            else {
              iVar5 = strcmp(pcVar4,DAT_0000a330);
              if (iVar5 == 0) {
                pcVar12 = *(char **)(param_2 + (iVar9 + 1) * 4);
                iVar5 = iVar9 + 1;
              }
              else {
                iVar5 = strcmp(pcVar4,DAT_0000a334);
                if (iVar5 == 0) {
                  iVar10 = atoi(*(char **)(param_2 + (iVar9 + 1) * 4));
                  iVar5 = iVar9 + 1;
                }
                else {
                  fprintf((FILE *)*puVar3,DAT_0000a338,pcVar4);
                  iVar5 = iVar9;
                }
              }
            }
            goto LAB_0000a21c;
          }
          uVar7 = *(undefined4 *)(param_2 + (iVar9 + 1) * 4);
          puVar8 = local_54;
        }
        iVar6 = FUN_00009cf4(uVar7,puVar8,0);
        iVar5 = iVar9 + 1;
        if (iVar6 != 0) {
LAB_0000a194:
          fprintf((FILE *)*DAT_0000a314,DAT_0000a328,*(undefined4 *)(param_2 + (iVar9 + 1) * 4));
          return 0xffffffff;
        }
      }
LAB_0000a21c:
      iVar9 = iVar5 + 1;
    } while (iVar9 < param_1);
  }
  if (((local_34 & 0xffff) == 0) ||
     ((((local_44[0] & 0xffff) == 0 && ((local_54[0] & 0xffff) == 0)) || (pcVar12 == (char *)0x0))))
  {
    __stream = (FILE *)*DAT_0000a314;
    pcVar11 = DAT_0000a33c;
  }
  else {
    uVar1 = local_34 & 0xffff0000;
    uVar2 = local_34 >> 0x18;
    pcVar4 = inet_ntoa(local_30[0]);
    puVar3 = DAT_0000a314;
    fprintf((FILE *)*DAT_0000a314,DAT_0000a340,pcVar4,uVar1 >> 8 & 0xff00 | uVar2);
    FUN_0000b3e0(param_1,param_2,0,DAT_0000a344);
    iVar10 = FUN_0000aadc(&local_34,local_44,local_54,pcVar11,pcVar12,iVar10);
    if (iVar10 != 0) {
      FUN_0000b6c0();
      return 0;
    }
    __stream = (FILE *)*puVar3;
    pcVar11 = DAT_0000a348;
  }
  fputs(pcVar11,__stream);
  return 0xffffffff;
}


/* 0000a34c FUN_0000a34c */

void FUN_0000a34c(int param_1)

{
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0000ad68(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a398);
  if (*(int *)(param_1 + 0x34) < 1) {
    return;
  }
  close(*(int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  return;
}


/* 0000a39c FUN_0000a39c */

void FUN_0000a39c(void *param_1)

{
  int *piVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  fputs(DAT_0000a428,(FILE *)*DAT_0000a42c);
  FUN_0000a34c(param_1);
  free(*(void **)((int)param_1 + 0x2c));
  if (*(int *)((int)param_1 + 0x3c) != 0) {
    FUN_00010f68();
  }
  free(param_1);
  piVar1 = (int *)*DAT_0000a430;
  if ((void *)*piVar1 == param_1) {
    *piVar1 = 0;
  }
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


/* 0000a434 FUN_0000a434 */

void FUN_0000a434(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  time_t tVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uStack_2d;
  char acStack_2c [20];
  
  if ((param_2 & 8) == 0) {
    sVar1 = recv(*(int *)(param_1 + 0x34),&uStack_2d,1,2);
    if (sVar1 < 0) goto LAB_0000a464;
    if (sVar1 == 0) {
      uVar7 = 0x56;
      uVar9 = DAT_0000a628;
      goto LAB_0000a48c;
    }
    thunk_FUN_00010d34(*(undefined4 *)(param_1 + 0x3c));
    FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
    FUN_0000ad68(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0000a62c);
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) {
      uVar7 = 0x69;
      uVar9 = DAT_0000a630;
      goto LAB_0000a48c;
    }
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x14),0x10);
    if (-1 < iVar2) {
      pvVar4 = malloc(DAT_0000a63c);
      FUN_0000f5a4(pvVar4,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      if ((*DAT_0000a640 != 0) && (*(int *)(param_1 + 0x38) == 0)) {
        memset(acStack_2c,0,0x14);
        tVar5 = time((time_t *)0x0);
        sprintf(acStack_2c,DAT_0000a644,tVar5);
        FUN_000108d0(DAT_0000a648,acStack_2c);
        fprintf((FILE *)*DAT_0000a634,DAT_0000a64c,acStack_2c);
      }
      FUN_00009b48(param_1,*(undefined4 *)(param_1 + 0x34),iVar6,*(undefined4 *)(param_1 + 0x30),
                   pvVar4);
      goto LAB_0000a5ec;
    }
    uVar8 = *(uint *)(param_1 + 0x14);
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x18));
    fprintf((FILE *)*DAT_0000a634,DAT_0000a638,pcVar3,
            (uVar8 & 0xffff0000) >> 8 & 0xff00 | uVar8 >> 0x18);
    if (0 < iVar6) {
      close(iVar6);
    }
  }
  else {
LAB_0000a464:
    uVar7 = 0x4e;
    uVar9 = DAT_0000a628;
LAB_0000a48c:
    FUN_0000d3ac(0,DAT_0000a620,DAT_0000a624,uVar7,uVar9);
  }
  FUN_0000a34c(param_1);
LAB_0000a5ec:
  iVar6 = FUN_0000a650(param_1);
  if (iVar6 < 0) {
    FUN_0000d530(0,DAT_0000a620,DAT_0000a624,0x8d);
    FUN_0000a39c(param_1);
  }
  return;
}


/* 0000a650 FUN_0000a650 */

undefined4 FUN_0000a650(int param_1)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  char acStack_114 [256];
  
  __fd = socket(2,1,6);
  if (__fd < 0) {
    uVar5 = 0x9c;
    uVar6 = DAT_0000a864;
  }
  else {
    local_11c = 0x1e;
    local_124 = 3;
    local_118 = 1;
    local_120 = 5;
    setsockopt(__fd,1,9,&local_118,4);
    setsockopt(__fd,6,4,&local_11c,4);
    setsockopt(__fd,6,5,&local_120,4);
    setsockopt(__fd,6,6,&local_124,4);
    iVar1 = connect(__fd,(sockaddr *)(param_1 + 4),0x10);
    if (iVar1 < 0) {
      close(__fd);
      pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 8));
      FUN_0000d3ac(0,DAT_0000a85c,DAT_0000a860,0xac,DAT_0000a868,pcVar2,
                   (*(uint *)(param_1 + 4) & 0xffff0000) >> 8 & 0xff00 |
                   *(uint *)(param_1 + 4) >> 0x18);
      goto LAB_0000a810;
    }
    *(int *)(param_1 + 0x34) = __fd;
    pvVar3 = malloc(DAT_0000a86c);
    *(void **)(param_1 + 0x30) = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0000a810;
    FUN_0000f5a4(pvVar3,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    pcVar2 = DAT_0000a870;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar2 = DAT_0000a874;
    }
    __n = sprintf(acStack_114,pcVar2,*(undefined4 *)(param_1 + 0x2c));
    FUN_0000fe04(*(undefined4 *)(param_1 + 0x30),acStack_114,__n);
    sVar4 = send(*(int *)(param_1 + 0x34),acStack_114,__n,0);
    if (-1 < sVar4) {
      FUN_0000adb8(__fd,1,param_1,DAT_0000a87c);
      if (*(int *)(param_1 + 0x3c) != 0) {
        thunk_FUN_00010d34();
        FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
      }
      return 0;
    }
    FUN_0000a34c(param_1);
    uVar5 = 0xc6;
    uVar6 = DAT_0000a878;
  }
  FUN_0000d3ac(0,DAT_0000a85c,DAT_0000a860,uVar5,uVar6);
LAB_0000a810:
  sleep(10);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000a880 FUN_0000a880 */

void FUN_0000a880(int param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_50 [64];
  
  thunk_FUN_00010d34(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x38) == 0) {
    __n = sprintf(acStack_50,DAT_0000a990,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xf1;
    uVar4 = DAT_0000a994;
  }
  else {
    __n = sprintf(acStack_50,DAT_0000a988,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xed;
    uVar4 = DAT_0000a98c;
  }
  FUN_0000d3ac(0,DAT_0000a998,DAT_0000a99c,uVar3,uVar4,uVar2);
  FUN_0000fe04(*(undefined4 *)(param_1 + 0x30),acStack_50,__n);
  sVar1 = send(*(int *)(param_1 + 0x34),acStack_50,__n,0);
  if (sVar1 < 0) {
    FUN_0000a34c(param_1);
    FUN_0000d3ac(0,DAT_0000a998,DAT_0000a99c,0xf8,DAT_0000a9a0);
    sleep(10);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


/* 0000a9a4 FUN_0000a9a4 */

void FUN_0000a9a4(undefined4 param_1)

{
  int iVar1;
  
  FUN_0000a34c();
  iVar1 = FUN_0000a650(param_1);
  if (-1 < iVar1) {
    return;
  }
  FUN_0000d530(0,DAT_0000a9dc,DAT_0000a9e0,0x108);
  return;
}


/* 0000a9e4 FUN_0000a9e4 */

void * FUN_0000a9e4(undefined4 *param_1,undefined4 *param_2,char *param_3,char *param_4,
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
  uVar5 = DAT_0000aacc;
  uVar4 = DAT_0000aac8;
  iVar3 = DAT_0000aad0;
  if (600 < param_6) {
    iVar3 = param_6 * 1000;
  }
  *(char **)((int)__s + 0x2c) = pcVar1;
  uVar4 = FUN_00010f28(iVar3,__s,uVar4,uVar5);
  *(undefined4 *)((int)__s + 0x3c) = uVar4;
  iVar3 = FUN_0000a650(__s);
  if (iVar3 < 0) {
    FUN_0000d530(0,DAT_0000aad4,DAT_0000aad8,0x124);
    FUN_0000a39c(__s);
    return (void *)0x0;
  }
  return __s;
}


/* 0000aadc FUN_0000aadc */

int FUN_0000aadc(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pvVar2 = calloc(0xc,1);
  puVar8 = DAT_0000ac2c;
  piVar1 = DAT_0000ac28;
  uVar5 = *param_2;
  *DAT_0000ac28 = (int)pvVar2;
  if ((uVar5 & 0xffff) == 0) {
LAB_0000ab88:
    puVar8 = DAT_0000ac2c;
    uVar5 = *param_3;
    if ((uVar5 & 0xffff) != 0) {
      pcVar3 = inet_ntoa((in_addr)param_3[1]);
      fprintf((FILE *)*puVar8,DAT_0000ac38,pcVar3,(uVar5 & 0xffff0000) >> 8 & 0xff00 | uVar5 >> 0x18
             );
      iVar7 = *piVar1;
      iVar4 = FUN_0000a9e4(param_1,param_3,param_4,param_5,0,param_6);
      pcVar3 = DAT_0000ac34;
      *(int *)(iVar7 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_0000ac04;
    }
    FUN_00009674();
    iVar4 = *DAT_0000ac28;
  }
  else {
    pcVar3 = inet_ntoa((in_addr)param_2[1]);
    fprintf((FILE *)*puVar8,DAT_0000ac30,pcVar3,(uVar5 & 0xffff0000) >> 8 & 0xff00 | uVar5 >> 0x18);
    piVar6 = (int *)*piVar1;
    iVar4 = FUN_0000a9e4(param_1,param_2,param_4,param_5,1,param_6);
    pcVar3 = DAT_0000ac34;
    *piVar6 = iVar4;
    if (iVar4 != 0) goto LAB_0000ab88;
LAB_0000ac04:
    fputs(pcVar3,(FILE *)*puVar8);
  }
  return iVar4;
}


/* 0000ac3c FUN_0000ac3c */

int FUN_0000ac3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000acbc) {
    iVar1 = 0;
    do {
      if (((param_1 == *(int *)(*DAT_0000acc0 + iVar2 * 8)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000acc4))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000acc4 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < *DAT_0000acbc);
  }
  return -1;
}


/* 0000acc8 FUN_0000acc8 */

void FUN_0000acc8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  void *__ptr;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = DAT_0000ad54;
  iVar10 = 0;
  if (0 < *DAT_0000ad54) {
    iVar8 = 0;
    do {
      piVar4 = DAT_0000ad5c;
      piVar2 = (int *)(iVar8 + *DAT_0000ad58);
      iVar1 = iVar10 * 8;
      iVar9 = *piVar3;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0xc;
      if (param_1 == *piVar2) {
        iVar7 = *DAT_0000ad5c;
        iVar5 = iVar1 + *DAT_0000ad60;
        *(undefined4 *)(iVar1 + *DAT_0000ad60) = 0xffffffff;
        *(undefined1 *)(iVar5 + 5) = 0;
        *piVar4 = iVar7 + 1;
        *(undefined1 *)(iVar5 + 4) = 0;
      }
    } while (iVar10 < iVar9);
  }
  iVar10 = DAT_0000ad64;
  pvVar6 = *(void **)(DAT_0000ad64 + 4);
  if (pvVar6 != (void *)0x0) {
    iVar8 = *(int *)((int)pvVar6 + 4);
    while (iVar8 == param_1) {
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)((int)pvVar6 + 0xc);
      free(pvVar6);
      pvVar6 = *(void **)(iVar10 + 4);
      if (pvVar6 == (void *)0x0) break;
      iVar8 = *(int *)((int)pvVar6 + 4);
    }
  }
  pvVar6 = *(void **)(iVar10 + 4);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar6 + 0xc) != 0) {
    do {
      __ptr = *(void **)((int)pvVar6 + 0xc);
      if (*(int *)((int)__ptr + 4) == param_1) {
        *(undefined4 *)((int)pvVar6 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        __ptr = pvVar6;
      }
      pvVar6 = __ptr;
    } while (*(int *)((int)pvVar6 + 0xc) != 0);
    return;
  }
  return;
}


/* 0000ad68 FUN_0000ad68 */

void FUN_0000ad68(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000ac3c();
  piVar1 = DAT_0000adb0;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000adb0;
  iVar3 = iVar2 * 8 + *DAT_0000adb4;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000adb4) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 0000adb8 FUN_0000adb8 */

int FUN_0000adb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = FUN_0000ac3c(param_1,param_3,param_4);
  piVar3 = DAT_0000aed8;
  piVar2 = DAT_0000aed4;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar9 = *DAT_0000aed8 + iVar5 * 8;
    *(undefined1 *)(iVar9 + 5) = uVar1;
    *(char *)(iVar9 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0000aedc + 0x10;
  if (*DAT_0000aedc < *DAT_0000aed4 + 1) {
    pvVar6 = realloc((void *)*DAT_0000aed8,iVar5 * 8);
    piVar4 = DAT_0000aee0;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0000aee0;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,iVar5 * 0xc);
    piVar3 = DAT_0000aedc;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar11 = *DAT_0000aee0;
  iVar5 = *piVar2 * 0xc;
  iVar9 = *piVar2 * 8;
  iVar8 = iVar9 + *DAT_0000aed8;
  iVar10 = iVar5 + iVar11;
  *(undefined4 *)(iVar9 + *DAT_0000aed8) = param_1;
  *(undefined4 *)(iVar5 + iVar11) = param_3;
  *(undefined1 *)(iVar8 + 5) = uVar1;
  *(char *)(iVar8 + 4) = (char)param_2;
  *(undefined4 *)(iVar10 + 4) = param_4;
  uVar7 = FUN_0000c9ec(param_4);
  iVar5 = *piVar2;
  *(undefined4 *)(iVar10 + 8) = uVar7;
  *piVar2 = iVar5 + 1;
  return iVar5 + 1;
}


/* 0000aee4 FUN_0000aee4 */

void FUN_0000aee4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  piVar1 = DAT_0000afc4;
  iVar12 = 0;
  iVar9 = 0;
  if (0 < *DAT_0000afc4) {
    do {
      iVar9 = iVar12;
      iVar12 = iVar9 + 1;
      if (*(int *)(*DAT_0000afc8 + iVar9 * 8) == -1) break;
      iVar9 = 0;
    } while (iVar12 < *DAT_0000afc4);
  }
  if (iVar12 < *DAT_0000afc4) {
    iVar8 = iVar12 * 0xc;
    iVar7 = iVar9 * 0xc;
    do {
      iVar5 = *DAT_0000afc8;
      iVar11 = iVar12 * 8;
      puVar2 = (undefined4 *)(iVar5 + iVar9 * 8);
      iVar10 = *piVar1;
      iVar12 = iVar12 + 1;
      puVar3 = (undefined4 *)(iVar11 + iVar5);
      if (*(int *)(iVar11 + iVar5) != -1) {
        iVar11 = *DAT_0000afcc;
        uVar6 = puVar3[1];
        *puVar2 = *puVar3;
        puVar2[1] = uVar6;
        puVar2 = (undefined4 *)(iVar8 + iVar11);
        puVar3 = (undefined4 *)(iVar7 + iVar11);
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 0xc;
        uVar6 = puVar2[1];
        uVar4 = puVar2[2];
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar3[2] = uVar4;
      }
      iVar8 = iVar8 + 0xc;
    } while (iVar12 < iVar10);
  }
  *DAT_0000afd0 = 0;
  *DAT_0000afc4 = iVar9;
  return;
}


/* 0000afd4 FUN_0000afd4 */

void FUN_0000afd4(void)

{
  signal(0xd,DAT_0000b00c);
  FUN_0000d3ac(0,DAT_0000b014,DAT_0000b018,200,DAT_0000b010);
  return;
}


/* 0000b01c FUN_0000b01c */

void FUN_0000b01c(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000b08c;
  if (*DAT_0000b08c != 0) {
    FUN_0000d3ac(0,DAT_0000b094,DAT_0000b090,0xd6,DAT_0000b098);
    sendto(*DAT_0000b09c,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000b0a0);
  }
  return;
}


/* 0000b0a4 FUN_0000b0a4 */

void FUN_0000b0a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000b184;
  puVar5 = DAT_0000b184 + 1;
  *DAT_0000b184 = param_3;
  iVar2 = FUN_0000cb70(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0000c9ec(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000b188),DAT_0000b18c,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000b01c(DAT_0000b188,__n);
    write(0,DAT_0000b188,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000b190,DAT_0000b194);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000b188,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


/* 0000b198 FUN_0000b198 */

void FUN_0000b198(int param_1)

{
  __sighandler_t p_Var1;
  int *piVar2;
  char *pcVar3;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  if (param_1 == 0xe) {
    FUN_0000d3ac(0,DAT_0000b214,DAT_0000b218,0x10c,DAT_0000b21c);
    FUN_0000b0a4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
    p_Var1 = signal(0xe,DAT_0000b220);
    if (p_Var1 == (__sighandler_t)0xffffffff) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf(DAT_0000b224,pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  return;
}


/* 0000b228 FUN_0000b228 */

void FUN_0000b228(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  bool bVar3;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  char acStack_28 [32];
  
  pcVar1 = DAT_0000b2bc;
  if (param_1 != 6) {
    if (param_1 < 7) {
      bVar3 = param_1 == 4;
      if (bVar3) {
        param_3 = DAT_0000b2c0;
      }
    }
    else {
      bVar3 = param_1 == 0xb;
      if (bVar3) {
        param_3 = DAT_0000b2c4;
      }
    }
    pcVar1 = param_3;
    if (!bVar3) {
      sprintf(acStack_28,DAT_0000b2c8,param_1);
      pcVar1 = acStack_28;
    }
  }
  FUN_0000d344(0,DAT_0000b2cc,pcVar1);
  FUN_0000b0a4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
  FUN_0000d244();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 < 0x100);
  raise(3);
  return;
}


/* 0000b2d0 FUN_0000b2d0 */

void FUN_0000b2d0(void)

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
  __fd = open(DAT_0000b378,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0000b37c);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0000b380), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_00011f0c(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


/* 0000b384 FUN_0000b384 */

void FUN_0000b384(void)

{
  int __fd;
  int iVar1;
  
  FUN_0000d3ac(0,DAT_0000b3d8,DAT_0000b3dc,0x17c,DAT_0000b3d4);
  FUN_0000d244();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


/* 0000b3e0 FUN_0000b3e0 */

undefined4 FUN_0000b3e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  void *__dest;
  __sighandler_t p_Var5;
  int *piVar6;
  undefined4 local_9c;
  size_t local_98;
  undefined1 auStack_94 [128];
  
  if (param_3 != 0) {
    iVar3 = FUN_0000be24();
    if (iVar3 < 0) goto LAB_0000b540;
    FUN_0000c1ac(param_3,param_4);
    FUN_0000c2f8(param_3);
  }
  FUN_0000c528();
  pcVar4 = getenv(DAT_0000b554);
  if (pcVar4 != (char *)0x0) {
    local_98 = 0x80;
    pcVar4 = getenv(DAT_0000b554);
    iVar3 = FUN_00010518(pcVar4,auStack_94,&local_98);
    puVar2 = DAT_0000b558;
    if (iVar3 == 0) {
      local_9c = 1;
      __dest = malloc(local_98);
      *puVar2 = __dest;
      memcpy(__dest,auStack_94,local_98);
      uVar1 = *(ushort *)*puVar2;
      *DAT_0000b55c = local_98;
      iVar3 = socket((uint)uVar1,2,0);
      *DAT_0000b560 = iVar3;
      setsockopt(iVar3,1,6,&local_9c,4);
    }
  }
  FUN_0000fe70(DAT_0000b564);
  signal(0xd,DAT_0000b568);
  signal(0xb,DAT_0000b56c);
  signal(4,DAT_0000b56c);
  signal(6,DAT_0000b56c);
  p_Var5 = signal(0xe,DAT_0000b570);
  if (p_Var5 != (__sighandler_t)0xffffffff) {
    FUN_000122cc(DAT_0000b574);
    return 0;
  }
  piVar6 = __errno_location();
  pcVar4 = strerror(*piVar6);
  printf(DAT_0000b578,pcVar4);
LAB_0000b540:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 0000b57c FUN_0000b57c */

void FUN_0000b57c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0000b6a4;
  }
  if (bVar9) {
    iVar6 = 0;
    do {
      piVar3 = DAT_0000b6ac;
      piVar2 = DAT_0000b6a8;
      iVar8 = *DAT_0000b6a8;
      iVar4 = iVar7 * 8;
      uVar1 = *(ushort *)(iVar4 + iVar8 + 6);
      iVar7 = iVar7 + 1;
      if (uVar1 != 0) {
        if (-1 < *(int *)(iVar4 + iVar8)) {
          uVar5 = uVar1 & 3;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          if ((uVar1 & 4) != 0) {
            uVar5 = uVar5 | 4;
          }
          param_1 = param_1 + -1;
          if ((uVar1 & 0xfff8) != 0) {
            uVar5 = uVar5 | 8;
            FUN_0000d3ac(0,DAT_0000b6b0,DAT_0000b6b4,DAT_0000b6b8,DAT_0000b6bc,
                         *(undefined4 *)(iVar4 + iVar8));
          }
          iVar8 = FUN_0000d5ec(*(undefined4 *)(iVar6 + *piVar3 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar6 + *piVar3 + 4))
                      (*(undefined4 *)(iVar6 + *piVar3),uVar5,*(undefined4 *)(iVar4 + *piVar2));
          }
          FUN_0000d614(*(undefined4 *)(iVar6 + *piVar3 + 4));
          iVar4 = iVar4 + *piVar2;
          *(undefined1 *)(iVar4 + 7) = 0;
          *(undefined1 *)(iVar4 + 6) = 0;
        }
      }
      iVar4 = param_1;
      if (param_1 != 0) {
        iVar4 = iVar7 - *DAT_0000b6a4;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar4 < 0 != (param_1 != 0 && SBORROW4(iVar7,*DAT_0000b6a4)));
  }
  return;
}


/* 0000b6c0 FUN_0000b6c0 */

uint FUN_0000b6c0(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0000b780;
  uVar6 = *DAT_0000b780;
  piVar1 = DAT_0000b784;
  while (DAT_0000b784 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0000aee4();
    }
    pnVar4 = DAT_0000b78c;
    puVar3 = DAT_0000b788;
    iVar5 = poll((pollfd *)*DAT_0000b788,*DAT_0000b78c,0);
    if (0 < iVar5) {
      FUN_0000b57c();
    }
    if (iVar5 < 0) {
      FUN_0000d44c(0,DAT_0000b790,DAT_0000b794,DAT_0000b798);
    }
    iVar5 = FUN_00010e34();
    if (*piVar1 != 0) {
      FUN_0000aee4();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    if (0 < iVar5) {
      FUN_0000b57c();
    }
    piVar1 = DAT_0000b784;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00010e34();
  } while (iVar5 < 1000);
  return *DAT_0000b780 & 0xffff;
}


/* 0000b7fc FUN_0000b7fc */

int * FUN_0000b7fc(int *param_1,char *param_2,size_t param_3)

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
        goto LAB_0000b85c;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0000b85c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 0000b884 FUN_0000b884 */

int * FUN_0000b884(int *param_1,char param_2)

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


/* 0000b8b4 FUN_0000b8b4 */

undefined4 * FUN_0000b8b4(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000b918;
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


/* 0000b91c FUN_0000b91c */

int FUN_0000b91c(char *param_1,undefined4 *param_2,char param_3)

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


/* 0000b978 FUN_0000b978 */

undefined4 FUN_0000b978(int param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_0000b9f0;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_0000b9f0:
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


/* 0000ba48 FUN_0000ba48 */

undefined4 FUN_0000ba48(int param_1,byte *param_2,size_t param_3)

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
    if ((unaff_r10 & 3) != 0) goto LAB_0000bab0;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0000bab0:
  piVar2 = DAT_0000bba0;
  bVar1 = *(byte *)(*DAT_0000bba0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000bba0 + (uint)*param_2 * 2);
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


/* 0000bba4 FUN_0000bba4 */

undefined4 FUN_0000bba4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 0000bbd0 FUN_0000bbd0 */

undefined4 FUN_0000bbd0(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 0000bc04 FUN_0000bc04 */

undefined4 FUN_0000bc04(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0000bc3c FUN_0000bc3c */

undefined4 FUN_0000bc3c(undefined4 *param_1,char *param_2)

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
  
  __s = (undefined4 *)FUN_0000b8b4(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0000be1c;
    uVar7 = *DAT_0000be1c;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0000bba4(__s,DAT_0000be20);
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
      iVar5 = FUN_0000bba4(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0000bbd0(__s,lVar6);
    }
    else {
      iVar5 = FUN_0000bba4(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0000b91c(param_2,&local_1c,0x2c);
          FUN_0000b978(__s,param_2,uVar7);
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
        uVar7 = FUN_0000b91c(param_2,&local_18,0x2c);
        iVar5 = FUN_0000b978(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0000ba48(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0000bc04(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 0000be24 FUN_0000be24 */

int FUN_0000be24(int param_1,int param_2,undefined4 param_3)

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
              goto LAB_0000bfdc;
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
            puVar3 = (undefined4 *)FUN_0000b7fc(param_3,pcVar8,sVar2);
            if (puVar3 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar3[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                fprintf((FILE *)*DAT_0000c024,DAT_0000c02c,*puVar3);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                __stream = (FILE *)*DAT_0000c024;
                pcVar8 = DAT_0000c028;
LAB_0000bfa8:
                fprintf(__stream,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar4 = FUN_0000bc3c(puVar3,pcVar1);
            if (iVar4 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar5 == 0) goto LAB_0000bfdc;
          do {
            pbVar9 = pbVar10 + 1;
            iVar4 = FUN_0000b884(param_3,*pbVar10);
            iVar7 = iVar11 + 1;
            if (iVar4 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = FUN_0000bc3c(iVar4,DAT_0000c030);
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar9 != 0) || (param_1 <= iVar7)) {
                uVar6 = (uint)*pbVar10;
                __stream = (FILE *)*DAT_0000c024;
                pcVar8 = DAT_0000c034;
                goto LAB_0000bfa8;
              }
              FUN_0000bc3c(iVar4,*(undefined4 *)(param_2 + iVar7 * 4));
              iVar11 = iVar7;
            }
            pbVar10 = pbVar9;
          } while (*pbVar9 != 0);
        }
      }
      else {
        bVar5 = 0;
LAB_0000bfdc:
        iVar4 = FUN_0000b7fc(param_3,bVar5,bVar5);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fputs(DAT_0000c038,(FILE *)*DAT_0000c024);
        }
        FUN_0000bc3c(iVar4,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 0000c03c FUN_0000c03c */

void FUN_0000c03c(undefined4 param_1,FILE *param_2)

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
  while (pcVar7 = fgets((char *)&local_420,DAT_0000c1a8,param_2), piVar3 = DAT_0000c19c,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0000c19c + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0000c19c + (uint)*__s * 2);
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
        piVar2 = DAT_0000c19c;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0000b7fc(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000c1a0,DAT_0000c1a4,0);
      }
      else {
        iVar8 = FUN_0000b8b4(*puVar6);
        if (iVar8 == 0) {
          FUN_0000bc3c(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


/* 0000c1ac FUN_0000c1ac */

void FUN_0000c1ac(int *param_1,undefined4 param_2)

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
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0000c380(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0000c380(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0000c2e8);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0000c03c(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0000c2ec);
  sprintf(acStack_98,DAT_0000c2f0,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c2e8);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c03c(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0000c2f4,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000c2e8);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000c03c(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 0000c2f8 FUN_0000c2f8 */

void FUN_0000c2f8(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0000b8b4(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0000bc3c(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 0000c380 FUN_0000c380 */

undefined4 FUN_0000c380(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0000b8b4();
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


/* 0000c418 FUN_0000c418 */

undefined4 FUN_0000c418(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0000c380(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000d3ac(0,DAT_0000c504,DAT_0000c508,DAT_0000c50c,DAT_0000c510,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000c514);
    uVar3 = DAT_0000c518;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_0000d3ac(0,DAT_0000c504,DAT_0000c508,DAT_0000c51c,DAT_0000c510,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_0000c520;
    }
    FUN_0000d3ac(iVar1,DAT_0000c504,DAT_0000c508,uVar3,DAT_0000c524,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0000c528 FUN_0000c528 */

int FUN_0000c528(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0000ca64();
  if (iVar1 != -1) {
    __file = (char *)FUN_0000c5a8();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0000c5a4,DAT_0000c5a0);
        iVar1 = -1;
      }
      else {
        FUN_0000c624(iVar1,DAT_0000c5a0,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0000c5a8 FUN_0000c5a8 */

char * FUN_0000c5a8(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_0000c61c,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_0000c620);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 0000c624 FUN_0000c624 */

undefined4 FUN_0000c624(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0000c768;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0000c76c,
     __addr == (void *)0xffffffff)) {
LAB_0000c758:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0000c788();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0000c89c(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0000c770;
      pcVar2 = DAT_0000c774;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0000c8d8(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0000c770;
        pcVar2 = DAT_0000c778;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0000c8e0(iVar4);
          if (iVar1 != 0) {
            FUN_0000c8f4((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0000c784;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0000c758;
          }
          __stream = (FILE *)*DAT_0000c770;
          pcVar2 = DAT_0000c780;
        }
        else {
          __stream = (FILE *)*DAT_0000c770;
          pcVar2 = DAT_0000c77c;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


/* 0000c788 FUN_0000c788 */

undefined4 FUN_0000c788(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0000c874,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c884;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c888;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0000c878;
          __s = DAT_0000c890;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0000c898,(FILE *)*DAT_0000c878);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0000c878;
          __s = DAT_0000c894;
        }
      }
      else {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c88c;
      }
    }
    else {
      __stream = (FILE *)*DAT_0000c878;
      __s = DAT_0000c880;
    }
  }
  else {
    __stream = (FILE *)*DAT_0000c878;
    __s = DAT_0000c87c;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 0000c89c FUN_0000c89c */

int FUN_0000c89c(int param_1,int param_2)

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


/* 0000c8d8 FUN_0000c8d8 */

undefined4 FUN_0000c8d8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 0000c8e0 FUN_0000c8e0 */

void FUN_0000c8e0(int param_1)

{
  FUN_00011fd4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0000c8f4 FUN_0000c8f4 */

void FUN_0000c8f4(int param_1,int param_2,int param_3)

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
  piVar2 = DAT_0000c9e0;
  *DAT_0000c9e0 = (int)pvVar4;
  pcVar5 = DAT_0000c9e4;
  if (pvVar4 == (void *)0x0) {
LAB_0000c9bc:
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
      pcVar5 = DAT_0000c9e8;
      if (*piVar1 == 0) goto LAB_0000c9bc;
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


/* 0000c9ec FUN_0000c9ec */

undefined4 FUN_0000c9ec(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0000ca60 == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0000ca60 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0000ca60;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0000ca5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 0000ca64 FUN_0000ca64 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0000ca64(void)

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
  sprintf(acStack_110,DAT_0000cb54,_Var2);
  __stream = fopen(acStack_110,DAT_0000cb58);
  puVar1 = DAT_0000cb5c;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0000cb60,DAT_0000cb64,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_0000cb5c = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_0000cb6c,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0000cb60,DAT_0000cb68,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0000cb70 FUN_0000cb70 */

int FUN_0000cb70(int param_1,int *param_2,int param_3,int param_4)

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
      if ((int *)*DAT_0000cbcc < piVar1) {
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


/* 0000cbd0 FUN_0000cbd0 */

void FUN_0000cbd0(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0000cb70(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 0000cbf4 FUN_0000cbf4 */

int FUN_0000cbf4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0000cbd0(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_0000c9ec(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0000cc60;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


/* 0000cc64 FUN_0000cc64 */

int FUN_0000cc64(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_0000ccf0;
  iVar3 = 0;
  fprintf((FILE *)*DAT_0000ccf0,DAT_0000ccf4,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0000ccf8,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 0000ccfc FUN_0000ccfc */

undefined4 FUN_0000ccfc(void)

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
  iVar4 = FUN_0000d70c(DAT_0000d1f4,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0000d1f8,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_0000d79c(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_0000d204;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_0000d1fc;
    pcVar8 = DAT_0000d200;
  }
  else {
    iVar6 = FUN_0000cc64(iVar4,DAT_0000d204,DAT_0000d208,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_0000d1fc;
      pcVar8 = DAT_0000d20c;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_0000d210,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_0000d1fc;
        uVar9 = 0x57;
        goto LAB_0000d1b0;
      }
      sVar7 = write(iVar4,DAT_0000d218,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_0000d1fc;
        pcVar8 = DAT_0000d20c;
      }
      else {
        iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_0000d1fc;
          pcVar8 = DAT_0000d20c;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_0000d21c,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_0000d1fc;
            uVar9 = 0x68;
            goto LAB_0000d1b0;
          }
          sVar7 = write(iVar4,DAT_0000d220,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_0000d1fc;
            pcVar8 = DAT_0000d20c;
          }
          else {
            iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_0000d1fc;
              pcVar8 = DAT_0000d20c;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_0000d21c,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_0000d1fc;
                uVar9 = 0x79;
                goto LAB_0000d1b0;
              }
              sVar7 = write(iVar4,DAT_0000d224,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_0000d1fc;
                pcVar8 = DAT_0000d20c;
              }
              else {
                iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_0000d1fc;
                  pcVar8 = DAT_0000d20c;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_0000d21c,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_0000d1fc;
                    uVar9 = 0x8a;
                    goto LAB_0000d1b0;
                  }
                  sVar7 = write(iVar4,DAT_0000d228,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_0000d1fc;
                    pcVar8 = DAT_0000d20c;
                  }
                  else {
                    iVar6 = FUN_0000cc64(iVar4,pcVar8,DAT_0000d208,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_0000d1fc;
                      pcVar8 = DAT_0000d20c;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_0000d22c,3);
                      __src = DAT_0000d234;
                      psVar3 = DAT_0000d230;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_0000d1fc;
                        uVar9 = 0x9b;
LAB_0000d1b0:
                        fprintf(pFVar5,DAT_0000d214,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_0000d230;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_0000d234,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_0000d234);
                        *DAT_0000d230 = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_0000d204;
                      piVar1 = DAT_0000d238;
                      for (iVar11 = *(int *)*DAT_0000d238; DAT_0000d204 = pcVar12,
                          DAT_0000d238 = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_0000d204;
                        piVar1 = DAT_0000d238;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_0000d1fc;
                      memcpy(pcVar12 + iVar6 + 2,DAT_0000d23c,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d20c;
                      }
                      else {
                        iVar13 = FUN_0000cc64(iVar4,pcVar12,DAT_0000d208,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_0000d21c,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_0000d240,7);
                            FUN_0000cc64(iVar4,pcVar12,DAT_0000d208,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_0000d1b0;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0000d20c;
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


/* 0000d244 FUN_0000d244 */

void FUN_0000d244(void)

{
  fsync(*DAT_0000d250);
  return;
}


/* 0000d254 FUN_0000d254 */

void FUN_0000d254(void)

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
  
  piVar3 = DAT_0000d310;
  puVar2 = DAT_0000d30c;
  puVar1 = DAT_0000d308;
  sVar7 = *DAT_0000d30c - *DAT_0000d308;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_0000d314,(FILE *)*DAT_0000d318);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_0000d31c),__n);
  uVar4 = DAT_0000d320;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0000ad68(*piVar3,0,uVar4);
  return;
}


/* 0000d324 FUN_0000d324 */

void FUN_0000d324(void *param_1,size_t param_2)

{
  write(*DAT_0000d340,param_1,param_2);
  return;
}


/* 0000d344 FUN_0000d344 */

void FUN_0000d344(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_0000d3a8 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = vsnprintf(acStack_11c,0xff,param_2,&uStack_8);
    if (0 < iVar2) {
      FUN_0000d324(acStack_11c,iVar2);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d3ac FUN_0000d3ac */

void FUN_0000d3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_884 [1124];
  char acStack_420 [1023];
  undefined1 local_21;
  
  if (*DAT_0000d43c <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    vsnprintf(acStack_420,DAT_0000d440,param_5,&stack0x00000004);
    local_21 = 0;
    iVar2 = snprintf(acStack_884,DAT_0000d444,DAT_0000d448,param_2,param_3,param_4,acStack_420);
    if (0 < iVar2) {
      FUN_0000d324(acStack_884,iVar2);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d44c FUN_0000d44c */

void FUN_0000d44c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_11c [256];
  
  if (*DAT_0000d4bc <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_11c,0xff,DAT_0000d4c0,param_2,param_3,param_4,pcVar2);
    FUN_0000d324(acStack_11c,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 0000d4c4 FUN_0000d4c4 */

void FUN_0000d4c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0000d528 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0000d52c,param_2,param_3,param_4);
    FUN_0000d324(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d530 FUN_0000d530 */

void FUN_0000d530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0000d594 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0000d598,param_2,param_3,param_4);
    FUN_0000d324(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d5ec FUN_0000d5ec */

int FUN_0000d5ec(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0000d60c;
  iVar2 = *DAT_0000d60c;
  *(undefined4 *)(DAT_0000d610 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


/* 0000d614 FUN_0000d614 */

void FUN_0000d614(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0000d640;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_0000d644 + iVar1 * 4 + -4)) {
    *DAT_0000d640 = iVar1 + -1;
  }
  return;
}


/* 0000d648 FUN_0000d648 */

void FUN_0000d648(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0000d6d0;
  puVar2 = DAT_0000d6cc;
  fputs(DAT_0000d6d4,(FILE *)*DAT_0000d6cc);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0000d6d8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0000c9ec(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0000d6dc;
    }
    fprintf((FILE *)*puVar2,DAT_0000d6e0,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


/* 0000d6e4 FUN_0000d6e4 */

char * FUN_0000d6e4(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0000d708,0xff);
  pcVar2 = DAT_0000d708;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0000d70c FUN_0000d70c */

undefined4 FUN_0000d70c(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000d6e4();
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


/* 0000d79c FUN_0000d79c */

int FUN_0000d79c(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_00010564(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0000d44c(bVar2,DAT_0000d8c8,DAT_0000d8cc,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0000d44c(0);
    if (bVar2) {
      FUN_0000d3ac(0,DAT_0000d8c8,DAT_0000d8cc,0x61,DAT_0000d8d0,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 0000d8d4 FUN_0000d8d4 */

int FUN_0000d8d4(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  
  bVar2 = false;
  iVar1 = FUN_00010564(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0000d44c(bVar2,DAT_0000d9d4,DAT_0000d9d8,0x74);
        return -1;
      }
    }
    iVar1 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar1) && (iVar1 = bind(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0000d44c(0);
    if (bVar2) {
      close(param_1);
    }
  }
  return -1;
}


/* 0000d9dc FUN_0000d9dc */

int FUN_0000d9dc(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0000d8d4();
  if (((-1 < __fd) && (iVar1 = FUN_00010564(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    uStack_18 = 1;
    uStack_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&uStack_18,8);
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
    FUN_0000d44c(0,DAT_0000da94,DAT_0000da98,uVar2);
  }
  return -1;
}


/* 0000da9c FUN_0000da9c */

int FUN_0000da9c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_00010564(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0000d44c(bVar2,DAT_0000db58,DAT_0000db5c,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0000d44c(0,DAT_0000db58,DAT_0000db5c,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 0000db60 FUN_0000db60 */

int FUN_0000db60(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  
  bVar7 = false;
  iVar1 = FUN_00010564(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0000d4c4(0,DAT_0000ddcc,DAT_0000ddd0,0xd9);
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_2c = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    bVar7 = -1 < param_1;
    if (!bVar7) {
      FUN_0000d44c(bVar7,DAT_0000ddcc,DAT_0000ddd0,0xe4);
      return -1;
    }
  }
  iVar1 = setsockopt(param_1,1,2,&local_2c,4);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_28,0,0x10);
      uVar5 = param_2->sa_data[0];
      uVar6 = param_2->sa_data[1];
      local_28.sa_family._0_1_ = 2;
      local_28.sa_family._1_1_ = 0;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[0] = uVar5;
      local_28.sa_data[1] = uVar6;
      iVar1 = bind(param_1,&local_28,0x10);
      if (iVar1 < 0) {
        iVar1 = 0;
        goto LAB_0000ddb0;
      }
      local_34 = *(undefined4 *)(param_2->sa_data + 2);
      local_30 = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_34,8);
      bVar8 = iVar1 < 0;
      if (bVar8) {
        iVar1 = 0;
      }
    }
    else {
      uVar2._0_2_ = param_2->sa_family;
      uVar2._2_1_ = param_2->sa_data[0];
      uVar2._3_1_ = param_2->sa_data[1];
      if (uVar2 >> 0x10 == 0) {
        iVar1 = 0;
        do {
          uVar2 = random();
          uVar2 = uVar2 & 0xffff;
          if (uVar2 <= DAT_0000ddd8) {
            uVar2 = uVar2 + 5000 & 0xffff;
          }
          param_2->sa_data[0] = (char)uVar2;
          param_2->sa_data[1] = (char)(uVar2 >> 8);
          iVar3 = bind(param_1,param_2,param_3);
          if (-1 < iVar3) break;
          piVar4 = __errno_location();
          iVar1 = iVar1 + 1;
          if (*piVar4 != 0x16) {
            iVar1 = 0;
            goto LAB_0000ddb0;
          }
        } while (iVar1 < 100);
        if (iVar1 != 100) {
          return param_1;
        }
        iVar1 = 0;
        goto LAB_0000ddb0;
      }
      iVar1 = bind(param_1,param_2,param_3);
      bVar8 = iVar1 < 0;
      if (bVar8) {
        iVar1 = 0;
      }
    }
    if (!bVar8) {
      return param_1;
    }
  }
LAB_0000ddb0:
  FUN_0000d44c(iVar1);
  if (bVar7) {
    close(param_1);
  }
  return -1;
}


/* 0000dde4 FUN_0000dde4 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0000dde4(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  sockaddr local_8c [7];
  
  bVar3 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar3 = -1 < param_1;
    if (!bVar3) {
      FUN_0000d44c(bVar3,DAT_0000def0,DAT_0000def4,0x144);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  sVar1 = strlen(local_8c[0].sa_data);
  iVar2 = bind(param_1,local_8c,sVar1 + 2);
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), iVar2 == 0)) {
    return param_1;
  }
  FUN_0000d44c(0);
  if (bVar3) {
    close(param_1);
  }
  return -1;
}


/* 0000defc FUN_0000defc */

/* WARNING: Type propagation algorithm not settling */

int FUN_0000defc(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  sockaddr local_8c [7];
  
  bVar3 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar3 = -1 < param_1;
    if (!bVar3) {
      FUN_0000d44c(0,DAT_0000dfe4,DAT_0000dfe8,DAT_0000dfe0);
      return -1;
    }
  }
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  sVar1 = strlen(local_8c[0].sa_data);
  iVar2 = connect(param_1,local_8c,sVar1 + 2);
  if (iVar2 != 0) {
    FUN_0000d44c(0,DAT_0000dfe4,DAT_0000dfe8,DAT_0000dfec);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000dff0 FUN_0000dff0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0000dff0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  sockaddr local_8c [7];
  
  bVar3 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar3 = -1 < param_1;
    if (!bVar3) {
      FUN_0000d44c(0,DAT_0000e0e0,DAT_0000e0e4,DAT_0000e0dc);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,param_2,0x6c);
  sVar1 = strlen(local_8c[0].sa_data);
  iVar2 = bind(param_1,local_8c,sVar1 + 2);
  if (iVar2 != 0) {
    FUN_0000d44c(0,DAT_0000e0e0,DAT_0000e0e4,DAT_0000e0e8);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000e34c FUN_0000e34c */

ssize_t FUN_0000e34c(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
  if (iVar2 < 0) {
    FUN_0000d44c(0,DAT_0000e460,DAT_0000e464,DAT_0000e468);
  }
  else {
    iVar3 = FUN_0000e514(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0000d4c4(0,DAT_0000e460,DAT_0000e464,0x20c);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00010220(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_000101d0(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_0000d44c(0,DAT_0000e460,DAT_0000e464,0x218);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_0000e838(iVar3);
    }
  }
  return sVar4;
}


/* 0000e46c FUN_0000e46c */

int FUN_0000e46c(int param_1,undefined4 param_2,int param_3)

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


/* 0000e4c4 FUN_0000e4c4 */

undefined4 FUN_0000e4c4(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0000e514 FUN_0000e514 */

uint FUN_0000e514(int param_1,uint param_2)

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
    iVar2 = ioctl(param_1,DAT_0000e818,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar11 != 0)) {
        FUN_0000d4c4(0,DAT_0000e81c,DAT_0000e820,DAT_0000e824);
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
            iVar2 = FUN_0000e4c4(local_d4,puVar7 + 4);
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
              ioctl(param_1,DAT_0000e828,&local_54);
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
                    ioctl(param_1,DAT_0000e82c,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_0000e830,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_0000e834,&local_54);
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


/* 0000e838 FUN_0000e838 */

void FUN_0000e838(void *param_1)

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


/* 0000e9e0 FUN_0000e9e0 */

char * FUN_0000e9e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_22c;
  uint local_228;
  uint local_224;
  char acStack_220 [256];
  char acStack_120 [256];
  
  puVar1 = DAT_0000eb70;
  __stream = fopen((char *)*DAT_0000eb70,DAT_0000eb74);
  if (__stream == (FILE *)0x0) {
    FUN_0000d3ac(0,DAT_0000eb80,DAT_0000eb84,DAT_0000eb88,DAT_0000eb7c,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_0000eb78 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_0000eb90,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_0000eb8c,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_0000d3ac(0,DAT_0000eb80,DAT_0000eb84,0x32c,DAT_0000eb9c);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_0000eb78,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_0000eb78;
    if (*DAT_0000eb78 == '\0') {
      FUN_0000d3ac(0,DAT_0000eb80,DAT_0000eb84,DAT_0000eb98,DAT_0000eb94);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


/* 0000eba0 FUN_0000eba0 */

char * FUN_0000eba0(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_0000e514(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_0000e9e0(param_2);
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
          FUN_00010294(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_0000e838(pcVar2);
  return __dest;
}


/* 0000ec64 FUN_0000ec64 */

void FUN_0000ec64(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0000ed54,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0000ed58);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0000ed5c);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0000ed60);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0000ed64);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0000ed68);
  }
  puts(DAT_0000ed6c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0000ed70,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0000ed74,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0000ed78,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00010344(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_0000ed7c,uVar1);
    return;
  }
  return;
}


/* 0000ed80 FUN_0000ed80 */

undefined1 * FUN_0000ed80(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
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
  
  __s = DAT_0000f0a8;
  iVar1 = FUN_00010564(DAT_0000f0a8,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_0000f0ac < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0000d4c4(0,DAT_0000f0b0,DAT_0000f0b4,DAT_0000f0b8);
  }
  else {
    pcVar2 = getenv(DAT_0000f0bc);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_0000f0c0), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_0000f0c4;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0000f0c8);
    }
    local_84 = 0x10;
    iVar1 = FUN_00010518(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_0000d3ac(0,DAT_0000f0b0,DAT_0000f0b4,DAT_0000f0d0,DAT_0000f0cc);
    }
    else {
      FUN_0000d3ac(0,DAT_0000f0b0,DAT_0000f0b4,DAT_0000f0d8,DAT_0000f0d4,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_0000db60(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_0000d44c(0,DAT_0000f0b0,DAT_0000f0b4,DAT_0000f0dc);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_0000f0ec;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_0000f0e0;
        if (sVar4 < 0) {
LAB_0000ef70:
          FUN_0000d44c(0,DAT_0000f0b0,DAT_0000f0b4,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_0000f0e4;
        if (iVar5 < 0) goto LAB_0000ef70;
        if (iVar5 < 1) {
          FUN_0000d4c4(0,DAT_0000f0b0,DAT_0000f0b4,DAT_0000f0f0);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          uVar6 = DAT_0000f0e8;
          if (sVar4 < 0) goto LAB_0000ef70;
          iVar5 = strncmp(acStack_78,DAT_0000f0f4,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_0000f0f8;
            *(undefined4 *)(__s + 4) = local_6c;
            *(char *)(iVar7 + 1) = (char)((uint)local_68 >> 8);
            close(iVar1);
            return (undefined1 *)(iVar7 + -2);
          }
        }
      } while (iVar7 != -1);
      close(iVar1);
    }
  }
  return (undefined1 *)0x0;
}


/* 0000f0fc FUN_0000f0fc */

undefined1 * FUN_0000f0fc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_0000f220;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0000f220,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_0000f224);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0000f228);
    lVar4 = DAT_0000f22c;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00011150(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00010344(DAT_0000f220,0x10);
      FUN_0000d3ac(0,DAT_0000f214,DAT_0000f218,DAT_0000f238,DAT_0000f234,uVar5);
      return DAT_0000f220;
    }
    FUN_0000d3ac(0,DAT_0000f214,DAT_0000f218,0x420,DAT_0000f230,iVar3);
  }
  else {
    FUN_0000d4c4(0,DAT_0000f214,DAT_0000f218,DAT_0000f21c);
  }
  return (undefined1 *)0x0;
}


/* 0000f23c FUN_0000f23c */

int FUN_0000f23c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0000ed80();
  if ((iVar1 == 0) && (iVar1 = FUN_0000f0fc(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0000f278 FUN_0000f278 */

undefined4 FUN_0000f278(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0x440;
  if (iVar1 < 0) {
LAB_0000f34c:
    FUN_0000d4c4(0,DAT_0000f364,DAT_0000f368,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f36c,acStack_3c);
    if (iVar1 < 0) {
      FUN_0000d3ac();
    }
    else {
      uVar2 = FUN_000101d0(auStack_2c,DAT_0000f364,DAT_0000f368,DAT_0000f370);
      iVar1 = FUN_000102e0(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_0000f378;
      if (iVar1 < 0) goto LAB_0000f34c;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000f37c FUN_0000f37c */

undefined4 FUN_0000f37c(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  socklen_t local_a0;
  sockaddr local_9c [8];
  
  local_a0 = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_a0);
  if (-1 < iVar1) {
    if ((local_9c[0]._0_4_ & 0xffff) != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0000f584);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_00010564(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_0000eba0(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_000101d0(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_000102e0(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_0000e838(iVar1);
            return 0;
          }
          FUN_0000e838(iVar1);
        }
      }
      else {
        uVar5 = FUN_0000f278(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_000101f8(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_0000d3ac(0,DAT_0000f574,DAT_0000f578,DAT_0000f590,DAT_0000f58c,iVar1);
            FUN_00010220(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_000101d0(local_9c);
          uVar3 = FUN_00010344(local_9c,uVar3);
          FUN_0000d3ac(0,DAT_0000f574,DAT_0000f578,DAT_0000f598,DAT_0000f594,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_000102e0(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0000d4c4(0);
  return 0xffffffff;
}


/* 0000f5a4 FUN_0000f5a4 */

void FUN_0000f5a4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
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
  param_1[0x1f] = 0x1d;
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
  iVar3 = 0;
  do {
    iVar1 = param_1[iVar3 + 2];
    uVar2 = (uint)*(byte *)(param_2 + iVar4) + uVar2 + iVar1 & 0xff;
    iVar4 = iVar4 + 1;
    param_1[iVar3 + 2] = param_1[uVar2 + 2];
    iVar3 = iVar3 + 1;
    if (param_3 <= iVar4) {
      iVar4 = 0;
    }
    param_1[uVar2 + 2] = iVar1;
  } while (iVar3 < 0x100);
  return;
}


/* 0000fe04 FUN_0000fe04 */

void FUN_0000fe04(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  uVar1 = *param_1;
  uVar5 = param_1[1];
  if (0 < param_3) {
    do {
      uVar1 = uVar1 + 1 & 0xff;
      uVar2 = param_1[uVar1 + 2];
      uVar5 = uVar5 + uVar2 & 0xff;
      uVar3 = param_1[uVar5 + 2];
      param_1[uVar1 + 2] = uVar3;
      param_1[uVar5 + 2] = uVar2;
      *(byte *)(param_2 + iVar4) =
           *(byte *)(param_2 + iVar4) ^ (byte)param_1[(uVar2 + uVar3 & 0xff) + 2];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  *param_1 = uVar1;
  param_1[1] = uVar5;
  return;
}


/* 0000fe70 FUN_0000fe70 */

void FUN_0000fe70(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 0000fe80 FUN_0000fe80 */

void FUN_0000fe80(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00010d34();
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


/* 0000feb8 FUN_0000feb8 */

void FUN_0000feb8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 8);
    param_1[1] = *(int *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000d5ec(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_0000d614(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00010d34();
  }
                    /* WARNING: Could not recover jumptable at 0x0000ff7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


/* 0000ff14 FUN_0000ff14 */

undefined4 FUN_0000ff14(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00010f28(0,param_1,DAT_0000ff60,DAT_0000ff64);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00010f80(*param_1,0xffffffff);
  return uVar2;
}


/* 0000ff80 FUN_0000ff80 */

undefined4 FUN_0000ff80(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00010060();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  memset(__s + 4,0,0x50);
  thunk_FUN_0000cbd0(__s + 4,0x14);
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0000ff14(param_1);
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


/* 00010060 FUN_00010060 */

void FUN_00010060(int param_1,int param_2,int param_3)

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
                    /* WARNING: Could not recover jumptable at 0x000100ec. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x000100ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 000101d0 FUN_000101d0 */

undefined4 FUN_000101d0(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 000101f8 FUN_000101f8 */

uint FUN_000101f8(uint *param_1)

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


/* 00010220 FUN_00010220 */

undefined4 FUN_00010220(uint *param_1,undefined4 param_2)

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


/* 00010258 FUN_00010258 */

void FUN_00010258(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_000101d0(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 00010294 FUN_00010294 */

size_t FUN_00010294(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_00010564(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_000101d0(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 000102e0 FUN_000102e0 */

uint FUN_000102e0(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_00010564(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_000101d0(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 00010344 FUN_00010344 */

char * FUN_00010344(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_000103d0,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_000103d0, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_000103d4);
      strcat(DAT_000103d0,acStack_10);
      pcVar1 = DAT_000103d0;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 000103d8 FUN_000103d8 */

undefined4 FUN_000103d8(byte *param_1,undefined1 *param_2)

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
  if ((*(byte *)(*DAT_00010514 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 00010518 FUN_00010518 */

undefined4 FUN_00010518(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_000103d8(param_1,&local_90);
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


/* 00010564 FUN_00010564 */

undefined4 FUN_00010564(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0000d4c4(0,DAT_000105ac,DAT_000105b0,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 000105b4 FUN_000105b4 */

uint FUN_000105b4(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00010564();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 000105f8 FUN_000105f8 */

int FUN_000105f8(char *param_1)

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
    fprintf((FILE *)*DAT_000106e0,DAT_000106e4,pcVar2);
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


/* 000106e8 FUN_000106e8 */

ssize_t FUN_000106e8(char *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  undefined1 uStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000107a0;
  if (*DAT_000107a0 < 0) {
    memset(&uStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000107a4,_Var2);
    iVar3 = FUN_000105f8(&uStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(param_1);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000107a8,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 000107ac FUN_000107ac */

ssize_t FUN_000107ac(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_00010834;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_00010834) {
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


/* 00010838 FUN_00010838 */

char * FUN_00010838(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_000108c4;
  memset(DAT_000108c4,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_000108c8,param_1);
  iVar1 = FUN_000106e8(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000107ac(pcVar2,DAT_000108cc);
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


/* 000108d0 FUN_000108d0 */

int FUN_000108d0(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00010958,0x200,DAT_00010954,param_1,param_2);
  iVar1 = FUN_000106e8(DAT_00010958,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000107ac(DAT_00010958,0x200);
  iVar1 = strncmp(DAT_00010958,DAT_0001095c,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00010960 FUN_00010960 */

undefined4 FUN_00010960(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_000106e8(DAT_00010a38,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_00010a3c, iVar2 = FUN_000107ac(DAT_00010a3c,DAT_00010a40), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_00010a44,pcVar3);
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
        iVar2 = (*param_1)(param_2,DAT_00010a48,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 00010c3c FUN_00010c3c */

undefined4 FUN_00010c3c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((param_1 <= param_3) && (uVar1 = 0xffffffff, param_3 <= param_1)) &&
      (uVar1 = 1, param_2 <= param_4)) && (uVar1 = 0xffffffff, param_4 <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 00010c6c FUN_00010c6c */

void FUN_00010c6c(int param_1,int param_2,int param_3,int param_4,int *param_5)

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


/* 00010ca4 FUN_00010ca4 */

undefined4 FUN_00010ca4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_00010d30;
  iVar3 = *DAT_00010d30;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_00010c3c(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_00010c3c(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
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


/* 00010d34 FUN_00010d34 */

undefined4 FUN_00010d34(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00010d90;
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
    *DAT_00010d90 = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00010d94 FUN_00010d94 */

void FUN_00010d94(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_00010e30;
  if (DAT_00010e30 < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_00011fd4(uVar4,1000);
  iVar3 = FUN_0001211c(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_00010ca4(param_1);
  return;
}


/* 00010e34 FUN_00010e34 */

int FUN_00010e34(void)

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
  if (DAT_00010f20 < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00010f24;
    __ptr = (int *)*DAT_00010f24;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_00010c3c(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00010d94(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_00010c6c(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_0001206c(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


/* 00010f28 FUN_00010f28 */

undefined4 *
FUN_00010f28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 00010f68 FUN_00010f68 */

void FUN_00010f68(void *param_1)

{
  FUN_00010d34();
  free(param_1);
  return;
}


/* 00010f80 FUN_00010f80 */

void FUN_00010f80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00010d34();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00010d94();
    return;
  }
  return;
}


/* 00010fb8 FUN_00010fb8 */

void FUN_00010fb8(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00010f68(param_1[2]);
  free(param_1);
  return;
}


/* 00010fe0 FUN_00010fe0 */

void FUN_00010fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00010f28(param_1,param_2,param_3,DAT_00011024);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00010f80(uVar2,1);
  return;
}


/* 00011028 FUN_00011028 */

void FUN_00011028(void)

{
  if (*(code **)PTR_DAT_00011058 != (code *)0x0) {
    (**(code **)PTR_DAT_00011058)(*(undefined4 *)PTR_DAT_0001105c);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00011060);
  return;
}


/* 000110a0 FUN_000110a0 */

void FUN_000110a0(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0001206c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0001206c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00011118);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 0001111c FUN_0001111c */

void FUN_0001111c(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 00011150 FUN_00011150 */

int FUN_00011150(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  
  iVar3 = 0;
  _Var1 = getpid();
  *DAT_00011204 = _Var1;
  iVar2 = 0x14;
  if (param_2 < 9) {
    do {
      local_24 = FUN_0001206c(param_3,1000);
      local_20 = FUN_000121dc(param_3,1000);
      iVar2 = param_2 + iVar3;
      local_20 = local_20 * 1000;
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00011208(param_1,iVar2,&local_24,&local_28);
      if (iVar2 != 0x14) break;
    } while (param_2 + iVar3 < 9);
    if (iVar2 == 0) {
      iVar2 = FUN_000116b4(local_28,param_2,&local_24,param_4);
    }
  }
  return iVar2;
}


/* 00011208 FUN_00011208 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00011208(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  int __fd;
  undefined4 uVar2;
  int iVar3;
  uint __fd_00;
  ssize_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  socklen_t local_6cc;
  timeval local_6c8;
  timeval local_6c0;
  timeval local_6b8;
  int local_6b0;
  int local_6ac;
  int local_6a8;
  int local_6a4;
  fd_set local_6a0;
  sockaddr sStack_620;
  sockaddr local_610;
  uint local_600 [2];
  byte abStack_5f8 [9];
  char acStack_5ef [1483];
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    close(-1);
    uVar2 = 1;
  }
  else {
    uVar6 = *DAT_000116a8;
    local_610.sa_data[0] = (byte)(uVar6 >> 8) | 0x80;
    local_610.sa_data[2] = '\0';
    local_610.sa_data[3] = '\0';
    local_610.sa_data[4] = '\0';
    local_610.sa_data[5] = '\0';
    local_610.sa_data[1] = (char)uVar6;
    local_610.sa_family._0_1_ = 2;
    local_610.sa_family._1_1_ = 0;
    local_6cc = 0x10;
    iVar3 = bind(__fd,&local_610,0x10);
    if (iVar3 == 0) {
      local_6a4 = param_2 + 1;
      iVar3 = setsockopt(__fd,0,2,&local_6a4,4);
      if (iVar3 == 0) {
        __fd_00 = socket(2,3,1);
        if (__fd_00 == 0xffffffff) {
          close(__fd);
          close(-1);
          uVar2 = 5;
        }
        else {
          uVar5 = 0;
          local_6a8 = 0;
          do {
            local_6a0.fds_bits[uVar5] = 0;
            uVar5 = uVar5 + 1;
            local_610.sa_data._2_4_ = param_1;
          } while (uVar5 < 0x20);
          do {
            uVar5 = local_6a8 + 20000;
            local_610.sa_data[1] = (char)uVar5;
            local_610.sa_data[0] = (char)(uVar5 * 0x10000 >> 0x18);
            local_6cc = 0x10;
            sVar4 = sendto(__fd,&local_6a8,4,0,&local_610,0x10);
            if (sVar4 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            local_6b0 = *param_3;
            local_6ac = param_3[1];
            FUN_00011b68(&local_6b0,3 - local_6a8);
            while( true ) {
              uVar7 = __fd_00 >> 5;
              local_6a0.fds_bits[uVar7] = local_6a0.fds_bits[uVar7] | 1 << (__fd_00 & 0x1f);
              if ((local_6b0 < *param_3) || ((local_6b0 == *param_3 && (local_6ac < param_3[1])))) {
                local_6c0.tv_sec = local_6b0;
                local_6c0.tv_usec = local_6ac;
              }
              else {
                local_6c0.tv_sec = *param_3;
                local_6c0.tv_usec = param_3[1];
              }
              gettimeofday(&local_6b8,(__timezone_ptr_t)0x0);
              iVar3 = select(__fd_00 + 1,&local_6a0,(fd_set *)0x0,(fd_set *)0x0,&local_6c0);
              gettimeofday(&local_6c8,(__timezone_ptr_t)0x0);
              FUN_00011af8(&local_6c8,local_6b8.tv_sec,local_6b8.tv_usec);
              FUN_00011af8(param_3,local_6c8.tv_sec,local_6c8.tv_usec);
              FUN_00011af8(&local_6b0,local_6c8.tv_sec,local_6c8.tv_usec);
              if (iVar3 < 0) goto LAB_00011360;
              if (iVar3 == 0) break;
              if ((local_6a0.fds_bits[uVar7] >> (__fd_00 & 0x1f) & 1U) != 0) {
                sVar4 = recvfrom(__fd_00,local_600,DAT_000116ac,0,&sStack_620,&local_6cc);
                if (sVar4 < 1) {
LAB_00011360:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar7 = (byte)local_600[0] & 0xf;
                iVar3 = sVar4 + uVar7 * -4;
                if ((((8 < iVar3) &&
                     (uVar1 = *(uint *)((int)local_600 + uVar7 * 4) & 0xffff,
                     uVar1 == DAT_000116b0 || uVar1 == 0xb)) && (0x14 < iVar3 + -8)) &&
                   (((7 < (int)(iVar3 + (abStack_5f8[uVar7 * 4] & 0xf) * -4 + -8) &&
                     (acStack_5ef[uVar7 * 4] == '\x11')) &&
                    ((uVar7 = *(uint *)((int)local_600 +
                                       (uVar7 + (abStack_5f8[uVar7 * 4] & 0xf) + 2) * 4),
                     ((uVar6 & 0xffff | 0x8000) >> 8 | (uVar6 & 0xff) << 8) == (uVar7 & 0xffff) &&
                     (((uVar5 & 0xffff) >> 8 | (uVar5 & 0xff) << 8) == uVar7 >> 0x10)))))) {
                  *(undefined4 *)param_4 = sStack_620.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
              }
            }
            local_6a8 = local_6a8 + 1;
          } while (local_6a8 < 3);
          close(__fd);
          close(__fd_00);
          uVar2 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar2 = 3;
      }
    }
    else {
      close(__fd);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* 000116b4 FUN_000116b4 */

undefined4 FUN_000116b4(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  char *pcVar1;
  undefined2 uVar2;
  uint __fd;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int local_75c;
  socklen_t local_750;
  timeval local_74c;
  timeval local_744;
  timeval local_73c;
  int local_734;
  int local_730;
  fd_set local_72c;
  sockaddr sStack_6ac;
  sockaddr local_69c;
  byte local_68c [4];
  uint auStack_688 [4];
  char local_678;
  char local_677 [1479];
  byte local_b0 [4];
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar3 = 5;
  }
  else {
    memset(&local_4c,0,0x28);
    local_4c = 1;
    local_4b = 7;
    local_4a = 0x27;
    local_49 = 4;
    iVar4 = setsockopt(__fd,0,4,&local_4c,0x28);
    if (iVar4 < 0) {
      close(__fd);
      uVar3 = 6;
    }
    else {
      memset(local_b0,0,100);
      local_b0[0] = 8;
      local_b0[1] = 0;
      pbVar10 = local_b0;
      _Var5 = getpid();
      local_ab = (undefined1)((uint)_Var5 >> 8);
      uVar8 = 0;
      local_69c.sa_family._0_1_ = 2;
      local_75c = 0;
      local_ac = (undefined1)_Var5;
      local_69c.sa_family._1_1_ = 0;
      do {
        local_72c.fds_bits[uVar8] = 0;
        uVar8 = uVar8 + 1;
        local_69c.sa_data._2_4_ = param_1;
      } while (uVar8 < 0x20);
      do {
        iVar4 = *DAT_00011aec;
        pbVar10[6] = (byte)iVar4;
        pbVar10[7] = (byte)((uint)iVar4 >> 8);
        *DAT_00011aec = iVar4 + 1;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        uVar2 = FUN_00011f58(pbVar10,0x38);
        pbVar10[3] = (byte)((ushort)uVar2 >> 8);
        pbVar10[2] = (byte)uVar2;
        local_750 = 0x10;
        sVar6 = sendto(__fd,local_b0,0x38,0,&local_69c,0x10);
        if (sVar6 != 0x38) {
          close(__fd);
          return 7;
        }
        local_734 = *param_3;
        local_730 = param_3[1];
        FUN_00011b68(&local_734,3 - local_75c);
        while( true ) {
          uVar8 = __fd >> 5;
          local_72c.fds_bits[uVar8] = local_72c.fds_bits[uVar8] | 1 << (__fd & 0x1f);
          if ((local_734 < *param_3) || ((local_734 == *param_3 && (local_730 < param_3[1])))) {
            local_744.tv_sec = local_734;
            local_744.tv_usec = local_730;
          }
          else {
            local_744.tv_sec = *param_3;
            local_744.tv_usec = param_3[1];
          }
          gettimeofday(&local_73c,(__timezone_ptr_t)0x0);
          iVar4 = select(__fd + 1,&local_72c,(fd_set *)0x0,(fd_set *)0x0,&local_744);
          gettimeofday(&local_74c,(__timezone_ptr_t)0x0);
          FUN_00011af8(&local_74c,local_73c.tv_sec,local_73c.tv_usec);
          FUN_00011af8(param_3,local_74c.tv_sec,local_74c.tv_usec);
          FUN_00011af8(&local_734,local_74c.tv_sec,local_74c.tv_usec);
          if (iVar4 < 0) goto LAB_00011778;
          if (iVar4 == 0) break;
          if ((local_72c.fds_bits[uVar8] >> (__fd & 0x1f) & 1U) != 0) {
            sVar6 = recvfrom(__fd,local_68c,DAT_00011af0,0,&sStack_6ac,&local_750);
            if (sVar6 < 0) {
LAB_00011778:
              close(__fd);
              return 8;
            }
            uVar9 = local_68c[0] & 0xf;
            uVar8 = uVar9 * 4;
            if ((((uVar9 != 5 && 0x13 < uVar8) && (7 < (int)(sVar6 + uVar9 * -4))) &&
                (pbVar10 = local_68c + uVar8, local_68c[uVar8] == 0)) &&
               (*DAT_00011af4 == (*(uint *)(local_68c + uVar8 + 4) & 0xffff))) {
              iVar4 = 0x14;
              if (((int)(uVar9 * -4 + 0x14) < 0 != SBORROW4(0x14,uVar8)) && (local_678 == '\x01')) {
                puVar7 = &stack0xfffffff0;
                do {
                  iVar4 = iVar4 + 1;
                  if ((int)(iVar4 + uVar9 * -4) < 0 == SBORROW4(iVar4,uVar8)) break;
                  pcVar1 = puVar7 + -0x667;
                  puVar7 = puVar7 + 1;
                } while (*pcVar1 == '\x01');
              }
              if ((local_68c[iVar4] == 7) &&
                 (param_2 < (int)((local_68c[iVar4 + 2] - 4) +
                                 ((uint)((int)(local_68c[iVar4 + 2] - 4) >> 0x1f) >> 0x1e)) >> 2)) {
                memcpy(param_4,local_68c + param_2 * 4 + iVar4 + 3,4);
                close(__fd);
                return 0;
              }
            }
          }
        }
        local_75c = local_75c + 1;
      } while (local_75c < 3);
      close(__fd);
      uVar3 = 0x14;
    }
  }
  return uVar3;
}


/* 00011af8 FUN_00011af8 */

void FUN_00011af8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((param_2 <= iVar2) && ((iVar2 != param_2 || (param_3 < param_1[1])))) {
    iVar1 = param_1[1] - param_3;
    if (param_1[1] < param_3) {
      param_1[1] = iVar1 + 1000000;
      *param_1 = (iVar2 - param_2) + -1;
    }
    else {
      param_1[1] = iVar1;
      *param_1 = iVar2 - param_2;
    }
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 00011b68 FUN_00011b68 */

void FUN_00011b68(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  iVar1 = FUN_000121dc(uVar2);
  uVar2 = FUN_0001206c(uVar2,param_2);
  *param_1 = uVar2;
  uVar2 = FUN_0001206c(param_1[1] + iVar1 * 1000000,param_2);
  param_1[1] = uVar2;
  return;
}


/* 00011edc FUN_00011edc */

void FUN_00011edc(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    do {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined4 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00011f0c FUN_00011f0c */

int FUN_00011f0c(byte *param_1,int param_2)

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


/* 00011f58 FUN_00011f58 */

ushort FUN_00011f58(ushort *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (1 < param_2) {
    do {
      param_2 = param_2 + -2;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  iVar2 = (uVar1 & 0xffff) + ((int)uVar1 >> 0x10);
  return ~((short)iVar2 + (short)((uint)iVar2 >> 0x10));
}


/* 00011fd4 FUN_00011fd4 */

uint FUN_00011fd4(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_000122b0();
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


/* 0001206c FUN_0001206c */

uint FUN_0001206c(uint param_1,uint param_2)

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
    FUN_000122b0();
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


/* 0001211c FUN_0001211c */

uint FUN_0001211c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_000122b0();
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


/* 000121dc FUN_000121dc */

uint FUN_000121dc(uint param_1,uint param_2)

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
    FUN_000122b0();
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


/* 000122b0 FUN_000122b0 */

void FUN_000122b0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 000122cc FUN_000122cc */

void FUN_000122cc(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000122f4 + 0x122e0 + DAT_000122f8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 000122fc FUN_000122fc */

undefined4 FUN_000122fc(undefined4 param_1)

{
  int extraout_r1;
  int unaff_r7;
  void *in_stack_00000008;
  
  if (*(code **)(DAT_00012330 + -4) == (code *)0xffffffff) {
    return param_1;
  }
  (**(code **)(DAT_00012330 + -4))();
  memcpy(in_stack_00000008,(void *)(extraout_r1 + -0x665),4);
  close(unaff_r7);
  return 0;
}


/* 0001233c _DT_FINI */

void _DT_FINI(void)

{
  FUN_00009518();
  return;
}


