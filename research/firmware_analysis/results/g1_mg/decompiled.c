/* 000091a4 _DT_INIT */

void _DT_INIT(void)

{
  FUN_000096d4();
  FUN_000217ec();
  return;
}


/* 00009614 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_00009648,in_stack_00000000,&stack0x00000004,DAT_0000964c,DAT_00009644,param_1);
  return;
}


/* 00009650 FUN_00009650 */

void FUN_00009650(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000096c0;
  pcVar1 = DAT_000096bc;
  if (*DAT_000096bc != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000096c0;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000096c4 != (code *)0x0) {
    (*DAT_000096c4)(DAT_000096c8);
  }
  *pcVar1 = '\x01';
  return;
}


/* 000096d4 FUN_000096d4 */

void FUN_000096d4(void)

{
  if (DAT_00009714 != (code *)0x0) {
    (*DAT_00009714)(DAT_00009718,DAT_0000971c);
  }
  if (*DAT_00009720 != 0) {
    if (DAT_00009724 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_0002bff4)();
      return;
    }
    return;
  }
  return;
}


/* 00009730 FUN_00009730 */

undefined4 FUN_00009730(int *param_1,int param_2)

{
  char *__format;
  int __fd;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_f4 [96];
  sockaddr local_94 [7];
  
  __fd = socket(1,2,0);
  if (-1 < __fd) {
    pcVar3 = local_f4 + 0x20;
    memset(pcVar3,0,0x40);
    sprintf(pcVar3,DAT_00009970,param_2);
    unlink(pcVar3);
    memset(local_94,0,0x70);
    local_94[0].sa_family._0_1_ = 1;
    local_94[0].sa_family._1_1_ = 0;
    strcpy(local_94[0].sa_data,pcVar3);
    iVar1 = bind(__fd,local_94,0x70);
    if ((-1 < iVar1) && (iVar1 = socket(1,2,0), -1 < iVar1)) {
      memset(pcVar3,0,0x40);
      sprintf(pcVar3,DAT_00009974,param_2);
      unlink(pcVar3);
      memset(local_94,0,0x70);
      local_94[0].sa_family._0_1_ = 1;
      local_94[0].sa_family._1_1_ = 0;
      strcpy(local_94[0].sa_data,pcVar3);
      iVar2 = bind(iVar1,local_94,0x70);
      if (-1 < iVar2) {
        memset(param_1 + 9,0,0x70);
        __format = DAT_00009978;
        *(undefined1 *)(param_1 + 9) = 1;
        *(undefined1 *)((int)param_1 + 0x25) = 0;
        snprintf((char *)((int)param_1 + 0x26),0x6c,__format);
        memset(pcVar3,0,0x40);
        sprintf(pcVar3,DAT_0000997c,param_2);
        memset(param_1 + 0x25,0,0x70);
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)((int)param_1 + 0x95) = 0;
        snprintf((char *)((int)param_1 + 0x96),0x6c,pcVar3);
        param_1[3] = 0;
        param_1[2] = 0;
        local_f4[0] = '\0';
        local_f4[1] = '\0';
        local_f4[2] = '\0';
        local_f4[3] = '\0';
        local_f4[4] = '\0';
        local_f4[5] = '\0';
        local_f4[6] = '\0';
        local_f4[7] = '\0';
        local_f4[8] = '\0';
        local_f4[9] = '\0';
        local_f4[10] = '\0';
        local_f4[0xb] = '\0';
        local_f4[0xc] = '\0';
        local_f4[0xd] = '\0';
        local_f4[0xe] = '\0';
        local_f4[0xf] = '\0';
        local_f4[0x10] = '\0';
        local_f4[0x11] = '\0';
        local_f4[0x12] = '\0';
        local_f4[0x13] = '\0';
        local_f4[0x14] = '\0';
        local_f4[0x15] = '\0';
        local_f4[0x16] = '\0';
        local_f4[0x17] = '\0';
        local_f4[0x18] = '\0';
        local_f4[0x19] = '\0';
        local_f4[0x1a] = '\0';
        local_f4[0x1b] = '\0';
        local_f4[0x1c] = '\0';
        local_f4[0x1d] = '\0';
        local_f4[0x1e] = '\0';
        local_f4[0x1f] = '\0';
        sprintf(local_f4,DAT_00009980,param_2);
        pcVar3 = (char *)FUN_0001f480(local_f4);
        if ((pcVar3 == (char *)0x0) || (iVar2 = strcmp(pcVar3,DAT_00009984), iVar2 == 0)) {
          iVar2 = DAT_00009988[1];
          param_1[2] = *DAT_00009988;
          *(char *)(param_1 + 3) = (char)iVar2;
        }
        else {
          iVar2 = strcmp(pcVar3,DAT_0000998c);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          param_1[2] = 0x616164;
        }
        param_1[1] = param_2;
        *param_1 = __fd;
        param_1[8] = iVar1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 00009990 FUN_00009990 */

void FUN_00009990(int *param_1)

{
  size_t __n;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  snprintf(acStack_90,0x80,DAT_000099f8,param_1[1]);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


/* 000099fc FUN_000099fc */

void FUN_000099fc(int *param_1)

{
  size_t __n;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  snprintf(acStack_90,0x80,DAT_00009a64,param_1[1]);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


/* 00009a68 FUN_00009a68 */

undefined4 FUN_00009a68(int *param_1)

{
  size_t sVar1;
  ssize_t sVar2;
  sockaddr *__addr;
  char acStack_94 [128];
  
  __addr = (sockaddr *)(param_1 + 9);
  memset(acStack_94,0,0x80);
  snprintf(acStack_94,0x80,DAT_00009bf4,param_1[1],param_1[5],param_1[6]);
  sVar1 = strlen(acStack_94);
  sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
  if (-1 < sVar2) {
    memset(acStack_94,0,0x80);
    snprintf(acStack_94,0x80,DAT_00009bf8,param_1[1],param_1[4]);
    sVar1 = strlen(acStack_94);
    sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
    if (-1 < sVar2) {
      memset(acStack_94,0,0x80);
      snprintf(acStack_94,0x80,DAT_00009bfc,param_1[1],param_1[7]);
      sVar1 = strlen(acStack_94);
      sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
      if (-1 < sVar2) {
        memset(acStack_94,0,0x80);
        snprintf(acStack_94,0x80,DAT_00009c00,param_1[1]);
        sVar1 = strlen(acStack_94);
        sVar2 = sendto(*param_1,acStack_94,sVar1,0,__addr,0x70);
        if (sVar2 < 0) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 00009c04 FUN_00009c04 */

void FUN_00009c04(int *param_1,int param_2)

{
  char *__format;
  size_t __n;
  int iVar1;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  if (param_2 == 0) {
    iVar1 = param_1[1];
    __format = DAT_00009c88;
  }
  else {
    iVar1 = param_1[1];
    __format = DAT_00009c84;
  }
  snprintf(acStack_90,0x80,__format,iVar1);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


/* 00009c8c FUN_00009c8c */

void FUN_00009c8c(int *param_1)

{
  size_t __n;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  snprintf(acStack_90,0x80,DAT_00009cf4,param_1[1]);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


/* 00009d50 FUN_00009d50 */

undefined1 FUN_00009d50(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0xff;
  if (param_1 == 8) {
    uVar1 = 2;
  }
  else if (param_1 < 9) {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else if (param_1 == 4) {
      uVar1 = 1;
    }
  }
  else if (param_1 == 0x12) {
    uVar1 = 4;
  }
  else if (param_1 == 0x65) {
    uVar1 = 0xe;
  }
  return uVar1;
}


/* 00009da0 FUN_00009da0 */

int FUN_00009da0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = strcmp((char *)*param_2,DAT_00009e64);
  if (iVar2 == 0) {
    cVar1 = '\x0f';
    *(undefined4 *)(param_1 + 0xf0) = 1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  }
  else {
    cVar1 = FUN_00009d50(*(undefined1 *)(param_2 + 1));
    if (cVar1 == -1) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0x1c);
  iVar2 = param_1;
  do {
    iVar5 = *piVar4;
    piVar4 = piVar4 + 3;
    if (iVar5 == 0) {
      *(undefined4 *)(iVar2 + 0x1c) = 1;
      if (iVar3 == 0x10) {
        return -1;
      }
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 < 0x11);
  iVar2 = param_1 + iVar3 * 0xc;
  *(char *)(iVar2 + 0x14) = cVar1;
  *(undefined4 *)(iVar2 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  return iVar3;
}


/* 00009e94 FUN_00009e94 */

undefined4 FUN_00009e94(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *__s1;
  
  __s1 = (char *)*param_3;
  iVar2 = strcmp(__s1,DAT_00009f20);
  cVar1 = '\x0f';
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xf0) = 1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  }
  else {
    iVar2 = strcmp(__s1,DAT_00009f24);
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = FUN_00009d50(*(undefined1 *)(param_3 + 1));
    if (cVar1 == -1) {
      return 0xffffffff;
    }
  }
  *(char *)(param_1 + param_2 * 0xc + 0x14) = cVar1;
  return 0;
}


/* 00009f30 FUN_00009f30 */

undefined4 FUN_00009f30(int param_1,uint param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_18 [12];
  
  if (param_2 < 10) {
    param_2 = param_2 + 0x30;
  }
  else {
    if (param_2 == 10) {
      param_2 = 0x2a;
      goto LAB_00009f78;
    }
    if (param_2 == 0xb) {
      param_2 = 0x23;
      goto LAB_00009f78;
    }
    if (3 < param_2 - 0xc) {
      return 0xffffffff;
    }
    param_2 = param_2 + 0x35;
  }
  param_2 = param_2 & 0xff;
LAB_00009f78:
  sprintf(acStack_18,DAT_00009fc0,param_2);
  sVar1 = sendto(*(int *)(param_1 + 0x1e8),acStack_18,6,0,(sockaddr *)(param_1 + 0x1ec),0x70);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 00009fc4 FUN_00009fc4 */

undefined4 FUN_00009fc4(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = param_2 + (*param_2 & 0xf) * 4 + 0xc;
  uVar1 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[6] << 8 |
          (uint)param_2[7];
  do {
    if (param_2 + param_3 + -4 < pbVar3) {
      return 0;
    }
    uVar2 = (uint)*pbVar3;
    uVar5 = (uint)CONCAT11(pbVar3[2],pbVar3[3]);
    uVar4 = uVar1;
    if (uVar2 < 0x10) {
      if ((uVar2 == *(uint *)(param_1 + 0x25c)) && ((int)(uVar1 - *(uint *)(param_1 + 0x260)) < 1))
      {
        uVar4 = uVar1 + uVar5;
        if (uVar4 <= *(uint *)(param_1 + 0x260)) goto LAB_0000a058;
      }
      else {
        FUN_00009f30(param_1,uVar2,pbVar3[1] & 0x3f,uVar5);
        *(uint *)(param_1 + 0x25c) = uVar2;
      }
      uVar4 = uVar1 + uVar5;
      *(uint *)(param_1 + 0x260) = uVar4;
    }
LAB_0000a058:
    pbVar3 = pbVar3 + 4;
    uVar1 = uVar4;
  } while( true );
}


/* 0000a08c FUN_0000a08c */

void FUN_0000a08c(int param_1,int param_2,void *param_3,size_t param_4)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = *(byte *)((int)param_3 + 1) & 0x7f;
  if (bVar2 != 0x60 && bVar2 != 0x65) {
    if (*(char *)(param_1 + param_2 * 0xc + 0x14) != '\x0f') {
      uVar1 = FUN_00009d50(*(byte *)((int)param_3 + 1));
      *(undefined1 *)((int)param_3 + 1) = uVar1;
    }
    sendto(*(int *)(param_1 + 0xf4),param_3,param_4,0,(sockaddr *)(param_1 + 0x168),0x70);
    return;
  }
  puts(DAT_0000a104);
  FUN_00009fc4(param_1,param_3,param_4);
  return;
}


/* 0000a324 FUN_0000a324 */

int FUN_0000a324(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = DAT_0000a3fc;
  piVar2 = DAT_0000a3f8;
  iVar4 = 0;
  uVar6 = (uint)*param_1;
  bVar1 = *(byte *)(*DAT_0000a3f8 + uVar6 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
    bVar1 = *(byte *)(*DAT_0000a3f8 + uVar6 * 2);
  }
  iVar5 = *DAT_0000a3f8;
  while (((((*(byte *)(uVar6 * 2 + iVar5 + 1) & 8) != 0 || (uVar6 == 0x5f)) || (uVar6 == 0x2d)) ||
         (uVar6 == 0x21))) {
    *(char *)(iVar4 + iVar3) = (char)uVar6;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
  }
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined1 *)(DAT_0000a3fc + iVar4) = 0;
  uVar6 = (uint)*param_1;
  bVar1 = *(byte *)(*piVar2 + uVar6 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    uVar6 = (uint)*param_1;
    bVar1 = *(byte *)(*piVar2 + uVar6 * 2);
  }
  if (uVar6 == 0x3a || uVar6 == 0x2c) {
    param_1 = param_1 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return DAT_0000a3fc;
}


/* 0000a400 FUN_0000a400 */

undefined4 * FUN_0000a400(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)*puVar2,param_2);
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)param_1[iVar3];
  }
  return puVar2;
}


/* 0000a454 FUN_0000a454 */

void FUN_0000a454(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *__s;
  char *__s2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t __size;
  int iVar6;
  int local_64;
  char acStack_60 [64];
  
  piVar2 = DAT_0000a5d0;
  iVar6 = 0;
  iVar5 = *DAT_0000a5d0;
  while (iVar5 != 0) {
    iVar6 = iVar6 + 1;
    iVar5 = DAT_0000a5d0[iVar6];
  }
  __size = iVar6 * 4 + 0x10;
  __s = (undefined4 *)malloc(__size);
  memset(__s,0,__size);
  *__s = DAT_0000a5d4;
  __s[1] = param_2;
  memset(acStack_60,0,0x40);
  snprintf(acStack_60,0x40,DAT_0000a5d8,param_3);
  local_64 = FUN_000190b0(acStack_60,0);
  if ((local_64 == 0) && (local_64 = FUN_000190b0(DAT_0000a5dc), local_64 == 0)) {
    if (0 < iVar6) {
      iVar5 = 0;
      puVar4 = __s;
      do {
        piVar1 = piVar2 + iVar5;
        iVar5 = iVar5 + 1;
        puVar4[3] = *piVar1;
        puVar4 = puVar4 + 1;
      } while (iVar5 < iVar6);
    }
    __s[2] = iVar6;
  }
  else {
LAB_0000a500:
    __s2 = (char *)FUN_0000a324(local_64,&local_64);
    if (__s2 != (char *)0x0) {
      iVar5 = 0;
      if (0 < iVar6) {
        do {
          iVar3 = strcmp(*(char **)piVar2[iVar5],__s2);
          if (iVar3 == 0) {
            iVar3 = FUN_0000a400(__s + 3,__s2);
            if (iVar3 == 0) {
              iVar3 = __s[2];
              __s[iVar3 + 3] = piVar2[iVar5];
              __s[2] = iVar3 + 1;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
      }
      goto LAB_0000a500;
    }
  }
  *(undefined4 **)(param_1 + 4) = __s;
  return;
}


/* 0000a5e0 FUN_0000a5e0 */

undefined4 * FUN_0000a5e0(int param_1)

{
  char *__format;
  undefined4 *__s;
  int iVar1;
  __pid_t __pid;
  sched_param local_14;
  
  if (param_1 == 0) {
    local_14.__sched_priority = 0x50;
    __pid = getpid();
    iVar1 = sched_setscheduler(__pid,2,&local_14);
    if (iVar1 < 0) {
      fwrite(DAT_0000a704,1,0x15,(FILE *)*DAT_0000a700);
    }
  }
  if (param_1 < 4) {
    __s = (undefined4 *)malloc(0x264);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,0x264);
      *__s = DAT_0000a6f4;
      __s[3] = param_1;
      iVar1 = socket(1,2,0);
      __format = DAT_0000a6f8;
      __s[0x7a] = iVar1;
      *(undefined1 *)(__s + 0x7b) = 1;
      *(undefined1 *)((int)__s + 0x1ed) = 0;
      sprintf((char *)((int)__s + 0x1ee),__format,param_1);
      __s[2] = __s[2] | 1;
      iVar1 = FUN_00009730(__s + 0x35,param_1);
      if (iVar1 < 0) {
        free(__s);
        __s = (undefined4 *)0x0;
      }
      else {
        FUN_0000a454(__s,DAT_0000a6fc,param_1);
      }
    }
  }
  else {
    __s = (undefined4 *)0x0;
  }
  return __s;
}


/* 0000a708 FUN_0000a708 */

undefined4 FUN_0000a708(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  void *__ptr;
  size_t __n;
  FILE *__s;
  undefined4 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  int local_240;
  char *local_23c [6];
  char acStack_224 [256];
  undefined4 local_124;
  undefined4 uStack_120;
  undefined1 local_11c;
  undefined1 local_11b;
  
  iVar9 = 0;
  pcVar10 = (code *)0x0;
  pcVar11 = (code *)0x0;
  iVar1 = FUN_000190b0(DAT_0000ab0c,0);
  local_240 = 0;
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab0c,0);
    iVar1 = atoi(pcVar2);
    if (iVar1 != 0) {
      *DAT_0000ab68 = iVar1;
    }
  }
  pcVar2 = (char *)FUN_000190b0(DAT_0000ab10,0);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*DAT_0000ab14;
    puVar6 = DAT_0000ab14;
    while (pcVar3 != (char *)0x0) {
      iVar1 = strcmp(pcVar3,pcVar2);
      if (iVar1 == 0) {
        pcVar10 = (code *)puVar6[1];
        break;
      }
      puVar6 = puVar6 + 2;
      pcVar3 = (char *)*puVar6;
    }
  }
  pcVar2 = (char *)FUN_000190b0(DAT_0000ab18,0);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*DAT_0000ab1c;
    puVar6 = DAT_0000ab1c;
    while (pcVar3 != (char *)0x0) {
      iVar1 = strcmp(pcVar3,pcVar2);
      if (iVar1 == 0) {
        pcVar11 = (code *)puVar6[1];
        break;
      }
      puVar6 = puVar6 + 2;
      pcVar3 = (char *)*puVar6;
    }
  }
  iVar1 = FUN_000190b0(DAT_0000ab20,0);
  if (iVar1 == 0) {
    iVar1 = FUN_000190b0(DAT_0000ab5c,0);
    if (iVar1 == 0) {
      local_124 = *DAT_0000ab60;
      uStack_120 = DAT_0000ab60[1];
      local_11b = (undefined1)((uint)DAT_0000ab60[2] >> 8);
      local_11c = (undefined1)DAT_0000ab60[2];
    }
    else {
      uVar4 = FUN_000190b0(DAT_0000ab5c,0);
      sprintf((char *)&local_124,DAT_0000ab64,uVar4);
    }
  }
  else {
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab20,0);
    strcpy((char *)&local_124,pcVar2);
  }
  do {
    iVar7 = 0;
    iVar1 = 0;
    if (pcVar10 == (code *)0x0) {
      pcVar10 = (code *)DAT_0000ab14[1];
      puVar6 = DAT_0000ab14;
      if (pcVar10 != (code *)0x0) {
        do {
          iVar1 = (*pcVar10)(iVar9);
          if (iVar1 != 0) {
            fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab58,*puVar6);
            pcVar10 = (code *)puVar6[1];
            goto LAB_0000aa28;
          }
          pcVar10 = (code *)puVar6[3];
          puVar6 = puVar6 + 2;
        } while (pcVar10 != (code *)0x0);
        pcVar10 = (code *)0x0;
      }
LAB_0000aa28:
      if (pcVar10 == (code *)0x0) {
        __s = (FILE *)*DAT_0000ab3c;
        __n = 0x20;
        __ptr = DAT_0000ab54;
        goto LAB_0000a9e0;
      }
    }
    else {
      iVar1 = (*pcVar10)(iVar9);
      if (iVar1 == 0) break;
    }
    if (pcVar11 != (code *)0x0) {
      iVar7 = (*pcVar11)(iVar9);
    }
    uVar4 = FUN_000191dc();
    FUN_00019528(uVar4,iVar1);
    if (iVar7 != 0) {
      FUN_00019528(uVar4,iVar7);
    }
    sprintf(acStack_224,(char *)&local_124,iVar9);
    iVar1 = FUN_0000aed0(acStack_224,uVar4,0);
    if (iVar1 == 0) {
      fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab50,iVar9);
      return 0xffffffff;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x10);
  if (iVar9 == 0) {
    __s = (FILE *)*DAT_0000ab3c;
    __n = 0x18;
    __ptr = DAT_0000ab4c;
LAB_0000a9e0:
    fwrite(__ptr,1,__n,__s);
  }
  else {
    lVar8 = 0;
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab24,0);
    lVar5 = lVar8;
    if (pcVar2 != (char *)0x0) {
      iVar1 = strcasecmp(pcVar2,DAT_0000ab28);
      if (iVar1 == 0) {
        lVar8 = 2;
      }
      iVar1 = strcasecmp(pcVar2,DAT_0000ab2c);
      if (iVar1 == 0) {
        iVar1 = FUN_0000f9c8();
        lVar5 = 2;
        if (iVar1 < 0) {
          __s = (FILE *)*DAT_0000ab3c;
          __n = 0x21;
          __ptr = DAT_0000ab48;
          goto LAB_0000a9e0;
        }
      }
      else {
        iVar1 = strcasecmp(pcVar2,DAT_0000ab30);
        if (iVar1 == 0) {
          lVar5 = 1;
        }
        else {
          iVar1 = strcasecmp(pcVar2,DAT_0000ab34);
          if (iVar1 == 0) {
            lVar5 = 3;
          }
          else {
            lVar5 = strtol(pcVar2,local_23c,0);
            puVar6 = DAT_0000ab3c;
            if (*local_23c[0] != '\0') {
              fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab40,pcVar2);
              fprintf((FILE *)*puVar6,DAT_0000ab44,lVar8);
              lVar5 = lVar8;
            }
          }
        }
      }
    }
    iVar1 = FUN_000190b0(DAT_0000ab38,0);
    if (iVar1 != 0) {
      pcVar2 = (char *)FUN_000190b0(DAT_0000ab38,0);
      local_240 = atoi(pcVar2);
    }
    if (local_240 == 0) {
      local_240 = iVar9 << 1;
    }
    iVar1 = FUN_0001704c(lVar5,local_240);
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0000ab6c FUN_0000ab6c */

undefined4 FUN_0000ab6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__nptr;
  undefined4 uVar2;
  int local_c;
  
  FUN_0001806c(param_1,param_2,DAT_0000ac00,DAT_0000abfc);
  iVar1 = FUN_0000a708();
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    iVar1 = FUN_000190b0(DAT_0000ac04);
    if (iVar1 != 0) {
      __nptr = (char *)FUN_000190b0(DAT_0000ac04);
      local_c = atoi(__nptr);
      fprintf((FILE *)*DAT_0000ac08,DAT_0000ac0c,local_c);
      FUN_000181c4(1,&local_c);
    }
    FUN_00018214();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000ac10 FUN_0000ac10 */

undefined4 FUN_0000ac10(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = malloc(8);
  uVar2 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
  }
  param_1[1] = pvVar1;
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    param_1[2] = 0;
  }
  return uVar2;
}


/* 0000ac48 FUN_0000ac48 */

undefined4 FUN_0000ac48(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0000ac50 FUN_0000ac50 */

undefined4 FUN_0000ac50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)malloc(8);
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar2 = 0;
    *puVar1 = param_2;
    puVar1[1] = 0;
    *(undefined4 **)(iVar3 + 4) = puVar1;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  return uVar2;
}


/* 0000ac98 FUN_0000ac98 */

undefined4 FUN_0000ac98(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *__ptr;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != param_1[1]) {
    __ptr = *(undefined4 **)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 4) = __ptr[1];
    puVar1 = (undefined4 *)param_1[1];
    *param_2 = *__ptr;
    if (puVar1 == __ptr) {
      param_1[1] = *param_1;
    }
    free(__ptr);
    param_1[2] = param_1[2] + -1;
    return 0;
  }
  return 0xffffffff;
}


/* 0000acf8 FUN_0000acf8 */

int FUN_0000acf8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0001ba80(0xffffffff,param_1);
  if (iVar1 < -1) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000ad18 FUN_0000ad18 */

int FUN_0000ad18(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 uVar6;
  char *local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 local_1c;
  
  puVar4 = &stack0xffffffe8;
  uVar6 = 0x97b;
  iVar5 = 0;
  while( true ) {
    uVar2 = strtol(param_1,&local_30,10);
    uVar3 = uVar2 >> 0x1f;
    if (local_30 == param_1) {
      uVar3 = 1;
    }
    if ((uVar3 != 0) || (0xff < (int)uVar2)) {
      return -1;
    }
    puVar4[-4] = (char)uVar2;
    puVar4 = puVar4 + 1;
    cVar1 = *local_30;
    param_1 = local_30 + 1;
    if (cVar1 != '.') break;
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
LAB_0000ad90:
      if (*local_30 == ':') {
        iVar5 = atoi(local_30 + 1);
        uVar6 = (undefined2)iVar5;
      }
      local_2c = 2;
      local_28 = local_1c;
      local_2b = 0;
      local_29 = (undefined1)uVar6;
      local_2a = (undefined1)((ushort)uVar6 >> 8);
      iVar5 = FUN_0001b798(0xffffffff,&local_2c,0x10);
      if (iVar5 < -1) {
        iVar5 = -1;
      }
      return iVar5;
    }
  }
  if (iVar5 != 3) {
    return -1;
  }
  if (cVar1 != ':' && cVar1 != '\0') {
    return -1;
  }
  goto LAB_0000ad90;
}


/* 0000ae20 FUN_0000ae20 */

void FUN_0000ae20(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = strncmp(param_1,DAT_0000aea4,5);
  pcVar3 = param_1 + 5;
  if (iVar1 != 0) {
    iVar1 = strncmp(param_1,DAT_0000aea8,4);
    if (iVar1 == 0) {
      FUN_0000ad18(param_1 + 4);
      return;
    }
    pcVar2 = strchr(param_1,0x2f);
    pcVar3 = param_1;
    if (pcVar2 == (char *)0x0) {
      FUN_0000ad18(param_1);
      return;
    }
  }
  FUN_0000acf8(pcVar3);
  return;
}


/* 0000aeac FUN_0000aeac */

void FUN_0000aeac(int param_1)

{
  undefined4 local_8;
  
  local_8 = 1;
  write(*(int *)(param_1 + 0x14),&local_8,1);
  return;
}


/* 0000aed0 FUN_0000aed0 */

int * FUN_0000aed0(undefined4 param_1,int param_2,char *param_3)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *__s;
  char *pcVar6;
  FILE *__s_00;
  int iVar7;
  undefined4 uVar8;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  iVar1 = FUN_0000ae20(param_1);
  if (iVar1 < 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)malloc(0x28);
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  iVar7 = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  uVar4 = DAT_0000b138;
  piVar2[9] = 0;
  FUN_00017cf0(iVar1,1,piVar2,uVar4);
  *piVar2 = param_2;
  iVar1 = FUN_000191dc();
  piVar2[1] = iVar1;
  iVar1 = FUN_0001932c(*piVar2);
  puVar3 = (undefined4 *)malloc(iVar1 * 4 + 0x10);
  *puVar3 = DAT_0000b13c;
  piVar2[2] = (int)puVar3;
  uVar4 = FUN_0001932c(*piVar2);
  puVar3[2] = uVar4;
  for (iVar1 = FUN_000198e8(*piVar2); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
    iVar5 = FUN_00019904(iVar1);
    *(undefined4 *)(piVar2[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar5 + 4);
    iVar7 = iVar7 + 1;
  }
  puVar3 = (undefined4 *)malloc(0x14);
  memset(puVar3,0,0x14);
  puVar3[2] = 1;
  iVar5 = piVar2[2];
  iVar1 = *(int *)(iVar5 + 8);
  uVar8 = *DAT_0000b140;
  *(undefined4 **)(iVar5 + iVar7 * 4 + 0xc) = puVar3;
  uVar4 = DAT_0000b144;
  *puVar3 = DAT_0000b148;
  puVar3[1] = uVar4;
  puVar3[3] = uVar8;
  *(int *)(iVar5 + 8) = iVar1 + 1;
  *(undefined4 *)(iVar5 + (iVar7 + 1) * 4 + 0xc) = 0;
  if (param_3 != (char *)0x0) {
    __s = (undefined1 *)malloc(0x70);
    memset(__s,0,0x70);
    *__s = 1;
    __s[1] = 0;
    strcpy(__s + 2,param_3);
    piVar2[4] = (int)__s;
    iVar1 = socket(1,2,0);
    piVar2[3] = iVar1;
  }
  iVar1 = FUN_000190b0(DAT_0000b14c,0);
  if ((iVar1 != 0) && (iVar1 = open(DAT_0000b160,2), puVar3 = DAT_0000b164, -1 < iVar1)) {
    piVar2[5] = iVar1;
    __ptr = DAT_0000b16c;
    __s_00 = (FILE *)*puVar3;
    piVar2[6] = DAT_0000b168;
    fwrite(__ptr,1,0x13,__s_00);
  }
  pcVar6 = (char *)FUN_000190b0(DAT_0000b150,0);
  if (pcVar6 != (char *)0x0) {
    iVar1 = atoi(pcVar6);
    piVar2[7] = iVar1;
  }
  pcVar6 = (char *)FUN_000190b0(DAT_0000b154,0);
  if (pcVar6 != (char *)0x0) {
    iVar1 = atoi(pcVar6);
    *(char *)((int)piVar2 + 0x25) = (char)((uint)iVar1 >> 8);
    *(char *)(piVar2 + 9) = (char)iVar1;
  }
  iVar1 = FUN_000190b0(DAT_0000b158,0);
  if (iVar1 != 0) {
    *DAT_0000b15c = 1;
  }
  return piVar2;
}


/* 0000b170 FUN_0000b170 */

void FUN_0000b170(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 != 0) {
    for (iVar1 = FUN_000198e8(); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
      puVar2 = (undefined4 *)FUN_00019904(iVar1);
      (**(code **)*puVar2)();
    }
    FUN_0001928c(*param_1);
  }
  if (param_1[1] != 0) {
    for (iVar1 = FUN_000198e8(); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
      FUN_00019904(iVar1);
      FUN_0000b2c8();
    }
    FUN_0001928c(*param_1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}


/* 0000b238 FUN_0000b238 */

int * FUN_0000b238(int param_1,int param_2)

{
  int *__s;
  void *__s_00;
  
  __s = (int *)malloc(0x454);
  if (__s != (int *)0x0) {
    memset(__s,0,0x454);
    *__s = param_1;
    __s[1] = param_2;
    __s_00 = malloc(0x4c);
    __s[2] = (int)__s_00;
    memset(__s_00,0,0x4c);
    FUN_00019258(__s + 3);
    FUN_00019258(__s + 9);
    if (*(int *)(param_1 + 0x1c) != 0) {
      __s[0x112] = 3;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      __s[0x112] = 4;
    }
  }
  return __s;
}


/* 0000b2c8 FUN_0000b2c8 */

void FUN_0000b2c8(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  close(param_1[0xf]);
  FUN_00017ca0(param_1[0xf],param_1,DAT_0000b3cc);
  piVar1 = (int *)FUN_0000b558(*param_1);
  if (param_1[0x111] != 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,0,0);
  }
  piVar1 = param_1 + 3;
  while (iVar2 = FUN_000198e8(piVar1), iVar2 != 0) {
    uVar3 = FUN_00019904();
    FUN_0000b92c();
    FUN_00019658(piVar1,uVar3);
  }
  FUN_0001928c(piVar1);
  for (iVar2 = FUN_000198e8(param_1 + 9); iVar2 != 0; iVar2 = FUN_000198f8(iVar2)) {
    FUN_00019904(iVar2);
    FUN_00013350();
  }
  FUN_0001928c(param_1 + 9);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_00019658(*(undefined4 *)(*param_1 + 4),param_1);
  free(param_1);
  return;
}


/* 0000b3d0 FUN_0000b3d0 */

undefined4 FUN_0000b3d0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,DAT_0000b534);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,DAT_0000b550);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(char *)(param_1 + 0x44d) = (char)((uint)iVar1 >> 8);
      *(char *)(param_1 + 0x44c) = (char)iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,DAT_0000b554);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x450) = iVar1;
      return 0;
    }
    return 0xffffffff;
  }
  iVar1 = strcmp(param_3,DAT_0000b538);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = strcmp(param_3,DAT_0000b53c);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      iVar1 = strcmp(param_3,DAT_0000b540);
      if (iVar1 == 0) {
        uVar2 = 4;
      }
      else {
        iVar1 = strcmp(param_3,DAT_0000b544);
        if (iVar1 == 0) {
          uVar2 = 5;
        }
        else {
          iVar1 = strcmp(param_3,DAT_0000b548);
          if (iVar1 == 0) {
            uVar2 = 6;
          }
          else {
            iVar1 = strcmp(param_3,DAT_0000b54c);
            if (iVar1 != 0) {
              if (*param_3 != '\0') {
                return 0xffffffff;
              }
              *(undefined4 *)(param_1 + 0x448) = 0;
              goto LAB_0000b488;
            }
            uVar2 = 7;
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x448) = uVar2;
LAB_0000b488:
  for (iVar1 = FUN_000198e8(param_1 + 0x24); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
    uVar2 = FUN_00019904(iVar1);
    FUN_0000bed4(param_1,uVar2);
  }
  return 0;
}


/* 0000b558 FUN_0000b558 */

int FUN_0000b558(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_000198e8(*param_1);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    iVar3 = strcmp((char *)**(undefined4 **)(iVar2 + 4),DAT_0000b5b8);
    if (iVar3 == 0) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


/* 0000b5bc FUN_0000b5bc */

undefined4 FUN_0000b5bc(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_68;
  int local_64;
  byte abStack_60 [4];
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  
  iVar2 = FUN_0000be28(param_1,*(undefined4 *)(param_2 + 8));
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == 0)) {
LAB_0000b6e4:
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_00013660(iVar2,abStack_60,0x3c);
    abStack_60[1] = abStack_60[1] & 0x80 | **(byte **)(param_2 + 0x10) & 0x7f;
    uVar4 = FUN_00013ef8(iVar2);
    local_68 = 1;
    if (1 < (*(uint *)(param_2 + 0xc) & 0xffff)) {
      do {
        iVar5 = FUN_0000d0e0(*(undefined1 *)(*(int *)(param_2 + 0x10) + local_68));
        bVar1 = true;
        if (iVar5 == 0) goto LAB_0000b6e4;
        while (iVar6 = FUN_0000d208(iVar5,abStack_60 + iVar3,&local_64), -1 < iVar6) {
          local_5c = (undefined1)((uint)uVar4 >> 0x18);
          local_5b = (undefined1)((uint)uVar4 >> 0x10);
          local_5a = (undefined1)((uint)uVar4 >> 8);
          local_59 = (undefined1)uVar4;
          if (bVar1) {
            abStack_60[1] = ~((byte)~(byte)(((uint)abStack_60[1] << 0x19) >> 0x18) >> 1);
          }
          else {
            abStack_60[1] = abStack_60[1] & 0x7f;
          }
          iVar6 = FUN_000136e4(iVar2,abStack_60,iVar3 + local_64);
          if (iVar6 < 0) goto LAB_0000b6e4;
          if (bVar1) {
            bVar1 = false;
          }
        }
        FUN_0000d2f8(iVar5);
        local_68 = local_68 + 1;
      } while (local_68 < (int)(*(uint *)(param_2 + 0xc) & 0xffff));
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0000b714 FUN_0000b714 */

undefined4 FUN_0000b714(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_2 == '\x06') {
    uVar2 = FUN_0000b5bc();
  }
  else {
    piVar1 = (int *)FUN_0000b558(*param_1);
    uVar2 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0,param_2,0x14);
    }
  }
  return uVar2;
}


/* 0000b768 FUN_0000b768 */

void FUN_0000b768(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [252];
  
  uVar1 = *(uint *)(param_2 + 0xc);
  local_10f = *param_2;
  local_110 = 0xd;
  local_10d = (undefined1)(uVar1 >> 8);
  local_10e = (undefined1)uVar1;
  memcpy(auStack_10c,*(void **)(param_2 + 0x10),uVar1 & 0xffff);
  FUN_0000ca9c(param_1,&local_110,(*(uint *)(param_2 + 0xc) & 0xffff) + 4);
  return;
}


/* 0000b7d0 FUN_0000b7d0 */

undefined4 FUN_0000b7d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0000b558(*param_1);
  uVar2 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,param_1,DAT_0000b82c);
    param_1[0x111] = 1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000b830 FUN_0000b830 */

void FUN_0000b830(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [12];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 *local_18;
  
  local_18 = auStack_128;
  if ((param_3 & 1) != 0) {
    local_1b = 1;
    local_1c = 0;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0,auStack_28,0x14);
    if (0 < iVar1) {
      FUN_0000b768(param_1,auStack_28);
    }
  }
  return;
}


/* 0000b8a4 FUN_0000b8a4 */

int FUN_0000b8a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_000198e8(*param_1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    iVar6 = *(int *)(iVar2 + 4);
    iVar5 = 0;
    iVar4 = iVar6;
    if (0 < *(int *)(iVar6 + 8)) {
      do {
        iVar3 = FUN_0000d370(*(undefined4 *)(iVar4 + 0xc),param_2);
        iVar5 = iVar5 + 1;
        if (iVar3 == 0) {
          return iVar2;
        }
        iVar4 = iVar4 + 4;
      } while (iVar5 < *(int *)(iVar6 + 8));
    }
    iVar1 = FUN_000198f8(iVar1);
  } while( true );
}


/* 0000b92c FUN_0000b92c */

void FUN_0000b92c(int *param_1)

{
  int *piVar1;
  
  FUN_0000c87c();
  if (param_1[6] != 0) {
    FUN_000135bc();
  }
  if ((-1 < param_1[3]) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_1[2] != 0) {
    FUN_0000d4bc();
    free((void *)param_1[2]);
  }
  if (param_1[7] != 0) {
    FUN_0000ef8c();
  }
  if (param_1[8] != 0) {
    FUN_0001fc78();
  }
  FUN_00019658(*param_1 + 0xc,param_1);
  free(param_1);
  return;
}


/* 0000b9d8 FUN_0000b9d8 */

int * FUN_0000b9d8(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *__s1;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = 0;
  iVar6 = param_2[1];
  if (iVar6 != 0) {
    iVar6 = FUN_0000be7c();
    if (iVar6 != 0) goto LAB_0000ba04;
    iVar6 = param_2[1];
  }
  iVar6 = FUN_0000bf8c(param_1,iVar6);
  if (iVar6 == 0) {
    return (int *)0x0;
  }
LAB_0000ba04:
  piVar1 = (int *)malloc(0x2c);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[2] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  iVar4 = *param_2;
  piVar1[10] = 0;
  piVar1[1] = iVar4;
  *piVar1 = param_1;
  piVar1[6] = iVar6;
  puVar2 = (undefined4 *)malloc(0x24);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  piVar1[2] = (int)puVar2;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  piVar5 = (int *)piVar1[2];
  iVar4 = *param_2;
  iVar8 = param_2[2];
  puVar2[8] = 0;
  *piVar5 = iVar4;
  piVar5[2] = iVar8;
  piVar5[1] = *(int *)(iVar6 + 4);
  iVar6 = FUN_0000bbf8(piVar1,param_2);
  if (-1 < iVar6) {
    iVar6 = param_2[2];
    if (iVar6 == 1) {
      uVar7 = 2;
    }
    else if (iVar6 == 2) {
      uVar7 = 1;
    }
    else if (iVar6 == 3) {
      uVar7 = 3;
    }
    if ((piVar1[4] != 0) && ((*(uint *)(piVar1[4] + 8) & 2) != 0)) {
      uVar7 = uVar7 | 8;
    }
    iVar6 = FUN_000190b0(DAT_0000bbf0,0);
    if (iVar6 != 0) {
      __s1 = (char *)FUN_000190b0(DAT_0000bbf0,0);
      iVar6 = strcmp(__s1,DAT_0000bbf4);
      if (iVar6 == 0) {
        uVar7 = uVar7 | 0x10;
      }
    }
    FUN_00013520(piVar1[6],uVar7);
    iVar6 = piVar1[2];
    if (*(int *)(iVar6 + 0xc) == 0) {
      pvVar3 = malloc(0x80);
      *(void **)(iVar6 + 0xc) = pvVar3;
      iVar6 = piVar1[2];
    }
    if (*(int *)(iVar6 + 0x10) == 0) {
      pvVar3 = malloc(0x80);
      *(void **)(iVar6 + 0x10) = pvVar3;
      iVar6 = piVar1[2];
    }
    iVar6 = FUN_000133b8(piVar1[6],*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
    if (-1 < iVar6) {
      FUN_00019528(param_1 + 0xc,piVar1);
      return piVar1;
    }
    FUN_0000b92c(piVar1);
    return (int *)0x0;
  }
  FUN_0000b92c(piVar1);
  return (int *)0x0;
}


/* 0000bbf8 FUN_0000bbf8 */

undefined4 FUN_0000bbf8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  
  iVar1 = FUN_000133d4(param_1[6],param_2[5],param_2[6]);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = param_2[5];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    if (*(int *)(iVar5 + 0x14) == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x14) = pvVar4;
      iVar5 = param_1[2];
      iVar1 = param_2[5];
    }
    FUN_0001d430(*(undefined4 *)(iVar5 + 0x14),iVar1);
  }
  iVar1 = param_2[6];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    if (*(int *)(iVar5 + 0x18) == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x18) = pvVar4;
      iVar5 = param_1[2];
      iVar1 = param_2[6];
    }
    FUN_0001d430(*(undefined4 *)(iVar5 + 0x18),iVar1);
  }
  if (param_2[7] != 0) {
    piVar2 = (int *)param_1[4];
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_000198e8(**(undefined4 **)*param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      do {
        piVar2 = (int *)FUN_00019904(iVar1);
        if (*(code **)(*piVar2 + 4) == (code *)0x0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (**(code **)(*piVar2 + 4))(piVar2,param_2[7],*(undefined4 *)(*param_1 + 0x3c));
        }
        if (-1 < iVar5) {
          param_1[4] = (int)piVar2;
          break;
        }
        iVar1 = FUN_000198f8(iVar1);
      } while (iVar1 != 0);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      param_1[3] = iVar5;
      iVar1 = param_1[2];
      pvVar4 = malloc(0x20);
      *(void **)(iVar1 + 0x1c) = pvVar4;
      FUN_0000d308(*(undefined4 *)(param_1[2] + 0x1c),param_2[7]);
      if ((*(uint *)(param_1[4] + 8) & 2) != 0) {
        puVar3 = (uint *)param_1[6];
        *puVar3 = *puVar3 | 8;
        goto LAB_0000bcb8;
      }
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1[3]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (iVar1 == 0) {
        iVar1 = param_1[2];
        if (*(int *)(iVar1 + 0x1c) == 0) {
          pvVar4 = malloc(0x20);
          *(void **)(iVar1 + 0x1c) = pvVar4;
          iVar1 = param_1[2];
        }
        FUN_0000d308(*(undefined4 *)(iVar1 + 0x1c),param_2[7]);
      }
    }
  }
  puVar3 = (uint *)param_1[6];
LAB_0000bcb8:
  piVar2 = (int *)param_1[2];
  if (param_2[1] != piVar2[1]) {
    piVar2[1] = param_2[1];
    puVar3[1] = param_2[1];
  }
  iVar1 = *param_2;
  if ((0 < iVar1) && (*piVar2 != iVar1)) {
    param_1[1] = iVar1;
    *piVar2 = *param_2;
  }
  FUN_000133b8(puVar3,piVar2[3],piVar2[4]);
  return 0;
}


/* 0000be28 FUN_0000be28 */

int FUN_0000be28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000198e8(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    if (*(int *)(iVar2 + 4) == param_2) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


/* 0000be7c FUN_0000be7c */

int FUN_0000be7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000198e8(param_1 + 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00019904(iVar1);
    if (*(int *)(iVar2 + 4) == *(int *)(param_2 + 4)) break;
    iVar1 = FUN_000198f8(iVar1);
  }
  return iVar2;
}


/* 0000bed4 FUN_0000bed4 */

undefined4 FUN_0000bed4(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_1[0x112]) {
  case 0:
    iVar1 = 0;
    goto LAB_0000bf1c;
  default:
    goto switchD_0000bee4_caseD_1;
  case 2:
    iVar1 = FUN_0000ed90();
    break;
  case 3:
    iVar1 = FUN_0000e7b8();
    break;
  case 4:
    iVar1 = FUN_00017254(param_1[0x113] & 0xffff);
    break;
  case 5:
    iVar1 = FUN_0000de98(param_2,*(undefined2 *)(*param_1 + 0x24));
    break;
  case 6:
    iVar1 = FUN_0000f5e8(1,1);
    break;
  case 7:
    iVar1 = FUN_0000e11c();
  }
  if (iVar1 == 0) {
switchD_0000bee4_caseD_1:
    return 0xffffffff;
  }
LAB_0000bf1c:
  FUN_000134e0(param_2,iVar1);
  return 0;
}


/* 0000bf8c FUN_0000bf8c */

int FUN_0000bf8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char acStack_110 [256];
  
  iVar1 = FUN_000132a0(param_2,0,0);
  if (iVar1 != 0) {
    iVar2 = sprintf(acStack_110,DAT_0000c024,*(undefined4 *)(iVar1 + 4));
    gethostname(acStack_110 + iVar2,0x100 - iVar2);
    FUN_000134a0(iVar1,1,acStack_110);
    if (*(int *)(param_1 + 0x448) != 0) {
      FUN_0000bed4(param_1,iVar1);
    }
    FUN_00019528(param_1 + 0x24,iVar1);
  }
  return iVar1;
}


/* 0000c028 FUN_0000c028 */

int FUN_0000c028(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_1020;
  undefined4 *local_101c;
  undefined1 auStack_1018 [4096];
  
  iVar5 = 0;
  if (*DAT_0000c254 == 0) {
    FUN_00013660(param_1[6],auStack_1018,0x1000);
    iVar5 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],auStack_1018,0x1000);
    if (-1 < iVar5) {
      if (0 < iVar5) {
        iVar5 = FUN_000136e4(param_1[6],auStack_1018,iVar5);
        return iVar5;
      }
      return iVar5;
    }
  }
  else {
    if (param_1[10] == 0) {
      puVar1 = (undefined4 *)malloc(0xc);
      param_1[10] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return -1;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      FUN_0000ac10(param_1[10]);
    }
    puVar1 = (undefined4 *)malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      *puVar1 = 0;
      pvVar2 = malloc(0x1000);
      *puVar1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(puVar1);
      }
      else {
        FUN_00013660(param_1[6],pvVar2,0x1000);
        iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],*puVar1,0x1000);
        puVar1[1] = iVar3;
        if (-1 < iVar3) {
          if (*(int *)(*param_1 + 0x450) == 1) {
            iVar3 = param_1[10];
            iVar5 = FUN_0000ac48(iVar3);
            if (iVar5 != 0) {
              do {
                FUN_0000ac98(iVar3,&local_101c);
                free((void *)*local_101c);
                free(local_101c);
                iVar3 = param_1[10];
                iVar5 = FUN_0000ac48(iVar3);
              } while (iVar5 != 0);
            }
            free((void *)*puVar1);
            free(puVar1);
            return 0;
          }
          if (0 < iVar3) {
            iVar4 = param_1[10];
            iVar3 = FUN_0000ac48(iVar4);
            if (2 < iVar3) {
              FUN_0000ac98(iVar4,&local_1020);
              iVar5 = FUN_000136e4(param_1[6],*local_1020,local_1020[1]);
              free((void *)*local_1020);
              free(local_1020);
              iVar4 = param_1[10];
            }
            FUN_0000ac50(iVar4,puVar1);
            return iVar5;
          }
          return 0;
        }
      }
    }
  }
  return -1;
}


/* 0000c258 FUN_0000c258 */

int FUN_0000c258(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0000f214(*(undefined4 *)(param_1 + 0x1c),param_4);
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 0x14))(param_2,*(undefined4 *)(param_1 + 0xc),0,0);
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
    if ((*(byte *)(iVar1 + 1) & 1) == 0) {
      iVar1 = (**(code **)(*param_2 + 0x14))
                        (param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0x10,
                         *(uint *)(iVar1 + 0xc) & 0xffff);
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x20))
                        (param_2,*(undefined4 *)(param_1 + 0xc),iVar1 + 0x10,
                         *(uint *)(iVar1 + 0xc) & 0xffff);
    }
    if (iVar1 < 0) break;
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return -1;
}


/* 0000c31c FUN_0000c31c */

void FUN_0000c31c(int param_1)

{
  int iVar1;
  undefined1 auStack_ff4 [4072];
  
  iVar1 = FUN_00013b3c(*(undefined4 *)(param_1 + 0x18),auStack_ff4,0xfe5);
  if (0 < iVar1) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),auStack_ff4,iVar1);
  }
  return;
}


/* 0000c37c FUN_0000c37c */

void FUN_0000c37c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x24);
  iVar1 = FUN_00013b3c(*(undefined4 *)(param_1 + 0x18),iVar3 + 0x10,*(uint *)(iVar3 + 0xc) >> 0x10);
  if (iVar1 < 1) {
    return;
  }
  *(char *)(iVar3 + 0xd) = (char)((uint)iVar1 >> 8);
  *(char *)(iVar3 + 0xc) = (char)iVar1;
  *(undefined1 *)(iVar3 + 3) = *(undefined1 *)(iVar3 + 0x12);
  *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(iVar3 + 0x13);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iVar3 + 4) =
       (uint)*(byte *)(iVar3 + 0x15) << 0x10 | (uint)*(byte *)(iVar3 + 0x14) << 0x18 |
       (uint)*(byte *)(iVar3 + 0x16) << 8 | (uint)*(byte *)(iVar3 + 0x17);
  FUN_0000f034(uVar2);
  return;
}


/* 0000c400 FUN_0000c400 */

void FUN_0000c400(int param_1)

{
  undefined1 auStack_404 [1024];
  
  FUN_00013b3c(*(undefined4 *)(param_1 + 0x18),auStack_404,0x400);
  return;
}


/* 0000c420 FUN_0000c420 */

void FUN_0000c420(undefined4 *param_1)

{
  size_t __n;
  socklen_t __addr_len;
  code *pcVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_148;
  char acStack_144 [256];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  if (*(int *)(*(int *)*param_1 + 0x10) == 0) {
    FUN_00014260(param_1[6],0);
  }
  else {
    local_148 = 0;
    FUN_00014260(param_1[6],&local_44);
    iVar4 = param_1[2];
    if (((iVar4 != 0) && (psVar2 = *(short **)(iVar4 + 0x14), psVar2 != (short *)0x0)) &&
       (*psVar2 == 2)) {
      local_148 = *(undefined4 *)(psVar2 + 2);
    }
    __n = sprintf(acStack_144,DAT_0000c574,**(undefined4 **)(iVar4 + 0x1c),local_44,local_40,
                  uStack_3c,uStack_38,uStack_34,local_30,uStack_2c,local_28,local_148);
    __addr_len = FUN_0001d36c(*(undefined4 *)(*(int *)*param_1 + 0x10));
    sendto(*(int *)(*(int *)*param_1 + 0xc),acStack_144,__n,0x40,
           *(sockaddr **)(*(int *)*param_1 + 0x10),__addr_len);
  }
  piVar3 = (int *)param_1[8];
  *piVar3 = *DAT_0000c578 * 1000;
  FUN_0001fc90(piVar3,1);
  pcVar1 = *(code **)(*(int *)*param_1 + 0x18);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(int *)*param_1);
  }
  return;
}


/* 0000c57c FUN_0000c57c */

undefined4 FUN_0000c57c(undefined4 *param_1)

{
  undefined4 uVar1;
  size_t __n;
  socklen_t __addr_len;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  char acStack_58 [64];
  
  piVar7 = (int *)param_1[4];
  if (piVar7 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = param_1[2];
    if ((*(uint *)(iVar3 + 8) & 1) != 0) {
      (**(code **)(*piVar7 + 0x1c))(piVar7,param_1[3],1,param_1,DAT_0000c878);
      if ((*(uint *)param_1[6] & 8) == 0) {
        iVar3 = param_1[8];
        if (iVar3 == 0) {
          uVar5 = rand();
          iVar3 = FUN_0001fc38((uVar5 & 0x7ff) + 500,param_1,DAT_0000c86c,DAT_0000c870);
          param_1[8] = iVar3;
        }
        FUN_0001fc90(iVar3,1);
      }
      iVar3 = param_1[2];
    }
    if ((*(uint *)(iVar3 + 8) & 2) != 0) {
      if ((*(uint *)(param_1[4] + 8) & 1) == 0) {
        if (param_1[7] == 0) {
          uVar1 = FUN_0000ef2c(0x1e,0xfa,1000);
          param_1[7] = uVar1;
        }
        FUN_00013630(param_1[6],1,param_1,DAT_0000c860);
        (**(code **)(*(int *)param_1[4] + 0x1c))
                  ((int *)param_1[4],param_1[3],4,param_1,DAT_0000c864);
        FUN_0000efec(param_1[7]);
      }
      else {
        FUN_00013630(param_1[6],1,param_1,DAT_0000c874);
        (**(code **)(*(int *)param_1[4] + 0x1c))((int *)param_1[4],param_1[3],4,param_1,0);
      }
      if ((*(uint *)param_1[6] & 8) == 0) {
        iVar3 = param_1[8];
        if (iVar3 == 0) {
          uVar5 = rand();
          iVar3 = FUN_0001fc38((uVar5 & 0x7ff) + 500,param_1,DAT_0000c86c,DAT_0000c870);
          param_1[8] = iVar3;
        }
        FUN_0001fc90(iVar3,1);
      }
    }
    iVar3 = *(int *)(*(int *)*param_1 + 0x10);
    param_1[5] = 1;
    if (iVar3 != 0) {
      iVar3 = param_1[2];
      psVar2 = *(short **)(iVar3 + 0x14);
      uVar1 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar5 = 0;
      if ((psVar2 != (short *)0x0) && (*psVar2 == 2)) {
        uVar1 = *(undefined4 *)(psVar2 + 2);
        uVar5 = (uint)(ushort)psVar2[1];
      }
      psVar2 = *(short **)(iVar3 + 0xc);
      if ((psVar2 != (short *)0x0) && (*psVar2 == 2)) {
        uVar6 = *(undefined4 *)(psVar2 + 2);
        uVar8 = (uint)(ushort)psVar2[1];
      }
      if (*(int *)(iVar3 + 8) == 2) {
        uVar4 = 0x72;
      }
      else if (*(int *)(iVar3 + 8) == 1) {
        uVar4 = 0x66;
      }
      else {
        uVar4 = 0x62;
      }
      __n = sprintf(acStack_58,DAT_0000c868,**(undefined4 **)(iVar3 + 0x1c),uVar4,uVar6,
                    (uVar8 & 0xff) << 8 | uVar8 >> 8,uVar1,(uVar5 & 0xff) << 8 | uVar5 >> 8);
      __addr_len = FUN_0001d36c(*(undefined4 *)(*(int *)*param_1 + 0x10));
      sendto(*(int *)(*(int *)*param_1 + 0xc),acStack_58,__n,0x40,
             *(sockaddr **)(*(int *)*param_1 + 0x10),__addr_len);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0000c87c FUN_0000c87c */

undefined4 FUN_0000c87c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (((*(uint *)(iVar2 + 8) & 1) != 0) &&
       (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),1,0,0);
      iVar2 = *(int *)(param_1 + 8);
    }
    if ((*(uint *)(iVar2 + 8) & 2) != 0) {
      FUN_00013630(*(undefined4 *)(param_1 + 0x18),1,param_1,DAT_0000c944);
      piVar1 = *(int **)(param_1 + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),4,0,0);
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


/* 0000c948 FUN_0000c948 */

void FUN_0000c948(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int __fd;
  int iVar2;
  socklen_t local_90;
  sockaddr asStack_8c [8];
  
  local_90 = 0x80;
  __fd = accept(param_3,asStack_8c,&local_90);
  if (-1 < __fd) {
    iVar2 = FUN_0000b238(param_1,0x500);
    uVar1 = DAT_0000c9c0;
    if (iVar2 == 0) {
      close(__fd);
    }
    else {
      *(int *)(iVar2 + 0x3c) = __fd;
      FUN_00017cf0(__fd,1,iVar2,uVar1);
    }
  }
  return;
}


/* 0000ca9c FUN_0000ca9c */

void FUN_0000ca9c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  undefined1 uStack_1018;
  undefined1 local_1017;
  undefined1 auStack_1016 [4094];
  
  uStack_1018 = (undefined1)param_3;
  local_1017 = (undefined1)(param_3 >> 8);
  memcpy(auStack_1016,param_2,param_3);
  sVar1 = send(*(int *)(param_1 + 0x3c),&uStack_1018,param_3 + 2,0x100);
  if (sVar1 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


/* 0000cb44 FUN_0000cb44 */

void FUN_0000cb44(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 auStack_10c [252];
  
  memset(&local_110,0,0x100);
  local_10e = 0;
  sVar1 = strlen(param_2);
  uVar2 = sVar1 + 2;
  memcpy(auStack_10c,param_2,(uVar2 & 0xffff) - 1);
  local_110 = (char)uVar2;
  local_10f = (char)(uVar2 >> 8);
  sVar3 = send(*(int *)(param_1 + 0x3c),&local_110,(uVar2 & 0xffff) + 2,0x100);
  if (sVar3 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


/* 0000cbe8 FUN_0000cbe8 */

void FUN_0000cbe8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_10 = 1;
  local_e = param_2;
  sVar1 = send(*(int *)(param_1 + 0x3c),&local_10,3,0x100);
  if (sVar1 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


/* 0000cc54 FUN_0000cc54 */

void FUN_0000cc54(int *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  byte *pbVar10;
  uint __n;
  bool bVar11;
  undefined8 uVar12;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined1 local_488 [8];
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [4];
  undefined1 *local_478;
  undefined1 local_474 [12];
  undefined1 auStack_468 [4];
  undefined1 *local_464;
  undefined1 auStack_460 [36];
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 local_41c;
  undefined1 local_418 [5];
  undefined1 auStack_413 [251];
  undefined1 auStack_318 [768];
  
  piVar2 = param_1;
  switch(*param_2) {
  case 1:
    local_418[0] = 2;
    iVar5 = FUN_0000d8d0(*(undefined4 *)(*param_1 + 8),local_418 + 1,0x3ff);
    goto LAB_0000cce8;
  default:
    uVar6 = DAT_0000d0dc;
    break;
  case 3:
    uStack_434 = 0;
    uStack_430 = 0;
    local_43c = 0;
    uStack_42c = 0;
    local_438 = 0;
    uStack_428 = 0;
    uStack_424 = 0;
    uStack_420 = 0;
    local_41c = 0;
    iVar5 = FUN_0000dc0c(param_2 + 1,param_3 + -1,&local_43c);
    uVar6 = DAT_0000d0c8;
    if (iVar5 < 0) break;
    iVar5 = FUN_0000b9d8(param_1,&local_43c);
    FUN_0000d4bc(&local_43c);
    uVar6 = DAT_0000d0c4;
    if (iVar5 == 0) break;
    local_418[0] = 4;
    puVar8 = (undefined4 *)(*(undefined4 **)(iVar5 + 8))[7];
    uVar7 = DAT_0000d0c0;
    if (puVar8 != (undefined4 *)0x0) {
      uVar7 = *puVar8;
    }
    printf(DAT_0000d0bc,**(undefined4 **)(iVar5 + 8),uVar7);
    iVar5 = FUN_0000dacc(*(undefined4 *)(iVar5 + 8),local_418 + 1,0x3ff);
    goto LAB_0000cce8;
  case 5:
    memcpy(&local_48c,param_2 + 1,4);
    iVar5 = FUN_0000dc0c(param_2 + 5,param_3 + -5,auStack_460);
    uVar6 = DAT_0000d0c8;
    if (((iVar5 < 0) || (iVar5 = FUN_0000be28(param_1,local_48c), uVar6 = DAT_0000d0cc, iVar5 == 0))
       || (iVar4 = FUN_0000bbf8(iVar5,auStack_460), uVar6 = DAT_0000d0c4, iVar4 < 0)) break;
    FUN_0000d4bc(auStack_460);
    local_418[0] = 6;
    memcpy(local_418 + 1,*(void **)(iVar5 + 8),4);
    iVar5 = FUN_0000dacc(*(undefined4 *)(iVar5 + 8),auStack_413,0x3fb);
LAB_0000cce8:
    uVar6 = DAT_0000d0b8;
    if (-1 < iVar5) {
      FUN_0000ca9c(param_1,local_418);
      return;
    }
    break;
  case 7:
    memcpy(&local_490,param_2 + 1,4);
    iVar5 = FUN_0000be28(param_1,local_490);
    uVar6 = DAT_0000d0cc;
    if (iVar5 == 0) break;
    if (param_2[5] == '\0') {
      FUN_0000c87c();
      if (0 < *(int *)(iVar5 + 0x24)) {
        pcVar9 = *(code **)(**(int **)(iVar5 + 0x10) + 0x24);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(*(int **)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xc),0);
        }
        *(undefined4 *)(iVar5 + 0x24) = 0;
      }
    }
    else {
      if (param_2[5] == '\x02') {
        piVar3 = *(int **)(iVar5 + 0x10);
        uVar6 = DAT_0000d0d0;
        if (piVar3 == (int *)0x0) break;
        if (*(code **)(*piVar3 + 0x24) == (code *)0x0) {
          iVar4 = -1;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x24))(piVar3,*(undefined4 *)(iVar5 + 0xc),1);
        }
        uVar6 = DAT_0000d0c4;
        if (iVar4 < 0) break;
        *(undefined4 *)(iVar5 + 0x24) = 1;
      }
      FUN_0000c57c(iVar5);
    }
    uVar7 = 8;
    goto LAB_0000ced4;
  case 9:
    memcpy(&local_494,param_2 + 1,4);
    iVar5 = FUN_0000be28(param_1,local_494);
    uVar6 = DAT_0000d0cc;
    if (iVar5 != 0) {
      FUN_0000b92c();
      uVar7 = 10;
      goto LAB_0000ced4;
    }
    break;
  case 0xb:
    local_474[0] = param_2[1];
    memcpy(auStack_468,param_2 + 2,2);
    local_464 = param_2 + 4;
    iVar5 = FUN_0000b7d0(param_1,local_474);
    uVar6 = DAT_0000d0d4;
    if (-1 < iVar5) {
      uVar7 = 0xc;
      goto LAB_0000ced4;
    }
    break;
  case 0xd:
    local_488[0] = param_2[1];
    memcpy(auStack_480,param_2 + 2,4);
    memcpy(auStack_47c,param_2 + 6,2);
    local_478 = param_2 + 8;
    uVar12 = FUN_0000b714(param_1,local_488);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    bVar11 = (int)(int *)uVar12 < 0;
    piVar2 = (int *)uVar12;
    if (!bVar11) {
      uVar7 = 0xe;
      piVar2 = param_1;
    }
    goto LAB_0000d040;
  case 0xf:
    pbVar10 = param_2 + 1;
    __n = (uint)*pbVar10;
    memcpy(local_418,param_2 + 2,__n);
    local_418[__n] = 0;
    bVar1 = pbVar10[__n + 1];
    memcpy(auStack_318,pbVar10 + __n + 2,(uint)bVar1);
    auStack_318[bVar1] = 0;
    uVar12 = FUN_0000b3d0(param_1,local_418,auStack_318);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    bVar11 = (int)(int *)uVar12 < 0;
    piVar2 = (int *)uVar12;
    if (!bVar11) {
      uVar7 = 0x10;
      piVar2 = param_1;
    }
LAB_0000d040:
    uVar6 = DAT_0000d0d8;
    if (!bVar11) {
LAB_0000ced4:
      FUN_0000cbe8(piVar2,uVar7);
      return;
    }
  }
  FUN_0000cb44(param_1,uVar6);
  return;
}


/* 0000d0e0 FUN_0000d0e0 */

undefined4 * FUN_0000d0e0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    switch(param_1) {
    case 0x23:
      uVar2 = 0xb;
      break;
    default:
      return (undefined4 *)0x0;
    case 0x2a:
      uVar2 = 10;
      break;
    case 0x30:
      uVar2 = 0;
      break;
    case 0x31:
      uVar2 = 1;
      break;
    case 0x32:
      uVar2 = 2;
      break;
    case 0x33:
      uVar2 = 3;
      break;
    case 0x34:
      uVar2 = 4;
      break;
    case 0x35:
      uVar2 = 5;
      break;
    case 0x36:
      uVar2 = 6;
      break;
    case 0x37:
      uVar2 = 7;
      break;
    case 0x38:
      uVar2 = 8;
      break;
    case 0x39:
      uVar2 = 9;
    }
    *puVar1 = uVar2;
    puVar1[1] = 0;
    puVar1[2] = 0xd;
  }
  return puVar1;
}


/* 0000d208 FUN_0000d208 */

undefined4 FUN_0000d208(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    uVar2 = 0;
    cVar3 = '\0';
    goto LAB_0000d250;
  case 1:
    uVar2 = 0xa0;
    break;
  case 2:
    uVar2 = 0x140;
    break;
  case 3:
    uVar2 = 0x1e0;
    break;
  case 4:
    uVar2 = 0x280;
    break;
  case 5:
    usleep(15000);
  case 6:
  case 7:
    uVar2 = 800;
    cVar3 = '\x01';
    goto LAB_0000d250;
  default:
    return 0xffffffff;
  }
  cVar3 = '\0';
  usleep(15000);
LAB_0000d250:
  *param_2 = *param_1;
  bVar1 = param_1[8];
  param_2[2] = (char)((uint)uVar2 >> 8);
  param_2[1] = bVar1 & 0x3f | cVar3 << 7;
  param_2[3] = (char)uVar2;
  *param_3 = 4;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return uVar2;
}


/* 0000d2f8 FUN_0000d2f8 */

undefined4 FUN_0000d2f8(void *param_1)

{
  free(param_1);
  return 0;
}


/* 0000d308 FUN_0000d308 */

undefined4 * FUN_0000d308(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_r5;
  undefined4 *puVar11;
  
  uVar2 = param_2[1];
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  param_1[3] = uVar6;
  uVar2 = param_2[5];
  uVar4 = param_2[6];
  uVar6 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar2;
  param_1[6] = uVar4;
  param_1[7] = uVar6;
  pcVar1 = strdup((char *)*param_2);
  iVar7 = param_2[7];
  *param_1 = pcVar1;
  if (iVar7 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar7 = FUN_000199e8();
    puVar5 = (undefined4 *)0xffffffff;
    param_1[7] = iVar7;
    if (iVar7 != 0) {
      iVar3 = param_2[7];
      puVar11 = (undefined4 *)0x0;
      puVar8 = *(undefined4 **)(iVar7 + 8);
      puVar9 = puVar8;
      if (puVar8 != (undefined4 *)0x0) {
        do {
          puVar10 = (undefined4 *)puVar9[3];
          if (puVar9[1] != 0) {
            FUN_000209f4(puVar9[1],puVar9[2],puVar5,puVar8,unaff_r4,unaff_r5);
          }
          puVar8 = (undefined4 *)0x0;
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar5 = puVar9 + 3;
          puVar9[2] = 0;
          *puVar5 = 0;
          puVar9[3] = *(undefined4 *)(iVar7 + 0x10);
          *(undefined4 **)(iVar7 + 0x10) = puVar9;
          puVar9 = puVar10;
        } while (puVar10 != (undefined4 *)0x0);
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      for (puVar5 = *(undefined4 **)(iVar3 + 8); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[3]) {
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        if (puVar5[1] != 0) {
          FUN_00019b84(iVar7,*puVar5);
        }
        FUN_00019c84(iVar7,*puVar5,puVar5[2]);
      }
      return puVar11;
    }
  }
  return puVar5;
}


/* 0000d370 FUN_0000d370 */

undefined4 FUN_0000d370(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 1) == -1) ||
     (uVar2 = 0, *(char *)(param_1 + 1) != *(char *)(param_2 + 1))) {
    iVar1 = strcmp((char *)*param_1,(char *)*param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0000d3b0 FUN_0000d3b0 */

void FUN_0000d3b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int aiStack_10 [2];
  
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  iVar3 = iVar2;
  if (1 < iVar2) {
    iVar3 = iVar2 + -1;
  }
  if (iVar2 < 2) {
    aiStack_10[0] = piVar1[1];
    for (iVar3 = FUN_0001a294(); iVar3 != 0; iVar3 = FUN_0001a2a4(iVar3)) {
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_000209f4(*(int *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
      }
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    FUN_00020dc8(aiStack_10);
  }
  else {
    *piVar1 = iVar3;
  }
  return;
}


/* 0000d3e0 FUN_0000d3e0 */

undefined4 FUN_0000d3e0(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_2[3];
  uVar4 = param_2[2];
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  if (iVar3 != 0) {
    pvVar1 = malloc(0x80);
    param_1[3] = pvVar1;
    FUN_0001d430(pvVar1,param_2[3]);
  }
  if (param_2[4] != 0) {
    pvVar1 = malloc(0x80);
    param_1[4] = pvVar1;
    FUN_0001d430(pvVar1,param_2[4]);
  }
  if (param_2[5] != 0) {
    pvVar1 = malloc(0x80);
    param_1[5] = pvVar1;
    FUN_0001d430(pvVar1,param_2[5]);
  }
  if (param_2[6] != 0) {
    pvVar1 = malloc(0x80);
    param_1[6] = pvVar1;
    FUN_0001d430(pvVar1,param_2[6]);
  }
  if (param_2[7] != 0) {
    pvVar1 = malloc(0x20);
    param_1[7] = pvVar1;
    FUN_0000d308(pvVar1,param_2[7]);
  }
  return 0;
}


/* 0000d4bc FUN_0000d4bc */

void FUN_0000d4bc(int param_1)

{
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    free(*(void **)(param_1 + 0x14));
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_0000d3b0();
  free(*(void **)(param_1 + 0x1c));
  return;
}


/* 0000d530 FUN_0000d530 */

undefined4 FUN_0000d530(undefined4 *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (0x32 < param_3) {
    memset(param_2,0,0x20);
    strncpy(param_2,(char *)*param_1,0x20);
    param_2[0x20] = *(char *)(param_1 + 1);
    memcpy(param_2 + 0x21,param_1 + 2,4);
    memcpy(param_2 + 0x26,param_1 + 3,4);
    memcpy(param_2 + 0x2a,param_1 + 4,2);
    memcpy(param_2 + 0x2c,(void *)((int)param_1 + 0x12),2);
    memcpy(param_2 + 0x2e,param_1 + 5,2);
    memcpy(param_2 + 0x30,(void *)((int)param_1 + 0x16),2);
    uVar1 = 0x33;
  }
  return uVar1;
}


/* 0000d5e4 FUN_0000d5e4 */

undefined4 FUN_0000d5e4(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0x32 < param_2) {
    pcVar1 = strdup(param_1);
    *param_3 = pcVar1;
    *(char *)(param_3 + 1) = param_1[0x20];
    memcpy(param_3 + 2,param_1 + 0x21,4);
    memcpy(param_3 + 3,param_1 + 0x26,4);
    memcpy(param_3 + 4,param_1 + 0x2a,2);
    memcpy((void *)((int)param_3 + 0x12),param_1 + 0x2c,2);
    memcpy(param_3 + 5,param_1 + 0x2e,2);
    memcpy((void *)((int)param_3 + 0x16),param_1 + 0x30,2);
    param_3[7] = 0;
    uVar2 = 0x33;
  }
  return uVar2;
}


/* 0000d684 FUN_0000d684 */

int FUN_0000d684(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  char *__s1;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0x22;
  if (param_3 < 0x22) {
    return -1;
  }
  __s1 = (char *)*param_1;
  iVar1 = strcmp(__s1,DAT_0000d790);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    iVar1 = strcmp(__s1,DAT_0000d794);
    if (iVar1 == 0) {
      uVar3 = 2;
    }
    else {
      iVar1 = strcmp(__s1,DAT_0000d798);
      if (iVar1 == 0) {
        uVar3 = 3;
      }
      else {
        iVar1 = strcmp(__s1,DAT_0000d79c);
        if (iVar1 != 0) {
          return -1;
        }
        uVar3 = 4;
      }
    }
  }
  *param_2 = uVar3;
  memset(param_2 + 1,0,0x20);
  strncpy(param_2 + 1,(char *)param_1[1],0x20);
  param_2[0x21] = *(undefined1 *)(param_1 + 2);
  iVar1 = 0;
  param_3 = param_3 + -0x22;
  puVar4 = param_1;
  if (0 < (int)param_1[2]) {
    do {
      iVar2 = FUN_0000d530(puVar4[3],param_2 + iVar5,param_3);
      iVar1 = iVar1 + 1;
      param_3 = param_3 - iVar2;
      iVar5 = iVar5 + iVar2;
      if (iVar2 < 0) {
        return -1;
      }
      puVar4 = puVar4 + 1;
    } while (iVar1 < (int)param_1[2]);
  }
  return iVar5;
}


/* 0000d8d0 FUN_0000d8d0 */

int FUN_0000d8d0(undefined4 *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 < 0x23) {
    return -1;
  }
  memset(param_2,0,0x20);
  strncpy(param_2,(char *)*param_1,0x20);
  memcpy(param_2 + 0x21,param_1 + 1,2);
  param_2[0x22] = *(char *)(param_1 + 2);
  iVar3 = 0;
  iVar4 = 0x23;
  param_3 = param_3 + -0x23;
  puVar2 = param_1;
  if (0 < (int)param_1[2]) {
    do {
      iVar1 = FUN_0000d684(puVar2[3],param_2 + iVar4,param_3);
      iVar3 = iVar3 + 1;
      param_3 = param_3 - iVar1;
      iVar4 = iVar4 + iVar1;
      if (iVar1 < 0) {
        return -1;
      }
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)param_1[2]);
  }
  return iVar4;
}


/* 0000da50 FUN_0000da50 */

undefined4 FUN_0000da50(uint *param_1,undefined1 *param_2)

{
  if (param_1 == (uint *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    if ((*param_1 & 0xffff) != 2) {
      return 0xffffffff;
    }
    memcpy(param_2,param_1 + 1,4);
    memcpy(param_2 + 4,(void *)((int)param_1 + 2),2);
  }
  return 4;
}


/* 0000dacc FUN_0000dacc */

undefined4 FUN_0000dacc(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x20 < param_3) {
    memcpy(param_2,param_1,4);
    memcpy((void *)((int)param_2 + 4),(void *)((int)param_1 + 4),4);
    *(undefined1 *)((int)param_2 + 8) = *(undefined1 *)((int)param_1 + 8);
    iVar1 = FUN_0000da50(*(undefined4 *)((int)param_1 + 0xc),(int)param_2 + 9);
    if ((((-1 < iVar1) &&
         (iVar1 = FUN_0000da50(*(undefined4 *)((int)param_1 + 0x10),(int)param_2 + 0xf), -1 < iVar1)
         ) && (iVar1 = FUN_0000da50(*(undefined4 *)((int)param_1 + 0x14),(int)param_2 + 0x15),
              -1 < iVar1)) &&
       (iVar1 = FUN_0000da50(*(undefined4 *)((int)param_1 + 0x18),(int)param_2 + 0x1b), -1 < iVar1))
    {
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        iVar1 = FUN_0000d530(*(int *)((int)param_1 + 0x1c),(int)param_2 + 0x21,param_3 + -0x21);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0x54;
        }
        return uVar2;
      }
      return 0x21;
    }
  }
  return 0xffffffff;
}


/* 0000db90 FUN_0000db90 */

undefined1 * FUN_0000db90(void *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  
  puVar2 = (undefined1 *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_17 = 0;
  iVar1 = memcmp(param_1,&local_1c,6);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)malloc(0x10);
    puVar2[1] = 0;
    *puVar2 = 2;
    memcpy(puVar2 + 4,param_1,4);
    memcpy(puVar2 + 2,(void *)((int)param_1 + 4),2);
  }
  return puVar2;
}


/* 0000dc0c FUN_0000dc0c */

int FUN_0000dc0c(void *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;
  
  iVar2 = -1;
  if (0x20 < param_2) {
    memcpy(param_3,param_1,4);
    memcpy((void *)((int)param_3 + 4),(void *)((int)param_1 + 4),4);
    *(uint *)((int)param_3 + 8) = (uint)*(byte *)((int)param_1 + 8);
    uVar1 = FUN_0000db90((int)param_1 + 9);
    *(undefined4 *)((int)param_3 + 0xc) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0xf);
    *(undefined4 *)((int)param_3 + 0x10) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0x15);
    *(undefined4 *)((int)param_3 + 0x14) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0x1b);
    *(undefined4 *)((int)param_3 + 0x18) = uVar1;
    if (param_2 < 0x22) {
      uVar1 = 0;
    }
    if (param_2 < 0x22) {
      *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
      iVar2 = 0x21;
    }
    else {
      __ptr = malloc(0x20);
      iVar2 = FUN_0000d5e4((int)param_1 + 0x21,param_2 + -0x21,__ptr);
      if (iVar2 < 0) {
        free(__ptr);
        iVar2 = -1;
      }
      else {
        *(void **)((int)param_3 + 0x1c) = __ptr;
        iVar2 = param_2;
      }
    }
  }
  return iVar2;
}


/* 0000dce0 FUN_0000dce0 */

size_t FUN_0000dce0(int param_1,undefined4 *param_2,size_t param_3)

{
  uint uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  size_t __size;
  undefined4 local_2c;
  undefined1 local_28 [2];
  undefined1 uStack_26;
  undefined1 uStack_25;
  
  __size = param_3 + 4;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar3 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar3;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  uVar2 = (undefined2)*(uint *)(param_1 + 0x10);
  if ((*(uint *)(param_1 + 0x10) & 0xffff) == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar4 + 0x30))(piVar4,local_28);
    *(char *)(param_1 + 0x10) = (char)((uint)_local_28 >> 0x10);
    *(char *)(param_1 + 0x11) = (char)((uint)_local_28 >> 0x18);
    uVar5 = *(uint *)(param_1 + 0x10);
    if (uVar5 >> 0x10 == 0) {
      _local_28 = CONCAT12(0xf,local_28);
      _local_28 = CONCAT13(0xa1,_local_28);
    }
    else {
      _local_28 = CONCAT12((char)(uVar5 >> 0x18),local_28);
      _local_28 = CONCAT13((char)(uVar5 >> 0x10),_local_28);
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar4 + 0x24))(piVar4,local_28,0);
    uVar2 = (undefined2)*(undefined4 *)(param_1 + 0x10);
  }
  local_2c = (uint)local_2c._3_1_ << 0x18;
  local_2c = CONCAT22(local_2c._2_2_,uVar2);
  uVar1 = local_2c & 0x91ffffff;
  local_2c = uVar1 | 0x11000000;
  uVar5 = local_2c >> 0x18;
  local_2c = CONCAT13(~((byte)~(byte)((uVar5 << 0x19) >> 0x18) >> 1),(int3)uVar1);
  memcpy(*(void **)(param_1 + 8),&local_2c,4);
  memcpy((void *)(*(int *)(param_1 + 8) + 4),(void *)*param_2,param_3);
  *param_2 = *(undefined4 *)(param_1 + 8);
  return __size;
}


/* 0000de70 FUN_0000de70 */

void FUN_0000de70(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 0000de98 FUN_0000de98 */

undefined4 * FUN_0000de98(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[1] = param_1;
    *(char *)((int)puVar1 + 0x13) = (char)((uint)param_2 >> 8);
    *(char *)((int)puVar1 + 0x12) = (char)param_2;
    *puVar1 = DAT_0000def4;
  }
  return puVar1;
}


/* 0000def8 FUN_0000def8 */

size_t FUN_0000def8(int param_1,int *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar2 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar2;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  iVar1 = 0;
  iVar4 = *(int *)(param_1 + 0x24);
  if (0 < (int)param_3) {
    do {
      *(byte *)(iVar4 + iVar1) = *(byte *)(iVar3 + iVar1) >> 4 | *(byte *)(iVar3 + iVar1) << 4;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_3);
    iVar3 = 0;
    if (0 < (int)param_3) {
      do {
        *(byte *)(iVar4 + iVar3) = *(byte *)(iVar4 + iVar3) ^ *(byte *)(iVar3 % 0x20 + param_1 + 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_3);
    }
  }
  *param_2 = *(int *)(param_1 + 0x24);
  return param_3;
}


/* 0000dfb8 FUN_0000dfb8 */

size_t FUN_0000dfb8(int param_1,undefined4 *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  void *pvVar2;
  
  __dest = (void *)*param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar2 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar2;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  iVar1 = 0;
  pvVar2 = *(void **)(param_1 + 0x24);
  if (0 < (int)param_3) {
    do {
      *(byte *)((int)pvVar2 + iVar1) =
           *(byte *)((int)__dest + iVar1) ^ *(byte *)(iVar1 % 0x20 + param_1 + 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_3);
    iVar1 = 0;
    if (0 < (int)param_3) {
      do {
        *(byte *)((int)pvVar2 + iVar1) =
             *(byte *)((int)pvVar2 + iVar1) >> 4 | *(byte *)((int)pvVar2 + iVar1) << 4;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)param_3);
    }
  }
  memcpy(__dest,pvVar2,param_3);
  return param_3;
}


/* 0000e07c FUN_0000e07c */

void FUN_0000e07c(void *param_1)

{
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


/* 0000e0a4 FUN_0000e0a4 */

void FUN_0000e0a4(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *__s;
  byte local_78 [16];
  undefined1 auStack_68 [88];
  
  puVar4 = &stack0xfffffff0;
  __s = (char *)(param_1 + 4);
  FUN_0001a758(auStack_68);
  sVar1 = strlen(param_2);
  FUN_0001a798(auStack_68,param_2,sVar1);
  FUN_0001a864(local_78,auStack_68);
  iVar3 = 0xf;
  do {
    iVar2 = sprintf(__s,DAT_0000e118,(uint)(byte)puVar4[-0x68]);
    iVar3 = iVar3 + -1;
    __s = __s + iVar2;
    puVar4 = puVar4 + 1;
  } while (-1 < iVar3);
  return;
}


/* 0000e11c FUN_0000e11c */

undefined4 * FUN_0000e11c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)malloc(0x2c);
  uVar1 = DAT_0000e1b0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    iVar3 = FUN_0001f480(uVar1);
    if (iVar3 == 0) {
      FUN_0000e07c(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0000e0a4(puVar2);
      *puVar2 = DAT_0000e1b4;
    }
  }
  return puVar2;
}


/* 0000e2c4 FUN_0000e2c4 */

undefined4 * FUN_0000e2c4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e328,DAT_0000e320,DAT_0000e324,DAT_0000e318,0x4e);
  }
  else {
    *puVar1 = DAT_0000e31c;
  }
  return puVar1;
}


/* 0000e418 FUN_0000e418 */

undefined4 * FUN_0000e418(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e47c,DAT_0000e474,DAT_0000e478,DAT_0000e46c,0x98);
  }
  else {
    *puVar1 = DAT_0000e470;
  }
  return puVar1;
}


/* 0000e580 FUN_0000e580 */

undefined4 * FUN_0000e580(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e5e4,DAT_0000e5dc,DAT_0000e5e0,DAT_0000e5d4,0xe2);
  }
  else {
    *puVar1 = DAT_0000e5d8;
  }
  return puVar1;
}


/* 0000e5ec FUN_0000e5ec */

undefined4 FUN_0000e5ec(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 2) {
    fprintf((FILE *)*DAT_0000e69c,DAT_0000e6ac,DAT_0000e6a4,DAT_0000e6a8,0xfc);
    uVar2 = 0xffffffff;
  }
  else {
    if (param_3 < 2) {
      fprintf((FILE *)*DAT_0000e69c,DAT_0000e6a0,DAT_0000e6a4,DAT_0000e6a8,0x101);
    }
    else {
      if (param_3 < param_4) {
        uVar3 = param_3 - (param_3 >> 0x1f);
      }
      else {
        uVar3 = param_4 - (param_4 >> 0x1f);
      }
      for (uVar3 = uVar3 & 0xfffffffe; 0 < (int)uVar3; uVar3 = uVar3 - 2) {
        uVar1 = param_2[1];
        param_2[1] = *param_2;
        *param_2 = uVar1;
        param_2 = param_2 + 2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000e6b4 FUN_0000e6b4 */

undefined4 * FUN_0000e6b4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0000e718,DAT_0000e710,DAT_0000e714,DAT_0000e708,300);
  }
  else {
    *puVar1 = DAT_0000e70c;
  }
  return puVar1;
}


/* 0000e71c FUN_0000e71c */

undefined4 FUN_0000e71c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*param_2,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 < 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0000e750 FUN_0000e750 */

undefined4 FUN_0000e750(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))
                    (*(int **)(param_1 + 4),*param_2,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 < 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0000e784 FUN_0000e784 */

void FUN_0000e784(void *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  free(param_1);
  return;
}


/* 0000e7b8 FUN_0000e7b8 */

undefined4 * FUN_0000e7b8(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  FILE *pFVar4;
  undefined4 uVar5;
  
  pcVar1 = (char *)FUN_000190b0(DAT_0000e9b0,0);
  if (pcVar1 == (char *)0x0) {
    pFVar4 = (FILE *)*DAT_0000e9bc;
    uVar5 = 0x165;
    pcVar1 = DAT_0000e9cc;
  }
  else {
    iVar2 = atoi(pcVar1);
    pcVar1 = (char *)FUN_000190b0(DAT_0000e9b4,0);
    if (pcVar1 != (char *)0x0) {
      iVar3 = atoi(pcVar1);
      __ptr = (undefined4 *)malloc(0xc);
      uVar5 = DAT_0000e9b8;
      if (__ptr == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      __ptr[1] = 0;
      __ptr[2] = 0;
      *__ptr = uVar5;
      switch(iVar2) {
      case 1:
        iVar2 = FUN_0000e2c4();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x179;
LAB_0000e888:
          fprintf(pFVar4,DAT_0000e9c0,DAT_0000e9c4,DAT_0000e9c8,uVar5);
          free(__ptr);
          return (undefined4 *)0x0;
        }
        break;
      case 2:
        iVar2 = FUN_0000e418();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x180;
          goto LAB_0000e888;
        }
        break;
      case 3:
        iVar2 = FUN_0000e580();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x187;
          goto LAB_0000e888;
        }
        break;
      case 4:
        iVar2 = FUN_0000e6b4();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x18e;
          goto LAB_0000e888;
        }
        break;
      default:
        fprintf((FILE *)*DAT_0000e9bc,DAT_0000e9cc,DAT_0000e9c4,DAT_0000e9c8,0x195);
        free(__ptr);
        return (undefined4 *)0x0;
      }
      __ptr[2] = iVar3;
      return __ptr;
    }
    pFVar4 = (FILE *)*DAT_0000e9bc;
    uVar5 = 0x16b;
    pcVar1 = DAT_0000e9d0;
  }
  fprintf(pFVar4,pcVar1,DAT_0000e9c4,DAT_0000e9c8,uVar5);
  return (undefined4 *)0x0;
}


/* 0000e9ec FUN_0000e9ec */

void FUN_0000e9ec(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = param_4 + -1;
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  uVar4 = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  uVar2 = 0;
  if (param_4 != 0) {
    do {
      uVar1 = uVar2 + *(int *)(param_3 + (uVar2 & 3) * 4);
      uVar2 = uVar2 + 0x9e3779b9;
      uVar3 = uVar3 + ((uVar4 >> 5 ^ uVar4 << 4) + uVar4 ^ uVar1);
      bVar6 = iVar5 != 0;
      uVar4 = uVar4 + ((uVar3 >> 5 ^ uVar3 * 0x10) + uVar3 ^
                      uVar2 + *(int *)(param_3 + (uVar2 >> 0xb & 3) * 4));
      iVar5 = iVar5 + -1;
    } while (bVar6);
  }
  *param_2 = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  param_2[1] = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  return;
}


/* 0000ead8 FUN_0000ead8 */

void FUN_0000ead8(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  uVar4 = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  iVar5 = param_4 + -1;
  uVar2 = DAT_0000ebc0;
  if (param_4 != 0) {
    do {
      uVar1 = uVar2 + *(int *)(param_3 + (uVar2 >> 0xb & 3) * 4);
      uVar2 = uVar2 + 0x61c88647;
      uVar4 = uVar4 - ((uVar3 >> 5 ^ uVar3 << 4) + uVar3 ^ uVar1);
      bVar6 = iVar5 != 0;
      uVar3 = uVar3 - ((uVar4 >> 5 ^ uVar4 * 0x10) + uVar4 ^
                      uVar2 + *(int *)(param_3 + (uVar2 & 3) * 4));
      iVar5 = iVar5 + -1;
    } while (bVar6);
  }
  *param_2 = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  param_2[1] = (uVar4 & 0xff0000) >> 8 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
  return;
}


/* 0000ebc4 FUN_0000ebc4 */

undefined4 FUN_0000ebc4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    do {
      iVar1 = param_1 + uVar3;
      iVar2 = param_3 + uVar3;
      uVar3 = uVar3 + 8;
      FUN_0000e9ec(iVar1,iVar2,DAT_0000ec18);
    } while (uVar3 < param_2);
  }
  return 0;
}


/* 0000ec1c FUN_0000ec1c */

undefined4 FUN_0000ec1c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    do {
      iVar1 = param_1 + uVar3;
      iVar2 = param_3 + uVar3;
      uVar3 = uVar3 + 8;
      FUN_0000ead8(iVar1,iVar2,DAT_0000ec70);
    } while (uVar3 < param_2);
  }
  return 0;
}


/* 0000ec74 FUN_0000ec74 */

uint FUN_0000ec74(int param_1,undefined4 *param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint __size;
  
  __size = param_3 + 7 & 0xfffffff8;
  if (*(int *)(param_1 + 8) < (int)__size) {
    pvVar1 = realloc(*(void **)(param_1 + 4),__size);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 4) = pvVar1;
    *(uint *)(param_1 + 8) = __size;
  }
  memcpy(*(void **)(param_1 + 4),(void *)*param_2,param_3);
  **(byte **)(param_1 + 4) = **(byte **)(param_1 + 4) & 0xf0 | (char)__size - (char)param_3 & 0xfU;
  iVar2 = FUN_0000ebc4(*(undefined4 *)(param_1 + 4),__size,*(undefined4 *)(param_1 + 4));
  if (-1 < iVar2) {
    *param_2 = *(undefined4 *)(param_1 + 4);
  }
  uVar3 = 0xffffffff;
  if (-1 < iVar2) {
    uVar3 = __size;
  }
  return uVar3;
}


/* 0000ed0c FUN_0000ed0c */

int FUN_0000ed0c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *__format;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_2;
  iVar1 = FUN_0000ec1c(pbVar3,param_3,pbVar3);
  __format = DAT_0000ed60;
  if (iVar1 < 0) {
    return -1;
  }
  uVar2 = *pbVar3 & 0xf;
  *pbVar3 = *pbVar3 & 0xf0;
  fprintf((FILE *)*DAT_0000ed64,__format,uVar2);
  return param_3 - uVar2;
}


/* 0000ed68 FUN_0000ed68 */

void FUN_0000ed68(void *param_1)

{
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}


/* 0000ed90 FUN_0000ed90 */

undefined4 * FUN_0000ed90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = DAT_0000edc8;
  }
  return puVar1;
}


/* 0000edcc FUN_0000edcc */

int FUN_0000edcc(void)

{
  int iVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  iVar1 = FUN_0002155c(local_10.tv_usec,1000);
  return local_10.tv_sec * 1000 + iVar1;
}


/* 0000ee0c FUN_0000ee0c */

undefined4 FUN_0000ee0c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  void *__s;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  
  memset(param_1,0,0x3c);
  if (param_2 < 0x3d) {
    param_1[4] = 0x3c;
  }
  else {
    param_1[4] = param_2 + (param_2 >> 1);
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  iVar5 = 0;
  param_1[8] = param_1[4] << 7;
  param_1[5] = 1;
  __s = malloc(0x104);
  param_1[0xc] = (uint)__s;
  memset(__s,0,0x104);
  do {
    puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    uVar4 = param_1[0xc];
    puVar2[4] = 0;
    *(undefined4 **)(uVar4 + iVar5 * 4) = puVar2;
    iVar5 = iVar5 + 1;
    *(char *)((int)puVar2 + 0xe) = (char)param_4;
    uVar1 = (undefined1)((uint)param_4 >> 8);
    *(undefined1 *)((int)puVar2 + 0xf) = uVar1;
  } while (iVar5 < 0x41);
  puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
  param_1[9] = (uint)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar3 = (undefined1 *)param_1[9];
  puVar2[4] = 0;
  *puVar3 = 1;
  puVar3[0xe] = (char)param_4;
  puVar3[0xf] = uVar1;
  param_1[0xe] = DAT_0000ef28;
  return 0;
}


/* 0000ef2c FUN_0000ef2c */

void * FUN_0000ef2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x3c);
  if ((pvVar1 != (void *)0x0) && (iVar2 = FUN_0000ee0c(pvVar1,param_1,param_2,param_3), iVar2 < 0))
  {
    FUN_0000ef8c(pvVar1);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


/* 0000ef8c FUN_0000ef8c */

void FUN_0000ef8c(void *param_1)

{
  void *__ptr;
  void *__ptr_00;
  int iVar1;
  
  iVar1 = 0;
  __ptr = *(void **)((int)param_1 + 0x30);
  do {
    __ptr_00 = *(void **)((int)__ptr + iVar1 * 4);
    iVar1 = iVar1 + 1;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      __ptr = *(void **)((int)param_1 + 0x30);
    }
  } while (iVar1 < 0x41);
  free(__ptr);
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


/* 0000efec FUN_0000efec */

void FUN_0000efec(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    **(undefined1 **)(*(int *)(param_1 + 0x30) + iVar1) = 0;
  } while (iVar2 < 0x40);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}


/* 0000f034 FUN_0000f034 */

void FUN_0000f034(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  
  puVar10 = (uint *)param_1[9];
  uVar3 = (*(code *)param_1[0xe])();
  puVar10[2] = uVar3;
  uVar11 = param_1[0xb];
  uVar5 = *puVar10;
  uVar8 = uVar5 >> 0x10;
  uVar4 = uVar8 & 0x3f;
  if (((uVar11 & 0xffff) == uVar11 >> 0x10) &&
     (iVar6 = param_1[0xc], **(char **)(iVar6 + (uVar11 & 0x3f) * 4) == '\0')) {
    param_1[9] = *(int *)(iVar6 + uVar4 * 4);
    uVar1 = (undefined1)(uVar5 >> 0x10);
    *(undefined1 *)(param_1 + 0xb) = uVar1;
    *(uint **)(iVar6 + uVar4 * 4) = puVar10;
    uVar2 = (undefined1)(uVar5 >> 0x18);
    *(undefined1 *)((int)param_1 + 0x2d) = uVar2;
    *(undefined1 *)((int)param_1 + 0x2e) = uVar1;
    *(undefined1 *)((int)param_1 + 0x2f) = uVar2;
  }
  else {
    iVar6 = (int)((uVar8 - uVar11) * 0x10000) >> 0x10;
    if (iVar6 < 0) {
      if (0x400000 < (int)(((uVar11 >> 0x10) - uVar8) * 0x10000)) {
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
      uVar8 = *puVar10;
      *(char *)((int)param_1 + 0x2d) = (char)(uVar8 >> 0x18);
      *(char *)(param_1 + 0xb) = (char)(uVar8 >> 0x10);
    }
    else if ((int)((uVar8 - (uVar11 >> 0x10)) * 0x10000) < 1) {
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
    }
    else {
      if (0x40 < iVar6) {
        FUN_0000efec(param_1);
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
      uVar8 = *puVar10;
      *(char *)((int)param_1 + 0x2f) = (char)(uVar8 >> 0x18);
      *(char *)((int)param_1 + 0x2e) = (char)(uVar8 >> 0x10);
    }
    uVar3 = puVar10[2];
    iVar6 = (uVar3 - param_1[6]) * 8 - (puVar10[1] - param_1[7]);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar6 = param_1[8] + (iVar6 - (param_1[8] + 8 >> 4));
    iVar9 = param_1[4];
    iVar7 = ((int)(((uint)(iVar6 >> 0x1f) >> 0x1d) + (iVar6 >> 4)) >> 3) - iVar9;
    param_1[8] = iVar6;
    if (iVar7 + 10 < 0 == SCARRY4(iVar7,10)) {
      if (((iVar7 < 9) || (iVar6 = param_1[1], iVar6 <= iVar9)) ||
         (param_1[4] = iVar9 + 4, iVar9 + 4 <= iVar6)) goto LAB_0000f12c;
    }
    else {
      iVar6 = *param_1;
      if ((iVar9 <= iVar6) || (param_1[4] = iVar9 + -2, iVar6 <= iVar9 + -2)) goto LAB_0000f12c;
    }
    param_1[4] = iVar6;
  }
LAB_0000f12c:
  param_1[6] = uVar3;
  param_1[7] = puVar10[1];
  *(undefined1 *)param_1[9] = 1;
  *(undefined1 *)(param_1[9] + 1) = 0;
  return;
}


/* 0000f214 FUN_0000f214 */

undefined4 FUN_0000f214(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar10 = uVar5 >> 0x10 & 0x3f;
  uVar9 = uVar5 & 0xffff;
  if (**(char **)(*(int *)(param_1 + 0x30) + uVar10 * 4) == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x38))();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar12 = *(int *)(param_1 + 0x30);
    uVar11 = uVar5 & 0x3f;
    pcVar3 = *(char **)(iVar12 + uVar11 * 4);
    while (uVar9 != uVar5 >> 0x10) {
      cVar4 = *pcVar3;
      if (cVar4 != '\0') goto LAB_0000f350;
      uVar9 = uVar9 + 1;
      uVar11 = uVar9 & 0x3f;
      pcVar3 = *(char **)(iVar12 + uVar11 * 4);
    }
    cVar4 = *pcVar3;
LAB_0000f350:
    uVar8 = (undefined2)uVar9;
    if (cVar4 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 0;
    }
    if ((*(int *)(pcVar3 + 4) - param_2) + 0x10000U < 0x20001) {
      if (0x20 < *(int *)(pcVar3 + 4) - param_2) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      goto LAB_0000f2d4;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x30);
    uVar11 = uVar5 & 0x3f;
  }
  uVar8 = (undefined2)uVar9;
  iVar7 = *(int *)(iVar12 + uVar11 * 4);
  iVar6 = *(int *)(*(int *)(iVar12 + uVar10 * 4) + 4) - *(int *)(iVar7 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  if (((int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1d)) >> 3 < iVar2) &&
     (iVar1 - *(int *)(iVar7 + 8) < iVar2)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0000f2d4:
  iVar12 = *(int *)(iVar12 + uVar11 * 4);
  *(char *)(param_1 + 0x2d) = (char)((ushort)uVar8 >> 8);
  *(int *)(param_1 + 0x28) = iVar12;
  *(char *)(param_1 + 0x2c) = (char)uVar8;
  if (0xa0 < (iVar1 - *(int *)(iVar12 + 8)) - iVar2) {
    *(byte *)(iVar12 + 1) = *(byte *)(iVar12 + 1) | 1;
  }
  return 1;
}


/* 0000f5c0 FUN_0000f5c0 */

void FUN_0000f5c0(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 0000f5e8 FUN_0000f5e8 */

undefined4 * FUN_0000f5e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  int iVar1;
  
  __ptr = (undefined4 *)malloc(0x10);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    __ptr[3] = 0;
    *(char *)((int)__ptr + 5) = (char)((uint)param_1 >> 8);
    *(char *)(__ptr + 1) = (char)param_1;
    if ((__ptr[1] & 0xffff) == 1) {
      *__ptr = DAT_0000f680;
      iVar1 = FUN_0000f684(param_2);
      if (-1 < iVar1) {
        return __ptr;
      }
    }
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}


/* 0000f684 FUN_0000f684 */

undefined4 FUN_0000f684(int param_1)

{
  byte bVar1;
  uint *puVar2;
  void *__s;
  void *__s_00;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  byte local_224 [253];
  byte abStack_127 [258];
  undefined1 local_25;
  
  __s_00 = DAT_0000f914;
  __s = DAT_0000f910;
  puVar2 = DAT_0000f90c;
  if ((int)*DAT_0000f90c < 1) {
    *DAT_0000f90c = 0x100;
    memset(__s,0,0x100);
    memset(__s_00,0,0x100);
    if (param_1 == 1) {
      memset(abStack_127 + 3,0,0x100);
      uVar8 = *puVar2;
      uVar6 = 0;
      puVar9 = &stack0xffffffdc;
      if (uVar8 != 0) {
        do {
          puVar9[-0x100] = (char)uVar6;
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (*puVar2 != 0) {
        puVar9 = &stack0x000000db;
        iVar10 = 0;
        do {
          uVar8 = FUN_0002160c(iVar10,0x100 - uVar6);
          puVar5 = &stack0xffffffdc + uVar8;
          bVar1 = abStack_127[uVar8 + 3];
          *(char *)((int)__s + (uint)bVar1) = (char)uVar6;
          *(byte *)((int)__s_00 + uVar6) = bVar1;
          if (uVar8 == 0xff - uVar6) {
            abStack_127[uVar8 + 3] = 0xff;
          }
          else {
            for (; uVar8 < 0xff - uVar6; uVar8 = uVar8 + 1) {
              puVar5[-0x100] = puVar5[-0xff];
              puVar5 = puVar5 + 1;
            }
            puVar9[-0x100] = 0xff;
          }
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + 0xb;
          puVar9 = puVar9 + -1;
        } while (uVar6 < *puVar2);
      }
    }
    else if (param_1 == 2) {
      uVar6 = *puVar2;
      uVar8 = 0;
      if (uVar6 != 0) {
        cVar7 = (char)*puVar2;
        do {
          cVar7 = cVar7 + -1;
          *(char *)((int)__s_00 + uVar8) = cVar7;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      memcpy(DAT_0000f910,DAT_0000f914,0x100);
    }
    else {
      if (param_1 != 3) {
        return 0xffffffff;
      }
      iVar10 = 0;
      memset(local_224,0,0x100);
      uVar8 = *puVar2;
      uVar6 = 0;
      puVar9 = &stack0xffffffdc;
      if (uVar8 != 0) {
        do {
          puVar9[-0x200] = (char)uVar6;
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar6 < uVar8);
      }
      uVar6 = 0;
      if (*puVar2 != 0) {
        do {
          iVar3 = rand();
          uVar8 = FUN_0002160c(iVar3,0x100 - uVar6);
          puVar9 = &stack0xffffffdc + uVar8;
          bVar1 = local_224[uVar8];
          *(char *)((int)__s + (uint)bVar1) = (char)uVar6;
          *(byte *)((int)__s_00 + uVar6) = bVar1;
          iVar3 = FUN_000216cc(iVar10,6);
          if (iVar3 == 0) {
            putchar(10);
          }
          printf(DAT_0000f918,uVar6,(uint)*(byte *)((int)DAT_0000f914 + uVar6));
          uVar4 = -uVar6 + 0xff;
          iVar10 = iVar10 + 1;
          if (uVar8 == uVar4) {
            local_224[uVar8] = 0xff;
          }
          else {
            for (; uVar8 < uVar4; uVar8 = uVar8 + 1) {
              puVar9[-0x200] = puVar9[-0x1ff];
              puVar9 = puVar9 + 1;
            }
            abStack_127[-uVar6 + 2] = 0xff;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar2);
      }
    }
  }
  return 0;
}


/* 0000f91c FUN_0000f91c */

undefined4 FUN_0000f91c(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  uVar4 = 0xffffffff;
  psVar5 = (short *)*DAT_0000f96c;
  if (*psVar5 != 0) {
    uVar2 = *param_2;
    if (0xf < uVar2) {
      uVar4 = *(undefined4 *)(psVar5 + 2);
      uVar1 = *(undefined4 *)(psVar5 + 4);
      uVar3 = *(undefined4 *)(psVar5 + 6);
      *param_1 = *(undefined4 *)psVar5;
      param_1[1] = uVar4;
      param_1[2] = uVar1;
      param_1[3] = uVar3;
      *param_2 = 0x10;
    }
    uVar4 = 0xffffffff;
    if (0xf < uVar2) {
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0000f970 FUN_0000f970 */

void FUN_0000f970(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = DAT_0000f9c0;
  iVar3 = FUN_0001d3f4(param_1 + 0x30,*DAT_0000f9c0);
  uVar2 = DAT_0000f9c4;
  if (iVar3 != 0) {
    return;
  }
  uVar5 = *puVar1;
  uVar6 = uVar5 + 0x10;
  uVar4 = DAT_0000f9c4 - 0x40;
  *puVar1 = uVar6;
  if ((uVar6 <= uVar2) && (*(short *)(uVar5 + 0x10) != 0)) {
    return;
  }
  *puVar1 = uVar4;
  return;
}


/* 0000f9c8 FUN_0000f9c8 */

undefined4 FUN_0000f9c8(void)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *__s;
  int iVar6;
  undefined2 uVar7;
  char acStack_120 [256];
  
  iVar6 = 0;
  uVar7 = 0x438;
  pcVar2 = (char *)FUN_000190b0(DAT_0000faf8,0);
  __s = DAT_0000fafc;
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
    uVar7 = (undefined2)iVar3;
  }
  memset(__s,0,0x50);
LAB_0000fa10:
  pcVar2 = (char *)FUN_000190b0(DAT_0000fb00,1,iVar6);
  iVar6 = iVar6 + 1;
  if (pcVar2 == (char *)0x0) {
    if (*(short *)*DAT_0000fb04 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
    return uVar5;
  }
  strcpy(acStack_120,pcVar2);
  pcVar2 = strchr(acStack_120,0x3a);
  uVar1 = uVar7;
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    iVar3 = atoi(pcVar2 + 1);
    uVar1 = (undefined2)iVar3;
  }
  iVar3 = inet_aton(acStack_120,(in_addr *)(__s + 4));
  if (iVar3 == 0) goto code_r0x0000fa74;
  goto LAB_0000faa4;
code_r0x0000fa74:
  iVar3 = 4;
  do {
    iVar4 = FUN_0001b550(acStack_120,__s,0x10);
    if (-1 < iVar4) break;
    iVar3 = iVar3 + -1;
  } while (0 < iVar3);
  if (-1 < iVar3) {
LAB_0000faa4:
    *__s = 2;
    __s[3] = (char)uVar1;
    __s[1] = 0;
    __s[2] = (char)((ushort)uVar1 >> 8);
    __s = __s + 0x10;
  }
  goto LAB_0000fa10;
}


/* 0000fb08 FUN_0000fb08 */

undefined4 * FUN_0000fb08(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *__s;
  
  __s = (undefined4 *)0x0;
  if (param_1 == 2) {
    iVar1 = socket(2,param_2,param_3);
    __s = (undefined4 *)0x0;
    if ((-1 < iVar1) && (__s = (undefined4 *)malloc(0x504), __s != (undefined4 *)0x0)) {
      memset(__s,0,0x504);
      __s[6] = 0x14;
      __s[4] = 0xffffffff;
      *__s = 2;
      __s[1] = param_2;
      __s[2] = param_3;
      __s[3] = iVar1;
      __s[0x15] = 0x50;
      FUN_0000f91c(__s + 0xc);
    }
  }
  return __s;
}


/* 0000fbac FUN_0000fbac */

undefined4 FUN_0000fbac(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0000fbb4 FUN_0000fbb4 */

void FUN_0000fbb4(int param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    FUN_00017ca0(*(int *)(param_1 + 0xc),param_1,DAT_0000fcc4);
    FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0000fcc8);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    FUN_00017ca0(*(int *)(param_1 + 0x10),param_1,DAT_0000fcc4);
    FUN_00017ca0(*(undefined4 *)(param_1 + 0x10),param_1,DAT_0000fccc);
    close(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    thunk_FUN_0001f920();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = *(void **)(param_1 + 0x494);
  if (__ptr == (void *)0x0) {
    return;
  }
  do {
    pvVar1 = *(void **)((int)__ptr + 0x34);
    close(*(int *)((int)__ptr + 4));
    FUN_00017ca0(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0000fcd0);
    if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x30));
    }
    if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
      free(*(void **)((int)__ptr + 0x24));
    }
    free(__ptr);
    __ptr = pvVar1;
  } while (pvVar1 != (void *)0x0);
  *(undefined4 *)(param_1 + 0x494) = 0;
  return;
}


/* 0000fcd8 FUN_0000fcd8 */

void FUN_0000fcd8(int param_1)

{
  FUN_0000fbb4();
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0001fc78();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0001fc78();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    free(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  memset((void *)(param_1 + 0x4a0),0,0x60);
  FUN_0001ce80(DAT_0000fd7c,param_1,DAT_0000fd80,0x100);
  return;
}


/* 0000fd84 FUN_0000fd84 */

undefined4 FUN_0000fd84(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x4c) != 4)) || (*param_3 < 0x10)) {
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = 0x16;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    uVar2 = *(undefined4 *)(param_1 + 0x6c);
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    *param_2 = *(undefined4 *)(param_1 + 100);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0000fde0 FUN_0000fde0 */

undefined4 FUN_0000fde0(int param_1,undefined4 param_2,short *param_3)

{
  char *pcVar1;
  
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_3;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
    break;
  case 3:
    if (*param_3 != 2) goto switchD_0000fdf4_default;
    memcpy((void *)(param_1 + 0x30),param_3,0x10);
    break;
  case 4:
    if (*(void **)(param_1 + 0x40) != (void *)0x0) {
      free(*(void **)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x40) = pcVar1;
    }
    break;
  case 5:
    if (*(void **)(param_1 + 0x44) != (void *)0x0) {
      free(*(void **)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x44) = pcVar1;
    }
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)param_3;
    break;
  case 7:
    if (*(int *)(param_1 + 4) != 2) goto switchD_0000fdf4_default;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
    break;
  default:
switchD_0000fdf4_default:
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 0;
}


/* 0000ff00 FUN_0000ff00 */

undefined4 FUN_0000ff00(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}


/* 0000ff20 FUN_0000ff20 */

int FUN_0000ff20(int param_1,sockaddr *param_2,socklen_t param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  socklen_t local_2c;
  int local_28;
  pollfd local_24;
  
  uVar1 = fcntl(param_1,3,0);
  if (((int)uVar1 < 0) ||
     (((uVar1 & 0x800) == 0 && (iVar2 = fcntl(param_1,4,uVar1 | 0x800), iVar2 < 0)))) {
LAB_00010050:
    piVar3 = __errno_location();
    iVar2 = *piVar3;
  }
  else {
    iVar2 = connect(param_1,param_2,param_3);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      if (iVar2 == 0x73) {
        local_24.events._0_1_ = 5;
        local_24.events._1_1_ = 0;
        local_24.fd = param_1;
        do {
          iVar2 = poll(&local_24,1,param_4 * 1000);
          if (-1 < iVar2) {
            if (iVar2 == 0) {
              return 0x6e;
            }
            if (((byte)local_24.revents & 9) == 0) goto LAB_0000ff88;
            local_2c = 4;
            iVar2 = getsockopt(param_1,1,4,&local_28,&local_2c);
            if (-1 < iVar2) {
              return local_28;
            }
            goto LAB_00010050;
          }
          piVar3 = __errno_location();
          iVar2 = *piVar3;
        } while (iVar2 == 4);
      }
    }
    else {
LAB_0000ff88:
      if ((uVar1 & 0x800) == 0) {
        fcntl(param_1,4,uVar1);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0001005c FUN_0001005c */

int FUN_0001005c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  timeval *__tv;
  int iVar7;
  socklen_t local_13c;
  int local_138;
  timeval local_134;
  timeval local_12c;
  fd_set local_124;
  fd_set local_a4;
  
  iVar7 = 0;
  gettimeofday(&local_12c,(__timezone_ptr_t)0x0);
  local_12c.tv_sec = local_12c.tv_sec + param_4;
  if (0 < param_3) {
    do {
      __tv = (timeval *)0x0;
      if (0 < param_4) {
        __tv = &local_134;
        gettimeofday(__tv,(__timezone_ptr_t)0x0);
        local_134.tv_usec = local_12c.tv_usec - local_134.tv_usec;
        local_134.tv_sec = local_12c.tv_sec - local_134.tv_sec;
        if (local_134.tv_usec < 0) {
          local_134.tv_sec = local_134.tv_sec + -1;
          local_134.tv_usec = local_134.tv_usec + 1000000;
        }
        if (local_134.tv_sec < 0) {
          return 0x6e;
        }
      }
      uVar5 = 0;
      do {
        local_a4.fds_bits[uVar5] = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x20);
      uVar5 = param_1 >> 5;
      uVar6 = param_1 & 0x1f;
      local_a4.fds_bits[uVar5] = local_a4.fds_bits[uVar5] | 1 << uVar6;
      uVar4 = 0;
      do {
        local_124.fds_bits[uVar4] = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x20);
      local_124.fds_bits[uVar5] = local_124.fds_bits[uVar5] | 1 << uVar6;
      iVar1 = select(param_1 + 1,&local_a4,(fd_set *)0x0,&local_124,__tv);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return *piVar3;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0x6e;
        }
        if ((local_124.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          local_13c = 4;
          iVar1 = getsockopt(param_1,1,4,&local_138,&local_13c);
          if (iVar1 < 0) goto LAB_000101fc;
          if (local_138 != 0) {
            return local_138;
          }
        }
        if ((local_a4.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          sVar2 = recv(param_1,(void *)(param_2 + iVar7),param_3 - iVar7,0);
          if (sVar2 < 0) {
LAB_000101fc:
            piVar3 = __errno_location();
            return *piVar3;
          }
          if (sVar2 == 0) {
            return 0x20;
          }
          iVar7 = iVar7 + sVar2;
        }
      }
    } while (iVar7 < param_3);
  }
  return 0;
}


/* 0001025c FUN_0001025c */

int FUN_0001025c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  timeval *__tv;
  int iVar7;
  socklen_t local_13c;
  int local_138;
  timeval local_134;
  timeval local_12c;
  fd_set local_124;
  fd_set local_a4;
  
  iVar7 = 0;
  gettimeofday(&local_12c,(__timezone_ptr_t)0x0);
  local_12c.tv_sec = local_12c.tv_sec + param_4;
  if (0 < param_3) {
    do {
      __tv = (timeval *)0x0;
      if (0 < param_4) {
        __tv = &local_134;
        gettimeofday(__tv,(__timezone_ptr_t)0x0);
        local_134.tv_usec = local_12c.tv_usec - local_134.tv_usec;
        local_134.tv_sec = local_12c.tv_sec - local_134.tv_sec;
        if (local_134.tv_usec < 0) {
          local_134.tv_sec = local_134.tv_sec + -1;
          local_134.tv_usec = local_134.tv_usec + 1000000;
        }
        if (local_134.tv_sec < 0) {
          return 0x6e;
        }
      }
      uVar5 = 0;
      do {
        local_a4.fds_bits[uVar5] = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x20);
      uVar5 = param_1 >> 5;
      uVar6 = param_1 & 0x1f;
      local_a4.fds_bits[uVar5] = local_a4.fds_bits[uVar5] | 1 << uVar6;
      uVar4 = 0;
      do {
        local_124.fds_bits[uVar4] = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x20);
      local_124.fds_bits[uVar5] = local_124.fds_bits[uVar5] | 1 << uVar6;
      iVar1 = select(param_1 + 1,(fd_set *)0x0,&local_a4,&local_124,__tv);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return *piVar3;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0x6e;
        }
        if ((local_124.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          local_13c = 4;
          iVar1 = getsockopt(param_1,1,4,&local_138,&local_13c);
          if (iVar1 < 0) goto LAB_000103fc;
          if (local_138 != 0) {
            return local_138;
          }
        }
        if ((local_a4.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          sVar2 = send(param_1,(void *)(param_2 + iVar7),param_3 - iVar7,0);
          if (sVar2 < 0) {
LAB_000103fc:
            piVar3 = __errno_location();
            return *piVar3;
          }
          if (sVar2 == 0) {
            return 0x20;
          }
          iVar7 = iVar7 + sVar2;
        }
      }
    } while (iVar7 < param_3);
  }
  return 0;
}


/* 0001045c FUN_0001045c */

undefined4 FUN_0001045c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char *__src;
  undefined1 uVar2;
  
  *param_2 = 5;
  iVar1 = FUN_000190b0(DAT_00010528,0);
  if (iVar1 == 0) {
    __src = (char *)FUN_000190b0(DAT_0001052c);
    if (__src == (char *)0x0) {
      param_2[2] = 2;
      param_2[1] = 1;
      return 3;
    }
    param_2[1] = 0x10;
    uVar2 = 2;
  }
  else {
    __src = (char *)FUN_000190b0(DAT_0001052c,0);
    if (__src == (char *)0x0) {
      param_2[2] = 0xdb;
      param_2[1] = 1;
      return 3;
    }
    param_2[1] = 0x10;
    uVar2 = 0xdb;
  }
  param_2[2] = uVar2;
  strncpy(param_2 + 3,__src,0xf);
  return 0x12;
}


/* 000107a4 FUN_000107a4 */

int FUN_000107a4(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint local_40;
  timeval local_3c;
  undefined1 auStack_34 [16];
  
  if (param_2 == 2) {
    pcVar6 = *(char **)(param_1 + 0x40);
    if (((pcVar6 != (char *)0x0) ||
        (pcVar6 = (char *)FUN_000190b0(DAT_00010610,0), pcVar6 != (char *)0x0)) &&
       ((pcVar4 = *(char **)(param_1 + 0x44), pcVar4 != (char *)0x0 ||
        (pcVar4 = (char *)FUN_000190b0(DAT_0001060c), pcVar4 != (char *)0x0)))) {
      sVar2 = strlen(pcVar6);
      sVar3 = strlen(pcVar4);
      sVar1 = sVar3;
      if ((int)sVar3 < 0x100) {
        sVar1 = sVar2;
      }
      if (((int)sVar1 < 0x100) && (iVar7 = sVar2 + sVar3 + 3, iVar7 <= param_4)) {
        param_3[1] = (char)sVar2;
        *param_3 = 1;
        memcpy(param_3 + 2,pcVar6,(uint)(byte)param_3[1]);
        param_3[sVar2 + 2] = (char)sVar3;
        memcpy(param_3 + sVar2 + 3,pcVar4,sVar3);
        return iVar7;
      }
    }
    return -1;
  }
  if (param_2 < 3) {
    if (param_2 != 0) {
      return -1;
    }
    return 0;
  }
  if (param_2 == 0xdb) {
    pcVar6 = *(char **)(param_1 + 0x40);
    if (((pcVar6 != (char *)0x0) ||
        (pcVar6 = (char *)FUN_000190b0(DAT_000107a0,0), pcVar6 != (char *)0x0)) &&
       ((pcVar4 = *(char **)(param_1 + 0x44), pcVar4 != (char *)0x0 ||
        (pcVar4 = (char *)FUN_000190b0(DAT_0001079c), pcVar4 != (char *)0x0)))) {
      do {
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        local_40 = local_3c.tv_sec ^ local_3c.tv_usec;
        uVar5 = local_40 & 0xff;
      } while (uVar5 == 0);
      uVar5 = uVar5 << 0x10 | uVar5 << 0x18 | uVar5 << 8 | uVar5;
      local_40 = uVar5;
      sVar2 = strlen(pcVar6);
      sVar3 = strlen(pcVar4);
      sVar1 = sVar3;
      if ((int)sVar3 < 0x100) {
        sVar1 = sVar2;
      }
      if (((int)sVar1 < 0x100) && ((int)(sVar2 + 0x16) <= param_4)) {
        *(uint *)(param_1 + 0x490) = uVar5;
        *(undefined4 *)(param_1 + 0x48c) = 1;
        *param_3 = 1;
        param_3[1] = (char)sVar2;
        memcpy(param_3 + 2,pcVar6,sVar2);
        local_40 = (local_40 & 0xff0000) >> 8 | local_40 >> 0x18 | (local_40 & 0xff00) << 8 |
                   local_40 << 0x18;
        memcpy(param_3 + sVar2 + 2,&local_40,4);
        memcpy(param_3 + sVar2 + 6,pcVar4,sVar3);
        FUN_0001b4e4(param_3 + 2,sVar2 + sVar3 + 4,auStack_34);
        memcpy(param_3 + sVar2 + 6,auStack_34,0x10);
        return sVar2 + 0x16;
      }
    }
    return -1;
  }
  return -1;
}


/* 000107e4 FUN_000107e4 */

undefined4 FUN_000107e4(int param_1,int param_2,undefined1 *param_3)

{
  *param_3 = 5;
  param_3[1] = *(undefined1 *)(param_1 + 0x28);
  param_3[2] = 0;
  param_3[3] = 1;
  memcpy(param_3 + 4,(void *)(param_2 + 4),4);
  memcpy(param_3 + 8,(void *)(param_2 + 2),2);
  return 10;
}


/* 00010840 FUN_00010840 */

void FUN_00010840(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 7;
  iVar1 = param_1;
  do {
    if ((*(code **)(iVar1 + 0x4a8) != (code *)0x0) && ((*(uint *)(iVar1 + 0x4a0) & param_2) != 0)) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),param_2,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 0xc;
  } while (-1 < iVar2);
  return;
}


/* 00010894 FUN_00010894 */

void FUN_00010894(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 7;
  iVar1 = param_1;
  do {
    if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),param_2 | 8,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 0xc;
  } while (-1 < iVar2);
  return;
}


/* 000108dc FUN_000108dc */

undefined4 FUN_000108dc(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;
  
  local_10 = 0;
  local_c = 0;
  local_b = 0;
  local_14 = 0x10000db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_14,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 00010948 FUN_00010948 */

undefined4 FUN_00010948(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  
  local_14 = 0;
  local_10 = 0;
  local_f = 0;
  local_18 = 0x10001db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_18,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 000109b4 FUN_000109b4 */

void FUN_000109b4(int param_1)

{
  ssize_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_1 + 4) == 2) {
    sVar1 = recv(*(int *)(param_1 + 0xc),&local_1c,10,0x42);
    if ((sVar1 == 10) && ((char)local_1c == -0x25)) {
      recv(*(int *)(param_1 + 0xc),&local_1c,10,0);
      if (local_1c._1_1_ == '\0') {
        iVar3 = FUN_00010948(param_1);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
        }
      }
      else if (local_1c._1_1_ == '\x01') {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x5c) < 0xb) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      local_18 = 0;
      local_14 = 0;
      local_13 = 0;
      local_1c = 0x10000db;
      sendto(*(int *)(param_1 + 0xc),&local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
      puVar2 = *(undefined4 **)(param_1 + 0x58);
      *puVar2 = 5000;
      FUN_0001fc90(puVar2,1);
    }
    else {
      FUN_00010894(param_1,8);
    }
  }
  return;
}


/* 00010adc FUN_00010adc */

void FUN_00010adc(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int __fd;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_1 + 4) == 2) {
    __fd = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    __fd = *(int *)(param_1 + 0xc);
  }
  if ((*(int *)(param_1 + 0x5c) < 1) ||
     ((*(int *)(param_1 + 0x60) == 0 && (*(int *)(param_1 + 0x5c) < 0xb)))) {
    local_1c = 0x10000db;
    local_18 = 0;
    local_14 = 0;
    local_13 = 0;
    do {
      sVar1 = send(__fd,&local_1c,10,0x40);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 == 0xb) {
        puVar3 = *(undefined4 **)(param_1 + 0x58);
        *puVar3 = 200;
        goto LAB_00010bd4;
      }
    } while (*piVar2 == 4);
    if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x60) == 0)) {
      FUN_000109b4(param_1);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x58);
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      *puVar3 = 10000;
LAB_00010bd4:
      FUN_0001fc90(puVar3,1);
    }
  }
  else {
    FUN_00010894(param_1,8);
  }
  return;
}


/* 00010bf8 FUN_00010bf8 */

void FUN_00010bf8(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r8;
  undefined4 uVar5;
  char local_24;
  char local_23;
  
  iVar4 = *(int *)(param_1 + 0x10);
  sVar1 = recv(iVar4,&local_24,10,0x42);
  if (sVar1 < 1) {
    if (*(int *)(param_1 + 4) == 2) {
      if (*(int *)(param_1 + 0x60) == 0) {
        FUN_00017ca0(*(undefined4 *)(param_1 + 0x10),param_1,DAT_00010d94);
        close(*(int *)(param_1 + 0x10));
        uVar5 = DAT_00010d98;
        puVar3 = *(undefined4 **)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        puVar3[2] = uVar5;
        *puVar3 = 5000;
        FUN_0001fc90(puVar3);
        return;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0xc);
    }
  }
  else {
    if ((sVar1 == 10) && (local_24 == -0x25)) {
      recv(iVar4,&local_24,10,0);
      if (local_23 == '\0') {
        local_23 = 1;
        iVar4 = 9;
        do {
          sVar1 = send(*(int *)(param_1 + 0xc),&local_24,10,0x40);
          iVar4 = iVar4 + -1;
          if (sVar1 == 10) {
            return;
          }
        } while (iVar4 != -1);
        return;
      }
      if (local_23 != '\x01') {
        return;
      }
      piVar2 = *(int **)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x60) = 1;
      *piVar2 = *(int *)(param_1 + 0x54) * 1000;
      FUN_0001fc90(piVar2,1);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return;
    }
    if (sVar1 < 0xb) {
      return;
    }
    recv(unaff_r8,&local_24,10,0);
    if (*(int *)(param_1 + 4) == 2) {
      uVar5 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0xc);
    }
  }
  FUN_00017ca0(uVar5,param_1,DAT_00010d94);
  FUN_00010894(param_1,8);
  return;
}


/* 00010d9c FUN_00010d9c */

void FUN_00010d9c(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  ssize_t sVar2;
  uint __size;
  undefined1 *puVar3;
  int iVar4;
  size_t __n;
  undefined4 local_14;
  
  if ((param_2 & 8) != 0) goto LAB_00010efc;
  if ((param_2 & 4) != 0) {
    iVar4 = param_1[8];
    if (iVar4 < (int)param_1[7]) {
      sVar2 = send(param_1[1],(void *)(param_1[9] + iVar4),param_1[7] - iVar4,0x40);
      if ((sVar2 < 1) ||
         (iVar4 = param_1[8], param_1[8] = iVar4 + sVar2, iVar4 + sVar2 != param_1[7]))
      goto LAB_00010e08;
      param_1[7] = 0;
      param_1[8] = 0;
      free((void *)param_1[9]);
      uVar1 = param_1[1];
      param_1[9] = 0;
    }
    else {
      uVar1 = param_1[1];
    }
    FUN_00017cf0(uVar1,1,param_1,DAT_00010f9c);
  }
LAB_00010e08:
  if ((param_2 & 1) == 0) {
    return;
  }
  iVar4 = param_1[10];
  if (iVar4 == 0) {
    sVar2 = recv(param_1[1],(void *)((int)&local_14 + 2),2,0x100);
    if (sVar2 < 1) goto LAB_00010efc;
    __size = (local_14 & 0xffff0000) >> 8 & 0xff00 | local_14 >> 0x18;
    param_1[10] = __size;
    if (__size < 3) goto LAB_00010efc;
    param_1[0xb] = 2;
    puVar3 = (undefined1 *)malloc(__size);
    param_1[0xc] = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar4 = param_1[10];
  }
  sVar2 = recv(param_1[1],(void *)(param_1[0xc] + param_1[0xb]),iVar4 - param_1[0xb],0x40);
  if (0 < sVar2) {
    __n = param_1[0xb] + sVar2;
    param_1[0xb] = __n;
    if (__n != param_1[10]) {
      return;
    }
    sendto(param_1[2],(void *)param_1[0xc],__n,0,(sockaddr *)(param_1 + 3),0x10);
    param_1[0xb] = 0;
    param_1[10] = 0;
    free((void *)param_1[0xc]);
    return;
  }
LAB_00010efc:
  FUN_00017ca0(param_1[1],param_1,DAT_00010f9c);
  close(param_1[1]);
  close(param_1[2]);
  if ((void *)param_1[0xc] != (void *)0x0) {
    free((void *)param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = 0;
  FUN_00011008(param_1,*param_1);
  return;
}


/* 00010fa0 FUN_00010fa0 */

void FUN_00010fa0(int param_1)

{
  undefined4 local_18;
  
  local_18 = 1;
  setsockopt(param_1,6,1,&local_18,4);
  setsockopt(param_1,6,0xc,&local_18,4);
  setsockopt(param_1,1,9,&local_18,4);
  return;
}


/* 00011008 FUN_00011008 */

undefined4 FUN_00011008(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  socklen_t local_18;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = param_2;
  iVar1 = socket(2,1,6);
  param_1[1] = iVar1;
  FUN_00010fa0();
  iVar1 = socket(2,2,0x11);
  param_1[2] = iVar1;
  local_18 = 0x10;
  getsockname(*(int *)(param_2 + 0xc),(sockaddr *)(param_1 + 3),&local_18);
  if (param_1[4] == 0) {
    param_1[4] = 0x100007f;
  }
  uVar2 = fcntl(param_1[1],3,0);
  fcntl(param_1[1],4,uVar2 | 0x800);
  connect(param_1[1],(sockaddr *)(*param_1 + 0x74),0x10);
  puVar3 = (undefined1 *)malloc(6);
  param_1[9] = (int)puVar3;
  *puVar3 = 0xdb;
  puVar3[1] = 0;
  memcpy(puVar3 + 2,(void *)(param_2 + 0x14),4);
  param_1[7] = 6;
  FUN_00017cf0(param_1[1],5,param_1,DAT_0001113c);
  return 0;
}


/* 00011140 FUN_00011140 */

void FUN_00011140(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x38);
  FUN_00011008(pvVar1,param_1);
  iVar2 = *(int *)(param_1 + 0x498);
  *(undefined4 *)((int)pvVar1 + 0x34) = *(undefined4 *)(param_1 + 0x494);
  *(int *)(param_1 + 0x498) = iVar2 + 1;
  *(void **)(param_1 + 0x494) = pvVar1;
  return;
}


/* 00011178 FUN_00011178 */

undefined4 FUN_00011178(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  uint uVar6;
  socklen_t local_14;
  
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined1 *)(param_1 + 100) = 2;
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x90);
    *(char *)(param_1 + 0x67) = (char)((uint)*(undefined4 *)(param_1 + 0x94) >> 8);
    *(char *)(param_1 + 0x66) = (char)*(undefined4 *)(param_1 + 0x94);
LAB_00011198:
    if (*(int *)(param_1 + 0x28) != 1) {
      iVar1 = *(int *)(param_1 + 0x58);
      if (iVar1 == 0) {
        iVar1 = FUN_0001fc38(2000,param_1,DAT_00011390,DAT_00011394);
        *(int *)(param_1 + 0x58) = iVar1;
        if (iVar1 == 0) {
          iVar1 = 0xc;
          goto LAB_00011260;
        }
      }
      FUN_0001fc90(iVar1,1);
      FUN_00010840(param_1,0x200);
    }
    uVar6 = 0;
    iVar2 = 7;
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x4a8) != 0) {
        uVar6 = uVar6 | *(uint *)(iVar1 + 0x4a0);
      }
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + 0xc;
    } while (-1 < iVar2);
    if ((uVar6 & 5) != 0) {
      FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar6 & 5,param_1,DAT_00011398);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      thunk_FUN_0001f920();
      FUN_0001fc78(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) != 2) goto LAB_00011198;
    local_14 = 0x10;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined1 *)(param_1 + 0x74) = 2;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x90);
    *(char *)(param_1 + 0x77) = (char)((uint)*(undefined4 *)(param_1 + 0x94) >> 8);
    *(char *)(param_1 + 0x76) = (char)*(undefined4 *)(param_1 + 0x94);
    getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 100),&local_14);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
    if ((*(int *)(param_1 + 0x500) != 1) ||
       (sVar4 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x66),2,0x100), -1 < sVar4)) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 - 4U < 2) {
        sVar4 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x14),4,0x100);
        if (sVar4 < 0) goto LAB_00011334;
        iVar1 = *(int *)(param_1 + 0x28);
      }
      if (iVar1 == 5) {
        FUN_00011140(param_1);
        FUN_00011140(param_1);
        FUN_00011140(param_1);
      }
      else if (*(int *)(param_1 + 0x500) != 1) {
        FUN_000108dc(param_1);
      }
      FUN_00017cf0(*(undefined4 *)(param_1 + 0x10),1,param_1,DAT_0001139c);
      goto LAB_00011198;
    }
LAB_00011334:
    piVar5 = __errno_location();
    iVar1 = *piVar5;
LAB_00011260:
    uVar3 = 0xffffffff;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  return uVar3;
}


/* 000113bc FUN_000113bc */

void FUN_000113bc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  ssize_t sVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  socklen_t local_18;
  uint local_14;
  
  if ((param_2 & 8) == 0) {
    if ((param_2 & 1) == 0) {
      if ((param_2 & 4) == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x88);
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        sVar3 = send(param_3,(void *)(param_1 + iVar1 + 0x8c),*(int *)(param_1 + 0x84) - iVar1,0);
        if (sVar3 < 0) {
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          if (iVar1 == 0xb) {
            return;
          }
          if (iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          goto LAB_00011424;
        }
        iVar1 = *(int *)(param_1 + 0x88) + sVar3;
        *(int *)(param_1 + 0x88) = iVar1;
        if (iVar1 < *(int *)(param_1 + 0x84)) {
          return;
        }
      }
      thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x50));
      FUN_0001fc90(*(undefined4 *)(param_1 + 0x50),1);
      switch(*(undefined4 *)(param_1 + 0x4c)) {
      case 0:
        uVar6 = FUN_0001045c(param_1,param_1 + 0x8c,0x400);
        *(undefined4 *)(param_1 + 0x84) = uVar6;
        *(undefined4 *)(param_1 + 0x88) = 0;
        uVar6 = 1;
        goto LAB_000114fc;
      case 1:
      case 2:
        uVar6 = 2;
        break;
      case 3:
        uVar6 = 10;
        break;
      default:
        goto switchD_00011658_default;
      }
      *(undefined4 *)(param_1 + 0x84) = uVar6;
      *(undefined4 *)(param_1 + 0x88) = 0;
      uVar6 = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x88);
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        sVar3 = recv(param_3,(void *)(param_1 + iVar1 + 0x8c),*(int *)(param_1 + 0x84) - iVar1,0);
        if (0 < sVar3) {
          iVar1 = *(int *)(param_1 + 0x88) + sVar3;
          *(int *)(param_1 + 0x88) = iVar1;
          if (iVar1 < *(int *)(param_1 + 0x84)) {
            return;
          }
          goto LAB_0001149c;
        }
        if (sVar3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x20;
        }
        else {
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          if (iVar1 == 0xb) {
            return;
          }
          if (iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          if (*(int *)(param_1 + 0x4c) < 2) {
            FUN_0000f970(param_1);
          }
        }
        FUN_00017ca0(param_3,param_1,DAT_000116e4);
        goto LAB_00011424;
      }
LAB_0001149c:
      thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x50));
      FUN_0001fc90(*(undefined4 *)(param_1 + 0x50),1);
      iVar1 = *(int *)(param_1 + 0x4c);
      if (iVar1 == 2) {
        if (*(char *)(param_1 + 0x8d) != '\0') {
LAB_00011510:
          FUN_00017ca0(param_3,param_1,DAT_000116e4);
          uVar5 = 0xd;
          goto LAB_00011420;
        }
        uVar6 = FUN_000107e4(param_1,param_1 + 100,param_1 + 0x8c,0x400);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x84) = uVar6;
        uVar6 = 3;
      }
      else {
        if (2 < iVar1) {
          if (iVar1 != 3) {
            return;
          }
          FUN_00017ca0(param_3,param_1,DAT_000116e4);
          uVar5 = (uint)*(byte *)(param_1 + 0x8d);
          if (*(byte *)(param_1 + 0x8d) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = 4;
            FUN_00011178(param_1);
            return;
          }
          goto LAB_00011420;
        }
        if (iVar1 != 1) {
          return;
        }
        iVar1 = FUN_000107a4(param_1,*(undefined1 *)(param_1 + 0x8d),param_1 + 0x8c,0x400);
        *(int *)(param_1 + 0x84) = iVar1;
        if (iVar1 < 0) goto LAB_00011510;
        *(undefined4 *)(param_1 + 0x88) = 0;
        uVar6 = 2;
      }
LAB_000114fc:
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      uVar6 = 4;
    }
    FUN_00017cf0(param_3,uVar6,param_1,DAT_000116e4);
  }
  else {
    local_18 = 4;
    if (*(int *)(param_1 + 0x4c) < 2) {
      FUN_0000f970();
    }
    FUN_00017ca0(param_3,param_1,DAT_000116e4);
    iVar1 = getsockopt(param_3,1,4,&local_14,&local_18);
    uVar5 = local_14;
    if (iVar1 < 0) {
      puVar2 = (uint *)__errno_location();
      uVar5 = *puVar2;
      local_14 = uVar5;
    }
LAB_00011420:
    *(uint *)(param_1 + 0x48) = uVar5;
LAB_00011424:
    FUN_00010894(param_1,0x200);
  }
switchD_00011658_default:
  return;
}


/* 000116e8 FUN_000116e8 */

void FUN_000116e8(int param_1)

{
  undefined4 local_18;
  
  local_18 = 1;
  setsockopt(param_1,1,9,&local_18,4);
  local_18 = 6;
  setsockopt(param_1,1,0xc,&local_18,4);
  return;
}


/* 00011be4 FUN_00011be4 */

undefined4 FUN_00011be4(int param_1,uint *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  sockaddr local_28;
  
  if (((*param_2 & 0xffff) != 2 || param_3 < 0x10) ||
     ((param_2[1] != 0 && (param_2[1] != *(uint *)(param_1 + 0x34))))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    iVar5 = FUN_000190b0(DAT_00011d04,0);
    if (iVar5 != 0) {
      FUN_0001d3bc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 2) {
      return 0xffffffff;
    }
    iVar5 = FUN_000190b0(DAT_00011d00,0);
    if (iVar5 == 0) {
      iVar5 = FUN_000190b0(DAT_00011d08,0);
      if (iVar5 == 0) {
        uVar9 = 3;
      }
      else {
        uVar9 = 4;
      }
    }
    else {
      uVar9 = 5;
    }
    *(undefined4 *)(param_1 + 0x28) = uVar9;
    iVar5 = FUN_000190b0(DAT_00011d04,0);
    if (iVar5 != 0) {
      FUN_0001d3bc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  uVar6 = *param_2;
  if ((uVar6 & 0xffff) == 2) {
    if (*(int *)(param_1 + 4) == 1) {
      iVar5 = *(int *)(param_1 + 0xc);
LAB_00011864:
      FUN_000116e8(iVar5);
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x18) < 1) {
          iVar2 = connect(iVar5,(sockaddr *)(param_1 + 0x30),0x10);
          if (iVar2 < 0) {
            FUN_0000f970(param_1);
            goto LAB_00011a2c;
          }
LAB_000118a0:
          iVar2 = param_1 + 0x8c;
          uVar9 = FUN_0001045c(param_1,iVar2,0x400);
          uVar6 = FUN_0001025c(iVar5,iVar2,uVar9,*(undefined4 *)(param_1 + 0x18));
          if ((uVar6 == 0) &&
             (uVar6 = FUN_0001005c(iVar5,iVar2,2,*(undefined4 *)(param_1 + 0x18)), uVar6 == 0)) {
            iVar3 = FUN_000107a4(param_1,*(undefined1 *)(param_1 + 0x8d),iVar2,0x400);
            if (-1 < iVar3) {
              if (0 < iVar3) {
                uVar6 = FUN_0001025c(iVar5,iVar2,iVar3,*(undefined4 *)(param_1 + 0x18));
                if ((uVar6 != 0) ||
                   (uVar6 = FUN_0001005c(iVar5,iVar2,2,*(undefined4 *)(param_1 + 0x18)), uVar6 != 0)
                   ) goto LAB_000119e4;
                if (*(char *)(param_1 + 0x8d) != '\0') goto LAB_000119f0;
              }
              uVar9 = FUN_000107e4(param_1,param_2,iVar2,0x400);
              uVar6 = FUN_0001025c(iVar5,iVar2,uVar9,*(undefined4 *)(param_1 + 0x18));
              if (((uVar6 == 0) &&
                  (uVar6 = FUN_0001005c(iVar5,iVar2,10,*(undefined4 *)(param_1 + 0x18)), uVar6 == 0)
                  ) && (uVar6 = (uint)*(byte *)(param_1 + 0x8d), uVar6 == 0)) {
                *(undefined4 *)(param_1 + 0x4c) = 4;
                FUN_00011178(param_1);
                return 0;
              }
              goto LAB_000119e4;
            }
LAB_000119f0:
            iVar5 = 0xd;
            goto LAB_000119f8;
          }
        }
        else {
          uVar6 = FUN_0000ff20(iVar5,param_1 + 0x30,0x10);
          if (uVar6 == 0) goto LAB_000118a0;
        }
        FUN_0000f970(param_1);
LAB_000119e4:
        *(uint *)(param_1 + 0x48) = uVar6;
        return 0xffffffff;
      }
      uVar6 = fcntl(iVar5,3,0);
      if ((-1 < (int)uVar6) && (iVar2 = fcntl(iVar5,4,uVar6 | 0x800), -1 < iVar2)) {
        uVar6 = param_2[1];
        uVar10 = param_2[2];
        uVar8 = param_2[3];
        *(uint *)(param_1 + 100) = *param_2;
        *(uint *)(param_1 + 0x68) = uVar6;
        *(uint *)(param_1 + 0x6c) = uVar10;
        *(uint *)(param_1 + 0x70) = uVar8;
        iVar2 = connect(iVar5,(sockaddr *)(param_1 + 0x30),0x10);
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 != 0x73) {
            *(int *)(param_1 + 0x48) = *piVar4;
            return 0xffffffff;
          }
          uVar7 = 5;
          *(undefined4 *)(param_1 + 0x88) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x84) = 0;
        }
        else {
          uVar9 = FUN_0001045c(param_1,param_1 + 0x8c,0x400);
          *(undefined4 *)(param_1 + 0x88) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 1;
          uVar7 = 4;
          *(undefined4 *)(param_1 + 0x84) = uVar9;
        }
        FUN_00017cf0(iVar5,uVar7,param_1,DAT_00011b84);
        *(undefined4 *)(param_1 + 0x48) = 0x73;
        if (*(int *)(param_1 + 0x50) == 0) {
          uVar9 = FUN_0001fc38(*(int *)(param_1 + 0x18) * 1000,param_1,DAT_00011b88,DAT_00011b8c);
          *(undefined4 *)(param_1 + 0x50) = uVar9;
          FUN_0001fc90(uVar9,1);
        }
        return 0xffffffff;
      }
    }
    else {
      if (*(int *)(param_1 + 4) != 2) goto LAB_00011b78;
      local_28.sa_data[1] = (char)(uVar6 >> 0x18);
      local_28.sa_data[0] = (char)(uVar6 >> 0x10);
      local_28.sa_family = 2;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[6] = '\0';
      local_28.sa_data[7] = '\0';
      local_28.sa_data[8] = '\0';
      local_28.sa_data[9] = '\0';
      local_28.sa_data[10] = '\0';
      local_28.sa_data[0xb] = '\0';
      local_28.sa_data[0xc] = '\0';
      local_28.sa_data[0xd] = '\0';
      if ((local_28._0_3_ == 0 && local_28.sa_data[1] == '\0') && (*(int *)(param_1 + 0x500) == 0))
      {
        iVar5 = 9;
        do {
          uVar6 = rand();
          uVar10 = *(uint *)(param_1 + 0x24);
          if (uVar10 == 0) {
            sVar1 = (short)uVar6;
            if ((uVar6 & 0xffff) < 2000) {
              sVar1 = (short)uVar6 + 2000;
            }
          }
          else {
            sVar1 = FUN_0002160c(uVar6 & 0xffff,uVar10 >> 0x10);
            sVar1 = (short)uVar10 + sVar1;
          }
          local_28.sa_data[0] = (char)((ushort)sVar1 >> 8);
          local_28.sa_data[1] = (char)sVar1;
          iVar2 = bind(*(int *)(param_1 + 0xc),&local_28,0x10);
        } while ((iVar2 != 0) && (iVar5 = iVar5 + -1, iVar5 != -1));
        if (iVar5 != 0) {
LAB_00011844:
          iVar5 = socket(2,1,6);
          if (-1 < iVar5) {
            *(int *)(param_1 + 0x10) = iVar5;
            goto LAB_00011864;
          }
        }
      }
      else {
        iVar5 = bind(*(int *)(param_1 + 0xc),&local_28,0x10);
        if (-1 < iVar5) goto LAB_00011844;
      }
    }
LAB_00011a2c:
    piVar4 = __errno_location();
    iVar5 = *piVar4;
  }
  else {
LAB_00011b78:
    iVar5 = 0x16;
  }
LAB_000119f8:
  *(int *)(param_1 + 0x48) = iVar5;
  return 0xffffffff;
}


/* 00011d48 FUN_00011d48 */

void FUN_00011d48(int *param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint local_18;
  
  if (0 < param_1[3]) {
    FUN_00017ca0(param_1[3],param_1,PTR_FUN_00011fd8);
    FUN_00017ca0(param_1[3],param_1,PTR_FUN_00011fdc);
  }
  if (0 < param_1[4]) {
    FUN_00017ca0(param_1[4],param_1,PTR_FUN_00011fd8);
    FUN_00017ca0(param_1[4],param_1,PTR_FUN_00011fe0);
  }
  if (param_1[0x16] != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = (void *)param_1[0x125];
  if (__ptr != (void *)0x0) {
    do {
      pvVar5 = *(void **)((int)__ptr + 0x34);
      close(*(int *)((int)__ptr + 4));
      FUN_00017ca0(*(undefined4 *)((int)__ptr + 4),__ptr,PTR_FUN_00011fe4);
      if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x30));
      }
      if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x24));
      }
      free(__ptr);
      __ptr = pvVar5;
    } while (pvVar5 != (void *)0x0);
    param_1[0x125] = 0;
  }
  if (param_1[1] == 1) {
    iVar1 = socket(*param_1,1,param_1[2]);
    if (-1 < iVar1) {
      if (param_1[3] < 1) {
        param_1[3] = iVar1;
      }
      else {
        dup2(iVar1,param_1[3]);
        close(iVar1);
        iVar1 = param_1[3];
      }
      goto LAB_00011e44;
    }
  }
  else {
    iVar1 = socket(*param_1,1,6);
    if (-1 < iVar1) {
      if (0 < param_1[4]) {
        close(param_1[4]);
      }
      param_1[4] = iVar1;
LAB_00011e44:
      FUN_000116e8(iVar1);
      local_18 = fcntl(iVar1,3,0);
      if ((-1 < (int)local_18) && (iVar2 = fcntl(iVar1,4,local_18 | 0x800), -1 < iVar2)) {
        local_18 = 1;
        setsockopt(iVar1,1,9,&local_18,4);
        iVar2 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
        if (-1 < iVar2) {
          iVar2 = FUN_0001045c(param_1,param_1 + 0x23,0x400);
          param_1[0x22] = 0;
          uVar4 = 4;
          param_1[0x13] = 1;
          param_1[0x21] = iVar2;
LAB_00011ee4:
          FUN_00017cf0(iVar1,uVar4,param_1,PTR_FUN_00011fd8);
          if (param_1[0x14] != 0) {
            return;
          }
          iVar1 = FUN_0001fc38(param_1[6] * 1000,param_1,PTR_LAB_00011fe8,
                               PTR_s_relay_cmd_timeout_00011fec);
          param_1[0x14] = iVar1;
          FUN_0001fc90(iVar1,1);
          return;
        }
        piVar3 = __errno_location();
        if (*piVar3 == 0x73) {
          uVar4 = 5;
          param_1[0x22] = 0;
          param_1[0x13] = 0;
          param_1[0x21] = 0;
          goto LAB_00011ee4;
        }
        param_1[0x12] = *piVar3;
        goto LAB_00011f48;
      }
    }
  }
  piVar3 = __errno_location();
  param_1[0x12] = *piVar3;
LAB_00011f48:
  FUN_00010894(param_1,0x200);
  return;
}


/* 00011ff0 FUN_00011ff0 */

undefined4 * FUN_00011ff0(undefined4 *param_1,undefined1 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char local_30;
  byte local_2f;
  undefined4 local_2c;
  undefined1 local_28 [4];
  
  if ((param_1[0xb] == 0) || (*param_3 < 0x10)) {
    uVar2 = 0x16;
  }
  else {
    if (param_1[0x13] != 4) {
      return (undefined4 *)0x0;
    }
    local_28._0_2_ = local_28._1_2_;
    iVar1 = FUN_0001005c(param_1[3],&local_30,10,0);
    if (iVar1 != 0) {
      param_1[0x12] = iVar1;
      FUN_00010894(param_1,8);
      return (undefined4 *)0x0;
    }
    if (local_30 != -0x25) {
      if (local_2f == 0) {
        param_2[3] = SUB21(local_28._0_2_,1);
        *param_2 = 2;
        *(undefined4 *)(param_2 + 4) = local_2c;
        param_2[1] = local_2f;
        param_2[2] = (char)local_28._0_2_;
        __s = (undefined4 *)malloc(0x504);
        memset(__s,0,0x504);
        uVar2 = param_1[0x19];
        uVar6 = param_1[0x1a];
        uVar7 = param_1[0x1b];
        uVar8 = param_1[0x1c];
        *__s = *param_1;
        __s[7] = param_1[7];
        uVar9 = param_1[1];
        uVar10 = param_1[2];
        uVar14 = param_1[3];
        uVar11 = param_1[6];
        uVar13 = param_1[0x123];
        uVar12 = param_1[0x124];
        __s[0x13] = 4;
        __s[4] = 0xffffffff;
        __s[1] = uVar9;
        __s[2] = uVar10;
        __s[6] = uVar11;
        __s[3] = uVar14;
        __s[0x19] = uVar2;
        __s[0x1a] = uVar6;
        __s[0x1b] = uVar7;
        __s[0x1c] = uVar8;
        __s[0x123] = uVar13;
        __s[0x124] = uVar12;
        FUN_00017ca0(uVar14,param_1,DAT_00012220);
        FUN_00017ca0(param_1[3],param_1,DAT_00012224);
        param_1[3] = 0xffffffff;
        thunk_FUN_0001f920(param_1[0x16]);
        FUN_0001ce80(DAT_00012228,param_1,DAT_0001222c,0x10);
        return __s;
      }
      param_1[0x12] = (uint)local_2f;
      return (undefined4 *)0x0;
    }
    if (local_2f == 0) {
      local_2f = 1;
      iVar1 = 9;
      do {
        sVar3 = send(param_1[3],&local_30,10,0x40);
        iVar1 = iVar1 + -1;
        if (-1 < sVar3) break;
        piVar4 = __errno_location();
        iVar5 = *piVar4;
        if ((iVar5 != 0xb) && (iVar5 != 4)) {
          param_1[0x12] = iVar5;
          return (undefined4 *)0x0;
        }
      } while (iVar1 != -1);
    }
    else if (local_2f == 1) {
      piVar4 = (int *)param_1[0x16];
      param_1[0x18] = 1;
      *piVar4 = param_1[0x15] * 1000;
      FUN_0001fc90(piVar4,1);
      param_1[0x17] = 0;
    }
    uVar2 = 4;
  }
  param_1[0x12] = uVar2;
  return (undefined4 *)0x0;
}


/* 00012230 FUN_00012230 */

int FUN_00012230(int param_1,byte *param_2,size_t param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  if (((*(int *)(param_1 + 4) != 1) || (*(int *)(param_1 + 0x4c) != 4)) ||
     (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return -1;
  }
  if (*(int *)(param_1 + 0x48c) == 0) {
    iVar4 = send(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
  }
  else {
    iVar6 = 0;
    if (0x400 < param_3) {
      iVar6 = 0;
      do {
        bVar1 = *(byte *)(param_1 + 0x490);
        uVar3 = 0;
        pbVar5 = param_2;
        do {
          param_2 = pbVar5 + 1;
          iVar4 = uVar3 + param_1;
          uVar3 = uVar3 + 1;
          *(byte *)(iVar4 + 0x8c) = *pbVar5 ^ bVar1;
          pbVar5 = param_2;
        } while (uVar3 < 0x400);
        iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),0x400,param_4);
        if (iVar4 != 0x400) goto LAB_00012338;
        param_3 = param_3 - 0x400;
        iVar6 = iVar6 + 0x400;
      } while (0x400 < param_3);
    }
    iVar4 = iVar6;
    if (param_3 != 0) {
      uVar3 = 0;
      if (param_3 != 0) {
        bVar1 = *(byte *)(param_1 + 0x490);
        do {
          iVar4 = uVar3 + param_1;
          uVar3 = uVar3 + 1;
          *(byte *)(iVar4 + 0x8c) = *param_2 ^ bVar1;
          param_2 = param_2 + 1;
        } while (uVar3 < param_3);
      }
      iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),param_3,param_4);
LAB_00012338:
      if (-1 < iVar4) {
        iVar4 = iVar6 + iVar4;
      }
    }
  }
  if (iVar4 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar2;
  }
  else if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
          (*(int *)(param_1 + 0x5c) == 0)) {
    thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
    FUN_00010adc(param_1);
  }
  return iVar4;
}


/* 000123b0 FUN_000123b0 */

ssize_t FUN_000123b0(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x4c) == 4) && (*(int *)(param_1 + 0x2c) == 0)) {
    if (*(int *)(param_1 + 4) == 2) {
      sVar1 = FUN_00012a90();
    }
    else {
      sVar1 = recv(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar2;
      }
      if ((0 < sVar1) && (*(int *)(param_1 + 0x48c) != 0)) {
        FUN_000131e0(param_2,sVar1,*(undefined4 *)(param_1 + 0x490));
      }
    }
  }
  else {
    sVar1 = -1;
    *(undefined4 *)(param_1 + 0x48) = 0x19;
  }
  return sVar1;
}


/* 00012460 FUN_00012460 */

undefined4 FUN_00012460(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ioctl(param_1,0x5411);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 00012494 FUN_00012494 */

ssize_t FUN_00012494(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  
  sVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,param_4,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar2;
  }
  else if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
          (*(int *)(param_1 + 0x5c) == 0)) {
    thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
    FUN_00010adc(param_1);
  }
  return sVar1;
}


/* 00012518 FUN_00012518 */

int FUN_00012518(int param_1,void *param_2,int param_3,byte *param_4,undefined4 param_5,int param_6)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_1c;
  
  local_1c = CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,(undefined2)local_1c));
  lVar2 = random();
  lVar3 = lVar2;
  if (param_3 < 0xe) {
    lVar3 = 0;
  }
  local_1c._0_2_ = (undefined2)lVar2;
  if (param_3 < 0xe) {
    return lVar3;
  }
  memcpy(param_2,(void *)(param_1 + 0x14),4);
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) & 0xfc | 1;
  memcpy((void *)((int)param_2 + 4),(void *)(param_6 + 4),4);
  memcpy((void *)((int)param_2 + 8),(void *)(param_6 + 2),2);
  memcpy((void *)((int)param_2 + 10),(void *)((int)&local_1c + 2),2);
  memcpy((void *)((int)param_2 + 0xc),&local_1c,2);
  if (*(int *)(param_1 + 0x48c) != 0) {
    iVar5 = 0;
    do {
      *(byte *)((int)param_2 + iVar5) =
           *(byte *)((int)param_2 + iVar5) ^ *(byte *)((int)param_2 + 0xc);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xc);
    if (*(int *)(param_1 + 0x48c) != 0) {
      iVar5 = FUN_00013240((byte *)((int)param_2 + 0xe),param_4,local_1c >> 0x10,
                           *(undefined4 *)(param_1 + 0x490));
      if (iVar5 < 0) {
        pbVar1 = (byte *)((int)param_2 + 0xe);
        for (uVar4 = local_1c >> 0x10; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pbVar1 = *param_4 ^ *(byte *)(param_1 + 0x490);
          pbVar1 = pbVar1 + 1;
          param_4 = param_4 + 1;
        }
      }
      goto LAB_00012634;
    }
  }
  memcpy((void *)((int)param_2 + 0xe),param_4,local_1c >> 0x10);
LAB_00012634:
  return (local_1c >> 0x10) + 0xe;
}


/* 00012694 FUN_00012694 */

size_t FUN_00012694(int param_1,byte *param_2,size_t param_3,int param_4,uint *param_5,uint param_6)

{
  undefined1 *__buf;
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  byte *pbVar8;
  int aiStack_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  size_t local_30;
  
  if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
    if (param_5 != (uint *)0x0) {
      local_38 = (uint)(param_6 < 0x10);
      if ((*param_5 & 0xffff) != 2) {
        local_38 = 1;
      }
      if (local_38 == 0) {
        local_30 = param_3;
        if (*(int *)(param_1 + 0x494) == 0) {
          iVar5 = -(param_3 + 0xf & 0xfffffffc);
          pvVar6 = (void *)((int)&local_40 + iVar5 + 2);
          local_40 = (byte *)((int)&local_34 + iVar5);
          local_34 = pvVar6;
          *(undefined1 *)((int)&local_40 + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_40 + iVar5 + 3) = 0;
          *(undefined1 *)((int)&local_3c + iVar5) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 1) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 3) = 0;
          *(undefined1 *)((int)&local_38 + iVar5) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 1) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 3) = 0;
          memcpy(pvVar6,(void *)(param_1 + 0x14),4);
          *(byte *)((int)&local_3c + iVar5 + 1) = *(byte *)((int)&local_3c + iVar5 + 1) & 0xfc | 1;
          memcpy((void *)((int)&local_3c + iVar5 + 2),param_5 + 1,4);
          memcpy((void *)((int)&local_38 + iVar5 + 2),(void *)((int)param_5 + 2),2);
          pbVar8 = local_40;
          if (*(int *)(param_1 + 0x48c) == 0) {
            memcpy(local_40,param_2,local_30);
          }
          else {
            iVar2 = FUN_00013240(local_40,param_2,local_30,*(undefined4 *)(param_1 + 0x490));
            if ((iVar2 < 0) && (uVar7 = 0, local_30 != 0)) {
              do {
                uVar7 = uVar7 + 1;
                *pbVar8 = *param_2 ^ *(byte *)(param_1 + 0x490);
                pbVar8 = pbVar8 + 1;
                param_2 = param_2 + 1;
              } while (uVar7 < local_30);
            }
          }
          pvVar6 = local_34;
          iVar2 = *(int *)(param_1 + 0xc);
          sVar3 = local_30 + 10;
          *(undefined4 *)((int)aiStack_48 + iVar5 + 4) = 0x10;
          *(int *)((int)aiStack_48 + iVar5) = param_1 + 0x74;
          sVar3 = sendto(iVar2,pvVar6,sVar3,param_4,*(sockaddr **)((int)aiStack_48 + iVar5),
                         *(socklen_t *)((int)aiStack_48 + iVar5 + 4));
          if ((int)sVar3 < 0) {
            piVar1 = __errno_location();
            *(int *)(param_1 + 0x48) = *piVar1;
          }
          else {
            sVar3 = sVar3 - 10;
            if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
               (*(int *)(param_1 + 0x5c) == 0)) {
              thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
              FUN_00010adc(param_1);
            }
          }
          return sVar3;
        }
        local_3c = param_3 + 10 & 0xffff;
        __buf = (undefined1 *)malloc(local_3c);
        *__buf = (char)((param_3 + 10) * 0x10000 >> 0x18);
        __buf[3] = 1;
        __buf[1] = (char)local_3c;
        __buf[2] = (char)local_38;
        memcpy(__buf + 4,param_5 + 1,4);
        memcpy(__buf + 8,(void *)((int)param_5 + 2),2);
        memcpy(__buf + 10,param_2,local_30);
        uVar7 = *(uint *)(param_1 + 0x494);
        if (uVar7 != 0) {
          do {
            if (*(int *)(uVar7 + 0x1c) == 0) {
              iVar5 = FUN_00012460(*(undefined4 *)(uVar7 + 4));
              if (iVar5 == 0) {
                local_38 = uVar7;
              }
              if (iVar5 == 0) break;
              if (iVar5 < 0x10000 && 0 < iVar5) {
                local_38 = uVar7;
              }
            }
            uVar7 = *(uint *)(uVar7 + 0x34);
          } while (uVar7 != 0);
          if (local_38 != 0) {
            uVar7 = send(*(int *)(local_38 + 4),__buf,local_3c,0x40);
            if ((int)uVar7 < 0) {
              piVar1 = __errno_location();
              if ((*piVar1 == 0xb) || (*piVar1 == 0x73)) {
                uVar7 = 0;
              }
              if ((int)uVar7 < 0) goto LAB_00012828;
            }
            if (uVar7 == local_3c) {
              free(__buf);
            }
            else {
              *(uint *)(local_38 + 0x1c) = local_3c;
              *(uint *)(local_38 + 0x20) = uVar7;
              *(undefined1 **)(local_38 + 0x24) = __buf;
              FUN_00017cf0(*(undefined4 *)(local_38 + 4),5,local_38,DAT_00012a8c);
            }
            __buf = (undefined1 *)0x0;
          }
        }
LAB_00012828:
        if (__buf != (undefined1 *)0x0) {
          free(__buf);
          iVar5 = *(int *)(param_1 + 0x49c) + 1;
          *(undefined4 *)(param_1 + 0x48) = 0xb;
          *(int *)(param_1 + 0x49c) = iVar5;
          if ((0x14 < iVar5) && (*(int *)(param_1 + 0x498) < 10)) {
            FUN_00011140(param_1);
            *(undefined4 *)(param_1 + 0x49c) = 0xfff0bdc0;
          }
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x49c) = 0;
        return local_30;
      }
    }
    uVar4 = 0x16;
  }
  else {
    uVar4 = 0x19;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  return 0xffffffff;
}


/* 00012a90 FUN_00012a90 */

int FUN_00012a90(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 *param_5,
                uint *param_6)

{
  ssize_t sVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  msghdr local_6c;
  iovec local_50;
  undefined4 local_48;
  undefined4 local_44;
  char local_40;
  byte local_3f;
  char local_3e;
  char local_3d;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 auStack_34 [16];
  
  if ((param_5 == (undefined1 *)0x0) || ((param_6 != (uint *)0x0 && (0xf < *param_6)))) {
    local_6c.msg_iovlen = *(size_t *)(param_1 + 4);
    if ((local_6c.msg_iovlen == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
      local_50.iov_base = &local_40;
      local_50.iov_len = 10;
      local_6c.msg_name = auStack_34;
      local_6c.msg_iov = &local_50;
      local_6c.msg_control = (void *)0x0;
      local_6c.msg_controllen = 0;
      local_6c.msg_flags = 0;
      local_6c.msg_namelen = 0x10;
      local_48 = param_2;
      local_44 = param_3;
      local_38._0_2_ = local_38._1_2_;
      sVar1 = recvmsg(*(int *)(param_1 + 0xc),&local_6c,param_4);
      if (sVar1 < 0) {
        piVar4 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar4;
LAB_00012be4:
        if (sVar1 < 1) {
          return sVar1;
        }
        if (*(int *)(param_1 + 0x48c) == 0) {
          return sVar1;
        }
        FUN_000131e0(param_2,sVar1,*(undefined4 *)(param_1 + 0x490));
        return sVar1;
      }
      if (9 < sVar1) {
        if (local_40 == -0x25) {
          if (local_3f == 0) {
            iVar2 = FUN_00010948(param_1);
            if (iVar2 != 0) {
              puVar3 = (uint *)__errno_location();
              uVar5 = *puVar3;
              goto LAB_00012ad4;
            }
          }
          else if (local_3f == 1) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          uVar5 = 4;
          goto LAB_00012ad4;
        }
        if (local_40 == '\0') {
          uVar5 = (uint)local_3f;
          if (uVar5 != 0) goto LAB_00012ad4;
          if ((local_3e == '\0') && (local_3d == '\x01')) {
            if (param_5 != (undefined1 *)0x0 && param_6 != (uint *)0x0) {
              param_5[3] = SUB21(local_38._0_2_,1);
              *(undefined4 *)(param_5 + 4) = local_3c;
              param_5[2] = (char)local_38._0_2_;
              *param_5 = 2;
              *param_6 = 0x10;
              param_5[1] = 0;
            }
            *(undefined4 *)(param_1 + 0x5c) = 0;
            sVar1 = sVar1 + -10;
            goto LAB_00012be4;
          }
        }
      }
      uVar5 = 0x21;
    }
    else {
      uVar5 = 0x19;
    }
  }
  else {
    uVar5 = 0x16;
  }
LAB_00012ad4:
  *(uint *)(param_1 + 0x48) = uVar5;
  return -1;
}


/* 00012c70 FUN_00012c70 */

int FUN_00012c70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 *param_5,
                uint *param_6)

{
  ssize_t sVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  msghdr local_68;
  iovec local_4c;
  undefined4 local_44;
  undefined4 local_40;
  byte local_3c [4];
  undefined4 local_38;
  byte bStack_32;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 auStack_2c [16];
  
  puVar5 = &stack0xffffffe4;
  if ((param_5 == (undefined1 *)0x0) || ((param_6 != (uint *)0x0 && (0xf < *param_6)))) {
    local_68.msg_iovlen = *(size_t *)(param_1 + 4);
    if ((local_68.msg_iovlen == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
      local_4c.iov_base = local_3c;
      local_68.msg_name = auStack_2c;
      local_4c.iov_len = 0xe;
      local_68.msg_iov = &local_4c;
      local_68.msg_namelen = 0x10;
      local_68.msg_control = (void *)0x0;
      local_68.msg_controllen = 0;
      local_68.msg_flags = 0;
      local_44 = param_2;
      local_40 = param_3;
      local_30._0_2_ = local_30._1_2_;
      sVar1 = recvmsg(*(int *)(param_1 + 0xc),&local_68,param_4);
      if (sVar1 < 0) {
        piVar4 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar4;
LAB_00012e20:
        if (sVar1 < 1) {
          return sVar1;
        }
        if (*(int *)(param_1 + 0x48c) == 0) {
          return sVar1;
        }
        FUN_000131e0(param_2,sVar1,*(undefined4 *)(param_1 + 0x490));
        return sVar1;
      }
      if (9 < sVar1) {
        if (local_3c[0] == 0xdb) {
          if (local_3c[1] == 0) {
            iVar2 = FUN_00010948(param_1);
            if (iVar2 != 0) {
              puVar3 = (uint *)__errno_location();
              uVar6 = *puVar3;
              goto LAB_00012cb4;
            }
          }
          else if (local_3c[1] == 1) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          uVar6 = 4;
          goto LAB_00012cb4;
        }
        if (*(int *)(param_1 + 0x48c) != 0) {
          do {
            puVar5[-0x20] = puVar5[-0x20] ^ bStack_32;
            puVar5 = puVar5 + 1;
          } while ((int)puVar5 <= (int)&stack0xffffffed);
        }
        if (local_3c[0] == 0) {
          uVar6 = (uint)local_3c[1];
          if (uVar6 != 0) goto LAB_00012cb4;
          if ((local_3c[2] == '\0') && (local_3c[3] == '\x01')) {
            if (param_5 != (undefined1 *)0x0 && param_6 != (uint *)0x0) {
              param_5[3] = (char)((uint)local_34 >> 8);
              *param_5 = 2;
              *(undefined4 *)(param_5 + 4) = local_38;
              param_5[2] = (char)local_34;
              param_5[1] = 0;
              *param_6 = 0x10;
            }
            *(undefined4 *)(param_1 + 0x5c) = 0;
            sVar1 = (sVar1 - (uint)(ushort)local_30._0_2_) + -0xe;
            goto LAB_00012e20;
          }
        }
      }
      uVar6 = 0x21;
    }
    else {
      uVar6 = 0x19;
    }
  }
  else {
    uVar6 = 0x16;
  }
LAB_00012cb4:
  *(uint *)(param_1 + 0x48) = uVar6;
  return -1;
}


/* 00012eac FUN_00012eac */

void FUN_00012eac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    if ((*(int *)(param_1 + 0x4a4) == param_2) && (*(int *)(param_1 + 0x4a8) == param_3)) {
      return;
    }
    iVar1 = iVar2 + -6;
    param_1 = param_1 + 0xc;
    if (7 < iVar3) {
      param_1 = 0;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar1 < 0 != SBORROW4(iVar3,7));
  return;
}


/* 00012ee8 FUN_00012ee8 */

void FUN_00012ee8(int param_1,uint param_2)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char local_2c;
  char local_2b;
  
  if ((param_2 & 8) != 0) {
    FUN_00010894(param_1,8);
    return;
  }
  if ((((param_2 & 1) != 0) && (*(int *)(param_1 + 4) == 1)) && (*(int *)(param_1 + 0x2c) != 0)) {
    iVar5 = *(int *)(param_1 + 0xc);
    sVar2 = recv(iVar5,&local_2c,10,0x42);
    uVar1 = DAT_00013040;
    if (-1 < sVar2) {
      if (sVar2 == 0) {
        if (*(int *)(param_1 + 4) == 2) {
          puVar4 = *(undefined4 **)(param_1 + 0x58);
          *puVar4 = 5000;
          puVar4[2] = uVar1;
          FUN_0001fc90(puVar4,0xffffffff);
        }
      }
      else if ((sVar2 == 10) && (local_2c == -0x25)) {
        recv(iVar5,&local_2c,10,0);
        if (local_2b == '\0') {
          local_2b = 1;
          iVar5 = 9;
          do {
            sVar2 = send(*(int *)(param_1 + 0xc),&local_2c,10,0x40);
            iVar5 = iVar5 + -1;
            if (sVar2 == 0) {
              return;
            }
          } while (iVar5 != -1);
          return;
        }
        if (local_2b == '\x01') {
          piVar3 = *(int **)(param_1 + 0x58);
          *(undefined4 *)(param_1 + 0x60) = 1;
          *piVar3 = *(int *)(param_1 + 0x54) * 1000;
          FUN_0001fc90(piVar3,1);
          *(undefined4 *)(param_1 + 0x5c) = 0;
          return;
        }
      }
    }
  }
  FUN_00010840(param_1,param_2);
  return;
}


/* 00013044 FUN_00013044 */

undefined4 FUN_00013044(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    uVar1 = FUN_00013148(param_1,param_3,param_4);
    return uVar1;
  }
  piVar2 = (int *)FUN_00012eac(param_1,param_3,param_4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x4a8);
    iVar5 = 0;
    iVar3 = param_1;
    while( true ) {
      iVar6 = *piVar2;
      piVar2 = piVar2 + 3;
      if (iVar6 == 0) break;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0xc;
      if (7 < iVar5) {
        return 0xffffffff;
      }
    }
    *(int *)(iVar3 + 0x4a0) = param_2;
    *(undefined4 *)(iVar3 + 0x4a4) = param_3;
    *(undefined4 *)(iVar3 + 0x4a8) = param_4;
    if (7 < iVar5) {
      return 0xffffffff;
    }
  }
  else {
    *piVar2 = param_2;
  }
  if (*(int *)(param_1 + 0x4c) == 4) {
    uVar4 = 0;
    iVar3 = 7;
    iVar5 = param_1;
    do {
      if (*(int *)(iVar5 + 0x4a8) != 0) {
        uVar4 = uVar4 | *(uint *)(iVar5 + 0x4a0);
      }
      iVar3 = iVar3 + -1;
      iVar5 = iVar5 + 0xc;
    } while (-1 < iVar3);
    if ((uVar4 & 5) == 0) {
      FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00013144);
    }
    else {
      FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar4 & 5,param_1,DAT_00013144);
    }
  }
  return 0;
}


/* 00013148 FUN_00013148 */

undefined4 FUN_00013148(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00012eac();
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    if (*(int *)(param_1 + 0x4c) == 4) {
      iVar2 = 7;
      iVar4 = param_1;
      do {
        if (*(int *)(iVar4 + 0x4a8) != 0) {
          uVar3 = uVar3 | *(uint *)(iVar4 + 0x4a0);
        }
        iVar2 = iVar2 + -1;
        iVar4 = iVar4 + 0xc;
      } while (-1 < iVar2);
      if ((uVar3 & 5) == 0) {
        FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_000131d4);
      }
      else {
        FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar3 & 5,param_1,DAT_000131d4);
      }
    }
  }
  return 0;
}


/* 000131e0 FUN_000131e0 */

void FUN_000131e0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 & 3;
  while (uVar1 != 0) {
    *(byte *)param_1 = (byte)*param_1 ^ (byte)param_3;
    param_2 = param_2 - 1;
    uVar1 = (uint)((int)param_1 + 1) & 3;
    param_1 = (uint *)((int)param_1 + 1);
  }
  for (; 3 < param_2; param_2 = param_2 - 4) {
    *param_1 = *param_1 ^ param_3;
    param_1 = param_1 + 1;
  }
  if (param_2 == 0) {
    return;
  }
  do {
    param_2 = param_2 - 1;
    *(byte *)param_1 = (byte)*param_1 ^ (byte)param_3;
    param_1 = (uint *)((int)param_1 + 1);
  } while (param_2 != 0);
  return;
}


/* 00013240 FUN_00013240 */

undefined4 FUN_00013240(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  
  if ((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) {
    puVar1 = param_1;
    puVar2 = param_2;
    if (3 < param_3) {
      do {
        param_2 = puVar2 + 1;
        param_3 = param_3 - 4;
        param_1 = puVar1 + 1;
        *puVar1 = *puVar2 ^ param_4;
        puVar1 = param_1;
        puVar2 = param_2;
      } while (3 < param_3);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *(byte *)param_1 = (byte)*param_2 ^ (byte)param_4;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    return 0;
  }
  return 0xffffffff;
}


/* 000132a0 FUN_000132a0 */

void * FUN_000132a0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  void *__s;
  int iVar1;
  uint uVar2;
  
  __s = malloc(0xf94);
  if (__s != (void *)0x0) {
    memset(__s,0,0xf94);
    *(undefined4 *)((int)__s + 4) = param_1;
    iVar1 = rand();
    *(int *)((int)__s + 0xc) = iVar1;
    uVar2 = rand();
    *(undefined4 *)((int)__s + 0xe3c) = 2;
    *(uint *)((int)__s + 0x10) = uVar2 & 0xffff;
    iVar1 = (**(code **)*DAT_0001334c)(param_2,param_3);
    *(int *)((int)__s + 0xf80) = iVar1;
    if (iVar1 == 0) {
      free(__s);
      __s = (void *)0x0;
    }
  }
  return __s;
}


/* 00013350 FUN_00013350 */

void FUN_00013350(void *param_1)

{
  void *__ptr;
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0xf80);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  if (*(int *)((int)param_1 + 0xf8c) != 0) {
    FUN_0001fc78();
  }
  __ptr = *(void **)((int)param_1 + 0xe7c);
  while (__ptr != (void *)0x0) {
    pvVar2 = *(void **)((int)__ptr + 0x754);
    free(__ptr);
    __ptr = pvVar2;
  }
  free(param_1);
  return;
}


/* 000133b8 FUN_000133b8 */

void FUN_000133b8(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xf80) + 0x20))(*(int **)(param_1 + 0xf80));
  return;
}


/* 000133d4 FUN_000133d4 */

void FUN_000133d4(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xf80) + 0x24))(*(int **)(param_1 + 0xf80));
  return;
}


/* 000134a0 FUN_000134a0 */

undefined4 FUN_000134a0(int param_1,undefined4 param_2,char *param_3)

{
  char *__dest;
  
  __dest = (char *)(param_1 + 0x14);
  switch(param_2) {
  case 1:
    break;
  case 2:
    __dest = (char *)(param_1 + 0x114);
    break;
  case 3:
    __dest = (char *)(param_1 + 0x214);
    break;
  case 4:
    __dest = (char *)(param_1 + 0x314);
    break;
  case 5:
    __dest = (char *)(param_1 + 0x414);
    break;
  case 6:
    __dest = (char *)(param_1 + 0x514);
    break;
  case 7:
    __dest = (char *)(param_1 + 0x614);
    break;
  default:
    return 0xffffffea;
  }
  memset(__dest,0,0x100);
  strncpy(__dest,param_3,0x100);
  return 0;
}


/* 000134e0 FUN_000134e0 */

undefined4 FUN_000134e0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((*(int **)(param_1 + 0xf90) != (int *)0x0) &&
     (pcVar1 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0xf90) = param_2;
  return 0;
}


/* 00013520 FUN_00013520 */

int FUN_00013520(uint *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)param_1[0x3e0];
  if (piVar2 == (int *)0x0) {
    return -0xe;
  }
  uVar1 = param_1[2];
  if (uVar1 == 0) {
    iVar3 = (**(code **)(*piVar2 + 4))(piVar2);
    if ((iVar3 < 0) && (iVar3 != -0x73)) {
      return iVar3;
    }
    (**(code **)(*(int *)param_1[0x3e0] + 0xc))((int *)param_1[0x3e0],4,param_1,DAT_000135b8);
    uVar1 = param_1[2];
  }
  *param_1 = *param_1 | param_2;
  param_1[2] = uVar1 + 1;
  return iVar3;
}


/* 000135bc FUN_000135bc */

undefined4 FUN_000135bc(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0xf80);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff2;
  }
  iVar1 = *(int *)(param_1 + 8) + -1;
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) = iVar1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    if ((*(int **)(param_1 + 0xf90) != (int *)0x0) &&
       (pcVar3 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
    }
  }
  return 0;
}


/* 00013630 FUN_00013630 */

undefined4 FUN_00013630(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0xfffffff2;
  piVar1 = *(int **)(param_1 + 0xf80);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return uVar2;
}


/* 00013660 FUN_00013660 */

char FUN_00013660(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = *param_2 | 0x80;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  param_2[8] = (byte)((uint)uVar1 >> 0x18);
  param_2[9] = (byte)((uint)uVar1 >> 0x10);
  param_2[10] = (byte)((uint)uVar1 >> 8);
  param_2[0xb] = (byte)uVar1;
  return (*param_2 & 0xf) * '\x04' + '\f';
}


/* 000136e4 FUN_000136e4 */

void FUN_000136e4(uint *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *local_10;
  
  local_10 = param_2;
  if ((*param_1 & 8) == 0) {
    gettimeofday((timeval *)(param_1 + 0x1c7),(__timezone_ptr_t)0x0);
    param_1[0x1c9] =
         (uint)local_10[5] << 0x10 | (uint)local_10[4] << 0x18 | (uint)local_10[6] << 8 |
         (uint)local_10[7];
    *local_10 = *local_10 | 0x80;
    uVar3 = param_1[4];
    param_1[4] = uVar3 + 1;
    local_10[2] = (byte)(uVar3 >> 8);
    local_10[3] = (byte)uVar3;
    uVar3 = param_1[3];
    local_10[0xb] = (byte)uVar3;
    local_10[8] = (byte)(uVar3 >> 0x18);
    local_10[9] = (byte)(uVar3 >> 0x10);
    local_10[10] = (byte)(uVar3 >> 8);
  }
  puVar1 = (undefined4 *)param_1[0x3e4];
  if ((puVar1 != (undefined4 *)0x0) && (*(code **)*puVar1 != (code *)0x0)) {
    param_3 = (**(code **)*puVar1)(puVar1,&local_10,param_3);
  }
  iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 0x10))((int *)param_1[0x3e0],local_10,param_3);
  if ((-1 < iVar2) && ((*param_1 & 8) == 0)) {
    param_1[0x1c5] = param_1[0x1c5] + 1;
    param_1[0x1c6] = param_1[0x1c6] + (iVar2 - ((*local_10 & 0xf) * 4 + 0xc));
  }
  return;
}


/* 00013830 FUN_00013830 */

undefined4 FUN_00013830(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar3;
  
  param_2 = param_2 & 0xffff;
  uVar4 = *(uint *)(param_1 + 0x704);
  iVar6 = *(int *)(param_1 + 0x714);
  uVar1 = param_2 - uVar4 & 0xffff;
  uVar2 = (undefined1)param_2;
  uVar3 = (undefined1)(param_2 >> 8);
  if (iVar6 == 0) {
    if (uVar1 < 3000) {
      if (param_2 < (uVar4 & 0xffff)) {
        *(int *)(param_1 + 0x708) = *(int *)(param_1 + 0x708) + 0x10000;
      }
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
    }
    else if (uVar1 < 0xff9d) {
      if (param_2 != *(uint *)(param_1 + 0x710)) {
        *(uint *)(param_1 + 0x710) = param_2 + 1 & 0xffff;
        return 0;
      }
      *(uint *)(param_1 + 0x70c) = param_2 - 1;
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined4 *)(param_1 + 0x710) = 0x10001;
      *(undefined4 *)(param_1 + 0x71c) = 0;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
      *(undefined4 *)(param_1 + 0x708) = 0;
      *(undefined4 *)(param_1 + 0x718) = 0;
      *(undefined4 *)(param_1 + 0x720) = 0;
    }
    *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x718) + 1;
    uVar5 = 1;
  }
  else {
    if (param_2 == (uVar4 & 0xffff) + 1) {
      *(int *)(param_1 + 0x714) = iVar6 + -1;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      if (iVar6 + -1 == 0) {
        *(int *)(param_1 + 0x718) = iVar6;
        *(uint *)(param_1 + 0x70c) = uVar4 & 0xffff;
        *(undefined4 *)(param_1 + 0x710) = 0x10001;
        *(undefined4 *)(param_1 + 0x71c) = 0;
        *(undefined4 *)(param_1 + 0x708) = 0;
        *(undefined4 *)(param_1 + 0x720) = 0;
        return 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined4 *)(param_1 + 0x714) = 1;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
    }
    uVar5 = 0;
  }
  return uVar5;
}


/* 0001397c FUN_0001397c */

void FUN_0001397c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (*(int *)(param_1 + 0x714) == 0) {
    iVar1 = FUN_0002155c((local_18.tv_usec + (local_18.tv_sec - *(int *)(param_1 + 0x724)) * 1000000
                         ) - *(int *)(param_1 + 0x728),0x7d);
    uVar2 = iVar1 - (param_2 - *(int *)(param_1 + 0x72c));
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (*(uint *)(param_1 + 0x734) < uVar2) {
      *(uint *)(param_1 + 0x738) = uVar2;
      *(uint *)(param_1 + 0x734) = uVar2;
    }
    else if (*(uint *)(param_1 + 0x738) < uVar2) {
      *(uint *)(param_1 + 0x738) = uVar2;
    }
    *(uint *)(param_1 + 0x73c) = *(int *)(param_1 + 0x73c) + uVar2;
    *(uint *)(param_1 + 0x730) =
         *(int *)(param_1 + 0x730) + ((uVar2 - *(int *)(param_1 + 0x730)) - 8 >> 4);
  }
  *(int *)(param_1 + 0x72c) = param_2;
  *(__time_t *)(param_1 + 0x724) = local_18.tv_sec;
  *(__suseconds_t *)(param_1 + 0x728) = local_18.tv_usec;
  return;
}


/* 00013a44 FUN_00013a44 */

int FUN_00013a44(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s;
  uint uVar4;
  
  __s = (void *)(param_1 + 0x728);
  uVar4 = (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18 |
          (uint)*(byte *)(param_2 + 10) << 8 | (uint)*(byte *)(param_2 + 0xb);
  if (*(uint *)(param_1 + 0x728) != uVar4) {
    memset(__s,0,0x758);
    *(uint *)(param_1 + 0x728) = uVar4;
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar2 = *(undefined1 *)(param_2 + 3);
    *(uint *)(param_1 + 0xe34) = CONCAT11(uVar1,uVar2) - 1;
    *(undefined1 *)(param_1 + 0xe2d) = uVar1;
    *(undefined4 *)(param_1 + 0xe38) = 0x10001;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe44) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = 2;
    *(undefined1 *)(param_1 + 0xe2c) = uVar2;
    *(undefined4 *)(param_1 + 0xe30) = 0;
    *(undefined4 *)(param_1 + 0xe40) = 0;
  }
  FUN_0001397c(__s,(uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18 |
                   (uint)*(byte *)(param_2 + 6) << 8 | (uint)*(byte *)(param_2 + 7));
  iVar3 = FUN_00013830(__s,CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)));
  if (iVar3 != 0) {
    iVar3 = 1;
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + param_3;
  }
  return iVar3;
}


/* 00013b3c FUN_00013b3c */

int FUN_00013b3c(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *local_10;
  
  local_10 = param_2;
  iVar3 = (**(code **)(*(int *)param_1[0x3e0] + 0x14))();
  if (0 < iVar3) {
    piVar4 = (int *)param_1[0x3e4];
    if (((piVar4 == (int *)0x0) || (*(code **)(*piVar4 + 4) == (code *)0x0)) ||
       (iVar3 = (**(code **)(*piVar4 + 4))(piVar4,&local_10,iVar3), -1 < iVar3)) {
      if ((*param_1 & 8) == 0) {
        if ((iVar3 < 0xc) || (bVar1 = *local_10, bVar1 >> 6 != 2)) {
          iVar3 = -5;
        }
        else {
          if ((bVar1 & 0x20) != 0) {
            bVar2 = local_10[iVar3 + -1];
            *local_10 = bVar1 & 0xdf;
            iVar3 = iVar3 - (uint)bVar2;
          }
          iVar5 = FUN_00013a44(param_1,local_10,iVar3);
          if (iVar5 == 0) {
            iVar3 = 0;
          }
        }
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}


/* 00013c24 FUN_00013c24 */

void FUN_00013c24(undefined4 *param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_34;
  timeval local_2c;
  
  iVar7 = param_1[0x1c2] + (param_1[0x1c1] & 0xffff);
  iVar8 = param_1[0x1c6];
  iVar1 = (iVar7 - param_1[0x1c3]) + 1;
  iVar5 = param_1[0x1d0];
  iVar6 = iVar1 - param_1[0x1c7];
  iVar9 = iVar8 - param_1[0x1c8];
  param_1[0x1c7] = iVar1;
  iVar2 = iVar6 - iVar9;
  iVar1 = iVar1 - iVar8;
  param_1[0x1c8] = iVar8;
  param_1[0x1d1] = param_1[0x1d1] + iVar9;
  param_1[0x1d0] = iVar5 + iVar6;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5 + iVar6;
    param_3[1] = param_1[0x1d1];
    param_3[2] = iVar6;
    param_3[3] = iVar9;
    iVar5 = FUN_000214c4(param_1[0x1cf],param_1[0x1d1]);
    iVar5 = FUN_000214c4(iVar5 * 1000,8000);
    param_3[4] = iVar5;
    iVar5 = FUN_000214c4(param_1[0x1cd] * 1000,8000);
    param_3[5] = iVar5;
    iVar5 = FUN_000214c4(param_1[0x1ce] * 1000,8000);
    param_3[6] = iVar5;
    param_3[7] = param_1[0x1d2];
    param_1[0x1ce] = 0;
  }
  bVar10 = iVar6 == 0;
  iVar5 = iVar6;
  if (!bVar10) {
    iVar5 = iVar2;
  }
  if ((bVar10 || iVar2 == 0) || iVar5 < 0) {
    local_34 = 0;
  }
  if ((!bVar10 && iVar2 != 0) && iVar5 >= 0) {
    local_34 = FUN_0002155c(iVar2 * 0x100,iVar6);
  }
  uVar3 = *param_1;
  param_2[1] = (char)((uint)uVar3 >> 0x10);
  param_2[2] = (char)((uint)uVar3 >> 8);
  *param_2 = (char)((uint)uVar3 >> 0x18);
  param_2[3] = (char)uVar3;
  param_2[5] = (char)((uint)iVar1 >> 0x10);
  param_2[4] = local_34;
  param_2[6] = (char)((uint)iVar1 >> 8);
  param_2[8] = (char)((uint)iVar7 >> 0x18);
  param_2[7] = (char)iVar1;
  param_2[9] = (char)((uint)iVar7 >> 0x10);
  param_2[10] = (char)((uint)iVar7 >> 8);
  param_2[0xb] = (char)iVar7;
  uVar4 = param_1[0x1cc];
  param_2[0xc] = (byte)(uVar4 >> 0x1c);
  param_2[0xd] = (char)(uVar4 >> 0x14);
  param_2[0xe] = (char)(uVar4 >> 0xc);
  param_2[0xf] = (char)(uVar4 >> 4);
  if ((param_1[0x1d3] == 0) && (param_1[0x1d4] == 0)) {
    param_2[0x17] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
  }
  else {
    iVar1 = param_1[0x1d3];
    iVar2 = param_1[0x1d4] * 0x1100 - (param_1[0x1d4] * 0x721 >> 5);
    param_2[0x10] = (char)((uint)((iVar1 + -0x7c558180) * 0x10000) >> 0x18);
    param_2[0x11] = (char)(iVar1 + -0x7c558180);
    param_2[0x13] = (char)((uint)iVar2 >> 0x10);
    param_2[0x12] = (char)((uint)iVar2 >> 0x18);
    gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
    iVar1 = (local_2c.tv_usec - param_1[0x1d4] >> 4) + (local_2c.tv_sec - param_1[0x1d3]) * 0x10000;
    param_2[0x17] = (char)iVar1;
    param_2[0x14] = (char)((uint)iVar1 >> 0x18);
    param_2[0x15] = (char)((uint)iVar1 >> 0x10);
    param_2[0x16] = (char)((uint)iVar1 >> 8);
  }
  return;
}


/* 00013eb4 FUN_00013eb4 */

int FUN_00013eb4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x724);
  iVar1 = FUN_0002155c((param_3 + (param_2 - *(int *)(param_1 + 0x71c)) * 1000000) -
                       *(int *)(param_1 + 0x720),0x7d);
  return iVar2 + iVar1;
}


/* 00013ef8 FUN_00013ef8 */

void FUN_00013ef8(undefined4 param_1)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  FUN_00013eb4(param_1,local_10.tv_sec,local_10.tv_usec);
  return;
}


/* 00013f24 FUN_00013f24 */

void FUN_00013f24(int param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  timeval tStack_2c;
  
  iVar6 = param_1 + 0x728;
  *param_2 = *param_2 | 0x80;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = (byte)((uint)uVar1 >> 0x18);
  bVar7 = 0;
  param_2[5] = (byte)((uint)uVar1 >> 0x10);
  param_2[6] = (byte)((uint)uVar1 >> 8);
  param_2[7] = (byte)uVar1;
  param_2[1] = 200;
  uVar1 = *(undefined4 *)(param_1 + 0x714);
  param_2[0x15] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x16] = (byte)((uint)uVar1 >> 8);
  param_2[0x17] = (byte)uVar1;
  param_2[0x14] = (byte)((uint)uVar1 >> 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x718);
  param_2[0x18] = (byte)((uint)uVar1 >> 0x18);
  param_2[0x19] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x1a] = (byte)((uint)uVar1 >> 8);
  param_2[0x1b] = (byte)uVar1;
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar3 = tStack_2c.tv_usec * 0x1100 - (tStack_2c.tv_usec * 0x721 >> 5);
  iVar2 = tStack_2c.tv_sec + -0x7c558180;
  param_2[8] = (byte)((uint)iVar2 >> 0x18);
  param_2[9] = (byte)((uint)iVar2 >> 0x10);
  param_2[10] = (byte)((uint)iVar2 >> 8);
  param_2[0xc] = (byte)((uint)iVar3 >> 0x18);
  param_2[0xd] = (byte)((uint)iVar3 >> 0x10);
  param_2[0xe] = (byte)((uint)iVar3 >> 8);
  param_2[0xf] = (byte)iVar3;
  param_2[0xb] = (byte)iVar2;
  uVar1 = FUN_00013eb4(param_1);
  param_2[0x13] = (byte)uVar1;
  param_2[0x10] = (byte)((uint)uVar1 >> 0x18);
  param_2[0x11] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x12] = (byte)((uint)uVar1 >> 8);
  pbVar4 = param_2 + 0x1c;
  do {
    pbVar5 = pbVar4;
    if (*(int *)(iVar6 + 0x714) == 0) {
      bVar7 = bVar7 + 1;
      pbVar5 = pbVar4 + 0x18;
      FUN_00013c24(iVar6,pbVar4,param_3);
    }
    iVar6 = *(int *)(iVar6 + 0x754);
    pbVar4 = pbVar5;
  } while (iVar6 != 0);
  iVar2 = (((int)(((int)pbVar5 - (int)param_2) +
                 ((uint)((int)pbVar5 - (int)param_2 >> 0x1f) >> 0x1e)) >> 2) + -1) * 0x10000;
  param_2[3] = (byte)((uint)iVar2 >> 0x10);
  *param_2 = *param_2 & 0xe0 | bVar7 & 0x1f;
  param_2[2] = (byte)((uint)iVar2 >> 0x18);
  return;
}


/* 000140e0 strnlen */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (0 < (int)__maxlen) {
    do {
      if (__string[sVar1] == '\0') {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while ((int)sVar1 < (int)__maxlen);
  }
  return sVar1;
}


/* 0001410c FUN_0001410c */

void FUN_0001410c(int param_1,byte *param_2)

{
  size_t __n;
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *__string;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  bVar6 = 0;
  pbVar3 = param_2 + 8;
  iVar5 = 1;
  *param_2 = *param_2 | 0x80;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = (byte)((uint)uVar2 >> 0x18);
  param_2[5] = (byte)((uint)uVar2 >> 0x10);
  param_2[6] = (byte)((uint)uVar2 >> 8);
  param_2[7] = (byte)uVar2;
  param_2[1] = 0xca;
  do {
    switch(iVar5) {
    case 1:
      __string = (char *)(param_1 + 0x14);
      break;
    case 2:
      __string = (char *)(param_1 + 0x114);
      break;
    case 3:
      __string = (char *)(param_1 + 0x214);
      break;
    case 4:
      __string = (char *)(param_1 + 0x314);
      break;
    case 5:
      iVar4 = param_1 + 0x410;
      goto LAB_00014248;
    case 6:
      iVar4 = param_1 + 0x510;
      goto LAB_00014248;
    case 7:
      iVar4 = param_1 + 0x610;
LAB_00014248:
      __string = (char *)(iVar4 + 4);
      break;
    default:
      goto switchD_00014160_default;
    }
    __n = strnlen(__string,0x100);
    if (0 < (int)__n) {
      *pbVar3 = (byte)iVar5;
      bVar6 = bVar6 + 1;
      pbVar3[1] = (byte)__n;
      memcpy(pbVar3 + 2,__string,__n);
      pbVar3 = pbVar3 + 2 + __n;
    }
switchD_00014160_default:
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      *pbVar3 = 0;
      uVar1 = (int)(pbVar3 + 1) - (int)param_2;
      pbVar3 = pbVar3 + 1;
      while ((uVar1 & 3) != 0) {
        *pbVar3 = 0;
        uVar1 = (int)(pbVar3 + 1) - (int)param_2;
        pbVar3 = pbVar3 + 1;
      }
      iVar5 = (((int)(uVar1 + ((uint)((int)uVar1 >> 0x1f) >> 0x1e)) >> 2) + -1) * 0x10000;
      param_2[3] = (byte)((uint)iVar5 >> 0x10);
      *param_2 = *param_2 & 0xe0 | bVar6 & 0x1f;
      param_2[2] = (byte)((uint)iVar5 >> 0x18);
      return;
    }
  } while( true );
}


/* 00014260 FUN_00014260 */

undefined4 FUN_00014260(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *local_810;
  undefined1 auStack_80c [2048];
  
  local_810 = auStack_80c;
  iVar1 = FUN_00013f24(param_1,auStack_80c,param_2);
  iVar2 = FUN_0001410c(param_1,local_810 + iVar1);
  piVar4 = *(int **)(param_1 + 0xf90);
  iVar1 = iVar1 + iVar2;
  if (piVar4 != (int *)0x0) {
    if ((*(code **)(*piVar4 + 8) != (code *)0x0) &&
       (iVar1 = (**(code **)(*piVar4 + 8))(piVar4,&local_810,iVar1), iVar1 < 0)) {
      return 0xffffffff;
    }
  }
  uVar3 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x18))
                    (*(int **)(param_1 + 0xf80),local_810,iVar1);
  return uVar3;
}


/* 0001430c FUN_0001430c */

void FUN_0001430c(void)

{
  return;
}


/* 00014310 FUN_00014310 */

void FUN_00014310(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 auStack_10c [256];
  
  bVar2 = *param_2;
  uVar3 = bVar2 & 0x1f;
  switch(param_2[1]) {
  case 200:
    param_2 = param_2 + 0x1c;
    if ((bVar2 & 0x1f) != 0) {
      do {
        FUN_0001430c(param_2);
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar3 != 0);
    }
    break;
  case 0xc9:
    param_2 = param_2 + 8;
    if ((bVar2 & 0x1f) != 0) {
      do {
        FUN_0001430c(param_2);
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar3 != 0);
    }
    break;
  case 0xca:
    pbVar4 = param_2 + 8;
    bVar2 = param_2[8];
    while (bVar2 != 0) {
      memcpy(auStack_10c,pbVar4 + 2,(uint)pbVar4[1]);
      auStack_10c[pbVar4[1]] = 0;
      pbVar1 = pbVar4 + pbVar4[1] + 2;
      pbVar4 = pbVar4 + pbVar4[1] + 2;
      bVar2 = *pbVar1;
    }
  }
  return;
}


/* 000143f0 FUN_000143f0 */

void FUN_000143f0(int param_1)

{
  gettimeofday((timeval *)(param_1 + 0x74c),(__timezone_ptr_t)0x0);
  return;
}


/* 00014400 FUN_00014400 */

void FUN_00014400(void)

{
  return;
}


/* 00014404 FUN_00014404 */

void FUN_00014404(void)

{
  return;
}


/* 00014408 FUN_00014408 */

void FUN_00014408(void)

{
  return;
}


/* 0001440c FUN_0001440c */

int FUN_0001440c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_81c;
  byte local_818 [2048];
  
  local_81c = local_818;
  pbVar7 = local_818;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x1c))(*(int **)(param_1 + 0xf80),local_818,4);
  if (-1 < iVar3) {
    piVar4 = *(int **)(param_1 + 0xf90);
    if (((piVar4 == (int *)0x0) || (*(code **)(*piVar4 + 4) == (code *)0x0)) ||
       (iVar3 = (**(code **)(*piVar4 + 4))(piVar4,&local_81c,iVar3), -1 < iVar3)) {
      if ((iVar3 < 8) || (*local_81c >> 6 != 2)) {
        iVar3 = -5;
      }
      else if (local_818 < local_81c + iVar3) {
        pbVar6 = local_81c;
        do {
          bVar1 = pbVar6[2];
          bVar2 = pbVar6[3];
          puVar5 = (uint *)(param_1 + 0x728);
          do {
            if (*puVar5 ==
                ((uint)pbVar6[5] << 0x10 | (uint)pbVar6[4] << 0x18 | (uint)pbVar6[6] << 8 |
                (uint)pbVar6[7])) {
              if (puVar5 != (uint *)0x0) {
                switch(pbVar7[1]) {
                case 200:
                  FUN_000143f0(puVar5,pbVar7);
                  pbVar6 = local_81c;
                  break;
                case 0xc9:
                  FUN_00014400(puVar5,pbVar7);
                  break;
                case 0xca:
                  FUN_00014404(puVar5,pbVar7);
                  break;
                case 0xcb:
                  FUN_00014408(puVar5,pbVar7);
                }
              }
              break;
            }
            puVar5 = (uint *)puVar5[0x1d5];
          } while (puVar5 != (uint *)0x0);
          pbVar7 = pbVar7 + (uint)CONCAT11(bVar1,bVar2) * 4 + 4;
        } while (pbVar7 < pbVar6 + iVar3);
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}


/* 0001459c FUN_0001459c */

void FUN_0001459c(int param_1)

{
  char *pcVar1;
  long local_14;
  long local_10;
  
  local_10 = 6;
  pcVar1 = (char *)FUN_000190b0(DAT_0001463c,0);
  if (pcVar1 != (char *)0x0) {
    local_10 = strtol(pcVar1,(char **)0x0,0);
  }
  setsockopt(param_1,1,0xc,&local_10,4);
  pcVar1 = (char *)FUN_000190b0(DAT_00014640,0);
  if (pcVar1 != (char *)0x0) {
    local_14 = strtol(pcVar1,(char **)0x0,0);
    setsockopt(param_1,0,1,&local_14,4);
  }
  return;
}


/* 00014644 FUN_00014644 */

ulong FUN_00014644(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte *__nptr;
  byte *local_14;
  
  __nptr = (byte *)*param_2;
  if (__nptr == (byte *)0x0) {
    __nptr = (byte *)FUN_000190b0(DAT_0001479c,0);
    if (__nptr == (byte *)0x0) {
      return 0;
    }
    uVar3 = (uint)*__nptr;
    bVar1 = *(byte *)(*DAT_00014798 + uVar3 * 2);
    while ((bVar1 & 0x20) != 0) {
      __nptr = __nptr + 1;
      uVar3 = (uint)*__nptr;
      bVar1 = *(byte *)(*DAT_00014798 + uVar3 * 2);
    }
  }
  else {
    uVar3 = (uint)*__nptr;
  }
  if (uVar3 == 0x2d) {
    uVar2 = strtoul((char *)(__nptr + 1),(char **)&local_14,0);
    if (local_14 == __nptr + 1) {
      return 0xffffffff;
    }
    if ((int)(param_1 + 2U) <= (int)uVar2) {
      return param_1 + 2U;
    }
    for (__nptr = local_14;
        (((uVar3 = (uint)*__nptr, (*(byte *)(*DAT_00014798 + uVar3 * 2) & 0x20) != 0 ||
          (uVar3 == 0x2c)) || (uVar3 == 0x3b)) || (uVar3 == 0x3a)); __nptr = __nptr + 1) {
    }
  }
  if ((uVar3 != 0) && (uVar2 = strtoul((char *)__nptr,(char **)&local_14,0), local_14 != __nptr)) {
    for (; ((uVar3 = (uint)*local_14, (*(byte *)(*DAT_00014798 + uVar3 * 2) & 0x20) != 0 ||
            (uVar3 == 0x2c)) || ((uVar3 == 0x3b || (uVar3 == 0x3a)))); local_14 = local_14 + 1) {
    }
    *param_2 = local_14;
    return uVar2;
  }
  return 0xffffffff;
}


/* 000147a0 FUN_000147a0 */

void FUN_000147a0(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    FUN_00017ca0(*(int *)((int)param_1 + 8),param_1,DAT_000147f4);
    close(*(int *)((int)param_1 + 8));
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    FUN_00017ca0(*(int *)((int)param_1 + 0xc),param_1,DAT_000147f8);
    close(*(int *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


/* 000147fc FUN_000147fc */

int FUN_000147fc(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int __fd;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int __fd_00;
  int iVar8;
  int iVar9;
  int local_40;
  undefined4 local_38;
  sockaddr local_34;
  
  iVar7 = 0;
  iVar9 = -1;
  __fd_00 = -1;
  local_40 = 10;
  local_38 = 0;
  local_34.sa_family._0_1_ = 2;
  local_34.sa_family._1_1_ = 0;
  local_34.sa_data[2] = '\0';
  local_34.sa_data[3] = '\0';
  local_34.sa_data[4] = '\0';
  local_34.sa_data[5] = '\0';
  while( true ) {
    iVar7 = FUN_00014644(iVar7,&local_38);
    cVar2 = (char)iVar7;
    iVar8 = iVar7 + 1;
    __fd = iVar9;
    if (iVar7 < 1) break;
    cVar1 = (char)((uint)iVar7 >> 8);
    local_34.sa_data[0] = cVar1;
    local_34.sa_data[1] = cVar2;
    __fd_00 = socket(2,2,0x11);
    if (__fd_00 < 0) goto LAB_00014af4;
    iVar3 = FUN_0001b8cc(__fd_00,&local_34,0x10);
    __fd = __fd_00;
    if (-1 < iVar3) {
      uVar4 = fcntl(__fd_00,3);
      fcntl(__fd_00,4,uVar4 | 0x800);
      local_34.sa_data[1] = (char)((uint)(iVar8 * 0x10000) >> 0x10);
      local_34.sa_data[0] = (char)((uint)(iVar8 * 0x10000) >> 0x18);
      __fd = socket(2,2,0x11);
      if (__fd < 0) goto LAB_00014aec;
      iVar9 = FUN_0001b8cc(__fd,&local_34,0x10);
      if (-1 < iVar9) {
        uVar4 = fcntl(__fd,3,0);
        fcntl(__fd,4,uVar4 | 0x800);
        *(char *)(param_1 + 0x13) = cVar1;
        *(undefined1 *)(param_1 + 0x20) = 2;
        *(undefined1 *)(param_1 + 0x21) = 0;
        *(char *)(param_1 + 0x23) = (char)((uint)iVar8 >> 8);
        *(undefined1 *)(param_1 + 0x10) = 2;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(char *)(param_1 + 0x12) = cVar2;
        *(char *)(param_1 + 0x22) = (char)iVar8;
        break;
      }
      close(__fd_00);
      iVar9 = __fd;
    }
    close(__fd);
  }
  if (-1 < iVar7) {
    if (iVar7 != 0) {
LAB_00014a8c:
      FUN_0001459c(__fd_00);
      FUN_0001459c(__fd);
      uVar5 = FUN_000190b0(DAT_00014b14,0);
      *(undefined4 *)(param_1 + 0x70) = uVar5;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = __fd_00;
      *(int *)(param_1 + 0xc) = __fd;
      return 0;
    }
    do {
      uVar4 = rand();
      uVar4 = uVar4 & 0xfffe;
      if (uVar4 < 5000) {
        uVar4 = uVar4 + 5000;
      }
      cVar1 = (char)(uVar4 >> 8);
      iVar9 = uVar4 + 1;
      local_34.sa_data[0] = cVar1;
      local_34.sa_data[1] = (char)uVar4;
      __fd_00 = socket(2,2,0x11);
      if (__fd_00 < 0) goto LAB_00014af4;
      iVar7 = bind(__fd_00,&local_34,0x10);
      if (-1 < iVar7) {
        local_34.sa_data[0] = (char)((uint)(iVar9 * 0x10000) >> 0x18);
        local_34.sa_data[1] = (char)((uint)(iVar9 * 0x10000) >> 0x10);
        __fd = socket(2,2,0x11);
        if (__fd < 0) {
LAB_00014aec:
          close(__fd_00);
LAB_00014af4:
          piVar6 = __errno_location();
          return -*piVar6;
        }
        iVar7 = FUN_0001b8cc(__fd,&local_34,0x10);
        if (-1 < iVar7) {
          *(char *)(param_1 + 0x13) = cVar1;
          *(undefined1 *)(param_1 + 0x20) = 2;
          *(char *)(param_1 + 0x21) = cVar2;
          *(char *)(param_1 + 0x23) = (char)((uint)iVar9 >> 8);
          *(undefined1 *)(param_1 + 0x10) = 2;
          *(char *)(param_1 + 0x11) = cVar2;
          *(char *)(param_1 + 0x12) = (char)uVar4;
          *(char *)(param_1 + 0x22) = (char)iVar9;
          if (local_40 == 0) {
            return -0x10;
          }
          goto LAB_00014a8c;
        }
        close(__fd_00);
        __fd_00 = __fd;
      }
      close(__fd_00);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return -0x10;
}


/* 00014b18 FUN_00014b18 */

int FUN_00014b18(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_000147fc();
  puVar1 = DAT_00014b48;
  if (iVar2 < 0) {
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = *DAT_00014b48;
  *(undefined4 *)(param_1 + 0x24) = *puVar1;
  return 0;
}


/* 00014bd4 FUN_00014bd4 */

int FUN_00014bd4(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    FUN_000172a4(auStack_420,__s,sVar3);
    FUN_00017b04(auStack_420,param_2,param_3);
  }
  iVar1 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


/* 00014c6c FUN_00014c6c */

ssize_t FUN_00014c6c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  sockaddr *__addr;
  socklen_t local_430;
  undefined1 auStack_42c [1032];
  sockaddr sStack_24;
  
  __addr = (sockaddr *)(param_1 + 0x30);
  local_430 = 0x10;
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_24;
  }
  sVar1 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,&local_430);
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb) {
      return -*piVar3;
    }
  }
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_000172a4(auStack_42c,__s,sVar2);
    FUN_00017b04(auStack_42c,param_2,sVar1);
  }
  return sVar1;
}


/* 00014d2c FUN_00014d2c */

int FUN_00014d2c(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    FUN_000172a4(auStack_420,__s,sVar3);
    FUN_00017b04(auStack_420,param_2,param_3);
  }
  iVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


/* 00014dc4 FUN_00014dc4 */

int FUN_00014dc4(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  socklen_t local_424;
  undefined1 auStack_420 [1032];
  
  local_424 = 0x10;
  iVar1 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),&local_424
                  );
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  else {
    __s = *(char **)(param_1 + 0x70);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_000172a4(auStack_420,__s,sVar2);
      FUN_00017b04(auStack_420,param_2,iVar1);
    }
  }
  return iVar1;
}


/* 00014e68 FUN_00014e68 */

undefined4 FUN_00014e68(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar2 = 3;
  uVar3 = 1;
  iVar1 = param_1;
  do {
    bVar4 = (param_2 & uVar3) != 0;
    if (bVar4) {
      *(undefined4 *)(iVar1 + 0x50) = param_3;
    }
    uVar3 = uVar3 << 1;
    if (bVar4) {
      *(undefined4 *)(iVar1 + 0x54) = param_4;
    }
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 8;
  } while (-1 < iVar2);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar3 = uVar3 | 4;
  }
  if (uVar3 == 0) {
    FUN_00017ca0(*(undefined4 *)(param_1 + 8),param_1,DAT_00014f24);
  }
  else {
    FUN_00017cf0(*(undefined4 *)(param_1 + 8),uVar3,param_1,DAT_00014f24);
  }
  uVar3 = *(uint *)(param_1 + 100);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar3 = uVar3 | 4;
  }
  if (uVar3 == 0) {
    FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00014f28);
  }
  else {
    FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar3,param_1,DAT_00014f28);
  }
  return 0;
}


/* 0001511c FUN_0001511c */

undefined4 FUN_0001511c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    *param_2 = *(undefined4 *)(param_1 + 0x30);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *param_3 = *(undefined4 *)(param_1 + 0x40);
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
  }
  return 0;
}


/* 00015150 FUN_00015150 */

undefined4 FUN_00015150(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_2 == (uint *)0x0) || ((*param_2 & 0xffff) == 2)) &&
     ((param_3 == (uint *)0x0 || ((*param_3 & 0xffff) == 2)))) {
    if (param_2 != (uint *)0x0) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(uint *)(param_1 + 0x30) = *param_2;
      *(uint *)(param_1 + 0x34) = uVar1;
      *(uint *)(param_1 + 0x38) = uVar2;
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
    if (param_3 != (uint *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *(uint *)(param_1 + 0x40) = *param_3;
      *(uint *)(param_1 + 0x44) = uVar1;
      *(uint *)(param_1 + 0x48) = uVar2;
      *(uint *)(param_1 + 0x4c) = uVar3;
    }
    return 0;
  }
  return 0xffffffea;
}


/* 00015294 FUN_00015294 */

undefined4 * FUN_00015294(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_000152cc;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


/* 000152d0 FUN_000152d0 */

undefined4 * FUN_000152d0(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_00015308;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


/* 0001530c FUN_0001530c */

undefined4 FUN_0001530c(void)

{
  uint *puVar1;
  char *__cp;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  in_addr local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar3 = &local_18;
  local_14.s_addr = 0;
  local_10 = 0;
  local_c = 0;
  local_18 = 2;
  __cp = (char *)FUN_000190b0(DAT_000153b4,0);
  if ((__cp == (char *)0x0) || (iVar2 = inet_aton(__cp,&local_14), iVar2 == 0)) {
    puVar3 = (uint *)FUN_0001cb28(&local_18,0x10);
    if (puVar3 == (uint *)0x0) {
      return 0xffffffff;
    }
    if ((*puVar3 & 0xffff) != 2) {
      return 0xffffffff;
    }
  }
  puVar1 = DAT_000153b8;
  uVar4 = puVar3[1];
  uVar5 = puVar3[2];
  uVar6 = puVar3[3];
  *DAT_000153b8 = *puVar3;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  return 0;
}


/* 000153bc FUN_000153bc */

undefined4
FUN_000153bc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00012518(*(undefined4 *)(*(int *)(param_2 + 0x74) + 0x10),
                       (int)param_1 + param_1[0x403] + 0xc,0x1000 - param_1[0x403],param_3,param_4,
                       param_5,param_6);
  uVar3 = 0xffffffff;
  if ((iVar1 != 0) && (param_1[0x403] = param_1[0x403] + iVar1, uVar3 = param_4, param_1[1] == 0)) {
    iVar1 = rand();
    uVar2 = FUN_000216cc(iVar1,0x28);
    puVar4 = (undefined4 *)*param_1;
    *puVar4 = uVar2;
    param_1[1] = 1;
    param_1[2] = param_2;
    FUN_0001fc90(puVar4,1);
  }
  return uVar3;
}


/* 00015474 FUN_00015474 */

void FUN_00015474(undefined4 *param_1)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  
  lVar2 = random();
  iVar3 = param_1[0x403];
  uVar1 = FUN_000216cc(lVar2,iVar3 / 2);
  local_14 = CONCAT13((char)((ushort)uVar1 >> 8),CONCAT12((char)uVar1,(undefined2)local_14));
  memcpy((void *)((int)param_1 + iVar3 + 0xc),(void *)((int)&local_14 + 2),2);
  iVar4 = 0;
  iVar3 = param_1[0x403] + 2;
  param_1[0x403] = iVar3;
  if (local_14 >> 0x10 != 0) {
    do {
      *(byte *)((int)param_1 + iVar3 + 0xc) =
           *(byte *)((int)param_1 + iVar4 + 0xc) ^
           *(byte *)((int)param_1 + (local_14 >> 0x10) + iVar4 + 0xc);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar4 < (int)(local_14 >> 0x10));
    param_1[0x403] = iVar3;
  }
  FUN_00012494(*(undefined4 *)(*(int *)(param_1[2] + 0x74) + 0x10),param_1 + 3,param_1[0x403],0);
  param_1[0x403] = 0;
  thunk_FUN_0001f920(*param_1);
  param_1[1] = 0;
  return;
}


/* 00015568 FUN_00015568 */

undefined4 * FUN_00015568(void)

{
  undefined4 *__s;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0x1010);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x1010);
    uVar1 = FUN_0001fc38(0x1e,__s,DAT_000155c0,DAT_000155bc);
    *__s = uVar1;
  }
  return __s;
}


/* 000155c8 FUN_000155c8 */

void FUN_000155c8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x10));
  FUN_00017ca0(uVar2,*(undefined4 *)(param_1 + 0x10),DAT_00015678);
  uVar2 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x18));
  FUN_00017ca0(uVar2,*(undefined4 *)(param_1 + 0x18),DAT_00015678);
  FUN_0000fcd8(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0000fcd8(*(undefined4 *)(param_1 + 0x18));
  uVar1 = DAT_00015680;
  uVar2 = DAT_0001567c;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 8) < 0x33) {
    iVar3 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (iVar3 == 0) {
      iVar3 = FUN_0001fc38(4000,param_1,uVar2,uVar1);
      *(int *)(param_1 + 0x1c) = iVar3;
    }
    FUN_0001fc90(iVar3,1);
    return;
  }
  puts(DAT_00015684);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 00015688 FUN_00015688 */

void FUN_00015688(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) != 0) {
    return;
  }
  FUN_00013148(*(undefined4 *)(param_1 + 0x10),param_1,DAT_000156d8);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x10));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_1 + 0x10),DAT_000156dc);
  iVar2 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar2;
  if (1 < iVar2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


/* 000156e0 FUN_000156e0 */

void FUN_000156e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) != 0) {
    return;
  }
  FUN_00013148(*(undefined4 *)(param_1 + 0x18),param_1,DAT_0001572c);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x18));
  FUN_00017ca0(uVar1,*(undefined4 *)(param_1 + 0x18),DAT_00015730);
  iVar2 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar2;
  if (1 < iVar2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


/* 00015734 FUN_00015734 */

undefined4 FUN_00015734(undefined4 param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_58 [64];
  
  pcVar1 = (char *)FUN_000190b0(DAT_000157d0,0);
  uVar3 = 0xffffffff;
  if (pcVar1 != (char *)0x0) {
    memset(acStack_58,0,0x40);
    strncpy(acStack_58,pcVar1,0x40);
    pcVar1 = strchr(acStack_58,0x2d);
    uVar3 = 0xffffffff;
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar2 = atoi(acStack_58);
      *param_3 = iVar2;
      iVar2 = atoi(pcVar1 + 1);
      *param_2 = iVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 000157d4 FUN_000157d4 */

undefined4 FUN_000157d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  
  local_38 = 1;
  iVar1 = FUN_00015734(param_1,&local_30,&local_34);
  if (iVar1 == 0) {
    iVar1 = rand();
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = FUN_0002160c(iVar1,local_30 - local_34);
    uVar4 = local_34 + iVar1 & 0xfffe;
  }
  else {
    uVar4 = rand();
    uVar4 = uVar4 & 0xfffe;
    *(uint *)(param_1 + 0xc) = uVar4;
    if (1999 < uVar4) goto LAB_0001582c;
    uVar4 = uVar4 + 2000;
  }
  *(uint *)(param_1 + 0xc) = uVar4;
LAB_0001582c:
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + 1;
  iVar1 = FUN_0000fb08(2,2,0x11);
  if (iVar1 != 0) {
    FUN_0000fde0(iVar1,2,&local_38);
    local_29 = (undefined1)*(undefined4 *)(param_1 + 0xc);
    local_2c = 2;
    local_28 = 0;
    local_2b = 0;
    local_2a = (undefined1)((uint)*(undefined4 *)(param_1 + 0xc) >> 8);
    iVar2 = FUN_00011be4(iVar1,&local_2c,0x10);
    if ((-1 < iVar2) || (iVar2 = FUN_0000ff00(iVar1), iVar2 == 0x73)) {
      FUN_00013044(iVar1,8,param_1,DAT_000159f4);
      FUN_00013044(iVar1,4,param_1,DAT_000159f8);
      *(int *)(param_1 + 0x10) = iVar1;
      iVar2 = FUN_0000fb08(2,2,0x11);
      if (iVar2 != 0) {
        FUN_0000fde0(iVar2,2,&local_38);
        local_29 = (undefined1)*(undefined4 *)(param_1 + 0x14);
        local_2c = 2;
        local_28 = 0;
        local_2b = 0;
        local_2a = (undefined1)((uint)*(undefined4 *)(param_1 + 0x14) >> 8);
        iVar3 = FUN_00011be4(iVar2,&local_2c,0x10);
        if ((-1 < iVar3) || (iVar3 = FUN_0000ff00(iVar2), iVar3 == 0x73)) {
          FUN_00013044(iVar2,8,param_1,DAT_000159f4);
          FUN_00013044(iVar2,4,param_1,DAT_000159fc);
          *(int *)(param_1 + 0x18) = iVar2;
          return 0;
        }
        FUN_0000fcd8(iVar1);
        iVar1 = iVar2;
      }
    }
    FUN_0000fcd8(iVar1);
  }
  return 0xffffffff;
}


/* 00015a00 FUN_00015a00 */

undefined4 * FUN_00015a00(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    FUN_000157d4();
  }
  return puVar1;
}


/* 00015a58 FUN_00015a58 */

void FUN_00015a58(void *param_1)

{
  FUN_0000fcd8(*(undefined4 *)((int)param_1 + 0x10));
  FUN_0000fcd8(*(undefined4 *)((int)param_1 + 0x18));
  free(param_1);
  return;
}


/* 00015a7c FUN_00015a7c */

void FUN_00015a7c(void)

{
  return;
}


/* 00015aa0 FUN_00015aa0 */

undefined4 FUN_00015aa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_18;
  
  iVar2 = rand();
  local_18 = FUN_000216cc(iVar2,5000);
  local_18 = local_18 + 5000;
  puVar3 = (undefined4 *)malloc(8);
  piVar1 = DAT_00015b64;
  puVar3[1] = 0;
  iVar2 = 0;
  *piVar1 = (int)puVar3;
  *puVar3 = 0;
  if (0 < param_1) {
    do {
      puVar3 = (undefined4 *)FUN_00015a00(&local_18);
      iVar2 = iVar2 + 1;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_00015a7c(*piVar1);
        return 0xffffffff;
      }
      iVar5 = *piVar1;
      *puVar3 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 **)(iVar5 + 4) = puVar3;
    } while (iVar2 < param_1);
  }
  iVar2 = FUN_000190b0(DAT_00015b68,0);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)*piVar1;
    uVar4 = FUN_00015568(puVar3);
    *puVar3 = uVar4;
  }
  return 0;
}


/* 00015b6c FUN_00015b6c */

int FUN_00015b6c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2[1] == 2) break;
    piVar2 = (int *)*piVar2;
  }
  uVar1 = FUN_0000fbac(piVar2[4]);
  FUN_00017ca0(uVar1,piVar2[4],DAT_00015bd0);
  uVar1 = FUN_0000fbac(piVar2[6]);
  FUN_00017ca0(uVar1,piVar2[6],DAT_00015bd0);
  piVar2[1] = 3;
  return (int)piVar2;
}


/* 00015bd4 FUN_00015bd4 */

void FUN_00015bd4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_2 + 0x10));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_2 + 0x10),DAT_00015c70);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_2 + 0x18));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_2 + 0x18),DAT_00015c70);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    thunk_FUN_0001f920(*(undefined4 *)*param_1);
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    memset((void *)(iVar2 + 0xc),0,0x1000);
    *(undefined4 *)(*param_1 + 0x100c) = 0;
  }
  if (*(int *)(param_2 + 4) == 3) {
    *(undefined4 *)(param_2 + 4) = 2;
  }
  return;
}


/* 00015c74 FUN_00015c74 */

void FUN_00015c74(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00015bd4(*DAT_00015ca4);
  }
  FUN_000147a0(param_1);
  return;
}


/* 00015ca8 FUN_00015ca8 */

undefined4 FUN_00015ca8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  
  uVar2 = 0xfffffff5;
  if (*DAT_00015d7c != 0) {
    iVar1 = FUN_00015b6c(*DAT_00015d7c);
    uVar2 = 0xfffffff0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x74) = iVar1;
      *(undefined4 *)(param_1 + 4) = param_2;
      FUN_0000fbac(*(undefined4 *)(iVar1 + 0x10));
      FUN_0001459c();
      iVar1 = FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      iVar1 = dup(iVar1);
      *(int *)(param_1 + 8) = iVar1;
      FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18));
      FUN_0001459c();
      iVar1 = FUN_0000fbac(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18));
      iVar1 = dup(iVar1);
      local_18 = 0x10;
      *(int *)(param_1 + 0xc) = iVar1;
      FUN_0000fd84(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_1 + 0x10,&local_18);
      local_18 = 0x10;
      FUN_0000fd84(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_1 + 0x20,&local_18);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00015d80 FUN_00015d80 */

void FUN_00015d80(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00015bd4(*DAT_00015db8);
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (-1 < iVar1) {
    FUN_00017ca0(iVar1,param_1,DAT_00014bcc,iVar1,unaff_r4,unaff_lr);
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < iVar1) {
    FUN_00017ca0(iVar1,param_1,DAT_00014bd0,iVar1,unaff_r4,unaff_lr);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


/* 00015dbc FUN_00015dbc */

void FUN_00015dbc(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int *)*DAT_00015e4c == 0) {
      FUN_00012694(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,param_1 + 0x30
                   ,0x10);
    }
    else {
      FUN_000153bc(*(int *)*DAT_00015e4c,param_1,param_2,param_3,param_1 + 0x30,0x10);
    }
  }
  else {
    sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  }
  return;
}


/* 00015e50 FUN_00015e50 */

void FUN_00015e50(int param_1,void *param_2,size_t param_3)

{
  sockaddr *__addr;
  socklen_t local_24;
  sockaddr sStack_20;
  
  __addr = (sockaddr *)(param_1 + 0x30);
  local_24 = 0x10;
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_20;
  }
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int *)*DAT_00015f08 == 0) {
      FUN_00012a90(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,__addr,
                   &local_24);
    }
    else {
      FUN_00012c70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),param_2,param_3,0,__addr,
                   &local_24);
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,&local_24);
  }
  return;
}


/* 00015f0c FUN_00015f0c */

void FUN_00015f0c(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)*DAT_00015f9c == 0) {
      FUN_00012694(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,0x10);
    }
    else {
      FUN_000153bc(*(int *)*DAT_00015f9c,param_1,param_2,param_3,param_1 + 0x40,0x10);
    }
  }
  else {
    sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  }
  return;
}


/* 00015fa0 FUN_00015fa0 */

void FUN_00015fa0(int param_1,void *param_2,size_t param_3)

{
  socklen_t local_c;
  
  local_c = 0x10;
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)*DAT_00016038 == 0) {
      FUN_00012a90(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,&local_c);
    }
    else {
      FUN_00012c70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18),param_2,param_3,0,param_1 + 0x40
                   ,&local_c);
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),&local_c);
  }
  return;
}


/* 00016040 FUN_00016040 */

int FUN_00016040(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00015150();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x78) = (uint)(*(int *)(param_2 + 4) == 0x100007f);
  }
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x7c) = (uint)(*(int *)(param_3 + 4) == 0x100007f);
    return 0;
  }
  return 0;
}


/* 000160ac FUN_000160ac */

undefined4 * FUN_000160ac(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x80);
  memset(__s,0,0x80);
  *__s = DAT_000160e4;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


/* 000160e8 FUN_000160e8 */

undefined4 FUN_000160e8(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  timeval local_ac;
  undefined4 local_a4;
  fd_set local_a0;
  
  iVar5 = 0;
  local_a4 = 0x10;
  FUN_0001e968(param_1,DAT_0001621c,&local_a4);
  do {
    uVar3 = 0;
    do {
      local_a0.fds_bits[uVar3] = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x20);
    uVar3 = *param_1;
    local_ac.tv_usec = 300000;
    iVar4 = 0;
    local_ac.tv_sec = 0;
    if (0 < (int)uVar3) {
      local_a0.fds_bits[uVar3 >> 5] = local_a0.fds_bits[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
      iVar4 = uVar3 + 1;
    }
    if (iVar5 == 0) {
      local_ac.tv_usec = 0;
    }
    while (iVar1 = select(iVar4,&local_a0,(fd_set *)0x0,(fd_set *)0x0,&local_ac), iVar1 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
    if (iVar1 == 0) {
      iVar5 = iVar5 + 1;
      FUN_0001e988(param_1);
    }
    else if (((local_a0.fds_bits[*param_1 >> 5] >> (*param_1 & 0x1f) & 1U) != 0) &&
            (iVar4 = FUN_0001ef28(param_1), 0 < iVar4)) {
      return 0;
    }
    if (9 < iVar5) {
      return 0xffffffff;
    }
  } while( true );
}


/* 00016220 FUN_00016220 */

undefined4 FUN_00016220(void)

{
  undefined1 *puVar1;
  char *__s;
  char *pcVar2;
  int iVar3;
  hostent *phVar4;
  
  __s = (char *)FUN_000190b0(DAT_0001631c,0);
  puVar1 = DAT_00016320;
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    return 0xffffffff;
  }
  DAT_00016320[1] = 0;
  *puVar1 = 2;
  pcVar2 = strchr(__s,0x3a);
  if (pcVar2 == (char *)0x0) {
    puVar1[2] = 0xd;
    puVar1[3] = 0x96;
  }
  else {
    *pcVar2 = '\0';
    iVar3 = atoi(pcVar2 + 1);
    puVar1[3] = (char)iVar3;
    puVar1[2] = (char)((uint)iVar3 >> 8);
  }
  iVar3 = inet_aton(__s,DAT_00016324);
  if (iVar3 == 0) {
    iVar3 = 9;
    do {
      phVar4 = gethostbyname(__s);
      if (phVar4 != (hostent *)0x0) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
    if (iVar3 < 1) {
      return 0xffffffff;
    }
    if (phVar4->h_addrtype != 2) {
      return 0xffffffff;
    }
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)*phVar4->h_addr_list;
  }
  return 0;
}


/* 00016328 FUN_00016328 */

void * FUN_00016328(void)

{
  uint uVar1;
  int __fd;
  int iVar2;
  void *__s;
  undefined4 uVar3;
  int iVar4;
  int __fd_00;
  sockaddr local_30;
  
  __fd_00 = 0;
  iVar4 = 9;
  do {
    uVar1 = rand();
    uVar1 = uVar1 & 0xffff;
    if (uVar1 < 5000) {
      uVar1 = uVar1 + 5000 & 0xffff;
    }
    __fd = socket(2,2,0x11);
    local_30.sa_data[1] = (byte)uVar1 & 0xfe;
    if (__fd < 0) goto LAB_0001653c;
    local_30.sa_family._0_1_ = 2;
    local_30.sa_family._1_1_ = 0;
    local_30.sa_data[2] = '\0';
    local_30.sa_data[3] = '\0';
    local_30.sa_data[4] = '\0';
    local_30.sa_data[5] = '\0';
    local_30.sa_data[0] = (char)((uVar1 & 0xfffffffe) >> 8);
    iVar2 = bind(__fd,&local_30,0x10);
    if (-1 < iVar2) {
      __fd_00 = socket(2,2,0x11);
      iVar2 = ((uVar1 & 0xfffffffe) + 1) * 0x10000;
      if (-1 < __fd_00) {
        local_30.sa_data[0] = (char)((uint)iVar2 >> 0x18);
        local_30.sa_family._0_1_ = 2;
        local_30.sa_data[2] = '\0';
        local_30.sa_data[3] = '\0';
        local_30.sa_data[4] = '\0';
        local_30.sa_data[5] = '\0';
        local_30.sa_family._1_1_ = 0;
        local_30.sa_data[1] = (byte)((uint)iVar2 >> 0x10);
        iVar2 = bind(__fd_00,&local_30,0x10);
        if (iVar2 == 0) break;
        close(__fd_00);
      }
    }
    iVar4 = iVar4 + -1;
    close(__fd);
  } while (iVar4 != -1);
  if (iVar4 < 1) {
LAB_0001653c:
    __s = (void *)0x0;
  }
  else {
    __s = malloc(0x89c);
    if (__s == (void *)0x0) {
      close(__fd);
      close(__fd_00);
    }
    else {
      iVar4 = (int)__s + 0x24;
      iVar2 = (int)__s + 0x460;
      memset(__s,0,0x89c);
      FUN_0001e8c0(iVar4);
      FUN_0001e8c0(iVar2);
      *(int *)((int)__s + 0x24) = __fd;
      *(int *)((int)__s + 0x460) = __fd_00;
      FUN_000160e8(iVar4);
      FUN_000160e8(iVar2);
      uVar3 = FUN_0001fc38(30000,iVar4,DAT_00016544,DAT_00016548);
      *(undefined4 *)((int)__s + 4) = uVar3;
      FUN_0001fc90(uVar3,0xffffffff);
      uVar3 = FUN_0001fc38(30000,iVar2,DAT_00016544,DAT_00016548);
      *(undefined4 *)((int)__s + 8) = uVar3;
      FUN_0001fc90(uVar3,0xffffffff);
      fprintf((FILE *)*DAT_0001654c,DAT_00016550,DAT_00016554,0x6b5,__fd,__fd_00);
    }
  }
  return __s;
}


/* 00016558 FUN_00016558 */

undefined4 FUN_00016558(int param_1)

{
  ssize_t sVar1;
  socklen_t local_bdc;
  undefined1 auStack_bd8 [2048];
  sockaddr sStack_3d8;
  uint local_3c8 [8];
  uint local_3a8;
  
  memset(auStack_bd8,0,0x800);
  local_bdc = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 0x24),auStack_bd8,0x800,0,&sStack_3d8,&local_bdc);
  if ((-1 < sVar1) && (FUN_0001db1c(auStack_bd8,sVar1,local_3c8), (local_3c8[0] & 0xffff) == 0x101))
  {
    *(undefined1 *)(param_1 + 0x41) = 0;
    *(undefined1 *)(param_1 + 0x40) = 2;
    *(uint *)(param_1 + 0x44) =
         (local_3a8 & 0xff0000) >> 8 | local_3a8 >> 0x18 | (local_3a8 & 0xff00) << 8 |
         local_3a8 << 0x18;
    *(char *)(param_1 + 0x43) = (char)(undefined2)local_3c8[7];
    *(char *)(param_1 + 0x42) = (char)((ushort)(undefined2)local_3c8[7] >> 8);
  }
  return 0;
}


/* 00016654 FUN_00016654 */

undefined4 FUN_00016654(int param_1)

{
  ssize_t sVar1;
  socklen_t local_bdc;
  undefined1 auStack_bd8 [2048];
  sockaddr sStack_3d8;
  uint local_3c8 [8];
  uint local_3a8;
  
  memset(auStack_bd8,0,0x800);
  local_bdc = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 0x460),auStack_bd8,0x800,0,&sStack_3d8,&local_bdc);
  if ((-1 < sVar1) && (FUN_0001db1c(auStack_bd8,sVar1,local_3c8), (local_3c8[0] & 0xffff) == 0x101))
  {
    *(undefined1 *)(param_1 + 0x47d) = 0;
    *(undefined1 *)(param_1 + 0x47c) = 2;
    *(uint *)(param_1 + 0x480) =
         (local_3a8 & 0xff0000) >> 8 | local_3a8 >> 0x18 | (local_3a8 & 0xff00) << 8 |
         local_3a8 << 0x18;
    *(char *)(param_1 + 0x47f) = (char)(undefined2)local_3c8[7];
    *(char *)(param_1 + 0x47e) = (char)((ushort)(undefined2)local_3c8[7] >> 8);
  }
  return 0;
}


/* 00016750 FUN_00016750 */

undefined4 FUN_00016750(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)malloc(4);
  puVar1 = DAT_000167e0;
  *puVar2 = 0;
  iVar5 = 0;
  *puVar1 = puVar2;
  if (0 < param_1) {
    do {
      piVar3 = (int *)FUN_00016328();
      iVar5 = iVar5 + 1;
      if (piVar3 == (int *)0x0) {
        return 0xffffffff;
      }
      FUN_00017cf0(piVar3[9],1,piVar3,DAT_000167e4);
      FUN_00017cf0(piVar3[0x118],1,piVar3,DAT_000167e8);
      piVar4 = (int *)*puVar1;
      *piVar3 = *piVar4;
      *piVar4 = (int)piVar3;
    } while (iVar5 < param_1);
  }
  return 0;
}


/* 000167ec FUN_000167ec */

int FUN_000167ec(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((0x1d < *(int *)(*(int *)(param_1 + 0x74) + 0x14)) ||
      (iVar2 = 0, *(int *)(*(int *)(param_1 + 0x74) + 0x1c) == 0)) &&
     (iVar2 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10),
     iVar2 < 0)) {
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}


/* 00016858 FUN_00016858 */

int FUN_00016858(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((0x1d < *(int *)(*(int *)(param_1 + 0x74) + 0x18)) ||
      (iVar2 = 0, *(int *)(*(int *)(param_1 + 0x74) + 0x20) == 0)) &&
     (iVar2 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10),
     iVar2 < 0)) {
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}


/* 000168c4 FUN_000168c4 */

int FUN_000168c4(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t local_24;
  sockaddr sStack_20;
  
  iVar3 = 0;
  local_24 = 0x10;
  if (-1 < *(int *)(param_1 + 8)) {
    iVar3 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,&sStack_20,&local_24);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else if (sStack_20.sa_data._2_4_ != *(int *)(DAT_00016978 + 4)) {
      memcpy((void *)(param_1 + 0x30),&sStack_20,local_24);
      iVar2 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0xc));
      }
    }
  }
  return iVar3;
}


/* 0001697c FUN_0001697c */

int FUN_0001697c(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t local_24;
  sockaddr sStack_20;
  
  iVar3 = 0;
  local_24 = 0x10;
  if (-1 < *(int *)(param_1 + 0xc)) {
    iVar3 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,&sStack_20,&local_24);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      iVar3 = -*piVar1;
    }
    else if (sStack_20.sa_data._2_4_ != *(int *)(DAT_00016a30 + 4)) {
      memcpy((void *)(param_1 + 0x40),&sStack_20,local_24);
      iVar2 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar2 + 0x20) != 0) {
        *(undefined4 *)(iVar2 + 0x20) = 0;
        thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0x10));
      }
    }
  }
  return iVar3;
}


/* 00016a34 FUN_00016a34 */

undefined4 * FUN_00016a34(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_00016a80;
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_1 = *puVar2;
  *puVar2 = 0;
  FUN_00017ca0(puVar2[9],puVar2,uVar1);
  FUN_00017ca0(puVar2[0x118],puVar2,DAT_00016a84);
  return puVar2;
}


/* 00016a88 FUN_00016a88 */

void FUN_00016a88(undefined4 param_1,int *param_2,int *param_3)

{
  FUN_00017cf0(param_3[9],1,param_3,DAT_00016ac8);
  FUN_00017cf0(param_3[0x118],1,param_3,DAT_00016acc);
  *param_3 = *param_2;
  *param_2 = (int)param_3;
  return;
}


/* 00016ad0 FUN_00016ad0 */

void FUN_00016ad0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x1c) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar3 + 0xc));
    iVar3 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  if (*(int *)(iVar3 + 0x20) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar3 + 0x20) = 0;
  }
  puVar1 = DAT_00016b94;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  FUN_00016a88(param_1,*puVar1,iVar3);
  uVar2 = DAT_00016b98;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_00017ca0(*(int *)(param_1 + 8),param_1,uVar2);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  FUN_00017ca0(*(int *)(param_1 + 0xc),param_1,DAT_00016b9c);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}


/* 00016ba0 FUN_00016ba0 */

undefined4 FUN_00016ba0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*DAT_00016c60 == 0) {
    return 0xfffffff5;
  }
  iVar2 = FUN_00016a34(*DAT_00016c60);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x24);
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 0x460);
    FUN_0001459c();
    FUN_0001459c(*(undefined4 *)(param_1 + 0xc));
    uVar4 = *(undefined4 *)(iVar2 + 0x44);
    uVar5 = *(undefined4 *)(iVar2 + 0x48);
    uVar7 = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    *(undefined4 *)(param_1 + 0x1c) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0x480);
    uVar5 = *(undefined4 *)(iVar2 + 0x484);
    uVar7 = *(undefined4 *)(iVar2 + 0x488);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x47c);
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    *(undefined4 *)(param_1 + 0x28) = uVar5;
    *(undefined4 *)(param_1 + 0x2c) = uVar7;
    uVar1 = *(uint *)(param_1 + 0x30) & 0xffff;
    if (uVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      if ((uVar3 & 0xffff) == 0) {
        return 0;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x40);
    }
    iVar6 = 0;
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = param_1 + 0x30;
    }
    if ((uVar3 & 0xffff) != 0) {
      iVar6 = param_1 + 0x40;
    }
    FUN_00016e20(param_1,iVar2,iVar6);
    return 0;
  }
  return 0xfffffff0;
}


/* 00016c64 FUN_00016c64 */

void FUN_00016c64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0xc));
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(int *)(iVar2 + 0x20) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0x10));
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  FUN_00017ca0(*(undefined4 *)(param_1 + 8),param_1,DAT_00016d30);
  uVar1 = DAT_00016d34;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,uVar1);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_00016a88(param_1,*DAT_00016d38,*(undefined4 *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}


/* 00016d3c FUN_00016d3c */

void FUN_00016d3c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x14) < 0x29) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    FUN_0001e6fc(*(undefined4 *)(param_1 + 8),3,param_1 + 0x30,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x1c) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  }
  return;
}


/* 00016dac FUN_00016dac */

void FUN_00016dac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x18) < 0x29) {
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    FUN_0001e6fc(*(undefined4 *)(param_1 + 0xc),3,param_1 + 0x40,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x20) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
  }
  return;
}


/* 00016e20 FUN_00016e20 */

int FUN_00016e20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  socklen_t local_1c;
  
  iVar1 = FUN_00015150();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  local_1c = 0x10;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) < 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) < 1) {
    return 0;
  }
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == 0x100007f)) {
      getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),&local_1c);
      getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),&local_1c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_0001fc38(0x32,param_1,DAT_00017008,DAT_0001700c);
        *(int *)(iVar1 + 0xc) = iVar2;
        if (iVar2 == 0) goto LAB_00016eb4;
        iVar1 = *(int *)(param_1 + 0x74);
        iVar2 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 1;
      }
      else {
        if (*(int *)(iVar1 + 0x1c) != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          goto LAB_00016eb4;
        }
        *(undefined4 *)(iVar1 + 0x1c) = 1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(int *)(iVar2 + 4) = param_1;
      }
      FUN_0001fc90(iVar2,0xffffffff);
    }
  }
LAB_00016eb4:
  if (param_3 != 0) {
    if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 4) == 0x100007f)) {
      getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),&local_1c);
      getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),&local_1c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74);
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) {
        iVar1 = FUN_0001fc38(0x32,param_1,DAT_00017000,DAT_00017004);
        *(int *)(iVar2 + 0x10) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x74);
        iVar1 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 1;
      }
      else {
        if (*(int *)(iVar2 + 0x20) != 0) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          return 0;
        }
        *(undefined4 *)(iVar2 + 0x20) = 1;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(int *)(iVar1 + 4) = param_1;
      }
      FUN_0001fc90(iVar1,0xffffffff);
    }
  }
  return 0;
}


/* 00017010 FUN_00017010 */

undefined4 * FUN_00017010(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x78);
  memset(__s,0,0x78);
  *__s = DAT_00017048;
  __s[3] = 0xffffffff;
  __s[2] = 0xffffffff;
  return __s;
}


/* 0001704c FUN_0001704c */

undefined4 FUN_0001704c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar4;
  
  switch(param_1) {
  case 0:
    puVar2 = DAT_00017100;
    uVar3 = DAT_00017104;
    goto LAB_0001707c;
  case 1:
    iVar1 = FUN_0001530c();
    bVar4 = iVar1 < 0;
    puVar2 = extraout_r2;
    uVar3 = extraout_r3;
    if (!bVar4) {
      puVar2 = DAT_00017100;
      uVar3 = DAT_00017114;
    }
    break;
  case 2:
    iVar1 = FUN_00015aa0(param_2);
    bVar4 = iVar1 < 0;
    puVar2 = extraout_r2_00;
    uVar3 = extraout_r3_00;
    if (!bVar4) {
      puVar2 = DAT_00017100;
      uVar3 = DAT_00017118;
    }
    break;
  case 3:
    iVar1 = FUN_00016220();
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00016750(param_2);
    puVar2 = DAT_00017100;
    uVar3 = DAT_0001711c;
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    goto LAB_0001707c;
  default:
    fprintf((FILE *)*DAT_0001710c,DAT_00017110,param_1);
    return 0xffffffff;
  }
  if (bVar4) {
    return 0xffffffff;
  }
LAB_0001707c:
  *puVar2 = uVar3;
  *DAT_00017108 = puVar2;
  return 0;
}


/* 00017120 FUN_00017120 */

size_t FUN_00017120(int param_1,int *param_2,int param_3)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;
  size_t __size;
  
  __size = param_3 + 1;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar1 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar1;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  puVar2 = *(undefined1 **)(param_1 + 8);
  iVar3 = 0;
  *puVar2 = 0;
  puVar2 = puVar2 + 2;
  *(char *)(*(int *)(param_1 + 8) + 1) = (char)param_3;
  memcpy(puVar2,(void *)(*param_2 + 1),param_3 - 1);
  if (0 < param_3) {
    do {
      puVar2[iVar3] = puVar2[iVar3] ^ *(byte *)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  *param_2 = *(int *)(param_1 + 8);
  return __size;
}


/* 000171c0 FUN_000171c0 */

uint FUN_000171c0(int param_1,int *param_2,int param_3)

{
  undefined1 *__src;
  uint __n;
  int iVar1;
  
  if ((2 < param_3) && (__n = (uint)*(byte *)(*param_2 + 1), (int)__n <= param_3)) {
    iVar1 = 1;
    __src = (undefined1 *)(*param_2 + 1);
    *__src = 0x80;
    if (1 < __n) {
      do {
        __src[iVar1] = __src[iVar1] ^ *(byte *)(param_1 + 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)__n);
    }
    memmove((void *)*param_2,__src,__n);
    return __n;
  }
  return 0xffffffff;
}


/* 0001722c FUN_0001722c */

void FUN_0001722c(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 00017254 FUN_00017254 */

undefined4 * FUN_00017254(undefined1 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 1) = param_1;
    *puVar1 = DAT_000172a0;
  }
  return puVar1;
}


/* 000172a4 FUN_000172a4 */

void FUN_000172a4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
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
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = param_1[iVar2 + 2];
    uVar3 = (uint)*(byte *)(param_2 + iVar4) + uVar3 + iVar1 & 0xff;
    iVar4 = iVar4 + 1;
    param_1[iVar2 + 2] = param_1[uVar3 + 2];
    iVar2 = iVar2 + 1;
    if (param_3 <= iVar4) {
      iVar4 = 0;
    }
    param_1[uVar3 + 2] = iVar1;
  } while (iVar2 < 0x100);
  return;
}


/* 00017b04 FUN_00017b04 */

void FUN_00017b04(uint *param_1,int param_2,int param_3)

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


/* 00017b78 FUN_00017b78 */

int FUN_00017b78(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_00017bf8) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_00017bfc)) &&
          (param_2 == *(int *)(iVar1 + *DAT_00017c00))) &&
         (param_3 == *(int *)(iVar1 + *DAT_00017c00 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_00017bf8);
  }
  return -1;
}


/* 00017c04 FUN_00017c04 */

void FUN_00017c04(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar3 = DAT_00017c98;
  piVar2 = DAT_00017c94;
  iVar8 = 0;
  iVar5 = *DAT_00017c8c;
  if (0 < iVar5) {
    iVar7 = *DAT_00017c90;
    do {
      iVar1 = iVar8 * 8;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar1 + iVar7)) {
        iVar6 = *piVar3;
        iVar4 = iVar1 + *piVar2;
        *(undefined4 *)(iVar1 + *piVar2) = 0xffffffff;
        *(undefined1 *)(iVar4 + 5) = 0;
        *piVar3 = iVar6 + 1;
        *(undefined1 *)(iVar4 + 4) = 0;
      }
    } while (iVar8 < iVar5);
  }
  FUN_0001cfd8(DAT_00017c9c,param_1);
  return;
}


/* 00017ca0 FUN_00017ca0 */

void FUN_00017ca0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00017b78();
  piVar1 = DAT_00017ce8;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_00017ce8;
  iVar3 = iVar2 * 8 + *DAT_00017cec;
  *(undefined4 *)(iVar2 * 8 + *DAT_00017cec) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 00017cf0 FUN_00017cf0 */

int FUN_00017cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = FUN_00017b78(param_1,param_3,param_4);
  piVar3 = DAT_00017df4;
  piVar2 = DAT_00017df0;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar7 = *DAT_00017df0 + iVar5 * 8;
    *(undefined1 *)(iVar7 + 5) = uVar1;
    *(char *)(iVar7 + 4) = (char)param_2;
    return iVar5;
  }
  piVar9 = DAT_00017dfc;
  if (*DAT_00017df8 < *DAT_00017df4 + 1) {
    iVar5 = *DAT_00017df8 + 0x10;
    __size = iVar5 * 8;
    pvVar6 = realloc((void *)*DAT_00017df0,__size);
    piVar9 = DAT_00017dfc;
    if (pvVar6 != (void *)0x0) {
      *piVar2 = (int)pvVar6;
      pvVar6 = realloc((void *)*piVar9,__size);
      piVar4 = DAT_00017df8;
      if (pvVar6 != (void *)0x0) {
        *piVar9 = (int)pvVar6;
        *piVar4 = iVar5;
        goto LAB_00017d60;
      }
    }
    iVar8 = -1;
  }
  else {
LAB_00017d60:
    iVar8 = *piVar3;
    iVar7 = *piVar9;
    iVar11 = *piVar2;
    iVar5 = iVar8 * 8;
    iVar10 = iVar5 + iVar11;
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar5 + iVar11) = param_1;
    *(undefined1 *)(iVar10 + 5) = uVar1;
    *(undefined4 *)(iVar5 + iVar7 + 4) = param_4;
    *piVar3 = iVar8;
    *(char *)(iVar10 + 4) = (char)param_2;
    *(undefined4 *)(iVar5 + iVar7) = param_3;
  }
  return iVar8;
}


/* 00017e00 FUN_00017e00 */

void FUN_00017e00(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  
  piVar3 = DAT_00017ec8;
  piVar2 = DAT_00017ec0;
  iVar10 = 0;
  iVar4 = 0;
  if (0 < *DAT_00017ec0) {
    iVar7 = iVar4;
    do {
      if (*(int *)(*DAT_00017ec4 + iVar7 * 8) == -1) {
        iVar4 = iVar7 + 1;
        iVar10 = iVar7;
        break;
      }
      iVar4 = iVar7 + 1;
      iVar7 = iVar4;
    } while (iVar4 < *DAT_00017ec0);
  }
  iVar7 = *DAT_00017ec0;
  if (iVar4 < iVar7) {
    iVar5 = *DAT_00017ec4;
    do {
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      puVar9 = (undefined4 *)(iVar10 * 8 + iVar5);
      if (*(int *)(iVar1 + iVar5) != -1) {
        iVar8 = *piVar3;
        uVar11 = ((undefined4 *)(iVar1 + iVar5))[1];
        puVar6 = (undefined4 *)(iVar1 + iVar8);
        *puVar9 = *(undefined4 *)(iVar1 + iVar5);
        puVar9[1] = uVar11;
        puVar9 = (undefined4 *)(iVar10 * 8 + iVar8);
        iVar10 = iVar10 + 1;
        uVar11 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar11;
      }
    } while (iVar4 < iVar7);
  }
  *DAT_00017ecc = 0;
  *piVar2 = iVar10;
  return;
}


/* 00017f3c FUN_00017f3c */

void FUN_00017f3c(void)

{
  FUN_0001d32c();
  signal(3,DAT_00017f54);
  return;
}


/* 00017f58 FUN_00017f58 */

void FUN_00017f58(void)

{
  int __fd;
  timeval tStack_14;
  uint local_c;
  
  __fd = open(DAT_00017fbc,0x800);
  if (__fd < 0) {
    gettimeofday(&tStack_14,(__timezone_ptr_t)0x0);
    local_c = tStack_14.tv_usec;
  }
  else {
    read(__fd,&local_c,4);
    close(__fd);
  }
  srand(local_c);
  srandom(local_c);
  return;
}


/* 00017fc0 FUN_00017fc0 */

undefined4 FUN_00017fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)malloc(0xc);
  puVar1 = DAT_00018010;
  uVar4 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *DAT_00018010;
    puVar2[2] = 0;
    uVar4 = 0;
    *puVar1 = puVar2;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    *puVar2 = uVar3;
  }
  return uVar4;
}


/* 00018014 FUN_00018014 */

void FUN_00018014(void)

{
  int *piVar1;
  int __fd;
  int iVar2;
  
  for (piVar1 = (int *)*DAT_00018068; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[2])(piVar1[1]);
  }
  FUN_0001a370();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 < 0x100);
  return;
}


/* 0001806c FUN_0001806c */

undefined4 FUN_0001806c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  *DAT_000180d4 = param_4;
  if (param_3 != 0) {
    iVar1 = FUN_00018b1c();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_00018ed0(param_3,param_4);
    FUN_00019018(param_3);
  }
  FUN_00017f58();
  FUN_0001cd64(DAT_000180d8);
  FUN_00017f3c();
  FUN_000217bc(DAT_000180dc);
  return 0;
}


/* 000180e0 FUN_000180e0 */

void FUN_000180e0(int param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar4 = DAT_000181bc;
  piVar3 = DAT_000181b8;
  iVar6 = 0;
  bVar8 = param_1 < 0;
  if (param_1 != 0) {
    bVar8 = 0 < *DAT_000181b8;
  }
  if (bVar8) {
    do {
      iVar7 = *piVar4;
      iVar1 = iVar6 * 8;
      uVar2 = *(ushort *)(iVar1 + iVar7 + 6);
      if ((uVar2 != 0) && (-1 < *(int *)(iVar1 + iVar7))) {
        uVar5 = uVar2 & 3;
        if (uVar5 != 0) {
          uVar5 = 1;
        }
        if ((uVar2 & 4) != 0) {
          uVar5 = uVar5 | 4;
        }
        if ((uVar2 & 8) != 0) {
          uVar5 = uVar5 | 8;
        }
        if ((uVar2 & 0x20) != 0) {
          uVar5 = uVar5 | 8;
        }
        if ((uVar2 & 0x10) != 0) {
          uVar5 = uVar5 | 8;
        }
        if (uVar5 != 0) {
          (**(code **)(iVar1 + *DAT_000181c0 + 4))
                    (*(undefined4 *)(iVar1 + *DAT_000181c0),uVar5,*(int *)(iVar1 + iVar7));
          iVar7 = *piVar4;
        }
        *(undefined1 *)(iVar1 + iVar7 + 7) = 0;
        param_1 = param_1 + -1;
        *(undefined1 *)(iVar1 + iVar7 + 6) = 0;
      }
      iVar6 = iVar6 + 1;
      iVar1 = param_1;
      if (param_1 != 0) {
        iVar1 = iVar6 - *piVar3;
      }
    } while (iVar1 < 0 != (param_1 != 0 && SBORROW4(iVar6,*piVar3)));
    return;
  }
  return;
}


/* 000181c4 FUN_000181c4 */

undefined4 FUN_000181c4(int param_1,void *param_2)

{
  void *__dest;
  
  __dest = DAT_00018210;
  if (param_1 == 0) {
    *DAT_0001820c = 0;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffff;
    }
    *DAT_0001820c = 1;
    if (param_2 != (void *)0x0) {
      memcpy(__dest,param_2,4);
    }
  }
  return 0;
}


/* 00018214 FUN_00018214 */

void FUN_00018214(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  nfds_t *pnVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  pnVar3 = DAT_00018444;
  puVar2 = DAT_00018440;
  piVar1 = DAT_0001843c;
  piVar6 = DAT_00018438;
  if (*DAT_00018434 == 1) {
    iVar5 = *DAT_00018438;
    while (iVar5 == 0) {
      do {
        if (*piVar1 != 0) {
          FUN_00017e00();
        }
        iVar5 = poll((pollfd *)*puVar2,*pnVar3,0);
        if (0 < iVar5) {
          FUN_000180e0();
        }
        if (iVar5 < 0) {
          piVar4 = __errno_location();
          if ((*piVar4 != 4) && (*piVar4 != 0xb)) goto LAB_000183ac;
        }
        else {
LAB_000183ac:
          if (*piVar6 != 0) break;
        }
      } while (0 < iVar5);
      param_1 = FUN_0001faa4();
      if (*piVar6 != 0) break;
      if (*piVar1 != 0) {
        FUN_00017e00();
      }
      param_1 = usleep(*DAT_0001844c * 1000);
      iVar5 = *DAT_00018438;
    }
  }
  else {
    iVar5 = *DAT_00018438;
    while (iVar5 == 0) {
      if (*piVar1 != 0) {
        FUN_00017e00();
      }
      iVar5 = poll((pollfd *)*puVar2,*pnVar3,0);
      param_1 = iVar5;
      if (0 < iVar5) {
        param_1 = FUN_000180e0();
      }
      if (iVar5 < 0) {
        piVar4 = __errno_location();
        param_1 = *piVar4;
        if ((param_1 != 4) && (param_1 != 0xb)) goto LAB_00018278;
      }
      else {
LAB_00018278:
        if ((*piVar6 != 0) || (param_1 = FUN_0001faa4(), *piVar6 != 0)) break;
        if (*piVar1 != 0) {
          FUN_00017e00();
        }
        param_1 = poll((pollfd *)*DAT_00018440,*DAT_00018444,param_1);
        if (0 < param_1) {
          param_1 = FUN_000180e0();
        }
      }
      iVar5 = *piVar6;
    }
  }
  for (piVar6 = (int *)*DAT_00018448; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    param_1 = (*(code *)piVar6[2])(piVar6[1]);
  }
  iVar5 = 1000;
  do {
    FUN_0001faa4(param_1);
    param_1 = poll((pollfd *)*puVar2,*pnVar3,0);
    if (0 < param_1) {
      param_1 = FUN_000180e0();
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


/* 000184b8 FUN_000184b8 */

undefined4 * FUN_000184b8(undefined4 *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s1;
  
  __s1 = (char *)*param_1;
  do {
    if (__s1 == (char *)0x0) {
      if (param_2 == (char *)0x0) {
        return param_1;
      }
      return (undefined4 *)0x0;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(__s1,param_2);
        goto LAB_00018524;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_00018524:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    __s1 = (char *)*param_1;
  } while( true );
}


/* 00018544 FUN_00018544 */

int * FUN_00018544(int *param_1,char param_2)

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


/* 00018574 FUN_00018574 */

undefined4 * FUN_00018574(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_000185d8;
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


/* 000185dc FUN_000185dc */

void FUN_000185dc(char *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != param_3))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[iVar2] == param_3) {
    *param_2 = param_1 + iVar2 + 1;
  }
  else {
    *param_2 = param_1 + iVar2;
  }
  return;
}


/* 0001863c FUN_0001863c */

undefined4 FUN_0001863c(int param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_00018680;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_00018680:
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


/* 00018714 FUN_00018714 */

undefined4 FUN_00018714(int param_1,byte *param_2,size_t param_3)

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
    if ((unaff_r10 & 3) != 0) goto LAB_00018744;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_00018744:
  piVar2 = DAT_00018878;
  bVar1 = *(byte *)(*DAT_00018878 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_00018878 + (uint)*param_2 * 2);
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


/* 0001887c FUN_0001887c */

undefined4 FUN_0001887c(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 000188b0 FUN_000188b0 */

undefined4 FUN_000188b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(4);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
  }
  *puVar1 = param_2;
  return 0;
}


/* 000188e8 FUN_000188e8 */

undefined4 FUN_000188e8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)malloc(4);
    *(int **)(param_1 + 0x10) = piVar1;
  }
  *piVar1 = *piVar1 + 1;
  return 0;
}


/* 00018924 FUN_00018924 */

undefined4 FUN_00018924(int *param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  char *local_20;
  char *local_1c;
  char *local_18;
  
  piVar2 = (int *)FUN_00018574(*param_1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)malloc(0x18);
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    if (*param_1 != 0) {
      *piVar2 = *param_1;
    }
    piVar1 = DAT_00018b18;
    iVar5 = *DAT_00018b18;
    piVar2[1] = param_1[3];
    piVar2[5] = iVar5;
    *piVar1 = (int)piVar2;
  }
  uVar3 = param_1[3];
  if ((uVar3 & 0x80) == 0) {
    if (uVar3 == 0) {
      FUN_0001887c(piVar2,DAT_00018b14);
      return 0;
    }
    if (uVar3 == 2) {
      lVar6 = strtol(param_2,&local_20,0);
      if (local_20 == param_2) {
        return 0xffffffff;
      }
      if (*local_20 != '\0') {
        return 0xffffffff;
      }
      iVar5 = FUN_0001887c(piVar2,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_000188b0(piVar2,lVar6);
    }
    else {
      iVar5 = FUN_0001887c(piVar2,param_2);
    }
  }
  else {
    if ((uVar3 & 0xffffff7f) != 0) {
      if ((uVar3 & 0xffffff7f) != 2) {
        if (*param_2 != '\0') {
          do {
            uVar4 = FUN_000185dc(param_2,&local_1c,0x2c);
            FUN_0001863c(piVar2,param_2,uVar4);
            param_2 = local_1c;
          } while (*local_1c != '\0');
        }
        piVar2[4] = piVar2[3];
        return 0;
      }
      if (*param_2 == '\0') {
        return 0;
      }
      while( true ) {
        uVar4 = FUN_000185dc(param_2,&local_18,0x2c);
        iVar5 = FUN_0001863c(piVar2,param_2,uVar4);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        iVar5 = FUN_00018714(piVar2,param_2,uVar4);
        if (iVar5 < 0) break;
        param_2 = local_18;
        if (*local_18 == '\0') {
          return 0;
        }
      }
      return 0xffffffff;
    }
    iVar5 = FUN_000188e8(piVar2);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 00018b1c FUN_00018b1c */

int FUN_00018b1c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  FILE *__stream;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  
  puVar1 = DAT_00018d3c;
  iVar11 = 1;
  if (1 < param_1) {
    do {
      pcVar8 = *(char **)(param_2 + iVar11 * 4);
      if (*pcVar8 == '-') {
        bVar7 = pcVar8[1];
        if (bVar7 == 0x2d) {
          pcVar8 = pcVar8 + 2;
          if (*pcVar8 == '\0') {
            iVar11 = iVar11 + 1;
            if (iVar11 < param_1) {
              bVar7 = 0;
              goto LAB_00018b50;
            }
          }
          else {
            pcVar6 = strchr(pcVar8,0x3d);
            if (pcVar6 == (char *)0x0) {
              sVar3 = strlen(pcVar8);
            }
            else {
              sVar3 = (int)pcVar6 - (int)pcVar8;
            }
            puVar4 = (undefined4 *)FUN_000184b8(param_3,pcVar8,sVar3);
            if (puVar4 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar4[3] & 0xffffff7f) == 0) {
              if (pcVar6 != (char *)0x0) {
                fprintf((FILE *)*puVar1,DAT_00018d50,*puVar4);
              }
              pcVar6 = (char *)0x0;
            }
            else if (pcVar6 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if (iVar11 == param_1) {
                pcVar6 = *(char **)(param_2 + iVar11 * 4);
LAB_00018cfc:
                __stream = (FILE *)*puVar1;
                pcVar8 = DAT_00018d4c;
LAB_00018c28:
                fprintf(__stream,pcVar8,pcVar6);
                return -1;
              }
              pcVar6 = *(char **)(param_2 + iVar11 * 4);
              if ((*pcVar6 == '-') && (pcVar6[1] != '\0')) goto LAB_00018cfc;
            }
            else {
              pcVar6 = pcVar6 + 1;
            }
            iVar2 = FUN_00018924(puVar4,pcVar6);
            if (iVar2 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar9 = (byte *)(pcVar8 + 1);
          if (bVar7 == 0) goto LAB_00018b50;
          do {
            iVar2 = FUN_00018544(param_3,bVar7);
            iVar5 = iVar11 + 1;
            pbVar10 = pbVar9 + 1;
            if (iVar2 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar2 + 0xc) & 0xffffff7f) == 0) {
              iVar2 = FUN_00018924(iVar2,DAT_00018d44);
              if (iVar2 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar10 != 0) || (param_1 <= iVar5)) {
                __stream = (FILE *)*puVar1;
                pcVar6 = (char *)(uint)*pbVar9;
                pcVar8 = DAT_00018d48;
                goto LAB_00018c28;
              }
              FUN_00018924(iVar2,*(undefined4 *)(param_2 + iVar5 * 4));
              iVar11 = iVar5;
            }
            bVar7 = *pbVar10;
            pbVar9 = pbVar10;
          } while (bVar7 != 0);
        }
      }
      else {
        bVar7 = 0;
LAB_00018b50:
        iVar2 = FUN_000184b8(param_3,bVar7,bVar7);
        if (*(int *)(iVar2 + 0xc) == 0) {
          fwrite(DAT_00018d40,1,0x1d,(FILE *)*puVar1);
        }
        FUN_00018924(iVar2,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 00018d54 FUN_00018d54 */

void FUN_00018d54(undefined4 param_1,FILE *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *__s;
  bool bVar11;
  byte local_420;
  byte local_41f [1023];
  
  memset(&local_420,0,0x400);
  while (pcVar4 = fgets((char *)&local_420,0x3ff,param_2), pcVar4 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_00018ec4 + (uint)local_420 * 2);
    bVar11 = (bVar1 & 0x20) == 0;
    if (bVar11) {
      bVar1 = local_420;
    }
    uVar9 = (uint)bVar1;
    pbVar10 = &local_420;
    __s = &local_420;
    if (!bVar11) {
      do {
        pbVar10 = pbVar10 + 1;
        uVar9 = (uint)*pbVar10;
        __s = pbVar10;
      } while ((*(byte *)(*DAT_00018ec4 + uVar9 * 2) & 0x20) != 0);
    }
    if (uVar9 != 0 && uVar9 != 0x23) {
      sVar5 = strlen((char *)__s);
      piVar2 = DAT_00018ec4;
      pbVar10 = __s + (sVar5 - 1);
      bVar1 = *(byte *)(*DAT_00018ec4 + (uint)__s[sVar5 - 1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar10 = pbVar10 + -1;
        bVar1 = *(byte *)(*DAT_00018ec4 + (uint)*pbVar10 * 2);
      }
      *pbVar10 = 0;
      pcVar6 = strchr((char *)__s,0x3d);
      pcVar4 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        pcVar4 = pcVar6 + 1;
        *pcVar6 = '\0';
        piVar3 = DAT_00018ec4;
        pbVar10 = (byte *)(pcVar6 + -1);
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar10 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar10 = 0;
          pbVar10 = pbVar10 + -1;
          bVar1 = *(byte *)(*piVar3 + (uint)*pbVar10 * 2);
        }
      }
      puVar7 = (undefined4 *)FUN_000184b8(param_1,__s,0);
      if (puVar7 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_00018ec8,DAT_00018ecc,0);
      }
      else {
        iVar8 = FUN_00018574(*puVar7);
        if (iVar8 == 0) {
          FUN_00018924(puVar7,pcVar4);
        }
      }
    }
  }
  return;
}


/* 00018ed0 FUN_00018ed0 */

void FUN_00018ed0(int *param_1,undefined4 param_2)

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
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_000190b0(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_000190b0(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_00019010);
        if (pFVar4 != (FILE *)0x0) {
          FUN_00018d54(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_00019008);
  sprintf(acStack_98,DAT_0001900c,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_00019010);
  if (pFVar4 != (FILE *)0x0) {
    FUN_00018d54(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_00019014,param_2);
  pFVar4 = fopen(acStack_98,DAT_00019010);
  if (pFVar4 != (FILE *)0x0) {
    FUN_00018d54(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 00019018 FUN_00019018 */

void FUN_00019018(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *extraout_r1;
  undefined8 uVar3;
  
  if (*param_1 == 0) {
    return;
  }
  do {
    if ((((param_1[2] != 0) &&
         (uVar3 = FUN_0001f480(param_1[2],param_2), param_2 = (char *)((ulonglong)uVar3 >> 0x20),
         pcVar1 = (char *)uVar3, pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) &&
       ((iVar2 = FUN_00018574(*param_1), iVar2 == 0 ||
        (param_2 = pcVar1, *(int *)(iVar2 + 0xc) == 0)))) {
      FUN_00018924(param_1);
      param_2 = extraout_r1;
    }
    param_1 = param_1 + 5;
  } while (*param_1 != 0);
  return;
}


/* 000190b0 FUN_000190b0 */

undefined4 * FUN_000190b0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_00018574();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar4;
  }
  if ((iVar2 == 0) || (puVar3 = *(undefined4 **)(iVar2 + 0xc), puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)0x0;
  }
  else if ((param_2 & 1) == 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else if ((*(uint *)(iVar2 + 4) & 0x80) == 0) {
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
  }
  else {
    iVar2 = 0;
    if (0 < (int)param_3) {
      do {
        piVar1 = puVar3 + iVar2;
        iVar2 = iVar2 + 1;
        if (*piVar1 == 0) {
          return (undefined4 *)0x0;
        }
      } while (iVar2 < (int)param_3);
    }
    puVar3 = (undefined4 *)puVar3[iVar2];
  }
  return puVar3;
}


/* 0001916c FUN_0001916c */

char * FUN_0001916c(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *local_c;
  
  __s1 = (char *)FUN_000190b0(param_1,0);
  pcVar3 = __s1;
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_000191d8);
    pcVar3 = (char *)0x1;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_c,0);
      pcVar3 = (char *)(uint)(lVar2 != 0 && local_c != __s1);
    }
  }
  return pcVar3;
}


/* 000191dc FUN_000191dc */

undefined4 * FUN_000191dc(void)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  local_c = 0;
  puVar1 = (undefined4 *)FUN_00020cd4(&local_c,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = local_c;
    puVar1[2] = puVar1[2] + 1;
  }
  return puVar1;
}


/* 00019258 FUN_00019258 */

void FUN_00019258(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = param_1[2] + 1;
  return;
}


/* 0001928c FUN_0001928c */

void FUN_0001928c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_10;
  
  if (1 < (int)param_1[2]) {
    param_1[2] = param_1[2] + -1;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_10 = *param_1;
  for (piVar1 = (int *)FUN_000198e8(); piVar1 != (int *)0x0; piVar1 = (int *)FUN_000198f8(piVar1)) {
    if (*piVar1 != 0) {
      FUN_000209f4(*piVar1,piVar1[1]);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00020dc8(&local_10);
  return;
}


/* 0001932c FUN_0001932c */

undefined4 FUN_0001932c(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 00019334 FUN_00019334 */

undefined4 FUN_00019334(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar4[1] = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar1 = *(int *)(param_1 + 4);
      goto LAB_0001939c;
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = 0;
      iVar3 = *(int *)(param_1 + 0xc);
      if (0 < iVar1) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar3 = *(int *)(iVar3 + 8);
        } while (iVar2 < iVar1);
      }
      puVar4[2] = iVar3;
      goto LAB_0001939c;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_0001939c:
  *(int *)(param_1 + 4) = iVar1 + 1;
  return 0;
}


/* 00019418 FUN_00019418 */

int FUN_00019418(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  iVar1 = FUN_00020978(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar5[2];
    puVar5[2] = 0;
  }
  if (puVar5 == (undefined4 *)0x0) {
    FUN_000209f4(param_3,iVar1);
    return 0;
  }
  *puVar5 = param_3;
  puVar5[1] = iVar1;
  if (param_2 == 0) {
    puVar5[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar5;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar2 = *(int *)(param_1 + 4);
      goto LAB_00019490;
    }
    iVar2 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        do {
          bVar6 = iVar3 == param_2;
          iVar3 = iVar3 + 1;
          if (bVar6) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar3 < iVar2);
      }
      puVar5[2] = iVar4;
      goto LAB_00019490;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar5;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar5;
LAB_00019490:
  *(int *)(param_1 + 4) = iVar2 + 1;
  return iVar1;
}


/* 00019528 FUN_00019528 */

undefined4 FUN_00019528(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar2[2];
    puVar2[2] = 0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 **)(iVar1 + 8) = puVar2;
    }
    puVar2[1] = param_2;
    if (iVar1 == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar2;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 000195a8 FUN_000195a8 */

int FUN_000195a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00020978(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar3[2];
    puVar3[2] = 0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      *(undefined4 **)(iVar2 + 8) = puVar3;
    }
    *puVar3 = param_2;
    puVar3[1] = iVar1;
    if (iVar2 == 0) {
      *(undefined4 **)(param_1 + 0xc) = puVar3;
    }
    *(undefined4 **)(param_1 + 0x10) = puVar3;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return iVar1;
  }
  FUN_000209f4(param_2,iVar1);
  return 0;
}


/* 00019658 FUN_00019658 */

undefined4 FUN_00019658(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3[1] == param_2) {
      *(undefined4 *)(param_1 + 0xc) = puVar3[2];
      if (puVar3 == *(undefined4 **)(param_1 + 0x10)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      iVar2 = *(int *)(param_1 + 4);
      puVar3[2] = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar2 + -1;
      *(undefined4 **)(param_1 + 0x14) = puVar3;
      return 0;
    }
    for (puVar1 = (undefined4 *)puVar3[2]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      if (puVar1[1] == param_2) {
        puVar3[2] = puVar1[2];
        if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
          *(undefined4 **)(param_1 + 0x10) = puVar3;
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        iVar2 = *(int *)(param_1 + 4);
        puVar1[2] = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 4) = iVar2 + -1;
        *(undefined4 **)(param_1 + 0x14) = puVar1;
        return 0;
      }
      puVar3 = puVar1;
    }
  }
  return 0xffffffff;
}


/* 00019748 FUN_00019748 */

undefined4 FUN_00019748(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (puVar5 = *(undefined4 **)(param_1 + 0xc), puVar5 != (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)puVar5[2];
    if (param_2 == 0) {
      puVar5[2] = puVar3[2];
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      iVar1 = *(int *)(param_1 + 4);
      puVar5[2] = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(undefined4 **)(param_1 + 0x14) = puVar5;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        puVar4 = puVar3;
        bVar6 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar6) {
          puVar5[2] = puVar4[2];
          if (puVar4 == *(undefined4 **)(param_1 + 0x10)) {
            *(undefined4 **)(param_1 + 0x10) = puVar5;
          }
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          iVar1 = *(int *)(param_1 + 4);
          puVar4[2] = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(undefined4 **)(param_1 + 0x14) = puVar4;
          return 0;
        }
        puVar3 = (undefined4 *)puVar4[2];
        puVar5 = puVar4;
      } while ((int)uVar2 < iVar1);
    }
  }
  return 0xffffffff;
}


/* 000198e8 FUN_000198e8 */

undefined4 FUN_000198e8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 000198f8 FUN_000198f8 */

int FUN_000198f8(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 8);
  }
  return param_1;
}


/* 00019904 FUN_00019904 */

int FUN_00019904(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  return param_1;
}


/* 00019910 FUN_00019910 */

undefined4 FUN_00019910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    do {
      piVar3 = (int *)piVar1[2];
      if (*piVar1 != 0) {
        FUN_000209f4(*piVar1,piVar1[1]);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[2] = *(int *)(param_1 + 0x14);
      *(int **)(param_1 + 0x14) = piVar1;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x0);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_2 + 0xc);
  do {
    if (piVar1 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar1 == 0) {
      FUN_00019528(param_1,piVar1[1]);
    }
    else {
      iVar2 = FUN_000195a8(param_1,*piVar1);
      if ((iVar2 == 0) || (iVar2 = FUN_00020a24(*piVar1,iVar2,piVar1[1]), iVar2 < 0)) {
        return 0xffffffff;
      }
    }
    piVar1 = (int *)piVar1[2];
  } while( true );
}


/* 000199e8 FUN_000199e8 */

int * FUN_000199e8(void)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  piVar1 = (int *)FUN_00020cd4(&local_c,0x14);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[1] = local_c;
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


/* 00019b28 FUN_00019b28 */

void FUN_00019b28(int param_1)

{
  FUN_00020cd4(param_1 + 4);
  return;
}


/* 00019b30 FUN_00019b30 */

void FUN_00019b30(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 8) = param_2;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = param_2;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


/* 00019b48 FUN_00019b48 */

undefined4 * FUN_00019b48(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_2), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[3];
  }
  return puVar2;
}


/* 00019b84 FUN_00019b84 */

int FUN_00019b84(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00019b48();
  if (iVar1 != 0) {
    iVar2 = strcmp((char *)**(undefined4 **)(iVar1 + 4),(char *)*param_3);
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  iVar1 = FUN_00020978(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  else {
    param_1[4] = puVar3[3];
    puVar3[3] = 0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    FUN_000209f4(param_3,iVar1);
    return 0;
  }
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = iVar1;
  FUN_00019b30(param_1,puVar3);
  return iVar1;
}


/* 00019c84 FUN_00019c84 */

undefined4 FUN_00019c84(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00019b48();
  if (puVar1 == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      param_1[4] = puVar1[3];
      puVar1[3] = 0;
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = param_2;
    FUN_00019b30(param_1,puVar1);
  }
  if (puVar1[1] == 0) {
    puVar1[2] = param_3;
  }
  else {
    FUN_00020a24(puVar1[1],puVar1[2],param_3);
  }
  return 0;
}


/* 00019d3c FUN_00019d3c */

undefined4 FUN_00019d3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00019b48();
  if (puVar1 == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      param_1[4] = puVar1[3];
      puVar1[3] = 0;
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = param_2;
    FUN_00019b30(param_1,puVar1);
  }
  puVar1[2] = param_3;
  return 0;
}


/* 00019de0 FUN_00019de0 */

undefined4 FUN_00019de0(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  
  puVar1 = (undefined4 *)FUN_00019b48();
  if (puVar1 == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      param_1[4] = puVar1[3];
      puVar1[3] = 0;
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = param_2;
    FUN_00019b30(param_1,puVar1);
  }
  __s = (char *)puVar1[2];
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    sVar3 = strlen(param_3);
    if (sVar3 <= sVar2) goto LAB_00019e4c;
  }
  sVar2 = strlen(param_3);
  __s = (char *)FUN_00019b28(param_1,sVar2 + 1);
  if (__s == (char *)0x0) {
    return 0xffffffff;
  }
  puVar1[2] = __s;
LAB_00019e4c:
  strcpy(__s,param_3);
  return 0;
}


/* 00019ed4 FUN_00019ed4 */

undefined4 FUN_00019ed4(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar4[2] != param_2) {
    puVar1 = (undefined4 *)puVar4[3];
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      if (puVar1[2] == param_2) break;
      puVar4 = puVar1;
      puVar1 = (undefined4 *)puVar1[3];
    }
    puVar4[3] = puVar1[3];
    iVar2 = puVar1[1];
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      *(undefined4 **)(param_1 + 0xc) = puVar4;
    }
    if (iVar2 != 0) {
      FUN_000209f4(iVar2,puVar1[2]);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    return 0;
  }
  uVar3 = puVar4[3];
  if (puVar4 == *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (puVar4[1] != 0) {
    FUN_000209f4(puVar4[1],puVar4[2]);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  return 0;
}


/* 00019fe8 FUN_00019fe8 */

undefined4 FUN_00019fe8(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = strcmp((char *)*puVar4,param_2);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)puVar4[3];
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar2 = strcmp((char *)*puVar1,param_2);
      if (iVar2 == 0) break;
      puVar4 = puVar1;
      puVar1 = (undefined4 *)puVar1[3];
    }
    puVar4[3] = puVar1[3];
    iVar2 = puVar1[1];
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      *(undefined4 **)(param_1 + 0xc) = puVar4;
    }
    if (iVar2 != 0) {
      FUN_000209f4(iVar2,puVar1[2]);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    return 0;
  }
  uVar3 = puVar4[3];
  if (puVar4 == *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (puVar4[1] != 0) {
    FUN_000209f4(puVar4[1],puVar4[2]);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  return 0;
}


/* 0001a130 FUN_0001a130 */

undefined4 FUN_0001a130(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00019b48();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 0001a294 FUN_0001a294 */

undefined4 FUN_0001a294(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0001a2a4 FUN_0001a2a4 */

int FUN_0001a2a4(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xc);
  }
  return param_1;
}


/* 0001a2d4 FUN_0001a2d4 */

int FUN_0001a2d4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_0001a364;
  iVar3 = 0;
  fprintf((FILE *)*DAT_0001a364,DAT_0001a368,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0001a36c,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 0001a370 FUN_0001a370 */

void FUN_0001a370(void)

{
  fsync(*DAT_0001a37c);
  return;
}


/* 0001a380 FUN_0001a380 */

void FUN_0001a380(void *param_1,size_t param_2)

{
  write(*DAT_0001a3a4,param_1,param_2);
  return;
}


/* 0001a4ac FUN_0001a4ac */

void FUN_0001a4ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_11c [256];
  
  if (*DAT_0001a520 <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_11c,0xff,DAT_0001a524,param_2,param_3,param_4,pcVar2);
    FUN_0001a380(acStack_11c,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 0001a528 FUN_0001a528 */

void FUN_0001a528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0001a590 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0001a594,param_2,param_3,param_4);
    FUN_0001a380(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0001a598 FUN_0001a598 */

void FUN_0001a598(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0001a600 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0001a604,param_2,param_3,param_4);
    FUN_0001a380(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0001a6b4 FUN_0001a6b4 */

void FUN_0001a6b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar2 = DAT_0001a740;
  fwrite(DAT_0001a744,1,0x12,(FILE *)*DAT_0001a740);
  iVar4 = DAT_0001a74c;
  piVar3 = DAT_0001a748;
  iVar5 = *DAT_0001a748;
  iVar1 = 0;
  while (0 < iVar5) {
    uVar6 = *(undefined4 *)(iVar4 + (iVar5 + -1) * 4);
    *piVar3 = iVar5 + -1;
    iVar5 = FUN_00021354(uVar6);
    if (iVar5 == 0) {
      iVar5 = DAT_0001a750;
    }
    fprintf((FILE *)*puVar2,DAT_0001a754,iVar1,iVar5,uVar6);
    iVar1 = iVar1 + 1;
    iVar5 = *piVar3;
  }
  return;
}


/* 0001a758 FUN_0001a758 */

void FUN_0001a758(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001a78c;
  *param_1 = DAT_0001a788;
  param_1[1] = uVar1;
  param_1[5] = 0;
  param_1[4] = 0;
  uVar1 = DAT_0001a794;
  param_1[2] = DAT_0001a790;
  param_1[3] = uVar1;
  return;
}


/* 0001a798 FUN_0001a798 */

void FUN_0001a798(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  void *unaff_r7;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  if (uVar1 == 0) {
    unaff_r7 = (void *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    unaff_r7 = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_0001a7f4;
    memcpy(unaff_r7,param_2,uVar2);
    FUN_0001a948(param_1,(void *)(param_1 + 0x18));
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
    unaff_r7 = (void *)(param_1 + 0x18);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy(unaff_r7,param_2,0x40);
    FUN_0001a948(param_1,unaff_r7);
    param_2 = (void *)((int)param_2 + 0x40);
  }
LAB_0001a7f4:
  memcpy(unaff_r7,param_2,param_3);
  return;
}


/* 0001a864 FUN_0001a864 */

void FUN_0001a864(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint __n;
  void *__s;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_0001a948(param_2,param_2 + 6);
    param_2[0x13] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_0001a948(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 0001a948 FUN_0001a948 */

void FUN_0001a948(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  
  uVar15 = param_1[2];
  uVar17 = param_1[3];
  uVar16 = param_1[1];
  iVar1 = *param_2;
  uVar18 = *param_1 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar1 + 0xd76aa478;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar2 = param_2[1];
  uVar17 = uVar17 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar2 + 0xe8c7b756;
  uVar17 = (uVar17 >> 0x14 | uVar17 * 0x1000) + uVar18;
  iVar3 = param_2[2];
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar3 + 0x242070db;
  uVar15 = (uVar15 >> 0xf | uVar15 * 0x20000) + uVar17;
  iVar4 = param_2[3];
  uVar16 = uVar16 + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar4 + 0xc1bdceee;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar15;
  iVar5 = param_2[4];
  uVar18 = uVar18 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar5 + 0xf57c0faf;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar14 = param_2[5];
  uVar17 = uVar17 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar14 + 0x4787c62a;
  uVar17 = (uVar17 >> 0x14 | uVar17 * 0x1000) + uVar18;
  iVar6 = param_2[6];
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar6 + 0xa8304613;
  uVar15 = (uVar15 >> 0xf | uVar15 * 0x20000) + uVar17;
  iVar11 = param_2[7];
  uVar16 = uVar16 + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar11 + 0xfd469501;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar15;
  iVar7 = param_2[8];
  uVar18 = uVar18 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar7 + 0x698098d8;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar8 = param_2[9];
  uVar17 = uVar17 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar8 + 0x8b44f7af;
  uVar17 = (uVar17 >> 0x14 | uVar17 * 0x1000) + uVar18;
  iVar12 = param_2[10];
  uVar15 = (uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar12) - 0xa44f;
  uVar15 = (uVar15 >> 0xf | uVar15 * 0x20000) + uVar17;
  iVar9 = param_2[0xb];
  uVar16 = uVar16 + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar9 + 0x895cd7be;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar15;
  iVar19 = param_2[0xc];
  uVar18 = uVar18 + (uVar17 ^ uVar16 & (uVar15 ^ uVar17)) + iVar19 + 0x6b901122;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar13 = param_2[0xd];
  uVar17 = uVar17 + (uVar15 ^ uVar18 & (uVar16 ^ uVar15)) + iVar13 + 0xfd987193;
  uVar17 = (uVar17 >> 0x14 | uVar17 * 0x1000) + uVar18;
  iVar10 = param_2[0xe];
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar10 + 0xa679438e;
  uVar15 = (uVar15 >> 0xf | uVar15 * 0x20000) + uVar17;
  iVar20 = param_2[0xf];
  uVar16 = uVar16 + (uVar18 ^ uVar15 & (uVar17 ^ uVar18)) + iVar20 + 0x49b40821;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar2 + 0xf61e2562;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar6 + 0xc040b340;
  uVar17 = (uVar17 >> 0x17 | uVar17 * 0x200) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar9 + 0x265e5a51;
  uVar15 = (uVar15 >> 0x12 | uVar15 * 0x4000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar1 + 0xe9b6c7aa;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar14 + 0xd62f105d;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar12 + 0x2441453;
  uVar17 = (uVar17 >> 0x17 | uVar17 * 0x200) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar20 + 0xd8a1e681;
  uVar15 = (uVar15 >> 0x12 | uVar15 * 0x4000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar5 + 0xe7d3fbc8;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar8 + 0x21e1cde6;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar10 + 0xc33707d6;
  uVar17 = (uVar17 >> 0x17 | uVar17 * 0x200) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar4 + 0xf4d50d87;
  uVar15 = (uVar15 >> 0x12 | uVar15 * 0x4000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar7 + 0x455a14ed;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ uVar17 & (uVar16 ^ uVar15)) + iVar13 + 0xa9e3e905;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar3 + 0xfcefa3f8;
  uVar17 = (uVar17 >> 0x17 | uVar17 * 0x200) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ uVar16 & (uVar17 ^ uVar18)) + iVar11 + 0x676f02d9;
  uVar15 = (uVar15 >> 0x12 | uVar15 * 0x4000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ uVar18 & (uVar15 ^ uVar17)) + iVar19 + 0x8d2a4c8a;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar15;
  uVar18 = (uVar18 + (uVar16 ^ uVar15 ^ uVar17) + iVar14) - 0x5c6be;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar17 = uVar17 + (uVar18 ^ uVar16 ^ uVar15) + iVar7 + 0x8771f681;
  uVar17 = (uVar17 >> 0x15 | uVar17 * 0x800) + uVar18;
  uVar15 = uVar15 + (uVar17 ^ uVar18 ^ uVar16) + iVar9 + 0x6d9d6122;
  uVar15 = (uVar15 >> 0x10 | uVar15 * 0x10000) + uVar17;
  uVar16 = uVar16 + (uVar15 ^ uVar17 ^ uVar18) + iVar10 + 0xfde5380c;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar15;
  uVar18 = uVar18 + (uVar16 ^ uVar15 ^ uVar17) + iVar2 + 0xa4beea44;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar17 = uVar17 + (uVar18 ^ uVar16 ^ uVar15) + iVar5 + 0x4bdecfa9;
  uVar17 = (uVar17 >> 0x15 | uVar17 * 0x800) + uVar18;
  uVar15 = uVar15 + (uVar17 ^ uVar18 ^ uVar16) + iVar11 + 0xf6bb4b60;
  uVar15 = (uVar15 >> 0x10 | uVar15 * 0x10000) + uVar17;
  uVar16 = uVar16 + (uVar15 ^ uVar17 ^ uVar18) + iVar12 + 0xbebfbc70;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar15;
  uVar18 = uVar18 + (uVar16 ^ uVar15 ^ uVar17) + iVar13 + 0x289b7ec6;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar17 = uVar17 + (uVar18 ^ uVar16 ^ uVar15) + iVar1 + 0xeaa127fa;
  uVar17 = (uVar17 >> 0x15 | uVar17 * 0x800) + uVar18;
  uVar15 = uVar15 + (uVar17 ^ uVar18 ^ uVar16) + iVar4 + 0xd4ef3085;
  uVar15 = (uVar15 >> 0x10 | uVar15 * 0x10000) + uVar17;
  uVar16 = uVar16 + (uVar15 ^ uVar17 ^ uVar18) + iVar6 + 0x4881d05;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar15;
  uVar18 = uVar18 + (uVar16 ^ uVar15 ^ uVar17) + iVar8 + 0xd9d4d039;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar17 = uVar17 + (uVar18 ^ uVar16 ^ uVar15) + iVar19 + 0xe6db99e5;
  uVar17 = (uVar17 >> 0x15 | uVar17 * 0x800) + uVar18;
  uVar15 = uVar15 + (uVar17 ^ uVar18 ^ uVar16) + iVar20 + 0x1fa27cf8;
  uVar15 = (uVar15 >> 0x10 | uVar15 * 0x10000) + uVar17;
  uVar16 = uVar16 + (uVar15 ^ uVar17 ^ uVar18) + iVar3 + 0xc4ac5665;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar1 + 0xf4292244;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar11 + 0x432aff97;
  uVar17 = (uVar17 >> 0x16 | uVar17 * 0x400) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar10 + 0xab9423a7;
  uVar15 = (uVar15 >> 0x11 | uVar15 * 0x8000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar14 + 0xfc93a039;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar19 + 0x655b59c3;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar4 + 0x8f0ccc92;
  uVar17 = (uVar17 >> 0x16 | uVar17 * 0x400) + uVar18;
  uVar15 = (uVar15 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar12) - 0x100b83;
  uVar15 = (uVar15 >> 0x11 | uVar15 * 0x8000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar2 + 0x85845dd1;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar7 + 0x6fa87e4f;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar20 + 0xfe2ce6e0;
  uVar17 = (uVar17 >> 0x16 | uVar17 * 0x400) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar6 + 0xa3014314;
  uVar15 = (uVar15 >> 0x11 | uVar15 * 0x8000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar13 + 0x4e0811a1;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar15;
  uVar18 = uVar18 + (uVar15 ^ (uVar16 | ~uVar17)) + iVar5 + 0xf7537e82;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar17 = uVar17 + (uVar16 ^ (uVar18 | ~uVar15)) + iVar9 + 0xbd3af235;
  uVar17 = (uVar17 >> 0x16 | uVar17 * 0x400) + uVar18;
  uVar15 = uVar15 + (uVar18 ^ (uVar17 | ~uVar16)) + iVar3 + 0x2ad7d2bb;
  uVar15 = (uVar15 >> 0x11 | uVar15 * 0x8000) + uVar17;
  uVar16 = uVar16 + (uVar17 ^ (uVar15 | ~uVar18)) + iVar8 + 0xeb86d391;
  param_1[3] = param_1[3] + uVar17;
  *param_1 = *param_1 + uVar18;
  param_1[1] = param_1[1] + (uVar16 >> 0xb | uVar16 * 0x200000) + uVar15;
  param_1[2] = param_1[2] + uVar15;
  return;
}


/* 0001b4e4 FUN_0001b4e4 */

void FUN_0001b4e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_6c [88];
  
  FUN_0001a758(auStack_6c);
  FUN_0001a798(auStack_6c,param_1,param_2);
  FUN_0001a864(param_3,auStack_6c);
  return;
}


/* 0001b528 FUN_0001b528 */

char * FUN_0001b528(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0001b54c,0xff);
  pcVar2 = DAT_0001b54c;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0001b550 FUN_0001b550 */

undefined4 FUN_0001b550(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0001b528();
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


/* 0001b5e8 FUN_0001b5e8 */

int FUN_0001b5e8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  bVar1 = false;
  iVar2 = FUN_0001d708(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    local_1c = 5;
    local_20 = 1;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if ((-1 < iVar2) && (iVar2 = connect(param_1,param_2,param_3), -1 < iVar2)) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 0001b6c4 FUN_0001b6c4 */

int FUN_0001b6c4(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  
  iVar2 = FUN_0001d708(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    bVar1 = false;
    if ((0 < param_1) || (param_1 = socket(2,1,6), bVar1 = true, -1 < param_1)) {
      iVar2 = setsockopt(param_1,1,2,&local_1c,4);
      if ((-1 < iVar2) && (iVar2 = bind(param_1,param_2,param_3), -1 < iVar2)) {
        return param_1;
      }
      if (bVar1) {
        close(param_1);
      }
    }
  }
  return -1;
}


/* 0001b798 FUN_0001b798 */

int FUN_0001b798(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_0001b6c4();
  if (((-1 < __fd) && (iVar1 = FUN_0001d708(param_2,param_3), iVar1 != 0)) &&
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


/* 0001b830 FUN_0001b830 */

int FUN_0001b830(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_0001d708(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 0001b8cc FUN_0001b8cc */

int FUN_0001b8cc(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  undefined4 local_34;
  undefined4 local_30;
  sockaddr local_2c;
  
  bVar1 = false;
  iVar2 = FUN_0001d708(param_2,param_3);
  if (iVar2 == 0) {
    return -1;
  }
  uVar3._0_2_ = param_2->sa_family;
  uVar3._2_1_ = param_2->sa_data[0];
  uVar3._3_1_ = param_2->sa_data[1];
  if ((uVar3 & 0xffff) != 2) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    uVar3._0_2_ = param_2->sa_family;
    uVar3._2_1_ = param_2->sa_data[0];
    uVar3._3_1_ = param_2->sa_data[1];
    bVar1 = true;
  }
  if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
    local_2c.sa_data[6] = '\0';
    local_2c.sa_data[7] = '\0';
    local_2c.sa_data[8] = '\0';
    local_2c.sa_data[9] = '\0';
    local_2c.sa_data[10] = '\0';
    local_2c.sa_data[0xb] = '\0';
    local_2c.sa_data[0xc] = '\0';
    local_2c.sa_data[0xd] = '\0';
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    local_2c.sa_data[0] = (char)(uVar3 >> 0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data[1] = (char)(uVar3 >> 0x18);
    iVar2 = bind(param_1,&local_2c,0x10);
    if (iVar2 < 0) goto LAB_0001b9ac;
    local_34 = *(undefined4 *)(param_2->sa_data + 2);
    local_30 = 0;
    iVar2 = setsockopt(param_1,0,0x23,&local_34,8);
  }
  else {
    if (uVar3 >> 0x10 == 0) {
      iVar2 = 0;
      do {
        uVar3 = random();
        sVar6 = (short)uVar3;
        if ((uVar3 & 0xffff) < 5000) {
          sVar6 = (short)uVar3 + 5000;
        }
        param_2->sa_data[0] = (char)sVar6;
        param_2->sa_data[1] = (char)((ushort)sVar6 >> 8);
        iVar4 = bind(param_1,param_2,param_3);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        iVar2 = iVar2 + 1;
        if (*piVar5 != 0x16) goto LAB_0001b9ac;
      } while (iVar2 < 100);
      if (iVar2 != 100) {
        return param_1;
      }
      goto LAB_0001b9ac;
    }
    iVar2 = bind(param_1,param_2,param_3);
  }
  if (-1 < iVar2) {
    return param_1;
  }
LAB_0001b9ac:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 0001ba80 FUN_0001ba80 */

int FUN_0001ba80(int param_1,char *param_2)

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


/* 0001bb50 FUN_0001bb50 */

int FUN_0001bb50(int param_1,char *param_2)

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


/* 0001bc14 FUN_0001bc14 */

ssize_t FUN_0001bc14(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint uVar8;
  iovec local_4c;
  void *local_44 [2];
  msghdr local_3c;
  
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_3c.msg_iov = (iovec *)0x0;
  local_3c.msg_iovlen = 0;
  local_3c.msg_control = (undefined1 *)0x0;
  local_3c.msg_controllen = 0;
  local_3c.msg_flags = 0;
  local_4c.iov_len = 0;
  local_44[0] = (void *)0x0;
  local_44[1] = (void *)0x0;
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  uVar5 = *(uint *)(param_2 + 0x24);
  local_44[1] = *(void **)(param_2 + 0x2c);
  local_44[0] = *(void **)(param_2 + 0x28);
  local_4c.iov_len = local_4c.iov_len + 1;
  local_3c.msg_iov = &local_4c;
  local_3c.msg_iovlen = 2;
  if (uVar5 != 0) {
    iVar2 = -(uVar5 * 4 + 0xc);
    uVar8 = 0;
    sVar6 = uVar5 * 4 + 0xc;
    *(undefined4 *)((int)local_44 + iVar2) = 1;
    *(size_t *)((int)&local_4c + iVar2) = sVar6;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    local_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
    local_3c.msg_controllen = sVar6;
    if (uVar5 != 0) {
      iVar3 = *(int *)(param_2 + 0x20);
      puVar7 = (undefined4 *)((int)local_44 + iVar2 + 4);
      do {
        iVar1 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        *puVar7 = *(undefined4 *)(iVar3 + iVar1);
        puVar7 = puVar7 + 1;
        local_3c.msg_control = (undefined1 *)((int)local_44 + iVar2 + -8);
      } while (uVar8 < uVar5);
    }
  }
  sVar4 = sendmsg(param_1,&local_3c,0);
  if (sVar4 < -1) {
    sVar4 = -1;
  }
  return sVar4;
}


/* 0001be28 FUN_0001be28 */

ssize_t FUN_0001be28(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
  if ((-1 < iVar2) && (iVar3 = FUN_0001bfac(param_1,4), iVar2 = iVar3, iVar3 != 0)) {
    do {
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_0001d3bc(*(int *)(iVar2 + 0x24),param_5);
        __addr_len = FUN_0001d36c(*(undefined4 *)(iVar2 + 0x24));
        sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
        if (sVar4 < 0) break;
      }
      piVar1 = (int *)(iVar2 + 0x2c);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
    FUN_0001c2c0(iVar3);
  }
  return sVar4;
}


/* 0001bf00 FUN_0001bf00 */

int FUN_0001bf00(int param_1,undefined4 param_2,int param_3)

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


/* 0001bf58 FUN_0001bf58 */

undefined4 FUN_0001bf58(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0001bfac FUN_0001bfac */

uint FUN_0001bfac(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *__ptr;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  size_t sVar12;
  uint *puVar13;
  bool bVar14;
  uint *local_ec;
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
  sVar12 = 0;
  sVar11 = 0xc80;
  do {
    __ptr = (uint *)malloc(sVar11);
    if (__ptr == (uint *)0x0) {
      return 0;
    }
    local_e0 = sVar11;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,0x8912,&local_e0);
    if (iVar2 < 0) {
      piVar7 = __errno_location();
      if (*piVar7 != 0x16) {
        return 0;
      }
      if (sVar12 != 0) {
        return 0;
      }
    }
    else {
      bVar14 = local_e0 == sVar12;
      sVar12 = local_e0;
      if (bVar14) {
        local_ec = &local_e4;
        local_34 = local_34 & 0xffffff00;
        local_e4 = 0;
        sVar11 = local_e0;
        puVar6 = __ptr;
        if (__ptr < (uint *)((int)__ptr + local_e0)) {
          do {
            puVar13 = puVar6 + 8;
            iVar2 = FUN_0001bf58(local_d4,puVar6 + 4);
            if ((iVar2 != 0) &&
               ((pcVar3 = strchr((char *)puVar6,0x3a), pcVar3 == (char *)0x0 || ((param_2 & 1) != 0)
                ))) {
              local_34 = *puVar6;
              uStack_30 = puVar6[1];
              uStack_2c = puVar6[2];
              uStack_28 = puVar6[3];
              local_54 = *puVar6;
              uStack_50 = puVar6[1];
              uStack_4c = puVar6[2];
              uStack_48 = puVar6[3];
              local_44 = puVar6[4];
              uStack_40 = puVar6[5];
              uStack_3c = puVar6[6];
              uStack_38 = puVar6[7];
              ioctl(param_1,0x8913,&local_54);
              uVar1 = local_44;
              sVar11 = local_e0;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar4 = (uint *)calloc(1,0x30);
                if (puVar4 == (uint *)0x0) {
                  return local_e4;
                }
                *(char *)((int)puVar4 + 0x1b) = (char)(uVar1 >> 8);
                puVar5 = puVar4 + 0xb;
                *local_ec = (uint)puVar4;
                *(char *)((int)puVar4 + 0x1a) = (char)uVar1;
                uVar8 = puVar6[1];
                uVar9 = puVar6[2];
                uVar10 = puVar6[3];
                *puVar4 = *puVar6;
                puVar4[1] = uVar8;
                puVar4[2] = uVar9;
                puVar4[3] = uVar10;
                *(undefined1 *)((int)puVar4 + 0xf) = 0;
                sVar11 = local_e0;
                local_ec = puVar5;
                if (((puVar6[4] & 0xffff) == 2) && (puVar4[7] == 0)) {
                  puVar5 = (uint *)calloc(1,0x10);
                  *(char *)((int)puVar6 + 0x13) = SUB41(local_d4[0]._0_4_,3);
                  *(char *)((int)puVar6 + 0x12) = SUB41(local_d4[0]._0_4_,2);
                  puVar4[7] = (uint)puVar5;
                  uVar8 = puVar6[5];
                  uVar9 = puVar6[6];
                  uVar10 = puVar6[7];
                  *puVar5 = puVar6[4];
                  puVar5[1] = uVar8;
                  puVar5[2] = uVar9;
                  puVar5[3] = uVar10;
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,0x8919,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[9] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,0x8917,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[10] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                  }
                  sVar11 = local_e0;
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,0x891b,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[8] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                    sVar11 = local_e0;
                  }
                }
              }
            }
            puVar6 = puVar13;
          } while (puVar13 < (uint *)((int)__ptr + sVar11));
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    sVar11 = sVar11 + 0x140;
  } while( true );
}


/* 0001c2c0 FUN_0001c2c0 */

void FUN_0001c2c0(void *param_1)

{
  void *pvVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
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


/* 0001c33c FUN_0001c33c */

bool FUN_0001c33c(ushort param_1)

{
  if ((param_1 & 0xff) != 0x7f && (param_1 & 0xff) != 10) {
    return param_1 == 0xa8c0;
  }
  return true;
}


/* 0001c370 FUN_0001c370 */

int FUN_0001c370(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = 0;
  uVar3 = (uint)**(ushort **)(param_1 + 0x1c);
  if (uVar3 != (*param_2 & 0xffff)) {
    return -1;
  }
  if (uVar3 == 2) {
    uVar1 = param_2[1];
    uVar5 = *(uint *)(*(ushort **)(param_1 + 0x1c) + 2);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
    if ((uVar5 & uVar3) == (uVar1 & uVar3)) {
      iVar2 = 5;
    }
    else {
      uVar3 = 0xff;
      iVar4 = 2;
      do {
        if ((uVar5 & uVar3) == (uVar1 & uVar3)) {
          iVar2 = iVar2 + 1;
        }
        iVar4 = iVar4 + -1;
        uVar3 = uVar3 << 8 | 0xff;
      } while (-1 < iVar4);
      iVar4 = FUN_0001c33c(uVar5);
      if ((iVar4 == 0) && (iVar4 = FUN_0001c33c(uVar1), iVar4 == 0)) {
        iVar2 = iVar2 + 2;
      }
    }
  }
  return iVar2;
}


/* 0001c420 FUN_0001c420 */

FILE * FUN_0001c420(int param_1)

{
  FILE *pFVar1;
  uint uVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_244;
  uint local_240;
  undefined1 auStack_23c [4];
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  undefined1 auStack_230 [4];
  uint local_22c;
  uint local_228;
  char acStack_224 [256];
  char acStack_124 [256];
  
  __stream = fopen((char *)*DAT_0001c580,DAT_0001c584);
  pFVar1 = DAT_0001c588;
  local_244 = 0xffffffff;
  if (__stream != (FILE *)0x0) {
    iVar5 = 0;
    *(char *)&DAT_0001c588->_flags = '\0';
    uVar6 = 0;
    while( true ) {
      pcVar3 = fgets(acStack_124,0x100,__stream);
      iVar5 = iVar5 + 1;
      if (pcVar3 == (char *)0x0) break;
      if ((((iVar5 != 1) || (iVar4 = strncmp(acStack_124,DAT_0001c58c,5), iVar4 != 0)) &&
          (iVar4 = sscanf(acStack_124,DAT_0001c590,acStack_224,&local_228,&local_22c,auStack_230,
                          auStack_234,auStack_238,auStack_23c,&local_240), uVar2 = local_240,
          iVar4 == 8)) &&
         ((((*(uint *)(param_1 + 4) & local_240) == local_228 && (uVar6 < local_240 || uVar6 == 0))
          && (local_22c < local_244)))) {
        strcpy((char *)DAT_0001c588,acStack_224);
        local_244 = local_22c;
        uVar6 = uVar2;
      }
    }
    fclose(__stream);
    __stream = DAT_0001c588;
    if ((char)pFVar1->_flags == '\0') {
      __stream = (FILE *)0x0;
    }
  }
  return __stream;
}


/* 0001c594 FUN_0001c594 */

char * FUN_0001c594(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_0001bfac(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_0001c420(param_2);
    __s1 = pcVar2;
    pcVar1 = __s2;
    while (pcVar1 != (char *)0x0) {
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 == 0) {
        __dest = (char *)malloc(0x30);
        if (__dest != (char *)0x0) {
          __dest[0] = '\0';
          __dest[1] = '\0';
          __dest[2] = '\0';
          __dest[3] = '\0';
          __dest[4] = '\0';
          __dest[5] = '\0';
          __dest[6] = '\0';
          __dest[7] = '\0';
          __dest[8] = '\0';
          __dest[9] = '\0';
          __dest[10] = '\0';
          __dest[0xb] = '\0';
          __dest[0xc] = '\0';
          __dest[0xd] = '\0';
          __dest[0xe] = '\0';
          __dest[0xf] = '\0';
          __dest[0x10] = '\0';
          __dest[0x11] = '\0';
          __dest[0x12] = '\0';
          __dest[0x13] = '\0';
          __dest[0x14] = '\0';
          __dest[0x15] = '\0';
          __dest[0x16] = '\0';
          __dest[0x17] = '\0';
          __dest[0x18] = '\0';
          __dest[0x19] = '\0';
          __dest[0x1a] = '\0';
          __dest[0x1b] = '\0';
          __dest[0x1c] = '\0';
          __dest[0x1d] = '\0';
          __dest[0x1e] = '\0';
          __dest[0x1f] = '\0';
          __dest[0x20] = '\0';
          __dest[0x21] = '\0';
          __dest[0x22] = '\0';
          __dest[0x23] = '\0';
          __dest[0x24] = '\0';
          __dest[0x25] = '\0';
          __dest[0x26] = '\0';
          __dest[0x27] = '\0';
          __dest[0x28] = '\0';
          __dest[0x29] = '\0';
          __dest[0x2a] = '\0';
          __dest[0x2b] = '\0';
          __dest[0x2c] = '\0';
          __dest[0x2d] = '\0';
          __dest[0x2e] = '\0';
          __dest[0x2f] = '\0';
          strcpy(__dest,__s1);
          pvVar4 = malloc(0x10);
          *(void **)(__dest + 0x1c) = pvVar4;
          FUN_0001d430(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_0001c2c0(pcVar2);
  return __dest;
}


/* 0001c684 FUN_0001c684 */

void FUN_0001c684(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  printf(DAT_0001c79c,param_1);
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 0x10000) != 0) {
    printf(DAT_0001c7c4);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x20000) != 0) {
    printf(DAT_0001c7c0);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x10000000) != 0) {
    printf(DAT_0001c7bc);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x80000) != 0) {
    printf(DAT_0001c7b8);
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  if ((uVar2 & 0x100000) != 0) {
    printf(DAT_0001c7b4);
  }
  puts(DAT_0001c7a0);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0001c7a4,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0001c7a8,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001c7ac,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_0001d4e0(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0001c7b0,uVar1);
  return;
}


/* 0001c7c8 FUN_0001c7c8 */

undefined4 * FUN_0001c7c8(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  ssize_t sVar6;
  int iVar7;
  int iVar8;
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
  
  iVar3 = FUN_0001d708(DAT_0001ca44,0x10);
  if (iVar3 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    puVar2 = DAT_0001ca44;
    if (local_80.tv_sec - *DAT_0001ca64 < 0x3d) {
      return DAT_0001ca44;
    }
    DAT_0001ca44[3] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  if (0xf < param_2) {
    pcVar4 = getenv(DAT_0001ca48);
    if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) &&
       ((pcVar4 = getenv(DAT_0001ca4c), pcVar4 == (char *)0x0 || (*pcVar4 == '\0')))) {
      pcVar4 = DAT_0001ca50;
    }
    sVar5 = strlen(pcVar4);
    memcpy(acStack_64,pcVar4,sVar5 + 1);
    pcVar4 = strchr(acStack_64,0x3a);
    if (pcVar4 == (char *)0x0) {
      strcat(acStack_64,DAT_0001ca60);
    }
    local_84 = 0x10;
    iVar3 = FUN_0001d6b8(acStack_64,&sStack_34,&local_84);
    if (-1 < iVar3) {
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar3 = FUN_0001b8cc(0xffffffff,&local_44,0x10);
      puVar2 = DAT_0001ca54;
      if (iVar3 < 0) {
        return (undefined4 *)0x0;
      }
      iVar8 = 7;
      do {
        pcVar4 = (char *)*puVar2;
        sVar5 = strlen(pcVar4);
        iVar8 = iVar8 + -1;
        sVar6 = sendto(iVar3,pcVar4,sVar5,0,&sStack_34,0x10);
        if (sVar6 < 0) break;
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar3;
        iVar7 = poll(&local_8c,1,0xfa);
        if (iVar7 < 0) break;
        if ((0 < iVar7) && (((byte)local_8c.revents & 1) != 0)) {
          local_90 = 0x10;
          sVar6 = recvfrom(iVar3,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar6 < 0) break;
          iVar7 = strncmp(acStack_78,DAT_0001ca58,0xc);
          puVar1 = DAT_0001ca44;
          if (iVar7 == 0) {
            *(undefined1 *)DAT_0001ca44 = 2;
            *(undefined1 *)((int)puVar1 + 1) = 0;
            iVar8 = DAT_0001ca5c;
            puVar1[1] = local_6c;
            *(char *)((int)puVar1 + 2) = (char)local_68;
            *(char *)(iVar8 + 1) = (char)((uint)local_68 >> 8);
            close(iVar3);
            return (undefined4 *)(iVar8 + -2);
          }
        }
      } while (iVar8 != -1);
      close(iVar3);
    }
  }
  return (undefined4 *)0x0;
}


/* 0001ca68 FUN_0001ca68 */

undefined4 * FUN_0001ca68(uint *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 local_14;
  
  puVar1 = DAT_0001cb1c;
  if ((*param_1 & 0xffff) == 2) {
    DAT_0001cb1c[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar5 = param_1[1];
    pcVar2 = getenv(DAT_0001cb20);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0001cb24);
    if (pcVar2 == (char *)0x0) {
      lVar4 = 3000;
    }
    else {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_0001febc(uVar5,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      puVar1[1] = local_14;
      *(undefined1 *)puVar1 = 2;
      *(undefined1 *)((int)puVar1 + 1) = 0;
      return DAT_0001cb1c;
    }
  }
  return (undefined4 *)0x0;
}


/* 0001cb28 FUN_0001cb28 */

int FUN_0001cb28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001c7c8();
  if ((iVar1 == 0) && (iVar1 = FUN_0001ca68(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0001cb68 FUN_0001cb68 */

undefined4 FUN_0001cb68(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,0x8915,acStack_38);
    uVar2 = 0;
    if (-1 < iVar1) {
      uVar2 = FUN_0001d36c(auStack_28);
      iVar1 = FUN_0001d47c(param_2,*param_3,auStack_28,uVar2);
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


/* 0001cc10 FUN_0001cc10 */

undefined4 FUN_0001cc10(int param_1,undefined1 *param_2,size_t *param_3)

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
      iVar1 = FUN_0001d47c(param_2,*param_3,local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      return 0xffffffff;
    }
    pcVar2 = getenv(DAT_0001cd60);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0001d708(param_2,*param_3);
      if (iVar1 == 0) {
        local_94[0].sa_family = local_94[0]._1_2_;
        memset(param_2,0,*param_3);
        param_2[1] = (char)(local_94[0].sa_family >> 8);
        *param_2 = (char)local_94[0].sa_family;
      }
      iVar1 = FUN_0001c594(param_1,param_2);
      if (iVar1 != 0) {
        uVar3 = FUN_0001d36c(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = FUN_0001d47c(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (-1 < iVar4) {
          FUN_0001c2c0(iVar1);
          return 0;
        }
        FUN_0001c2c0(iVar1);
      }
    }
    else {
      iVar1 = FUN_0001cb68(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0001d394(local_94);
        if (0 < iVar1) {
          FUN_0001d3bc(param_2,iVar1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 0001cd64 FUN_0001cd64 */

void FUN_0001cd64(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 0001cd74 FUN_0001cd74 */

void FUN_0001cd74(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0001f920();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  do {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


/* 0001cdb4 FUN_0001cdb4 */

int * FUN_0001cdb4(int *param_1)

{
  void *__ptr;
  code *pcVar1;
  undefined4 uVar2;
  
  __ptr = (void *)param_1[1];
  if (__ptr != (void *)0x0) {
    uVar2 = *(undefined4 *)((int)__ptr + 4);
    param_1[1] = *(int *)((int)__ptr + 0xc);
    pcVar1 = *(code **)((int)__ptr + 8);
    free(__ptr);
    (*pcVar1)(uVar2);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0001f920();
  }
  return (int *)0x0;
}


/* 0001ce08 FUN_0001ce08 */

undefined4 FUN_0001ce08(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = FUN_0001fc38(0,param_1,DAT_0001ce58,DAT_0001ce5c);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  uVar1 = FUN_0001fc90(iVar2,0xffffffff);
  return uVar1;
}


/* 0001ce80 FUN_0001ce80 */

undefined4 FUN_0001ce80(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_0001cf48();
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    piVar2[2] = 0;
    piVar3 = *(int **)(param_1 + 4);
    piVar2[3] = 0;
    *piVar2 = param_4;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    if ((piVar3 == (int *)0x0) || (param_4 < *piVar3)) {
      *(int **)(param_1 + 4) = piVar2;
      piVar2[3] = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_0001ce08(param_1);
      }
    }
    else {
      for (piVar1 = (int *)piVar3[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
        if (*piVar1 < param_4) {
          piVar2[3] = (int)piVar1;
          piVar3[3] = (int)piVar2;
          return 0;
        }
        piVar3 = piVar1;
      }
      piVar3[3] = (int)piVar2;
      piVar2[3] = 0;
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0001cf48 FUN_0001cf48 */

undefined4 FUN_0001cf48(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    pvVar1 = __ptr;
    __ptr = *(void **)((int)__ptr + 0xc);
    while( true ) {
      if (__ptr == (void *)0x0) {
        return 0xffffffff;
      }
      if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) break;
      pvVar1 = __ptr;
      __ptr = *(void **)((int)__ptr + 0xc);
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
                    /* WARNING: Could not recover jumptable at 0x0001cfb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 0001cfd8 FUN_0001cfd8 */

void FUN_0001cfd8(int param_1,int param_2)

{
  void *__ptr;
  void *__ptr_00;
  int iVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr != (void *)0x0) {
    iVar1 = *(int *)((int)__ptr + 4);
    while (iVar1 == param_2) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = *(void **)(param_1 + 4);
      if (__ptr == (void *)0x0) break;
      iVar1 = *(int *)((int)__ptr + 4);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  __ptr_00 = *(void **)((int)__ptr + 0xc);
  if (__ptr_00 != (void *)0x0) {
    do {
      if (*(int *)((int)__ptr_00 + 4) == param_2) {
        *(undefined4 *)((int)__ptr + 0xc) = *(undefined4 *)((int)__ptr_00 + 0xc);
        free(__ptr_00);
        __ptr_00 = __ptr;
      }
      __ptr = __ptr_00;
      __ptr_00 = *(void **)((int)__ptr + 0xc);
    } while (__ptr_00 != (void *)0x0);
    return;
  }
  return;
}


/* 0001d0c8 FUN_0001d0c8 */

void FUN_0001d0c8(int param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  __pid_t __pid;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  uint local_94;
  undefined1 auStack_90 [76];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  char local_35;
  char local_34;
  undefined1 local_33;
  undefined1 local_32;
  
  signal(param_1,(__sighandler_t)0x0);
  write(2,DAT_0001d310,0xc);
  switch(param_1) {
  case 4:
    pcVar6 = DAT_0001d314;
    break;
  default:
    pcVar6 = (char *)&local_44;
    local_44 = *DAT_0001d324;
    uStack_40 = DAT_0001d324[1];
    uStack_3c = DAT_0001d324[2];
    uVar5 = DAT_0001d324[3];
    local_36 = (undefined1)((uint)uVar5 >> 0x10);
    local_37 = (undefined1)((uint)uVar5 >> 8);
    local_38 = (undefined1)uVar5;
    if (param_1 < 0xb) {
      local_35 = FUN_000216cc(param_1,10);
      local_35 = local_35 + '0';
      local_34 = '\n';
      local_33 = 0;
    }
    else {
      local_35 = FUN_0002155c(param_1,10);
      local_35 = local_35 + '0';
      local_34 = FUN_000216cc(param_1,10);
      local_34 = local_34 + '0';
      local_33 = 10;
      local_32 = 0;
    }
    break;
  case 6:
    pcVar6 = DAT_0001d318;
    break;
  case 7:
    pcVar6 = DAT_0001d31c;
    break;
  case 0xb:
    pcVar6 = DAT_0001d320;
    break;
  case 0xf:
    pcVar6 = DAT_0001d328;
  }
  sVar2 = strlen(pcVar6);
  write(2,pcVar6,sVar2);
  local_94 = in_stack_00000048;
  iVar10 = 0;
  iVar3 = FUN_000213bc(in_stack_00000038,in_stack_00000040,auStack_90,0x13);
  if (iVar3 == -1 || 0 < iVar3 + 1) {
    do {
      uVar9 = *(uint *)(auStack_90 + iVar10 * 4 + -4);
      uVar8 = 0x1c;
      local_44 = CONCAT31(local_44._1_3_,0x23);
      pcVar6 = (char *)((int)&local_44 + 1);
      if (10 < iVar10) {
        cVar1 = FUN_0002155c(iVar10,10);
        local_44._0_2_ = CONCAT11(cVar1 + '0',(char)local_44);
        pcVar6 = (char *)((int)&local_44 + 2);
      }
      cVar1 = FUN_000216cc(iVar10,10);
      *pcVar6 = cVar1 + '0';
      pcVar6[1] = ':';
      pcVar6[2] = ' ';
      pcVar6[3] = '0';
      pcVar6[4] = 'x';
      pcVar6 = pcVar6 + 5;
      do {
        pcVar7 = pcVar6;
        uVar4 = uVar9 >> (uVar8 & 0xff) & 0xf;
        cVar1 = (char)uVar4;
        if (uVar4 < 10) {
          *pcVar7 = cVar1 + '0';
        }
        else {
          *pcVar7 = cVar1 + 'W';
        }
        uVar8 = uVar8 - 4;
        pcVar6 = pcVar7 + 1;
      } while (-1 < (int)uVar8);
      pcVar7[1] = '\n';
      iVar10 = iVar10 + 1;
      pcVar7[2] = '\0';
      sVar2 = strlen((char *)&local_44);
      write(2,&local_44,sVar2);
    } while (iVar10 <= iVar3 + 1);
  }
  __pid = getpid();
  kill(__pid,param_1);
  return;
}


/* 0001d32c FUN_0001d32c */

void FUN_0001d32c(void)

{
  __sighandler_t __handler;
  
  __handler = DAT_0001d368;
  signal(4,DAT_0001d368);
  signal(0xb,__handler);
  signal(6,__handler);
  signal(7,__handler);
  return;
}


/* 0001d36c FUN_0001d36c */

undefined4 FUN_0001d36c(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 0001d394 FUN_0001d394 */

uint FUN_0001d394(uint *param_1)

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


/* 0001d3bc FUN_0001d3bc */

undefined4 FUN_0001d3bc(uint *param_1,undefined4 param_2)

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


/* 0001d3f4 FUN_0001d3f4 */

void FUN_0001d3f4(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_0001d36c(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 0001d430 FUN_0001d430 */

size_t FUN_0001d430(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_0001d708(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0001d36c(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0001d47c FUN_0001d47c */

uint FUN_0001d47c(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_0001d708(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_0001d36c(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 0001d4e0 FUN_0001d4e0 */

char * FUN_0001d4e0(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_0001d570,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0001d570, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_0001d574);
      strcat(DAT_0001d570,acStack_10);
      pcVar1 = DAT_0001d570;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0001d578 FUN_0001d578 */

undefined4 FUN_0001d578(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  bool bVar8;
  byte *local_2c;
  undefined4 local_28;
  
  puVar6 = &stack0xffffffdc;
  uVar7 = 0;
  iVar4 = 0;
  if ((*(byte *)(*DAT_0001d6b4 + (uint)*param_1 * 2) & 0x20) != 0) {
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
    puVar6[-4] = (char)uVar2;
    puVar6 = puVar6 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 4);
  if (*local_2c == 0x3a) {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    if (((param_1 == local_2c) || (*piVar3 == 0x22)) || (0xffff < uVar2)) {
      return 0xffffffff;
    }
    uVar7 = (undefined2)uVar2;
  }
  param_2[3] = (char)uVar7;
  *param_2 = 2;
  *(undefined4 *)(param_2 + 4) = local_28;
  param_2[1] = 0;
  param_2[2] = (char)((ushort)uVar7 >> 8);
  return 0;
}


/* 0001d6b8 FUN_0001d6b8 */

undefined4 FUN_0001d6b8(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_0001d578(param_1,&local_90);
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


/* 0001d708 FUN_0001d708 */

bool FUN_0001d708(uint *param_1,int param_2)

{
  if ((*param_1 & 0xffff) != 2) {
    return false;
  }
  return 0xe < param_2 - 1U;
}


/* 0001d72c FUN_0001d72c */

uint FUN_0001d72c(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0001d708();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 0001d770 FUN_0001d770 */

void FUN_0001d770(uint param_1,uint param_2)

{
  printf(DAT_0001d7b8,param_2 >> 0x18,(param_2 & 0xff0000) >> 0x10,(param_2 & 0xff00) >> 8,
         param_2 & 0xff,param_1 & 0xffff);
  return;
}


/* 0001d7bc FUN_0001d7bc */

undefined4 FUN_0001d7bc(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  char *__s;
  uint uVar1;
  uint local_18;
  undefined4 local_14;
  
  __s = DAT_0001d890;
  if (param_2 == 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    uVar1 = (uint)(byte)param_3[1];
    if (uVar1 == 1) {
      memcpy((void *)((int)&local_14 + 2),param_1 + 2,2);
      param_3[5] = (char)((local_14 & 0xffff0000) >> 0x10);
      param_3[4] = (char)((local_14 & 0xffff0000) >> 0x18);
      memcpy(&local_18,param_1 + 4,4);
      *(uint *)(param_3 + 8) =
           (local_18 & 0xff0000) >> 8 | local_18 >> 0x18 | (local_18 & 0xff00) << 8 |
           local_18 << 0x18;
      return 1;
    }
    __s = DAT_0001d894;
    if (uVar1 != 2) {
      printf(DAT_0001d898,uVar1);
      return 0;
    }
  }
  puts(__s);
  return 0;
}


/* 0001d89c FUN_0001d89c */

undefined4 FUN_0001d89c(void *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 != 4) {
    printf(DAT_0001d908,param_2,4);
    puts(DAT_0001d90c);
    return 0;
  }
  memcpy(param_3,param_1,4);
  uVar1 = *param_3;
  *param_3 = (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  return 1;
}


/* 0001d910 FUN_0001d910 */

undefined4 FUN_0001d910(void *param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if (0x107 < param_2) {
    puts(DAT_0001d9c0);
    return 0;
  }
  memcpy(param_3,param_1,2);
  *(char *)((int)param_3 + 1) = (char)*param_3;
  *(char *)param_3 = (char)((uint)*param_3 >> 8);
  *(undefined1 *)((int)param_3 + 2) = *(undefined1 *)((int)param_1 + 2);
  uVar1 = *(undefined1 *)((int)param_1 + 3);
  *(char *)((int)param_3 + 0x105) = (char)(param_2 - 4 >> 8);
  *(char *)(param_3 + 0x41) = (char)(param_2 - 4);
  *(undefined1 *)((int)param_3 + 3) = uVar1;
  memcpy(param_3 + 1,(void *)((int)param_1 + 4),param_3[0x41] & 0xffff);
  *(undefined1 *)((int)param_3 + (param_3[0x41] & 0xffff) + 4) = 0;
  return 1;
}


/* 0001d9c4 FUN_0001d9c4 */

undefined4 FUN_0001d9c4(void *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  void *__dest;
  int iVar2;
  
  if ((param_2 < 0x14) && ((param_2 & 3) == 0)) {
    *(char *)(param_3 + 0x11) = (char)((param_2 >> 2) >> 8);
    *(char *)(param_3 + 0x10) = (char)(param_2 >> 2);
    iVar2 = 0;
    if ((*(uint *)(param_3 + 0x10) & 0xffff) != 0) {
      do {
        __dest = (void *)(iVar2 * 2 + param_3);
        memcpy(__dest,param_1,2);
        uVar1 = *(undefined1 *)(iVar2 * 2 + param_3);
        *(undefined1 *)(param_3 + iVar2 * 2) = *(undefined1 *)((int)__dest + 1);
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)__dest + 1) = uVar1;
        param_1 = (void *)((int)param_1 + 2);
      } while (iVar2 < (int)(*(uint *)(param_3 + 0x10) & 0xffff));
    }
    return 1;
  }
  return 0;
}


/* 0001da70 FUN_0001da70 */

undefined4 FUN_0001da70(void *param_1,uint param_2,void *param_3)

{
  if (param_2 < 0x100) {
    if ((param_2 & 3) == 0) {
      *(char *)((int)param_3 + 0x101) = (char)(param_2 >> 8);
      *(char *)((int)param_3 + 0x100) = (char)param_2;
      memcpy(param_3,param_1,param_2);
      *(undefined1 *)((int)param_3 + param_2) = 0;
      return 1;
    }
    printf(DAT_0001dad8);
  }
  else {
    puts(DAT_0001dad4);
  }
  return 0;
}


/* 0001dadc FUN_0001dadc */

undefined4 FUN_0001dadc(void *param_1,int param_2,void *param_3)

{
  if (param_2 != 0x14) {
    puts(DAT_0001db18);
    return 0;
  }
  memcpy(param_3,param_1,0x14);
  return 1;
}


/* 0001db1c FUN_0001db1c */

char * FUN_0001db1c(void *param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  char *__s;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (param_4 != 0) {
    printf(DAT_0001df94);
  }
  memset(param_3,0,0x3b8);
  if (param_2 < 0x14) {
    puts(DAT_0001df38);
  }
  else {
    memcpy(param_3,param_1,0x14);
    *(char *)((int)param_3 + 1) = (char)*param_3;
    *(char *)param_3 = (char)(*param_3 >> 8);
    *(char *)((int)param_3 + 3) = (char)((*param_3 & 0xffff0000) >> 0x10);
    *(char *)((int)param_3 + 2) = (char)((*param_3 & 0xffff0000) >> 0x18);
    uVar8 = *param_3 >> 0x10;
    if (uVar8 + 0x14 == param_2) {
      puVar7 = (uint *)((int)param_1 + 0x14);
      while( true ) {
        if (uVar8 == 0) {
          return (char *)0x1;
        }
        uVar4 = *puVar7;
        uVar6 = (uVar4 & 0xffff0000) >> 8 & 0xff00 | uVar4 >> 0x18;
        uVar1 = (uVar4 << 0x10) >> 8;
        uVar4 = uVar1 & 0xff00 | (uVar4 << 0x10) >> 0x18;
        if (uVar8 < uVar6 + 4) break;
        puVar7 = puVar7 + 1;
        switch(uVar4) {
        case 1:
          param_3[5] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 6);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df44;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df40);
            puVar5 = param_3 + 7;
LAB_0001dca8:
            FUN_0001d770(*puVar5,puVar5[1]);
          }
          break;
        case 2:
          param_3[9] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 10);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df50;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df4c);
            puVar5 = param_3 + 0xb;
            goto LAB_0001dca8;
          }
          break;
        case 3:
          param_3[0xd] = 1;
          uVar10 = FUN_0001d89c(puVar7,uVar6,param_3 + 0xe);
          if ((int)uVar10 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df58;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            uVar10 = CONCAT44(param_3[0xe],DAT_0001df54);
          }
          goto LAB_0001dd54;
        case 4:
          param_3[0xf] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 0x10);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df60;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df5c);
            puVar5 = param_3 + 0x11;
            goto LAB_0001dca8;
          }
          break;
        case 5:
          param_3[0x13] = 1;
          iVar2 = FUN_0001d7bc(puVar7,uVar6,param_3 + 0x14);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df68;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df64);
            puVar5 = param_3 + 0x15;
            goto LAB_0001dca8;
          }
          break;
        case 6:
          param_3[0x17] = 1;
          uVar10 = FUN_0001da70(puVar7,uVar6,param_3 + 0x18);
          if ((int)uVar10 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df70;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            uVar10 = CONCAT44(param_3 + 0x18,DAT_0001df6c);
          }
LAB_0001dd54:
          if (param_4 != 0) {
LAB_0001dd58:
            printf((char *)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          }
          break;
        case 7:
          param_3[0x59] = 1;
          iVar2 = FUN_0001da70(puVar7,uVar6,param_3 + 0x5a);
          uVar10 = CONCAT44(param_3 + 0x5a,DAT_0001df74);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df78;
            goto LAB_0001dcb8;
          }
          if (param_4 == 0) break;
          goto LAB_0001dd58;
        case 8:
          param_3[0x9b] = 1;
          pcVar3 = (char *)FUN_0001dadc(puVar7,uVar6,param_3 + 0x9c);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df7c;
          }
          goto LAB_0001de84;
        case 9:
          param_3[0xa1] = 1;
          iVar2 = FUN_0001d910(puVar7,uVar6,param_3 + 0xa2);
          if (iVar2 == 0) {
            pcVar3 = (char *)0x0;
            __s = DAT_0001df84;
            goto LAB_0001dcb8;
          }
          if (param_4 != 0) {
            printf(DAT_0001df80,(uint)*(byte *)((int)param_3 + 0x28a),
                   (uint)*(byte *)((int)param_3 + 0x28b),param_3 + 0xa3);
          }
          break;
        case 10:
          param_3[0xe4] = 1;
          pcVar3 = (char *)FUN_0001d9c4(puVar7,uVar6,param_3 + 0xe5);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df88;
          }
          goto LAB_0001de84;
        case 0xb:
          param_3[0xea] = 1;
          pcVar3 = (char *)FUN_0001d7bc(puVar7,uVar6,param_3 + 0xeb);
          bVar9 = pcVar3 == (char *)0x0;
          __s = pcVar3;
          if (bVar9) {
            __s = DAT_0001df8c;
          }
LAB_0001de84:
          if (bVar9) {
LAB_0001dcb8:
            puts(__s);
            return pcVar3;
          }
          break;
        default:
          if (param_4 != 0) {
            printf(DAT_0001df48,uVar4);
          }
          if ((uVar1 & 0x8000) == 0) {
            return (char *)0x0;
          }
        }
        uVar8 = (uVar8 - 4) - uVar6;
        puVar7 = (uint *)((int)puVar7 + uVar6);
      }
      printf(DAT_0001df90,uVar4);
    }
    else {
      printf(DAT_0001df3c,uVar8,param_2);
    }
  }
  return (char *)0x0;
}


/* 0001df98 FUN_0001df98 */

int FUN_0001df98(void *param_1,undefined4 param_2)

{
  undefined1 local_a;
  undefined1 local_9;
  
  local_9 = (undefined1)param_2;
  local_a = (undefined1)((uint)param_2 >> 8);
  memcpy(param_1,&local_a,2);
  return (int)param_1 + 2;
}


/* 0001e020 FUN_0001e020 */

int FUN_0001e020(void *param_1,void *param_2,size_t param_3)

{
  memcpy(param_1,param_2,param_3);
  return (int)param_1 + param_3;
}


/* 0001e03c FUN_0001e03c */

int FUN_0001e03c(undefined4 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  void *__dest;
  uint uVar3;
  uint local_c;
  
  uVar1 = FUN_0001df98(param_1,param_2);
  puVar2 = (undefined1 *)FUN_0001df98(uVar1,8);
  *puVar2 = *param_3;
  puVar2[1] = 1;
  __dest = (void *)FUN_0001df98(puVar2 + 2,*(uint *)(param_3 + 4) & 0xffff);
  uVar3 = *(uint *)(param_3 + 8);
  local_c = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  memcpy(__dest,&local_c,4);
  return (int)__dest + 4;
}


/* 0001e084 FUN_0001e084 */

int FUN_0001e084(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  void *__dest;
  uint uVar2;
  uint uStack_c;
  
  uVar1 = FUN_0001df98(param_1,3);
  __dest = (void *)FUN_0001df98(uVar1,4);
  uVar2 = *param_2;
  uStack_c = (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  memcpy(__dest,&uStack_c,4);
  return (int)__dest + 4;
}


/* 0001e0a8 FUN_0001e0a8 */

void FUN_0001e0a8(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0001df98(param_1,9);
  uVar1 = FUN_0001df98(uVar1,param_2[0x41] + 6 & 0xffff);
  puVar2 = (undefined1 *)FUN_0001df98(uVar1,*param_2 & 0xffff);
  *puVar2 = *(undefined1 *)((int)param_2 + 2);
  puVar2[1] = *(undefined1 *)((int)param_2 + 3);
  FUN_0001e020(puVar2 + 2,param_2 + 1,param_2[0x41] & 0xffff);
  return;
}


/* 0001e104 FUN_0001e104 */

undefined4 FUN_0001e104(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = FUN_0001df98(param_1,10);
  uVar1 = FUN_0001df98(uVar1,*(int *)(param_2 + 0x10) * 0x20000 + 0x20000U >> 0x10);
  if ((*(uint *)(param_2 + 0x10) & 0xffff) != 0) {
    do {
      uVar1 = FUN_0001df98(uVar1,CONCAT11(*(undefined1 *)(iVar2 * 2 + param_2 + 1),
                                          *(undefined1 *)(iVar2 * 2 + param_2)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(*(uint *)(param_2 + 0x10) & 0xffff));
  }
  return uVar1;
}


/* 0001e180 FUN_0001e180 */

void FUN_0001e180(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0001df98(param_1,param_2);
  uVar1 = FUN_0001df98(uVar1,*(uint *)(param_3 + 0x100) & 0xffff);
  FUN_0001e020(uVar1,param_3,*(uint *)(param_3 + 0x100) & 0xffff);
  return;
}


/* 0001e1bc FUN_0001e1bc */

void FUN_0001e1bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0001df98(param_1,8);
  uVar1 = FUN_0001df98(uVar1,0x14);
  FUN_0001e020(uVar1,param_2,0x14);
  return;
}


/* 0001e1e4 FUN_0001e1e4 */

int FUN_0001e1e4(uint *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_34 [20];
  
  uVar1 = FUN_0001df98(param_2,*param_1 & 0xffff);
  uVar2 = FUN_0001df98(uVar1,0);
  iVar3 = FUN_0001e020(uVar2,param_1 + 1,0x10);
  if (param_5 != 0) {
    puts(DAT_0001e568);
  }
  if (param_1[5] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e564);
      FUN_0001d770(param_1[7],param_1[8]);
    }
    iVar3 = FUN_0001e03c(iVar3,1,param_1 + 6);
  }
  if (param_1[9] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e560);
      FUN_0001d770(param_1[0xb],param_1[0xc]);
    }
    iVar3 = FUN_0001e03c(iVar3,2,param_1 + 10);
  }
  if (param_1[0xd] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e55c,param_1[0xe]);
    }
    iVar3 = FUN_0001e084(iVar3,param_1 + 0xe);
  }
  if (param_1[0xf] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e558);
      FUN_0001d770(param_1[0x11],param_1[0x12]);
    }
    iVar3 = FUN_0001e03c(iVar3,4,param_1 + 0x10);
  }
  if (param_1[0x13] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e554);
      FUN_0001d770(param_1[0x15],param_1[0x16]);
    }
    iVar3 = FUN_0001e03c(iVar3,5,param_1 + 0x14);
  }
  if (param_1[0x17] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e550,param_1 + 0x18);
    }
    iVar3 = FUN_0001e180(iVar3,6,param_1 + 0x18);
  }
  if (param_1[0x59] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e54c,param_1 + 0x5a);
    }
    iVar3 = FUN_0001e180(iVar3,7,param_1 + 0x5a);
  }
  if (param_1[0xa1] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e548,(uint)*(byte *)((int)param_1 + 0x28a),
             (uint)*(byte *)((int)param_1 + 0x28b),param_1 + 0xa3);
    }
    iVar3 = FUN_0001e0a8(iVar3,param_1 + 0xa2);
  }
  if (param_1[0xe4] != 0) {
    if (param_5 != 0) {
      puts(DAT_0001e544);
    }
    iVar3 = FUN_0001e104(iVar3,param_1 + 0xe5);
  }
  if (param_1[0xea] != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e540);
      FUN_0001d770(param_1[0xec],param_1[0xed]);
    }
    iVar3 = FUN_0001e03c(iVar3,0xb,param_1 + 0xeb);
  }
  uVar4 = *(uint *)(param_4 + 0x100);
  if ((uVar4 & 0xffff) != 0) {
    if (param_5 != 0) {
      printf(DAT_0001e53c,param_4);
      uVar4 = *(uint *)(param_4 + 0x100);
    }
    FUN_0001e5a4(auStack_34,param_2,iVar3 - param_2,param_4,uVar4 & 0xffff);
    iVar3 = FUN_0001e1bc(iVar3,auStack_34);
  }
  if (param_5 != 0) {
    putchar(10);
  }
  FUN_0001df98(uVar1,(iVar3 - param_2) - 0x14U & 0xffff);
  return iVar3 - param_2;
}


/* 0001e56c FUN_0001e56c */

void FUN_0001e56c(void)

{
  uint __seed;
  timeval local_c;
  
  gettimeofday(&local_c,(__timezone_ptr_t)0x0);
  __seed = FUN_000216cc(local_c.tv_sec,1000000000);
  srand(__seed);
  rand();
  return;
}


/* 0001e5a4 FUN_0001e5a4 */

void FUN_0001e5a4(void *param_1)

{
  memcpy(param_1,DAT_0001e5b0,0x14);
  return;
}


/* 0001e5f8 FUN_0001e5f8 */

void FUN_0001e5f8(undefined1 *param_1,void *param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  memset(param_1,0,0x3b8);
  *param_1 = 1;
  param_1[1] = 0;
  iVar4 = 0;
  do {
    uVar1 = FUN_0001e56c();
    iVar5 = iVar4 + 4;
    param_1[iVar4 + 7] = (char)((uint)uVar1 >> 0x18);
    param_1[iVar4 + 5] = (char)((uint)uVar1 >> 8);
    param_1[iVar4 + 6] = (char)((uint)uVar1 >> 0x10);
    param_1[iVar4 + 4] = (char)uVar1;
    iVar4 = iVar5;
  } while (iVar5 < 0x10);
  if (param_5 != 0) {
    param_1[4] = (char)param_5;
  }
  if (param_4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  *(uint *)(param_1 + 0x38) = uVar2 | uVar3;
  *(undefined4 *)(param_1 + 0x34) = 1;
  if ((*(uint *)((int)param_2 + 0x100) & 0xffff) != 0) {
    *(undefined4 *)(param_1 + 0x5c) = 1;
    memcpy(param_1 + 0x60,param_2,0x104);
    return;
  }
  return;
}


/* 0001e6fc FUN_0001e6fc */

void FUN_0001e6fc(int param_1,int param_2,sockaddr *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  ssize_t sVar4;
  int *piVar5;
  FILE *__stream;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  int local_20;
  
  local_20 = param_2 + 1;
  local_24 = 0xff;
  if (param_3 != (sockaddr *)&SUB_fffffffe) {
    iVar2 = setsockopt(param_1,0,2,&local_20,4);
    puVar1 = DAT_0001e8a8;
    if (iVar2 == 0) {
      if (0 < param_5) {
        iVar2 = 0;
        do {
          uVar6._0_2_ = param_3->sa_family;
          uVar6._2_1_ = param_3->sa_data[0];
          uVar6._3_1_ = param_3->sa_data[1];
          pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_3->sa_data + 2));
          iVar2 = iVar2 + 1;
          fprintf((FILE *)*puVar1,DAT_0001e8ac,local_20,pcVar3,
                  (uVar6 & 0xffff0000) >> 8 & 0xff00 | uVar6 >> 0x18);
          __n = strlen(DAT_0001e8b0);
          sVar4 = sendto(param_1,DAT_0001e8b0,__n,0,param_3,0x10);
          if (sVar4 < 0) {
            piVar5 = __errno_location();
            pcVar3 = strerror(*piVar5);
            fprintf((FILE *)*puVar1,DAT_0001e8b4,DAT_0001e8b8,DAT_0001e8bc,0x45,pcVar3);
            setsockopt(param_1,0,2,&local_24,4);
            return;
          }
        } while (iVar2 < param_5);
      }
      iVar2 = setsockopt(param_1,0,2,&local_24,4);
      if (iVar2 == 0) {
        return;
      }
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      __stream = (FILE *)*DAT_0001e8a8;
      uVar7 = 0x4b;
    }
    else {
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      __stream = (FILE *)*DAT_0001e8a8;
      uVar7 = 0x3c;
    }
    fprintf(__stream,DAT_0001e8b4,DAT_0001e8b8,DAT_0001e8bc,uVar7,pcVar3);
  }
  return;
}


/* 0001e8c0 FUN_0001e8c0 */

void FUN_0001e8c0(undefined4 *param_1)

{
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  memset(param_1 + 0x8d,0,0x100);
  memset(param_1 + 0xce,0,0x100);
  memset(param_1 + 0xb,0,0x100);
  memset(param_1 + 0x4c,0,0x100);
  *(undefined1 *)((int)param_1 + 0x231) = 0;
  *(undefined1 *)(param_1 + 0xcd) = 0;
  *(undefined1 *)((int)param_1 + 0x335) = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  *(undefined1 *)((int)param_1 + 0x439) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* 0001e968 FUN_0001e968 */

void FUN_0001e968(int param_1,void *param_2,size_t *param_3)

{
  size_t __n;
  
  __n = *param_3;
  if (__n != 0x10) {
    __n = 0x10;
    *param_3 = 0x10;
  }
  memcpy((void *)(param_1 + 0xc),param_2,__n);
  return;
}


/* 0001e988 FUN_0001e988 */

undefined4 FUN_0001e988(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  FILE *__stream;
  sockaddr local_be4;
  undefined1 auStack_bd4 [2048];
  undefined1 auStack_3d4 [952];
  
  local_be4.sa_data[6] = '\0';
  local_be4.sa_data[7] = '\0';
  local_be4.sa_data[8] = '\0';
  local_be4.sa_data[9] = '\0';
  local_be4.sa_data[10] = '\0';
  local_be4.sa_data[0xb] = '\0';
  local_be4.sa_data[0xc] = '\0';
  local_be4.sa_data[0xd] = '\0';
  local_be4.sa_data[2] = '\0';
  local_be4.sa_data[3] = '\0';
  local_be4.sa_data[4] = '\0';
  local_be4.sa_data[5] = '\0';
  local_be4.sa_family = 2;
  local_be4.sa_data[0] = '\0';
  local_be4.sa_data[1] = '\0';
  if (*param_1 == -1) {
    iVar2 = socket(2,2,0);
    *param_1 = iVar2;
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __stream = (FILE *)*DAT_0001eaf0;
      uVar1 = 0xa8;
    }
    else {
      iVar2 = bind(iVar2,&local_be4,0x10);
      if (iVar2 == 0) goto LAB_0001e9f4;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __stream = (FILE *)*DAT_0001eaf0;
      uVar1 = 0xad;
    }
    fprintf(__stream,DAT_0001eaf4,DAT_0001eaf8,DAT_0001eafc,uVar1,pcVar4);
    uVar1 = 0xffffffff;
  }
  else {
LAB_0001e9f4:
    FUN_0001e5f8(auStack_3d4,param_1 + 0x8d,0,0,0);
    uVar1 = FUN_0001e1e4(auStack_3d4,auStack_bd4,0x800,param_1 + 0xce,1);
    printf(DAT_0001eaec,uVar1);
    FUN_0001eb00(param_1 + 3);
    uVar1 = FUN_0001ed84(*param_1,auStack_bd4,uVar1,param_1 + 3);
  }
  return uVar1;
}


/* 0001eb00 FUN_0001eb00 */

void FUN_0001eb00(int param_1)

{
  char *pcVar1;
  
  pcVar1 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 4));
  printf(DAT_0001eb1c,pcVar1);
  return;
}


/* 0001eb20 FUN_0001eb20 */

void FUN_0001eb20(int param_1)

{
  int *piVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  sockaddr *__addr;
  undefined4 uVar4;
  undefined1 auStack_bd0 [2048];
  undefined1 auStack_3d0 [952];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == -1) {
    iVar3 = socket(2,1,0);
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      fprintf((FILE *)*DAT_0001ecec,DAT_0001ecf0,DAT_0001ecf4,DAT_0001ecf8,0xd0,pcVar2);
      return;
    }
  }
  __addr = (sockaddr *)(param_1 + 0xc);
  iVar3 = connect(iVar3,__addr,0x10);
  if (iVar3 == 0) {
    FUN_0001ed00(auStack_3d0,param_1 + 0x2c);
    uVar4 = FUN_0001e1e4(auStack_3d0,auStack_bd0,0x800,param_1 + 0x130,1);
    printf(DAT_0001ecfc,uVar4);
    FUN_0001eb00(__addr);
    FUN_0001ed84(*(undefined4 *)(param_1 + 4),auStack_bd0,uVar4,__addr);
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  if (iVar3 == 0x6a) {
    pcVar2 = strerror(0x6a);
    __stream = (FILE *)*DAT_0001ecec;
    uVar4 = 0xd9;
  }
  else {
    if (iVar3 < 0x6b) {
      if (iVar3 == 0x65) {
        pcVar2 = strerror(0x65);
        __stream = (FILE *)*DAT_0001ecec;
        uVar4 = 0xe1;
        goto LAB_0001eb98;
      }
    }
    else if (iVar3 == 0x6f) {
      pcVar2 = strerror(0x6f);
      __stream = (FILE *)*DAT_0001ecec;
      uVar4 = 0xdd;
      goto LAB_0001eb98;
    }
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    __stream = (FILE *)*DAT_0001ecec;
    uVar4 = 0xe5;
  }
LAB_0001eb98:
  fprintf(__stream,DAT_0001ecf0,DAT_0001ecf4,DAT_0001ecf8,uVar4,pcVar2);
  return;
}


/* 0001ed00 FUN_0001ed00 */

void FUN_0001ed00(undefined1 *param_1,void *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  memset(param_1,0,0x3b8);
  *param_1 = 2;
  param_1[1] = 0;
  iVar2 = 0;
  do {
    lVar1 = random();
    iVar3 = iVar2 + 4;
    param_1[iVar2 + 7] = (char)((uint)lVar1 >> 0x18);
    param_1[iVar2 + 5] = (char)((uint)lVar1 >> 8);
    param_1[iVar2 + 6] = (char)((uint)lVar1 >> 0x10);
    param_1[iVar2 + 4] = (char)lVar1;
    iVar2 = iVar3;
  } while (iVar3 < 0x10);
  if ((*(uint *)((int)param_2 + 0x100) & 0xffff) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x5c) = 1;
  memcpy(param_1 + 0x60,param_2,0x104);
  return;
}


/* 0001ed84 FUN_0001ed84 */

size_t FUN_0001ed84(int param_1,void *param_2,size_t param_3,sockaddr *param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  FILE *__stream;
  size_t __n;
  int iVar5;
  
  puVar1 = DAT_0001ef18;
  __n = param_3;
  if ((int)param_3 < 1) {
    return param_3;
  }
  while( true ) {
    sVar2 = sendto(param_1,param_2,__n,0,param_4,0x10);
    __n = __n - sVar2;
    param_2 = (void *)((int)param_2 + sVar2);
    if ((sVar2 < 0) && (sVar2 == -1)) break;
    if ((int)__n < 1) {
      return param_3;
    }
  }
  piVar3 = __errno_location();
  switch(*piVar3) {
  case 0x61:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 300;
    goto LAB_0001eea4;
  default:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x134;
    break;
  case 0x6f:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x11b;
    break;
  case 0x70:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x120;
LAB_0001eea4:
    iVar5 = iVar5 + 2;
    break;
  case 0x71:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x128;
  }
  fprintf(__stream,DAT_0001ef1c,DAT_0001ef20,DAT_0001ef24,iVar5,pcVar4);
  return 0xffffffff;
}


/* 0001ef28 FUN_0001ef28 */

ssize_t FUN_0001ef28(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  socklen_t local_be0;
  uint local_bdc [8];
  uint uStack_bbc;
  undefined1 auStack_824 [2048];
  sockaddr sStack_24;
  
  local_be0 = 0x10;
  if (*param_1 == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf((FILE *)*DAT_0001f0a0,DAT_0001f0a4,DAT_0001f0a8,DAT_0001f0ac,0x14c,pcVar3);
    sVar4 = -1;
  }
  else {
    sVar1 = recvfrom(*param_1,auStack_824,0x800,0,&sStack_24,&local_be0);
    if (sVar1 + 1 < 0x801) {
      FUN_0001db1c(auStack_824,sVar1,local_bdc);
      sVar4 = 0;
      if ((local_bdc[0] & 0xffff) == 0x101) {
        *(undefined1 *)(param_1 + 7) = 2;
        *(undefined1 *)((int)param_1 + 0x1d) = 0;
        *(char *)((int)param_1 + 0x1f) = (char)(undefined2)local_bdc[7];
        param_1[8] = (uStack_bbc & 0xff0000) >> 8 | uStack_bbc >> 0x18 | (uStack_bbc & 0xff00) << 8
                     | uStack_bbc << 0x18;
        *(char *)((int)param_1 + 0x1e) = (char)((ushort)(undefined2)local_bdc[7] >> 8);
        sVar4 = sVar1;
      }
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf((FILE *)*DAT_0001f0a0,DAT_0001f0a4,DAT_0001f0a8,DAT_0001f0ac,0x157,pcVar3);
      sVar4 = -1;
    }
  }
  return sVar4;
}


/* 0001f0b0 FUN_0001f0b0 */

ssize_t FUN_0001f0b0(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  socklen_t local_be0;
  uint local_bdc [24];
  undefined1 auStack_b7c [264];
  undefined1 auStack_a74 [592];
  undefined1 auStack_824 [2048];
  sockaddr sStack_24;
  
  local_be0 = 0x10;
  if (*(int *)(param_1 + 4) == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf((FILE *)*DAT_0001f200,DAT_0001f204,DAT_0001f20c,DAT_0001f208,0x173,pcVar3);
    sVar4 = -1;
  }
  else {
    sVar1 = recvfrom(*(int *)(param_1 + 4),auStack_824,0x800,0,&sStack_24,&local_be0);
    if (sVar1 + 1 < 0x801) {
      FUN_0001db1c(auStack_824,sVar1,local_bdc);
      sVar4 = 0;
      if ((local_bdc[0] & 0xffff) == 0x102) {
        memcpy((void *)(param_1 + 0x234),auStack_b7c,0x100);
        memcpy((void *)(param_1 + 0x338),auStack_a74,0x100);
        sVar4 = sVar1;
      }
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf((FILE *)*DAT_0001f200,DAT_0001f204,DAT_0001f20c,DAT_0001f208,0x17e,pcVar3);
      sVar4 = -1;
    }
  }
  return sVar4;
}


/* 0001f210 FUN_0001f210 */

int FUN_0001f210(char *param_1)

{
  int __fd;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_88 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf((FILE *)*DAT_0001f30c,DAT_0001f310,pcVar4);
  }
  else {
    memset(local_88,0,0x70);
    local_88[0].sa_family._0_1_ = 1;
    local_88[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      sVar1 = strlen(param_1 + 1);
      memcpy(local_88[0].sa_data + 1,param_1 + 1,sVar1);
    }
    else {
      unlink(param_1);
      strncpy(local_88[0].sa_data,param_1,0x6b);
    }
    sVar1 = strlen(local_88[0].sa_data);
    iVar2 = bind(__fd,local_88,sVar1 + 2);
    if (iVar2 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


/* 0001f314 FUN_0001f314 */

ssize_t FUN_0001f314(char *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  __pid_t _Var3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  piVar1 = DAT_0001f3e4;
  if (*DAT_0001f3e4 < 0) {
    local_13 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    _Var3 = getpid();
    sprintf((char *)((int)&local_30 + 1),DAT_0001f3ec,_Var3);
    iVar4 = FUN_0001f210(&local_30);
    *piVar1 = iVar4;
    if (iVar4 < 0) {
      unlink(param_1);
      return -1;
    }
  }
  sVar2 = sendto(*piVar1,param_1,param_2,0x100,DAT_0001f3e8,0x70);
  if (sVar2 < 1) {
    close(*piVar1);
    sVar2 = -1;
    *piVar1 = -1;
  }
  return sVar2;
}


/* 0001f3f0 FUN_0001f3f0 */

ssize_t FUN_0001f3f0(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_0001f47c;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_0001f47c) {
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


/* 0001f480 FUN_0001f480 */

char * FUN_0001f480(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = DAT_0001f510;
  memset(DAT_0001f510,0,0x200);
  iVar1 = snprintf(pcVar3,0x22,DAT_0001f514,param_1);
  iVar1 = FUN_0001f314(pcVar3,iVar1);
  if (iVar1 < 0) {
    pcVar3 = getenv(param_1);
    return pcVar3;
  }
  iVar1 = FUN_0001f3f0(pcVar3,0x1ff);
  if (-1 < iVar1) {
    pcVar2 = (char *)0x0;
    if (*pcVar3 == '>') {
      pcVar2 = pcVar3 + 1;
      pcVar3[iVar1] = '\0';
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 0001f518 FUN_0001f518 */

int FUN_0001f518(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0001f5a0,0x200,DAT_0001f59c,param_1,param_2);
  iVar1 = FUN_0001f314(DAT_0001f5a0,iVar1);
  if (-1 < iVar1) {
    FUN_0001f3f0(DAT_0001f5a0,0x200);
    iVar1 = strncmp(DAT_0001f5a0,DAT_0001f5a4,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


/* 0001f5a8 FUN_0001f5a8 */

undefined4 FUN_0001f5a8(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0001f314(DAT_0001f688,5);
  __s2 = DAT_0001f68c;
  if (-1 < iVar2) {
    while (iVar2 = FUN_0001f3f0(__s2,0x1ff), -1 < iVar2) {
      __s2[iVar2] = '\0';
      iVar2 = strcmp(DAT_0001f690,__s2);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*__s2 == '>') && (!bVar1)) {
        pcVar3 = strchr(__s2 + 1,0x3d);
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
        iVar2 = (*param_1)(param_2,DAT_0001f694,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0001f824 FUN_0001f824 */

int FUN_0001f824(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_0002155c(param_2 - param_4,1000);
  return (param_1 - param_3) * 1000 + iVar1;
}


/* 0001f850 FUN_0001f850 */

void FUN_0001f850(int param_1,int param_2,int param_3,int param_4,int *param_5)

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


/* 0001f88c FUN_0001f88c */

void FUN_0001f88c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_0001f91c;
  iVar4 = *DAT_0001f91c;
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_0001f824(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    if (-1 < iVar2) {
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      else {
        do {
          iVar2 = *(int *)(iVar4 + 0x10);
          iVar3 = FUN_0001f824(uVar5,uVar6,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
          if (iVar3 < 0) goto LAB_0001f904;
          iVar4 = iVar2;
        } while (*(int *)(iVar2 + 0x10) != 0);
        iVar2 = 0;
      }
LAB_0001f904:
      *(int *)(param_1 + 0x10) = iVar2;
      *(int *)(iVar4 + 0x10) = param_1;
      return;
    }
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *piVar1 = param_1;
  return;
}


/* 0001f920 FUN_0001f920 */

undefined4 FUN_0001f920(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = DAT_0001f9c0;
  piVar2 = (int *)0x0;
  for (piVar3 = (int *)*DAT_0001f9bc; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
    piVar4 = DAT_0001f9bc;
    if (*piVar3 == param_1) goto LAB_0001f994;
    piVar2 = piVar3;
  }
  piVar4 = (int *)*DAT_0001f9c4;
  piVar2 = (int *)0x0;
  while( true ) {
    piVar3 = piVar4;
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar4 = DAT_0001f9c4;
    if (*piVar3 == param_1) break;
    piVar4 = (int *)piVar3[4];
    piVar2 = piVar3;
  }
LAB_0001f994:
  if (piVar2 == (int *)0x0) {
    *piVar4 = piVar3[4];
  }
  else {
    piVar2[4] = piVar3[4];
  }
  piVar3[4] = *piVar1;
  *piVar1 = (int)piVar3;
  return 0;
}


/* 0001f9c8 FUN_0001f9c8 */

void FUN_0001f9c8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0001f9dc;
  *(int *)(param_1 + 0x10) = *DAT_0001f9dc;
  *piVar1 = param_1;
  return;
}


/* 0001f9e0 FUN_0001f9e0 */

void FUN_0001f9e0(undefined4 *param_1)

{
  __suseconds_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (1000000 < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  _Var1 = local_20.tv_usec;
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000214c4(uVar4,1000);
  iVar3 = FUN_0002160c(uVar4,1000);
  local_20.tv_usec = _Var1 + iVar3 * 1000;
  if (1000000 < local_20.tv_usec) {
    iVar2 = iVar2 + 1;
    local_20.tv_usec = local_20.tv_usec + -1000000;
  }
  local_20.tv_sec = local_20.tv_sec + iVar2;
  iVar2 = *DAT_0001faa0;
  param_1[1] = local_20.tv_sec;
  param_1[2] = local_20.tv_usec;
  if (iVar2 == 0) {
    FUN_0001f88c(param_1);
  }
  else {
    FUN_0001f9c8(param_1);
  }
  return;
}


/* 0001faa4 FUN_0001faa4 */

int FUN_0001faa4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  timeval local_24;
  
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  piVar3 = DAT_0001fc2c;
  piVar2 = DAT_0001fc28;
  puVar1 = DAT_0001fc24;
  if (1000000 < (uint)local_24.tv_usec) {
    local_24.tv_usec = 0;
  }
  *DAT_0001fc24 = 1;
  while ((iVar4 = *piVar2, iVar4 != 0 &&
         (iVar4 = FUN_0001f824(local_24.tv_sec,local_24.tv_usec,*(undefined4 *)(iVar4 + 4),
                               *(undefined4 *)(iVar4 + 8)), -1 < iVar4))) {
    if (0 < iVar4) {
      if (*DAT_0001fc30 == 0) {
        *DAT_0001fc30 = iVar4;
      }
      else {
        *DAT_0001fc30 = *DAT_0001fc30 + iVar4 >> 1;
      }
    }
    piVar5 = (int *)*piVar2;
    iVar4 = piVar5[3] + -1;
    bVar7 = iVar4 == 0;
    piVar5[3] = iVar4;
    *piVar2 = piVar5[4];
    if (bVar7) {
      iVar4 = *piVar3;
    }
    iVar6 = *piVar5;
    if (bVar7) {
      piVar5[4] = iVar4;
      *piVar3 = (int)piVar5;
    }
    else {
      FUN_0001f9e0(piVar5);
    }
    (**(code **)(iVar6 + 8))(*(undefined4 *)(iVar6 + 4));
  }
  piVar3 = DAT_0001fc34;
  iVar4 = *DAT_0001fc34;
  *puVar1 = 0;
  while (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x10);
    FUN_0001f88c(iVar4);
    iVar4 = iVar6;
  }
  iVar4 = *piVar2;
  *piVar3 = 0;
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    if (1000000 < (uint)local_24.tv_usec) {
      local_24.tv_usec = 0;
    }
    FUN_0001f850(*(undefined4 *)(*DAT_0001fc28 + 4),*(undefined4 *)(*DAT_0001fc28 + 8),
                 local_24.tv_sec,local_24.tv_usec,&local_24);
    iVar4 = FUN_0002155c(local_24.tv_usec,1000);
    iVar4 = local_24.tv_sec * 1000 + iVar4;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0001fc38 FUN_0001fc38 */

undefined4 *
FUN_0001fc38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 0001fc78 FUN_0001fc78 */

void FUN_0001fc78(void *param_1)

{
  FUN_0001f920();
  free(param_1);
  return;
}


/* 0001fc90 FUN_0001fc90 */

undefined4 FUN_0001fc90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0001f920();
  puVar1 = (undefined4 *)*DAT_0001fcf0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *DAT_0001fcf0 = puVar1[4];
  }
  *puVar1 = param_1;
  puVar1[3] = param_2;
  FUN_0001f9e0(puVar1);
  return 0;
}


/* 0001fcf4 FUN_0001fcf4 */

undefined4 FUN_0001fcf4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0001f920();
  puVar1 = (undefined4 *)*DAT_0001fd80;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *DAT_0001fd80 = puVar1[4];
  }
  *puVar1 = param_1;
  uVar2 = param_2[1];
  puVar1[1] = *param_2;
  puVar1[2] = uVar2;
  iVar3 = *DAT_0001fd84;
  puVar1[3] = 1;
  if (iVar3 == 0) {
    FUN_0001f88c(puVar1);
    return 0;
  }
  FUN_0001f9c8(puVar1);
  return 0;
}


/* 0001fd8c FUN_0001fd8c */

void FUN_0001fd8c(void)

{
  if (*(code **)PTR_DAT_0001fdc4 != (code *)0x0) {
    (**(code **)PTR_DAT_0001fdc4)(*(undefined4 *)PTR_DAT_0001fdcc);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_0001fdc8);
  return;
}


/* 0001fe0c FUN_0001fe0c */

void FUN_0001fe0c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0002155c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0002155c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_0001fe84);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 0001febc FUN_0001febc */

int FUN_0001febc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  iVar6 = 0;
  _Var1 = getpid();
  *DAT_0001ff80 = _Var1;
  iVar2 = 0x14;
  if (param_2 < 9) {
    uVar3 = FUN_0002155c(param_3,1000);
    iVar4 = FUN_000216cc(param_3,1000);
    iVar5 = param_2;
    do {
      iVar6 = iVar6 + 1;
      local_2c = uVar3;
      local_28 = iVar4 * 1000;
      iVar2 = FUN_0001ff84(param_1,iVar5,&local_2c,&local_30);
      iVar5 = param_2 + iVar6;
      if (iVar2 != 0x14) break;
    } while (iVar5 < 9);
    if (iVar2 == 0) {
      iVar2 = FUN_0002041c(local_30,param_2,&local_2c,param_4);
    }
  }
  return iVar2;
}


/* 0001ff84 FUN_0001ff84 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0001ff84(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  int __fd;
  int iVar3;
  uint __fd_00;
  ssize_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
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
    uVar8 = 1;
  }
  else {
    uVar5 = *DAT_00020418;
    local_610.sa_data[0] = (byte)(uVar5 >> 8) | 0x80;
    uVar8 = 2;
    local_610.sa_data[2] = '\0';
    local_610.sa_data[3] = '\0';
    local_610.sa_data[4] = '\0';
    local_610.sa_data[5] = '\0';
    local_610.sa_data[1] = (char)uVar5;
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
          uVar8 = 5;
        }
        else {
          uVar6 = 0;
          local_6a8 = 0;
          do {
            local_6a0.fds_bits[uVar6] = 0;
            uVar6 = uVar6 + 1;
          } while (uVar6 < 0x20);
          local_610.sa_data._2_4_ = param_1;
          do {
            uVar6 = local_6a8 + 20000;
            local_610.sa_data[0] = (char)(uVar6 * 0x10000 >> 0x18);
            local_610.sa_data[1] = (char)uVar6;
            local_6cc = 0x10;
            sVar4 = sendto(__fd,&local_6a8,4,0,&local_610,0x10);
            if (sVar4 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            local_6b0 = *param_3;
            local_6ac = param_3[1];
            FUN_00020920(&local_6b0,3 - local_6a8);
            uVar1 = __fd_00 >> 5;
            while( true ) {
              local_6a0.fds_bits[uVar1] = local_6a0.fds_bits[uVar1] | 1 << (__fd_00 & 0x1f);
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
              FUN_000208a8(&local_6c8,local_6b8.tv_sec,local_6b8.tv_usec);
              FUN_000208a8(param_3,local_6c8.tv_sec,local_6c8.tv_usec);
              FUN_000208a8(&local_6b0,local_6c8.tv_sec,local_6c8.tv_usec);
              if (iVar3 < 0) goto LAB_00020398;
              if (iVar3 == 0) break;
              if ((local_6a0.fds_bits[uVar1] >> (__fd_00 & 0x1f) & 1U) != 0) {
                sVar4 = recvfrom(__fd_00,local_600,0x5dc,0,&sStack_620,&local_6cc);
                if (sVar4 < 1) {
LAB_00020398:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar7 = (byte)local_600[0] & 0xf;
                iVar3 = sVar4 + uVar7 * -4;
                if ((((8 < iVar3) &&
                     (uVar2 = *(uint *)((int)local_600 + uVar7 * 4) & 0xffff,
                     uVar2 == 0x303 || uVar2 == 0xb)) && (0x14 < iVar3 + -8)) &&
                   (((7 < (int)(iVar3 + (abStack_5f8[uVar7 * 4] & 0xf) * -4 + -8) &&
                     (acStack_5ef[uVar7 * 4] == '\x11')) &&
                    ((uVar7 = *(uint *)((int)local_600 +
                                       (uVar7 + (abStack_5f8[uVar7 * 4] & 0xf) + 2) * 4),
                     ((uVar5 & 0xffff | 0x8000) >> 8 | (uVar5 & 0xff) << 8) == (uVar7 & 0xffff) &&
                     (((uVar6 & 0xffff) >> 8 | (uVar6 & 0xff) << 8) == uVar7 >> 0x10)))))) {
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
          uVar8 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar8 = 3;
      }
    }
    else {
      close(__fd);
    }
  }
  return uVar8;
}


/* 0002041c FUN_0002041c */

undefined4 FUN_0002041c(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  char *pcVar1;
  undefined2 uVar2;
  uint __fd;
  int iVar3;
  __pid_t _Var4;
  ssize_t sVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *local_764;
  int local_760;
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
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar6 = 5;
  }
  else {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_4c = 0x4270701;
    iVar3 = setsockopt(__fd,0,4,&local_4c,0x28);
    if (iVar3 < 0) {
      close(__fd);
      uVar6 = 6;
    }
    else {
      memset(local_b0,0,100);
      local_b0[0] = 8;
      local_b0[1] = 0;
      local_764 = local_b0;
      _Var4 = getpid();
      local_ab = (undefined1)((uint)_Var4 >> 8);
      uVar9 = 0;
      local_760 = 0;
      local_ac = (undefined1)_Var4;
      local_69c.sa_family._1_1_ = 0;
      local_69c.sa_family._0_1_ = 2;
      do {
        local_72c.fds_bits[uVar9] = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x20);
      local_69c.sa_data._2_4_ = param_1;
      do {
        iVar3 = *DAT_000208a0;
        local_764[7] = (byte)((uint)iVar3 >> 8);
        local_764[6] = (byte)iVar3;
        local_764[2] = 0;
        local_764[3] = 0;
        *DAT_000208a0 = iVar3 + 1;
        uVar2 = FUN_00021448(local_764,0x38);
        local_764[3] = (byte)((ushort)uVar2 >> 8);
        local_764[2] = (byte)uVar2;
        local_750 = 0x10;
        sVar5 = sendto(__fd,local_b0,0x38,0,&local_69c,0x10);
        if (sVar5 != 0x38) {
          close(__fd);
          return 7;
        }
        local_734 = *param_3;
        local_730 = param_3[1];
        FUN_00020920(&local_734,3 - local_760);
        uVar9 = __fd >> 5;
        while( true ) {
          local_72c.fds_bits[uVar9] = local_72c.fds_bits[uVar9] | 1 << (__fd & 0x1f);
          if ((local_734 < *param_3) || ((local_734 == *param_3 && (local_730 < param_3[1])))) {
            local_744.tv_sec = local_734;
            local_744.tv_usec = local_730;
          }
          else {
            local_744.tv_sec = *param_3;
            local_744.tv_usec = param_3[1];
          }
          gettimeofday(&local_73c,(__timezone_ptr_t)0x0);
          iVar3 = select(__fd + 1,&local_72c,(fd_set *)0x0,(fd_set *)0x0,&local_744);
          gettimeofday(&local_74c,(__timezone_ptr_t)0x0);
          FUN_000208a8(&local_74c,local_73c.tv_sec,local_73c.tv_usec);
          FUN_000208a8(param_3,local_74c.tv_sec,local_74c.tv_usec);
          FUN_000208a8(&local_734,local_74c.tv_sec,local_74c.tv_usec);
          if (iVar3 < 0) goto LAB_00020858;
          if (iVar3 == 0) break;
          if ((local_72c.fds_bits[uVar9] >> (__fd & 0x1f) & 1U) != 0) {
            sVar5 = recvfrom(__fd,local_68c,0x5dc,0,&sStack_6ac,&local_750);
            if (sVar5 < 0) {
LAB_00020858:
              close(__fd);
              return 8;
            }
            uVar11 = local_68c[0] & 0xf;
            puVar12 = (undefined4 *)(uVar11 * 4);
            if ((((uVar11 != 5 && (undefined4 *)0x13 < puVar12) && (7 < (int)(sVar5 + uVar11 * -4)))
                && (local_764 = local_68c + (int)puVar12, local_68c[(int)puVar12] == 0)) &&
               (*DAT_000208a4 == (auStack_688[uVar11] & 0xffff))) {
              if (((int)(uVar11 * -4 + 0x14) < 0 == SBORROW4(0x14,(int)puVar12)) ||
                 (local_678 != '\x01')) {
                puVar8 = &stack0xfffffff0;
              }
              else {
                puVar7 = &stack0xfffffff0;
                iVar3 = 0x14;
                do {
                  iVar10 = iVar3 + 1;
                  puVar13 = puVar12;
                  if ((int)puVar12 <= iVar10) {
                    puVar13 = &local_2c;
                  }
                  puVar8 = puVar7 + 1;
                  if ((int)puVar12 <= iVar10) {
                    puVar8 = (undefined1 *)((int)puVar13 + iVar3 + 9);
                    break;
                  }
                  pcVar1 = puVar7 + -0x667;
                  puVar7 = puVar8;
                  iVar3 = iVar10;
                  puVar12 = puVar13;
                } while (*pcVar1 == '\x01');
              }
              if ((puVar8[-0x668] == '\a') &&
                 (param_2 < (int)(((byte)puVar8[-0x666] - 4) +
                                 ((uint)((int)((byte)puVar8[-0x666] - 4) >> 0x1f) >> 0x1e)) >> 2)) {
                memcpy(param_4,puVar8 + param_2 * 4 + -0x665,4);
                close(__fd);
                return 0;
              }
            }
          }
        }
        local_760 = local_760 + 1;
      } while (local_760 < 3);
      close(__fd);
      uVar6 = 0x14;
    }
  }
  return uVar6;
}


/* 000208a8 FUN_000208a8 */

void FUN_000208a8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar1 = 0;
  if (param_2 <= iVar2) {
    if (iVar2 != param_2) {
      iVar3 = param_1[1];
      iVar1 = (iVar2 - param_2) + -1;
      if (param_3 <= iVar3) goto LAB_000208e8;
      param_1[1] = (iVar3 - param_3) + 1000000;
      goto LAB_000208e0;
    }
    iVar3 = param_1[1];
    if (param_3 < iVar3) {
LAB_000208e8:
      *param_1 = iVar2 - param_2;
      param_1[1] = iVar3 - param_3;
      return;
    }
  }
  param_1[1] = 0;
LAB_000208e0:
  *param_1 = iVar1;
  return;
}


/* 00020920 FUN_00020920 */

void FUN_00020920(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  iVar1 = FUN_000216cc(uVar2);
  uVar2 = FUN_0002155c(uVar2,param_2);
  *param_1 = uVar2;
  uVar2 = FUN_0002155c(param_1[1] + iVar1 * 1000000,param_2);
  param_1[1] = uVar2;
  return;
}


/* 00020978 FUN_00020978 */

void * FUN_00020978(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(*(size_t *)(param_1 + 4));
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(__s,&uStack_c);
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 000209f4 FUN_000209f4 */

void FUN_000209f4(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 00020a24 FUN_00020a24 */

undefined4 FUN_00020a24(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 00020a6c FUN_00020a6c */

void * FUN_00020a6c(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_00020a24(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 00020ac4 FUN_00020ac4 */

int FUN_00020ac4(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  sVar1 = *param_1;
  psVar2 = param_1 + 1;
  while (sVar1 != 0) {
    iVar3 = iVar3 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  }
  return iVar3;
}


/* 00020afc FUN_00020afc */

void FUN_00020afc(undefined1 *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_2;
  while (sVar1 != 0) {
    param_1[1] = (char)((ushort)sVar1 >> 8);
    *param_1 = (char)sVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    sVar1 = *param_2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 00020b48 FUN_00020b48 */

int FUN_00020b48(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = (uint)*param_1;
  sVar3 = *(short *)param_1;
  uVar8 = (uint)param_1[1];
  if (sVar3 == 0) {
LAB_00020bb4:
    uVar10 = (uint)param_2[1];
    uVar7 = (uint)*param_2;
  }
  else {
    bVar1 = *param_2;
    bVar2 = param_2[1];
    sVar4 = *(short *)param_2;
    pbVar5 = param_2;
    while( true ) {
      uVar10 = (uint)bVar2;
      uVar7 = (uint)bVar1;
      if ((sVar4 == 0) || (sVar3 != sVar4)) break;
      pbVar6 = param_1 + 2;
      uVar9 = (uint)*pbVar6;
      sVar3 = *(short *)pbVar6;
      uVar8 = (uint)param_1[3];
      param_2 = pbVar5 + 2;
      if (sVar3 == 0) goto LAB_00020bb4;
      bVar1 = *param_2;
      bVar2 = pbVar5[3];
      sVar4 = *(short *)param_2;
      param_1 = pbVar6;
      pbVar5 = param_2;
    }
  }
  return (uVar9 | uVar8 << 8) - (uVar7 | uVar10 << 8);
}


/* 00020bc0 FUN_00020bc0 */

void * FUN_00020bc0(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00020ac4();
  pvVar2 = malloc(iVar1 * 2 + 2);
  if (pvVar2 != (void *)0x0) {
    FUN_00020afc(pvVar2,param_1);
  }
  return pvVar2;
}


/* 00020cd4 FUN_00020cd4 */

int * FUN_00020cd4(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar5 = param_2 + 3U & 0xfffffffc;
  piVar4 = (int *)*param_1;
  if (0xfff8 < uVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (piVar4 != (int *)0x0) {
    uVar2 = piVar4[2];
    while (uVar2 < uVar5) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_00020d5c;
      uVar2 = piVar4[2];
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[2];
      piVar4[2] = piVar4[2] - uVar5;
      return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
    }
  }
LAB_00020d5c:
  uVar1 = 0xc;
  for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
    uVar1 = uVar1 + 1;
  }
  __size = 1 << (uVar1 & 0xff);
  piVar4 = (int *)malloc(__size);
  if (piVar4 != (int *)0x0) {
    memset(piVar4,0,__size);
    *piVar4 = *param_1;
    piVar4[2] = (__size - 8) - uVar5;
    *param_1 = (int)piVar4;
    piVar4[1] = __size - 8;
    return piVar4 + 3;
  }
  return (int *)0x0;
}


/* 00020dc8 FUN_00020dc8 */

void FUN_00020dc8(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  do {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined4 *)pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


/* 00020e50 FUN_00020e50 */

undefined4 FUN_00020e50(void)

{
  char *__file;
  int __fd;
  undefined4 uVar1;
  
  __file = (char *)FUN_00020ec0();
  uVar1 = 0xffffffff;
  if (__file != (char *)0x0) {
    __fd = open(__file,0);
    if (__fd == -1) {
      fprintf((FILE *)*DAT_00020ebc,DAT_00020eb8,__file);
      uVar1 = 0xffffffff;
    }
    else {
      FUN_00020f3c();
      free(__file);
      close(__fd);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00020ec0 FUN_00020ec0 */

char * FUN_00020ec0(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_00020f34,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_00020f38);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 00020f3c FUN_00020f3c */

undefined4 FUN_00020f3c(int param_1)

{
  int iVar1;
  void *pvVar2;
  char *__s;
  size_t __n;
  FILE *__s_00;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  __s = DAT_000210a4;
  if ((iVar1 == -1) ||
     (pvVar2 = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), __s = DAT_000210a8,
     pvVar2 == (void *)0xffffffff)) {
LAB_00021048:
    perror(__s);
    return 0xffffffff;
  }
  iVar1 = FUN_000210c4();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar3 = (int)pvVar2 + *(int *)((int)pvVar2 + 0x20);
  iVar1 = FUN_00021200(iVar3,*(uint *)((int)pvVar2 + 0x30) & 0xffff);
  if (iVar1 == 0) {
    __s_00 = (FILE *)*DAT_000210ac;
    __n = 0x28;
    pvVar2 = DAT_000210c0;
  }
  else {
    iVar4 = iVar3 + iVar1 * 0x28;
    iVar1 = FUN_0002123c(iVar4);
    if (iVar1 == 0) {
      __s_00 = (FILE *)*DAT_000210ac;
      pvVar2 = DAT_000210b0;
    }
    else {
      iVar3 = iVar3 + iVar1 * 0x28;
      if (*(int *)(iVar3 + 4) == 3) {
        iVar3 = *(int *)(iVar3 + 0x10);
        iVar1 = FUN_00021244(iVar4);
        if (iVar1 != 0) {
          FUN_00021258((int)pvVar2 + *(int *)(iVar4 + 0x10),iVar1,(int)pvVar2 + iVar3);
          iVar1 = munmap(pvVar2,sStack_6c.st_size);
          __s = DAT_000210b4;
          if (iVar1 != -1) {
            return 0;
          }
          goto LAB_00021048;
        }
        __s_00 = (FILE *)*DAT_000210ac;
        __n = 0x2b;
        pvVar2 = DAT_000210b8;
        goto LAB_00021068;
      }
      __s_00 = (FILE *)*DAT_000210ac;
      pvVar2 = DAT_000210bc;
    }
    __n = 0x3f;
  }
LAB_00021068:
  fwrite(pvVar2,1,__n,__s_00);
  return 0xffffffff;
}


/* 000210c4 FUN_000210c4 */

undefined4 FUN_000210c4(void *param_1)

{
  int iVar1;
  void *__ptr;
  size_t __n;
  FILE *__s;
  
  iVar1 = memcmp(param_1,DAT_000211d8,4);
  if (iVar1 != 0) {
    __s = (FILE *)*DAT_000211dc;
    __n = 0x15;
    __ptr = DAT_000211fc;
    goto LAB_000211a0;
  }
  if (*(char *)((int)param_1 + 4) == '\x01') {
    if (*(char *)((int)param_1 + 5) == '\0') {
      __s = (FILE *)*DAT_000211dc;
      __n = 0x16;
      __ptr = DAT_000211e0;
      goto LAB_000211a0;
    }
    if (*(char *)((int)param_1 + 6) == '\0') {
      __s = (FILE *)*DAT_000211dc;
      __ptr = DAT_000211e4;
    }
    else {
      if ((*(uint *)((int)param_1 + 0x10) & 0xffff) != 2) {
        __s = (FILE *)*DAT_000211dc;
        __n = 0x1b;
        __ptr = DAT_000211e8;
        goto LAB_000211a0;
      }
      if (*(int *)((int)param_1 + 0x14) == 0) {
        __s = (FILE *)*DAT_000211dc;
        __n = 0x21;
        __ptr = DAT_000211ec;
        goto LAB_000211a0;
      }
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        if (*(int *)((int)param_1 + 0x20) == 0) {
          fwrite(DAT_000211f4,1,0x19,(FILE *)*DAT_000211dc);
          return 0xffffffff;
        }
        return 0;
      }
      __s = (FILE *)*DAT_000211dc;
      __ptr = DAT_000211f0;
    }
  }
  else {
    __s = (FILE *)*DAT_000211dc;
    __ptr = DAT_000211f8;
  }
  __n = 0x19;
LAB_000211a0:
  fwrite(__ptr,1,__n,__s);
  return 0xffffffff;
}


/* 00021200 FUN_00021200 */

int FUN_00021200(int param_1,int param_2)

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


/* 0002123c FUN_0002123c */

undefined4 FUN_0002123c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 00021244 FUN_00021244 */

void FUN_00021244(int param_1)

{
  FUN_000214c4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 00021258 FUN_00021258 */

void FUN_00021258(int param_1,int param_2,int param_3)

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
  piVar2 = DAT_00021348;
  *DAT_00021348 = (int)pvVar4;
  pcVar5 = DAT_0002134c;
  if (pvVar4 == (void *)0x0) {
LAB_00021340:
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
      pcVar5 = DAT_00021350;
      if (*piVar1 == 0) goto LAB_00021340;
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


/* 00021354 FUN_00021354 */

undefined4 FUN_00021354(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*DAT_000213b8;
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (*piVar2 != 0) {
    iVar3 = 0;
    piVar1 = piVar2;
    do {
      if ((param_1 < (uint)piVar1[2]) && ((uint)piVar1[1] <= param_1)) {
        return *(undefined4 *)(iVar3 + (int)piVar2);
      }
      piVar1 = piVar1 + 3;
      iVar3 = iVar3 + 0xc;
    } while (*piVar1 != 0);
  }
  return 0;
}


/* 000213bc FUN_000213bc */

int FUN_000213bc(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = 0;
  puVar1 = (uint *)(param_1 - 0xc);
  if (0 < param_4) {
    while (param_2 <= puVar1) {
      puVar3 = (uint *)*puVar1;
      *(uint *)(param_3 + iVar2 * 4) = puVar1[2];
      uVar4 = (int)puVar3 - (int)puVar1;
      iVar2 = iVar2 + 1;
      if (puVar3 == (uint *)0x0) {
        return iVar2;
      }
      bVar5 = puVar3 < puVar1;
      puVar1 = puVar3 + -3;
      if (bVar5) {
        return iVar2;
      }
      if (0x100000 < uVar4) {
        return iVar2;
      }
      if (param_4 <= iVar2) {
        return iVar2;
      }
    }
  }
  return iVar2;
}


/* 00021448 FUN_00021448 */

ushort FUN_00021448(ushort *param_1,int param_2)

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


/* 000214c4 FUN_000214c4 */

uint FUN_000214c4(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_000217a0();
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


/* 0002155c FUN_0002155c */

uint FUN_0002155c(uint param_1,uint param_2)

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
    FUN_000217a0();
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


/* 0002160c FUN_0002160c */

uint FUN_0002160c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_000217a0();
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


/* 000216cc FUN_000216cc */

uint FUN_000216cc(uint param_1,uint param_2)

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
    FUN_000217a0();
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


/* 000217a0 FUN_000217a0 */

void FUN_000217a0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 000217bc FUN_000217bc */

void FUN_000217bc(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000217e4 + 0x217d0 + DAT_000217e8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 000217ec FUN_000217ec */

/* WARNING: Control flow encountered bad instruction data */

void FUN_000217ec(void)

{
  if (*(code **)(DAT_00021820 + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00021820 + -4))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* 0002182c _DT_FINI */

void _DT_FINI(void)

{
  FUN_00009650();
  return;
}


