/* 000091ac _DT_INIT */

void _DT_INIT(void)

{
  FUN_000096d0();
  FUN_000247c8();
  return;
}


/* 00009610 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_00009644,in_stack_00000000,&stack0x00000004,DAT_00009648,DAT_00009640,param_1);
  return;
}


/* 0000964c FUN_0000964c */

void FUN_0000964c(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000096bc;
  pcVar1 = DAT_000096b8;
  if (*DAT_000096b8 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000096bc;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000096c0 != (code *)0x0) {
    (*DAT_000096c0)(DAT_000096c4);
  }
  *pcVar1 = '\x01';
  return;
}


/* 000096d0 FUN_000096d0 */

void FUN_000096d0(void)

{
  if (DAT_00009710 != (code *)0x0) {
    (*DAT_00009710)(DAT_00009714,DAT_00009718);
  }
  if (*DAT_0000971c != 0) {
    if (DAT_00009720 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_00028240)();
      return;
    }
    return;
  }
  return;
}


/* 0000972c FUN_0000972c */

void FUN_0000972c(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_lr;
  
  FUN_0001f944(0,DAT_00009824,DAT_00009820,0x18,DAT_0000981c,param_2);
  iVar1 = strncmp(param_2,DAT_00009828,5);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f508 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x3c) != 0)) {
        FUN_0000d564();
        piVar2 = *(int **)(*(int *)(iVar3 + 0x3c) + 0x60);
        if (piVar2 != (int *)0x0) {
          *piVar2 = *(int *)(*(int *)(iVar3 + 0x3c) + 0x58) * 1000;
        }
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_0000982c,5);
  if (iVar1 == 0) {
    iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      return;
    }
    do {
      iVar3 = FUN_0001f184(iVar1);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) != 0)) {
        FUN_00010d1c();
      }
      iVar1 = FUN_0001f17c(iVar1);
    } while (iVar1 != 0);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009830,5);
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f54c + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar3 != 0) {
        FUN_0000dc6c(iVar3,*(undefined4 *)(iVar3 + 0x44));
        FUN_0000e0e8(iVar3,*(undefined4 *)(iVar3 + 0x48));
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009834,3);
  piVar2 = DAT_0000f5a0;
  if (iVar1 == 0) {
    if (*DAT_0000f5a0 != 0) {
      FUN_0000d3f8();
    }
    iVar1 = FUN_00011430();
    *piVar2 = iVar1;
    iVar1 = 0;
    do {
      iVar3 = *(int *)(DAT_0000f5a4 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x40) != 0)) {
        *(int *)(iVar3 + 0x40) = *piVar2;
      }
    } while (iVar1 < 0x400);
    return;
  }
  iVar1 = strncmp(param_2,DAT_00009838,6);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0000e3b4();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar3 = *(int *)(DAT_0000f604 + iVar1 * 4);
    iVar1 = iVar1 + 1;
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x3c), iVar3 != 0)) &&
       (iVar3 = *(int *)(iVar3 + 0xe8), iVar3 != 0)) {
      FUN_0001648c(iVar3,0x69,*DAT_0000f608,DAT_0000f608,unaff_r4,unaff_lr);
    }
  } while (iVar1 < 0x400);
  return;
}


/* 0000983c FUN_0000983c */

void FUN_0000983c(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char local_61c [512];
  char acStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    memset(acStack_41c,0,0x400);
    memset(local_61c,0,0x200);
    sVar1 = read(param_3,acStack_41c,0x400);
    if (sVar1 < 1) {
      FUN_0001fa50(0,DAT_00009958,DAT_0000995c,0x31);
    }
    else {
      iVar2 = sVar1 + -1;
      iVar3 = 0;
      pcVar5 = acStack_41c;
      if (iVar2 != -1) {
        do {
          iVar4 = iVar3 + 1;
          if (*pcVar5 == '\n') {
            local_61c[iVar3] = '\0';
            iVar4 = 0;
            FUN_0000972c(param_1,local_61c);
          }
          else {
            local_61c[iVar3] = *pcVar5;
            if (DAT_00009960 < iVar4) {
              iVar4 = 0;
              FUN_0001fb00(0,DAT_00009958,DAT_0000995c,0x3f);
            }
          }
          iVar2 = iVar2 + -1;
          iVar3 = iVar4;
          pcVar5 = pcVar5 + 1;
        } while (iVar2 != -1);
        if (0 < iVar4) {
          local_61c[iVar4] = '\0';
          FUN_0000972c(param_1,local_61c);
        }
      }
    }
  }
  return;
}


/* 00009964 FUN_00009964 */

undefined4 FUN_00009964(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = open(DAT_000099c8,0x800);
  if (iVar1 < 0) {
    FUN_0001fa50(0,DAT_000099cc);
    return 0xffffffff;
  }
  open(DAT_000099c8,1,DAT_000099d0,0x51);
  FUN_0001cf6c(iVar1,1,param_1,DAT_000099d4);
  return 0;
}


/* 000099d8 FUN_000099d8 */

undefined4 *
FUN_000099d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char *param_7,byte param_8,undefined4 param_9,
            undefined4 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13,
            undefined1 param_14,char *param_15)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  
  __s = (undefined4 *)malloc(0x3c);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00009b40,DAT_00009b44,0x15);
  }
  else {
    memset(__s,0,0x3c);
    *(char *)((int)__s + 0xb) = (char)((uint)param_3 >> 8);
    *__s = param_1;
    __s[1] = param_2;
    *(char *)((int)__s + 9) = (char)((uint)param_4 >> 8);
    *(char *)((int)__s + 0xd) = (char)((uint)param_5 >> 8);
    *(char *)((int)__s + 10) = (char)param_3;
    *(char *)(__s + 2) = (char)param_4;
    *(char *)(__s + 3) = (char)param_5;
    *(char *)((int)__s + 0xe) = param_6;
    pcVar1 = strdup(param_15);
    __s[10] = pcVar1;
    __s[7] = (uint)param_8;
    if (param_6 == '\x01') {
      if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
        pcVar1 = strdup(param_7);
        __s[0xb] = pcVar1;
      }
      __s[8] = param_9;
      __s[9] = param_10;
      *(undefined1 *)(__s + 6) = param_11;
      *(undefined1 *)((int)__s + 0x19) = param_12;
      *(undefined1 *)((int)__s + 0x1a) = param_13;
      *(undefined1 *)((int)__s + 0x1b) = param_14;
      iVar2 = FUN_0001eba4();
      __s[0xd] = iVar2;
      if (iVar2 == 0) {
        FUN_0001fa50(0,DAT_00009b40,DAT_00009b44,0x2c);
        __s = (undefined4 *)0x0;
      }
      else {
        FUN_0001ec04();
      }
    }
  }
  return __s;
}


/* 00009b48 FUN_00009b48 */

void FUN_00009b48(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)FUN_0001f184(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = FUN_0001f17c(iVar1);
    FUN_0001ef40(*(undefined4 *)(param_1 + 0x34),__ptr);
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


/* 00009c10 FUN_00009c10 */

int FUN_00009c10(int param_1,int param_2,uint param_3,uint param_4,uint param_5,char param_6,
                char *param_7,byte param_8,int param_9,int param_10,byte param_11,byte param_12,
                byte param_13,byte param_14,char *param_15)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  
  uVar6 = param_3 & 0xffff;
  uVar5 = param_4 & 0xffff;
  uVar7 = DAT_00009fd4;
  if (param_6 == '\x02') {
    uVar7 = DAT_00009fd0;
  }
  uVar1 = param_5 & 0xffff;
  uVar9 = (uint)param_8;
  FUN_0001f944(0,DAT_00009fdc,DAT_00009fe0,0x5a,DAT_00009fd8,uVar6,uVar5,param_2,uVar7,param_15,
               uVar1,param_9,param_10,(int)((uint)param_11 << 0x18) >> 0x18,
               (int)((uint)param_12 << 0x18) >> 0x18,(int)((uint)param_13 << 0x18) >> 0x18,
               (int)((uint)param_14 << 0x18) >> 0x18);
  if (param_6 == '\x01') {
    uVar7 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar3 = FUN_0001f16c(uVar7);
  while( true ) {
    if (iVar3 == 0) {
      iVar3 = FUN_000099d8(param_1,param_2,uVar6,uVar5,uVar1,param_6,param_7,uVar9,param_9,param_10,
                           param_11,param_12,param_13,param_14,param_15);
      if (iVar3 != 0) {
        FUN_0001ee20(uVar7,iVar3);
      }
      return iVar3;
    }
    iVar4 = FUN_0001f184(iVar3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == param_2)) break;
    iVar3 = FUN_0001f17c(iVar3);
  }
  *(char *)(iVar4 + 0xb) = (char)(uVar6 >> 8);
  *(char *)(iVar4 + 10) = (char)param_3;
  uVar6 = (uint)(uVar6 != *(uint *)(iVar4 + 8) >> 0x10);
  pcVar8 = *(char **)(iVar4 + 0x28);
  if (uVar5 != (*(uint *)(iVar4 + 8) & 0xffff)) {
    uVar6 = uVar6 + 1;
  }
  *(char *)(iVar4 + 9) = (char)(uVar5 >> 8);
  if (uVar1 != (*(uint *)(iVar4 + 0xc) & 0xffff)) {
    uVar6 = uVar6 + 1;
  }
  *(char *)(iVar4 + 8) = (char)param_4;
  *(char *)(iVar4 + 0xd) = (char)(uVar1 >> 8);
  *(char *)(iVar4 + 0xc) = (char)param_5;
  if (pcVar8 != (char *)0x0) {
    iVar3 = strcmp(pcVar8,param_15);
    if (iVar3 != 0) {
      uVar6 = uVar6 + 1;
    }
    free(pcVar8);
  }
  pcVar8 = strdup(param_15);
  *(char **)(iVar4 + 0x28) = pcVar8;
  if (param_6 != '\x01') goto LAB_00009ec0;
  if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
    if (*(void **)(iVar4 + 0x2c) != (void *)0x0) {
      free(*(void **)(iVar4 + 0x2c));
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      uVar6 = uVar6 + 1;
    }
  }
  else {
    pcVar8 = *(char **)(iVar4 + 0x2c);
    if (pcVar8 != (char *)0x0) {
      iVar3 = strcmp(pcVar8,param_7);
      if (iVar3 == 0) goto LAB_00009e80;
      free(pcVar8);
    }
    pcVar8 = strdup(param_7);
    *(char **)(iVar4 + 0x2c) = pcVar8;
    uVar6 = uVar6 + 1;
  }
LAB_00009e80:
  if (param_9 != *(int *)(iVar4 + 0x20)) {
    uVar6 = uVar6 + 1;
  }
  *(int *)(iVar4 + 0x20) = param_9;
  if (param_10 != *(int *)(iVar4 + 0x24)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = *(uint *)(iVar4 + 0x1c);
  *(int *)(iVar4 + 0x24) = param_10;
  *(uint *)(iVar4 + 0x1c) = uVar9;
  if (uVar9 != uVar5) {
    uVar6 = uVar6 + 1;
  }
LAB_00009ec0:
  bVar2 = *(byte *)(iVar4 + 0x18);
  *(byte *)(iVar4 + 0x18) = param_11;
  if ((uint)param_11 << 0x18 != (uint)bVar2 * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  if ((uint)param_12 << 0x18 != (uint)*(byte *)(iVar4 + 0x19) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x19) = param_12;
  if ((uint)param_13 << 0x18 != (uint)*(byte *)(iVar4 + 0x1a) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x1a) = param_13;
  if ((uint)param_14 << 0x18 != (uint)*(byte *)(iVar4 + 0x1b) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x1b) = param_14;
  if (uVar6 == 0) {
    return iVar4;
  }
  FUN_0001bb94(param_1,param_2,param_6);
  return iVar4;
}


/* 00009fe4 FUN_00009fe4 */

undefined4 FUN_00009fe4(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0001f944(0,DAT_0000a0a8,DAT_0000a0ac,0x9f,DAT_0000a0a4,param_2,param_3,param_4);
  if (param_3 == '\x01') {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar3 = FUN_0001f16c(uVar2);
  while( true ) {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0001f184(iVar3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == param_2)) break;
    iVar3 = FUN_0001f17c(iVar3);
  }
  cVar1 = *(char *)(iVar4 + 0x10);
  *(char *)(iVar4 + 0x10) = param_4;
  if (cVar1 != param_4) {
    FUN_0001bbf8(param_1,param_2,param_3,param_4);
  }
  return 0;
}


/* 0000a0b0 FUN_0000a0b0 */

undefined4 FUN_0000a0b0(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0001f944(0,DAT_0000a158,DAT_0000a15c,0xb5,DAT_0000a154,param_2,param_3);
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  FUN_0001c90c();
  return 0;
}


/* 0000a160 FUN_0000a160 */

undefined4 FUN_0000a160(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
      while( true ) {
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_0001f184(iVar1);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == param_2)) break;
        iVar1 = FUN_0001f17c(iVar1);
      }
      iVar1 = FUN_0000b350();
      if (iVar1 != 0) {
        FUN_0001f944(0,DAT_0000a414,DAT_0000a418,0xe2,DAT_0000a41c,*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
        iVar3 = *(int *)(iVar2 + 0x20);
        uVar5 = *(undefined4 *)(param_1 + 0x14);
        uVar6 = *(undefined4 *)(iVar2 + 4);
        if (iVar3 != -1) {
          iVar3 = FUN_00024538(iVar3,0x3c);
        }
        iVar4 = *(int *)(iVar1 + 0x1c);
        if (iVar4 != -1) {
          iVar4 = FUN_00024538(iVar4,0x3c);
        }
        FUN_00010890(uVar5,uVar6,iVar3,iVar4,*(undefined4 *)(iVar1 + 0x20),
                     (int)*(char *)(iVar2 + 0x18),(int)*(char *)(iVar2 + 0x19),
                     (int)*(char *)(iVar2 + 0x1a));
      }
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_0000a488(param_1,param_2,1);
  if (*(int *)(iVar2 + 0x90) == 0) {
    return 0;
  }
  FUN_0001f944(0,DAT_0000a414,DAT_0000a418,0xcd,DAT_0000a410,*(undefined4 *)(iVar2 + 0x24));
  iVar3 = *(int *)(iVar2 + 0x90);
  iVar1 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x14);
  if (iVar1 != 0) {
    FUN_00019f4c(iVar1,0x2d,*(undefined4 *)(iVar2 + 0x78),*(undefined4 *)(iVar2 + 0x7c),
                 *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(*(int *)(iVar2 + 0x90) + 0x20),
                 *(undefined1 *)(iVar2 + 0x80),*(undefined1 *)(iVar2 + 0x81),
                 *(undefined1 *)(iVar2 + 0x82),*(undefined1 *)(iVar2 + 0x83),1);
  }
  iVar1 = *(int *)(iVar2 + 0x78);
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(iVar2 + 0x24);
  if (iVar1 != -1) {
    iVar1 = FUN_00024538(iVar1,0x3c);
  }
  iVar4 = *(int *)(iVar2 + 0x90);
  iVar3 = *(int *)(iVar4 + 0x1c);
  if (iVar3 != -1) {
    iVar3 = FUN_00024538(iVar3,0x3c);
  }
  FUN_00010890(uVar6,uVar5,iVar1,iVar3,*(undefined4 *)(iVar4 + 0x20),*(undefined1 *)(iVar2 + 0x80),
               *(undefined1 *)(iVar2 + 0x81),*(undefined1 *)(iVar2 + 0x82));
  FUN_0000a834(iVar2,1);
  if (*(int *)(iVar2 + 0x30) != 0) {
    FUN_0001483c(param_1);
    return 0;
  }
  FUN_00012a0c(param_1);
  return 0;
}


/* 0000a420 FUN_0000a420 */

undefined4 FUN_0000a420(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  return *(undefined4 *)(iVar3 + 0x28);
}


/* 0000a488 FUN_0000a488 */

int FUN_0000a488(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  return iVar3;
}


/* 0000a4f0 FUN_0000a4f0 */

void FUN_0000a4f0(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)FUN_0001f184(iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3[9] == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  piVar3[0x19] = 0;
  piVar3[0x18] = 0;
  *(undefined1 *)(piVar3 + 0x25) = 0;
  *(undefined1 *)((int)piVar3 + 0x95) = 0;
  thunk_FUN_00023bac(piVar3[7]);
  FUN_0000a834(piVar3,0);
  if (param_3 == '\x01') {
    FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,piVar3[9],0,DAT_0000a5e0);
  }
  if (piVar3[0xc] != 0) {
    FUN_0001483c(param_1);
    return;
  }
  FUN_00012a0c(param_1);
  return;
}


/* 0000a5e4 FUN_0000a5e4 */

void FUN_0000a5e4(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    return;
  }
  while ((iVar2 = FUN_0001f184(iVar1), iVar2 == 0 || (*(int *)(iVar2 + 4) != param_2))) {
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  pcVar3 = *(char **)(iVar2 + 0x2c);
  if (pcVar3 == (char *)0x0) {
    cVar4 = true;
  }
  else {
    iVar1 = strcmp(pcVar3,param_3);
    cVar4 = iVar1 == 0;
    free(pcVar3);
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar3 = strdup(param_3);
    *(char **)(iVar2 + 0x2c) = pcVar3;
  }
  pcVar3 = *(char **)(iVar2 + 0x30);
  if (pcVar3 == (char *)0x0) {
    cVar4 = cVar4 + '\x01';
  }
  else {
    iVar1 = strcmp(pcVar3,param_4);
    if (iVar1 == 0) {
      cVar4 = cVar4 + '\x01';
    }
    free(pcVar3);
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    pcVar3 = strdup(param_4);
    *(char **)(iVar2 + 0x30) = pcVar3;
  }
  if (cVar4 != '\0') {
    FUN_0001bb94(param_1,param_2,1);
    return;
  }
  return;
}


/* 0000a708 FUN_0000a708 */

void FUN_0000a708(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 *__s;
  
  if (*(char *)((int)param_1 + 0xe) != '\x02') {
    __s = (undefined4 *)malloc(0x24);
    if (__s == (undefined4 *)0x0) {
      FUN_0001fa50(0,DAT_0000a824,DAT_0000a828,DAT_0000a820);
      return;
    }
    memset(__s,0,0x24);
    if (0 < param_7) {
      param_7 = param_7 * 0x3c;
    }
    *__s = param_2;
    __s[3] = param_4;
    __s[2] = param_5;
    __s[4] = param_6;
    __s[7] = param_7;
    __s[8] = param_8;
    __s[5] = param_7;
    __s[6] = param_8;
    __s[1] = param_3;
    FUN_0001ee20(param_1[0xd],__s);
    FUN_0001bb94(*param_1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
    FUN_0001f944(0,DAT_0000a824,DAT_0000a828,DAT_0000a830,DAT_0000a82c,param_1[1],*__s,__s[1],__s[3]
                 ,__s[2],__s[4],__s[5],__s[6]);
  }
  return;
}


/* 0000a834 FUN_0000a834 */

void FUN_0000a834(int *param_1,int param_2)

{
  tm *ptVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int extraout_r2;
  int iVar7;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined1 uVar23;
  bool bVar24;
  time_t local_a0;
  char acStack_9c [128];
  
  local_a0 = time((time_t *)0x0);
  ptVar1 = localtime(&local_a0);
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  if (param_1[0x21] != 0) {
    for (iVar2 = FUN_0001f16c(); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if ((piVar3 != (int *)0x0) && (*piVar3 == ptVar1->tm_wday)) {
        uVar20 = piVar3[1];
        uVar4 = piVar3[2];
        if (uVar20 != uVar4) {
          if ((ptVar1->tm_hour == uVar20) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) {
            iVar2 = piVar3[4] * 0x3c + (uVar4 - uVar20) * 0xe10 + (0x3c - ptVar1->tm_min) * 0x3c +
                    -0xe0e;
            thunk_FUN_00023bac(param_1[0x23]);
            piVar5 = (int *)param_1[0x23];
            *piVar5 = iVar2 * 1000;
            FUN_00023df8(piVar5,0xffffffff);
            bVar24 = param_2 != 0;
            if (bVar24) {
              piVar3[7] = piVar3[5];
            }
            param_1[0x24] = (int)piVar3;
            iVar7 = extraout_r2;
            if (bVar24) {
              iVar7 = piVar3[6];
            }
            if (bVar24) {
              piVar3[8] = iVar7;
            }
            if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
              *(undefined1 *)(param_1 + 0x22) = 0;
            }
            FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                         DAT_0000b324);
            snprintf(acStack_9c,0x80,DAT_0000b328,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                     *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
            FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                         acStack_9c);
            iVar7 = param_1[9];
            iVar10 = ptVar1->tm_wday;
            iVar11 = ptVar1->tm_hour;
            iVar12 = ptVar1->tm_min;
            iVar13 = *piVar3;
            iVar14 = piVar3[1];
            iVar15 = piVar3[3];
            iVar16 = piVar3[2];
            iVar17 = piVar3[4];
            iVar18 = piVar3[7];
            uVar23 = (undefined1)param_1[0x22];
            iVar21 = piVar3[8];
            uVar19 = DAT_0000b338;
            goto LAB_0000af84;
          }
          if (uVar20 != uVar4) {
            if ((ptVar1->tm_hour == uVar4) && ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
              thunk_FUN_00023bac(param_1[0x23]);
              iVar2 = (piVar3[4] - ptVar1->tm_min) * 0x3c + 2;
              piVar5 = (int *)param_1[0x23];
              *piVar5 = iVar2 * 1000;
              FUN_00023df8(piVar5,0xffffffff);
              bVar24 = param_2 != 0;
              if (bVar24) {
                piVar3[7] = piVar3[5];
              }
              param_1[0x24] = (int)piVar3;
              iVar7 = extraout_r2_00;
              if (bVar24) {
                iVar7 = piVar3[6];
              }
              if (bVar24) {
                piVar3[8] = iVar7;
              }
              if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
                *(undefined1 *)(param_1 + 0x22) = 0;
              }
              FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                           DAT_0000b324);
              snprintf(acStack_9c,0x80,DAT_0000b328,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                       *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
              FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                           acStack_9c);
              iVar7 = param_1[9];
              iVar10 = ptVar1->tm_wday;
              iVar11 = ptVar1->tm_hour;
              iVar12 = ptVar1->tm_min;
              iVar13 = *piVar3;
              iVar14 = piVar3[1];
              iVar15 = piVar3[3];
              iVar16 = piVar3[2];
              iVar17 = piVar3[4];
              iVar18 = piVar3[7];
              uVar23 = (undefined1)param_1[0x22];
              iVar21 = piVar3[8];
              uVar19 = DAT_0000b33c;
              goto LAB_0000af84;
            }
            if (uVar20 != uVar4) {
              if ((uVar20 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar4)) {
                thunk_FUN_00023bac(param_1[0x23]);
                iVar2 = piVar3[4] * 0x3c + (piVar3[2] - ptVar1->tm_hour) * 0xe10 +
                        (0x3c - ptVar1->tm_min) * 0x3c + -0xe0e;
                piVar5 = (int *)param_1[0x23];
                *piVar5 = iVar2 * 1000;
                FUN_00023df8(piVar5,0xffffffff);
                bVar24 = param_2 != 0;
                if (bVar24) {
                  piVar3[7] = piVar3[5];
                }
                param_1[0x24] = (int)piVar3;
                iVar7 = extraout_r2_01;
                if (bVar24) {
                  iVar7 = piVar3[6];
                }
                if (bVar24) {
                  piVar3[8] = iVar7;
                }
                if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
                  *(undefined1 *)(param_1 + 0x22) = 0;
                }
                FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                             DAT_0000b324);
                snprintf(acStack_9c,0x80,DAT_0000b328,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                         *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18)
                        );
                FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                             acStack_9c);
                iVar7 = param_1[9];
                iVar10 = ptVar1->tm_wday;
                iVar11 = ptVar1->tm_hour;
                iVar12 = ptVar1->tm_min;
                iVar13 = *piVar3;
                iVar14 = piVar3[1];
                iVar15 = piVar3[3];
                iVar16 = piVar3[2];
                iVar17 = piVar3[4];
                iVar18 = piVar3[7];
                uVar23 = (undefined1)param_1[0x22];
                iVar21 = piVar3[8];
                uVar19 = DAT_0000b340;
                goto LAB_0000af84;
              }
              if (uVar20 != uVar4) goto LAB_0000af94;
            }
          }
        }
        if (((ptVar1->tm_hour == uVar20) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) &&
           ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar2 = (piVar3[4] - ptVar1->tm_min) * 0x3c + 2;
          piVar5 = (int *)param_1[0x23];
          *piVar5 = iVar2 * 1000;
          FUN_00023df8(piVar5,0xffffffff);
          bVar24 = param_2 != 0;
          if (bVar24) {
            piVar3[7] = piVar3[5];
          }
          param_1[0x24] = (int)piVar3;
          iVar7 = extraout_r2_02;
          if (bVar24) {
            iVar7 = piVar3[6];
          }
          if (bVar24) {
            piVar3[8] = iVar7;
          }
          if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
            *(undefined1 *)(param_1 + 0x22) = 0;
          }
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                       DAT_0000b324);
          snprintf(acStack_9c,0x80,DAT_0000b328,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                   *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar7 = param_1[9];
          uVar19 = 0x1b8;
          iVar10 = ptVar1->tm_wday;
          iVar11 = ptVar1->tm_hour;
          iVar12 = ptVar1->tm_min;
          iVar13 = *piVar3;
          iVar14 = piVar3[1];
          iVar15 = piVar3[3];
          iVar16 = piVar3[2];
          iVar17 = piVar3[4];
          iVar18 = piVar3[7];
          uVar23 = (undefined1)param_1[0x22];
          iVar21 = piVar3[8];
LAB_0000af84:
          FUN_0001f944(0,DAT_0000b330,DAT_0000b334,uVar19,DAT_0000b32c,iVar7,iVar10,iVar11,iVar12,
                       iVar13,iVar14,iVar15,iVar16,iVar17,iVar2,iVar18,iVar21,uVar23);
          return;
        }
      }
LAB_0000af94:
    }
    for (iVar2 = FUN_0001f16c(param_1[0x21]); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
      puVar6 = (uint *)FUN_0001f184(iVar2);
      if ((puVar6 == (uint *)0x0) || (*puVar6 != ptVar1->tm_wday)) {
        if ((uint)ptVar1->tm_wday < *puVar6) {
          iVar2 = (0x3c - ptVar1->tm_min) * 0x3c + (0x17 - ptVar1->tm_hour) * 0xe10 +
                  puVar6[3] * 0x3c + puVar6[1] * 0xe10 + (*puVar6 - ptVar1->tm_wday) * 0x15180 +
                  -0x1517e;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar2 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar2);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          return;
        }
      }
      else {
        if ((uint)ptVar1->tm_hour < puVar6[1]) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar12 = puVar6[3] * 0x3c + (puVar6[1] - ptVar1->tm_hour) * 0xe10 +
                   (0x3c - ptVar1->tm_min) * 0x3c + -0xe0e;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar12 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar12);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar11 = param_1[9];
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar10 = ptVar1->tm_min;
          uVar4 = *puVar6;
          uVar20 = puVar6[1];
          uVar8 = puVar6[3];
          uVar9 = puVar6[2];
          uVar22 = puVar6[4];
          uVar19 = 0x1c8;
LAB_0000b210:
          FUN_0001f944(0,DAT_0000b330,DAT_0000b334,uVar19,DAT_0000b348,iVar11,iVar2,iVar7,iVar10,
                       uVar4,uVar20,uVar8,uVar9,uVar22,iVar12);
          return;
        }
        if ((ptVar1->tm_hour == puVar6[1]) && ((uint)ptVar1->tm_min < puVar6[3])) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar12 = (puVar6[3] - ptVar1->tm_min) * 0x3c + 2;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar12 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar12);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar11 = param_1[9];
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar10 = ptVar1->tm_min;
          uVar4 = *puVar6;
          uVar20 = puVar6[1];
          uVar8 = puVar6[3];
          uVar9 = puVar6[2];
          uVar22 = puVar6[4];
          uVar19 = DAT_0000b34c;
          goto LAB_0000b210;
        }
      }
    }
  }
  return;
}


/* 0000b350 FUN_0000b350 */

int * FUN_0000b350(int param_1)

{
  tm *ptVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  time_t local_10;
  
  local_10 = time((time_t *)0x0);
  ptVar1 = localtime(&local_10);
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x34));
  do {
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_0001f184(iVar2);
    if ((piVar3 != (int *)0x0) && (*piVar3 == ptVar1->tm_wday)) {
      uVar4 = piVar3[1];
      uVar5 = piVar3[2];
      if (uVar4 != uVar5) {
        if ((ptVar1->tm_hour == uVar4) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) {
          return piVar3;
        }
        if (uVar4 != uVar5) {
          if ((ptVar1->tm_hour == uVar5) && ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
            return piVar3;
          }
          if (uVar4 != uVar5) {
            if ((uVar4 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar5)) {
              return piVar3;
            }
            if (uVar4 != uVar5) goto LAB_0000b444;
          }
        }
      }
      if (((ptVar1->tm_hour == uVar4) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) &&
         ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
        return piVar3;
      }
    }
LAB_0000b444:
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


/* 0000b464 FUN_0000b464 */

void FUN_0000b464(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000b488;
  iVar2 = 0;
  do {
    *(undefined4 *)(DAT_0000b48c + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 <= iVar1);
  return;
}


/* 0000b490 FUN_0000b490 */

int FUN_0000b490(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x400) {
    iVar1 = *(int *)(DAT_0000b4c8 + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_0000b4c8 + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0000b4cc FUN_0000b4cc */

undefined4 FUN_0000b4cc(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x400) {
    bVar2 = *(int *)(DAT_0000b4fc + param_1 * 4) != 0;
    if (bVar2) {
      *(undefined4 *)(DAT_0000b4fc + param_1 * 4) = 0;
    }
    uVar1 = 0xffffffff;
    if (bVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0000b500 FUN_0000b500 */

undefined4 FUN_0000b500(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x400) {
    uVar1 = *(undefined4 *)(DAT_0000b518 + param_1 * 4);
  }
  return uVar1;
}


/* 0000b524 FUN_0000b524 */

void FUN_0000b524(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_1[1];
  FUN_0001f944(0,DAT_0000b9f8,DAT_0000b9fc,0x5a,DAT_0000b9f4,*param_1);
  FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000ba00);
  thunk_FUN_00023bac(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    FUN_0000e928(param_1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (iVar2 = FUN_0001f16c(*(undefined4 *)(uVar7 + 8)); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2))
    {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if ((*param_1 == (piVar3[10] & 0xffffU)) && (iVar6 = piVar3[0x17], iVar6 != 0)) {
        FUN_00019d68(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x2f) == '\x14') {
          FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e),
                       0x1e);
          FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e),
                       0x14);
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                       *(undefined4 *)(iVar6 + 0x24),piVar3[9],DAT_0000ba08);
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],DAT_0000ba0c)
          ;
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],DAT_0000ba10)
          ;
          if (*DAT_0000ba14 != 0) {
            FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
          }
          piVar3[0x1c] = 0x1e;
          *(undefined4 *)(iVar6 + 0x5c) = 0;
          piVar3[0x17] = 0;
          *(undefined1 *)((int)piVar3 + 0x2f) = 0x14;
          FUN_0001f944(0,DAT_0000b9f8,DAT_0000b9fc,0xa1,DAT_0000ba24,piVar3[9]);
        }
        else {
          FUN_00023df8(piVar3[5],0xffffffff);
        }
      }
    }
  }
  else {
    for (iVar2 = FUN_0001f16c(*(undefined4 *)(uVar7 + 8)); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2))
    {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if (*param_1 == (piVar3[10] & 0xffffU)) {
        iVar6 = piVar3[0x17];
        if (iVar6 == 0) {
          piVar3[0x18] = 0;
          piVar3[0x19] = 0;
        }
        else {
          lVar4 = random();
          iVar5 = FUN_000246a8(lVar4,0x3c);
          if (0x3c < iVar5) {
            iVar5 = 0x1e;
          }
          piVar3[0x1a] = (param_1[8] + iVar5) * 1000;
          FUN_0001f944(0,DAT_0000b9f8,DAT_0000b9fc,0x69,DAT_0000ba04,piVar3[9],piVar3[0x1a]);
          piVar3[0x1b] = param_1[9] * 1000;
          *(int *)piVar3[7] = piVar3[0x1a];
          FUN_00019d68(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x2f) == '\x14') {
            FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e)
                         ,0x1e);
            FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e)
                         ,0x14);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                         *(undefined4 *)(iVar6 + 0x24),piVar3[9],DAT_0000ba08);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],
                         DAT_0000ba0c);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],
                         DAT_0000ba10);
            if (*DAT_0000ba14 != 0) {
              FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
            }
            piVar3[0x1c] = 0x1e;
            *(undefined1 *)((int)piVar3 + 0x2f) = 0x14;
            piVar3[0x19] = param_2;
            FUN_00023df8(piVar3[7],0xffffffff);
            *(int *)(iVar6 + 100) = param_2;
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                         *(undefined4 *)(iVar6 + 0x24),0,DAT_0000ba18);
            iVar5 = DAT_0000ba1c;
            if (((int)param_1[0xd] < (int)param_1[0xc]) &&
               (iVar5 = DAT_0000ba20, DAT_0000ba20 < piVar3[0x1b])) {
              iVar5 = piVar3[0x1b] + -60000;
            }
            **(int **)(iVar6 + 0x1c) = iVar5;
            FUN_00023df8(*(undefined4 *)(iVar6 + 0x1c),0xffffffff);
            uVar1 = DAT_0000ba24;
            *(undefined4 *)(iVar6 + 0x5c) = 0;
            piVar3[0x17] = 0;
            FUN_0001f944(0,DAT_0000b9f8,DAT_0000b9fc,0x81,uVar1,piVar3[9]);
          }
          else {
            FUN_00023df8(piVar3[4],0xffffffff);
          }
        }
      }
    }
  }
  if (((char)param_1[10] == '\0') && (*(undefined1 *)((int)param_1 + 0x1d) = 1, param_1[9] != 0)) {
    FUN_00023df8(param_1[2],0xffffffff);
    FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000ba28);
  }
  return;
}


/* 0000ba2c FUN_0000ba2c */

void FUN_0000ba2c(uint *param_1)

{
  thunk_FUN_00023bac(param_1[3]);
  FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000ba80);
  FUN_0000b524(param_1,0);
  FUN_00012a0c(param_1[1]);
  return;
}


/* 0000ba84 FUN_0000ba84 */

uint * FUN_0000ba84(uint param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *__s;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_0001f944(0,DAT_0000bcb8,DAT_0000bcbc,0xc0,DAT_0000bcb4,param_3,param_4,param_5);
  __s = (uint *)malloc(0x4c);
  if (__s == (uint *)0x0) {
    FUN_0001fa50(0,DAT_0000bcb8,DAT_0000bcbc,0xc2);
  }
  else {
    memset(__s,0,0x4c);
    *__s = param_3;
    __s[1] = param_1;
    uVar2 = DAT_0000bcc8;
    uVar1 = DAT_0000bcc4;
    uVar3 = DAT_0000bcc0;
    if (param_7 == 0) {
      __s[8] = param_5;
      *(undefined1 *)(__s + 10) = param_2;
      __s[9] = param_4;
      uVar4 = FUN_0001eba4();
      __s[0xb] = uVar4;
      if (uVar4 == 0) {
        FUN_0001fa50(0,DAT_0000bcb8,DAT_0000bcbc,0xd6);
        __s = (uint *)0x0;
      }
      else {
        FUN_0001ec04();
        uVar4 = FUN_00023da0(param_4 * 1000,__s,DAT_0000bcdc,DAT_0000bce0);
        uVar1 = DAT_0000bce8;
        uVar3 = DAT_0000bce4;
        __s[2] = uVar4;
        uVar4 = FUN_00023da0(1000,__s,uVar3,uVar1);
        __s[4] = uVar4;
        if (param_6 != 0) {
          FUN_0000be1c(__s,param_6);
        }
        if ((char)__s[10] == '\0') {
          *(undefined1 *)((int)__s + 0x1d) = 1;
          FUN_00012a0c(__s[1]);
          if (param_4 != 0) {
            FUN_00023df8(__s[2],0xffffffff);
          }
          FUN_000103d4(*(undefined4 *)(__s[1] + 0x14),*__s & 0xffff,0,0,DAT_0000bcec);
        }
        else {
          uVar4 = FUN_00023da0(DAT_0000bcc8,__s,DAT_0000bcf0,DAT_0000bcf4);
          uVar2 = DAT_0000bd00;
          uVar1 = DAT_0000bcfc;
          uVar3 = DAT_0000bcf8;
          __s[3] = uVar4;
          uVar4 = FUN_00023da0(uVar2,__s,uVar1,uVar3);
          __s[5] = uVar4;
          FUN_00023df8(uVar4,0xffffffff);
          FUN_0000e928(__s,1);
          if (*(char *)((int)__s + 0x1d) != '\0') {
            FUN_00012a0c(__s[1]);
          }
        }
      }
    }
    else {
      __s[0xf] = param_7;
      uVar3 = FUN_00023da0(uVar2,__s,uVar3,uVar1);
      *(undefined4 *)(param_7 + 0x50) = uVar3;
      uVar3 = FUN_00023da0(*(int *)(param_7 + 0x58) * 1000,__s,DAT_0000bccc,DAT_0000bcd0);
      *(undefined4 *)(param_7 + 0x60) = uVar3;
      uVar3 = FUN_00023da0(DAT_0000bcc8,__s,DAT_0000bcd4,DAT_0000bcd8);
      *(undefined4 *)(param_7 + 0x40) = uVar3;
      FUN_00023df8(uVar3,0xffffffff);
    }
  }
  return __s;
}


/* 0000bd04 FUN_0000bd04 */

void FUN_0000bd04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__s;
  undefined4 uVar5;
  
  __s = (undefined4 *)malloc(0x14);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_0000bdb0,DAT_0000bdb4,0xf6);
    return;
  }
  memset(__s,0,0x14);
  uVar4 = DAT_0000bdbc;
  uVar3 = DAT_0000bdb8;
  uVar2 = DAT_0000bdb4;
  uVar1 = DAT_0000bdb0;
  uVar5 = *param_1;
  *__s = param_2;
  __s[1] = param_3;
  __s[2] = param_5;
  __s[3] = param_4;
  __s[4] = param_6;
  FUN_0001f944(0,uVar1,uVar2,uVar4,uVar3,uVar5,param_2,param_3,param_4,param_5,param_6);
  FUN_0001ee20(param_1[0xb],__s);
  return;
}


/* 0000bdc0 FUN_0000bdc0 */

void FUN_0000bdc0(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)FUN_0001f184(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = FUN_0001f17c(iVar1);
    FUN_0001ef40(*(undefined4 *)(param_1 + 0x2c),__ptr);
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


/* 0000be1c FUN_0000be1c */

void FUN_0000be1c(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char *__s;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_2 != (char *)0x0) {
    FUN_0000bdc0();
    pcVar1 = strchr(param_2,0x3b);
    while (pcVar1 != (char *)0x0) {
      __s = pcVar1 + 1;
      sscanf(param_2,DAT_0000bec4,&local_10,&local_14,&local_18,&local_1c,&local_20);
      FUN_0000bd04(param_1,local_10,local_14,local_18,local_1c,local_20);
      pcVar1 = strchr(__s,0x3b);
      param_2 = __s;
    }
  }
  return;
}


/* 0000bec8 FUN_0000bec8 */

void FUN_0000bec8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (param_2 == (*(uint *)(iVar2 + 0x28) & 0xffff)) {
      *(undefined4 *)(iVar2 + 100) = 0;
      thunk_FUN_00023bac(*(undefined4 *)(iVar2 + 0x1c));
      FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar2 + 0x28) & 0xffff,
                   *(undefined4 *)(iVar2 + 0x24),0,DAT_0000bf58);
    }
  }
  return;
}


/* 0000c100 FUN_0000c100 */

void FUN_0000c100(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 != 0 && param_3 != 0) {
    FUN_000106d0(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),0x1e);
    FUN_000106d0(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),0x14);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,
                 *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_2 + 0x24),DAT_0000c25c);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c260);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c264);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c268);
    *(undefined1 *)(param_2 + 0x2f) = 0x14;
    *(undefined4 *)(param_2 + 0x70) = 0x1e;
    *(undefined4 *)(param_3 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x50));
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x60));
    }
    FUN_0001f944(0,DAT_0000c270,DAT_0000c274,DAT_0000c278,DAT_0000c26c,
                 *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_3 + 0x24));
  }
  return;
}


/* 0000c27c FUN_0000c27c */

void FUN_0000c27c(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_2 != (int *)0x0) {
    iVar2 = FUN_0000a488(param_1,param_2[9],1);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x10) = 1;
    }
    FUN_00016668(param_2);
    if (param_3 != 0) {
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_3 + 0x3c) + 0x50));
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_3 + 0x3c) + 0x60));
    }
    bVar8 = false;
    iVar7 = *param_2;
    iVar6 = param_2[0x17];
    iVar2 = FUN_0000b500(param_2[10] & 0xffff);
    if (iVar2 != 0) {
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
      }
      else {
        *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
      }
      if (*(int *)(iVar2 + 0x30) < 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
      }
      iVar4 = *(int *)(iVar2 + 0x3c);
      if (*(int *)(iVar2 + 0x34) < 0) {
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      if (iVar4 != 0) {
        if (*(char *)((int)param_2 + 0x2e) == '\x01') {
          bVar8 = *(int **)(iVar4 + 0xe4) == param_2;
          if (bVar8) {
            thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
            thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
            *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe4) = 0;
          }
          iVar5 = *(int *)(iVar2 + 0x3c);
          iVar4 = FUN_000246a8((param_2[0xb] & 0xffffU) - 1,*(undefined4 *)(iVar5 + 0xf0));
          *(undefined4 *)(iVar5 + iVar4 * 4) = 0;
        }
        else if (*(char *)((int)param_2 + 0x2e) == '\x02') {
          thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
          thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
          *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe8) = 0;
        }
      }
    }
    uVar3 = DAT_0001a868;
    if (*(char *)((int)param_2 + 0x2e) == '\x02') {
      uVar3 = DAT_0001a864;
    }
    FUN_0001f944(0,DAT_0001a874,DAT_0001a870,DAT_0001a878,DAT_0001a86c,uVar3,param_2[9],unaff_r4,
                 unaff_r5,unaff_r6);
    if (*(char *)((int)param_2 + 0x2e) == '\x01') {
      iVar4 = param_2[9];
    }
    else {
      iVar4 = 0;
    }
    if (*(char *)((int)param_2 + 0x2e) == '\x02') {
      iVar5 = param_2[9];
    }
    else {
      iVar5 = 0;
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_2[10] & 0xffff,iVar4,iVar5,DAT_0001a87c);
    piVar1 = DAT_0001a880;
    if ((*(char *)((int)param_2 + 0x2e) == '\x01') && (*DAT_0001a880 != 0)) {
      FUN_00011bcc(param_2[9],DAT_0001a884);
      FUN_00011b18(param_2[9],DAT_0001a884);
      if (*piVar1 != 0) {
        snprintf(DAT_0001a88c,0x20,DAT_0001a888,param_2[0xb] & 0xffff);
        FUN_00023748(DAT_0001a88c,DAT_0001a890);
        if (*piVar1 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a894,param_2[0xb] & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a884);
          if (*piVar1 != 0) {
            snprintf(DAT_0001a88c,0x20,DAT_0001a898,param_2[0xb] & 0xffff);
            FUN_00023748(DAT_0001a88c,DAT_0001a89c);
          }
        }
      }
    }
    piVar1 = DAT_0001a880;
    if (iVar6 == 0) {
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        FUN_0001a140(iVar7,param_2);
      }
    }
    else {
      if (*(char *)(iVar6 + 0x2e) == '\x02') {
        FUN_00016058(iVar6,0);
        FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                     *(undefined1 *)(iVar6 + 0x2e),0x1e);
        FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                     *(undefined1 *)(iVar6 + 0x2e),0x14);
        *(undefined1 *)(iVar6 + 0x2f) = 0x14;
        *(undefined4 *)(iVar6 + 0x70) = 0x1e;
        *(undefined4 *)(iVar6 + 0x60) = 0;
      }
      else if (((*(char *)(iVar6 + 0x2e) == '\x01') && (iVar2 != 0)) &&
              (*(int *)(iVar2 + 0x3c) != 0)) {
        if (*DAT_0001a880 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a888,*(uint *)(iVar6 + 0x2c) & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a8a0);
          if (*piVar1 != 0) {
            snprintf(DAT_0001a88c,0x20,DAT_0001a894,*(uint *)(iVar6 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0001a88c,DAT_0001a884);
            if (*piVar1 != 0) {
              snprintf(DAT_0001a88c,0x20,DAT_0001a898,*(uint *)(iVar6 + 0x2c) & 0xffff);
              FUN_00023748(DAT_0001a88c,DAT_0001a89c);
            }
          }
        }
        FUN_00011bcc(*(undefined4 *)(iVar6 + 0x24),DAT_0001a884);
        FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
      }
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar4 = param_2[9];
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24);
      }
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar5 = *(int *)(iVar6 + 0x24);
      }
      else {
        iVar5 = param_2[9];
      }
      FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_2[10] & 0xffff,iVar4,iVar5,DAT_0001a8a4);
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar4 = param_2[9];
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24);
      }
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar5 = *(int *)(iVar6 + 0x24);
      }
      else {
        iVar5 = param_2[9];
      }
      FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_2[10] & 0xffff,iVar4,iVar5,DAT_0001a8a8);
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar4 = param_2[9];
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24);
      }
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar5 = *(int *)(iVar6 + 0x24);
      }
      else {
        iVar5 = param_2[9];
      }
      FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_2[10] & 0xffff,iVar4,iVar5,DAT_0001a8ac);
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar4 = param_2[9];
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24);
      }
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        iVar5 = *(int *)(iVar6 + 0x24);
      }
      else {
        iVar5 = param_2[9];
      }
      FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_2[10] & 0xffff,iVar4,iVar5,DAT_0001a8b0);
      if (*(char *)(iVar6 + 0x2e) == '\x01') {
        *(undefined1 *)(iVar6 + 0x95) = 0;
        *(undefined1 *)(iVar6 + 0x94) = 0;
      }
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      *(undefined4 *)(iVar6 + 100) = 0;
    }
    if (*(char *)((int)param_2 + 0x2e) == '\x02') {
      FUN_00016058(param_2,0);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_2[9],*(undefined1 *)((int)param_2 + 0x2e),
                   0x1e);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_2[9],*(undefined1 *)((int)param_2 + 0x2e),
                   0x14);
    }
    FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_2[9],*(undefined1 *)((int)param_2 + 0x2e),0xc);
    if (*(char *)((int)param_2 + 0x2e) == '\x01') {
      uVar3 = *(undefined4 *)(iVar7 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(iVar7 + 8);
    }
    FUN_0001ef40(uVar3,param_2);
    if ((param_4 == 0 || iVar2 == 0) || (*(int *)(iVar2 + 0x3c) == 0)) {
      if (param_2[0xc] == 0) {
        if ((*DAT_0001a880 == 0) || (*DAT_0001a8b4 != 1)) {
          FUN_00012a0c(iVar7);
        }
        else {
          FUN_00014454(iVar7);
        }
      }
      else {
        FUN_0001483c(iVar7);
      }
    }
    else if (bVar8) {
      FUN_00014bd0(iVar2);
    }
    FUN_00023de0(param_2[2]);
    if (param_2[4] != 0) {
      FUN_00023de0();
    }
    if (param_2[5] != 0) {
      FUN_00023de0();
    }
    if (param_2[6] != 0) {
      FUN_00023de0();
    }
    if (param_2[7] != 0) {
      FUN_00023de0();
    }
    if (param_2[8] != 0) {
      FUN_00023de0();
    }
    if (param_2[0x23] != 0) {
      FUN_00023de0();
    }
    if (param_2[0x2b] != 0) {
      FUN_00023de0();
    }
    if ((void *)param_2[0x14] != (void *)0x0) {
      free((void *)param_2[0x14]);
    }
    if ((void *)param_2[0x15] != (void *)0x0) {
      free((void *)param_2[0x15]);
    }
    if ((void *)param_2[0x16] != (void *)0x0) {
      free((void *)param_2[0x16]);
    }
    if (param_2[0xd] == 1) {
      if (*(char *)((int)param_2 + 0x2e) == '\x01') {
        uVar3 = *(undefined4 *)(iVar7 + 4);
      }
      else {
        uVar3 = *(undefined4 *)(iVar7 + 8);
      }
      iVar2 = FUN_0001cc40(uVar3,param_2);
      if (iVar2 == 0) {
        uVar3 = DAT_0001a8bc;
        if (param_2[0x16] != 0) {
          uVar3 = DAT_0001a8b8;
        }
        FUN_0001cf1c(param_2[0xe],iVar7,uVar3);
        close(param_2[0xe]);
      }
    }
    free(param_2);
    return;
  }
  return;
}


/* 0000c2e8 FUN_0000c2e8 */

void FUN_0000c2e8(int param_1,int param_2,int param_3,char *param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char acStack_5c [32];
  char acStack_3c [32];
  
  if (param_3 != 0) {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    if ((((param_5 != '\0') && (param_2 != 0)) && (*DAT_0000c710 != 0)) &&
       (*(int *)(param_2 + 0x228) != 0)) {
      snprintf(acStack_3c,0x20,DAT_0000c714,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c718,*(undefined4 *)(param_3 + 0x24));
      FUN_00023748(acStack_3c,acStack_5c);
      uVar1 = FUN_0001cd40();
      snprintf(acStack_3c,0x20,DAT_0000c71c,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,uVar1);
      snprintf(acStack_3c,0x20,DAT_0000c720,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c724);
      snprintf(acStack_3c,0x20,DAT_0000c728,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c72c);
      snprintf(acStack_3c,0x20,DAT_0000c730,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x70));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c738,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 100));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c73c,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x6c));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c740,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x68));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c740,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x68));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c744,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x78));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c748,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x7c));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c74c,*(uint *)(param_2 + 0x2c) & 0xffff);
      iVar2 = *(int *)(*(int *)(param_2 + 0x228) + 0x58);
      if (iVar2 != 0) {
        iVar2 = FUN_00024538(iVar2,0x3c);
        iVar2 = iVar2 + 1;
      }
      snprintf(acStack_5c,0x20,DAT_0000c734,iVar2);
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c750,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x60));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c754,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c72c);
    }
    if (param_4 == (char *)0x0) {
      uVar1 = 0x2a;
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(param_4);
      uVar1 = 0x2b;
    }
    FUN_00019d68(param_3,uVar1,param_4,sVar3,1);
    FUN_00019d68(param_3,0x28,0,0,1);
  }
  return;
}


/* 0000c758 FUN_0000c758 */

void FUN_0000c758(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x88) = 0;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x98) = 0;
    return;
  case 7:
    *(undefined4 *)(param_1 + 0xa4) = 0;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0xb0) = 0;
    return;
  case 0xb:
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    return;
  case 0xc:
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
}


/* 0000c82c FUN_0000c82c */

undefined4
FUN_0000c82c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = DAT_0000d03c;
  uVar6 = 0;
  uVar4 = *(undefined4 *)(param_1 + 4);
  if (param_3 != 0) {
    uVar6 = *(uint *)(param_3 + 0x2c) & 0xffff;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    FUN_0000c100(param_1,param_4);
    if (*piVar1 != 0 && param_3 != 0) {
      uVar4 = FUN_0001cd40();
      snprintf(DAT_0000d040,0x20,DAT_0000d044,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,uVar4);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d048,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,param_5);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d04c,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,DAT_0000d050);
    }
    if (uVar6 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d054,uVar6);
      FUN_00023748(DAT_0000d040,DAT_0000d058);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d05c,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,DAT_0000d060);
    }
    FUN_00014bd0(param_1);
LAB_0000d030:
    uVar4 = 0;
  }
  else {
    if (param_2 == 2) {
      FUN_0000c758(iVar5,param_6);
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40();
        snprintf(DAT_0000d040,0x20,DAT_0000d044,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d048,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40();
        snprintf(DAT_0000d040,0x20,DAT_0000d064,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d068,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d04c,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d050);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d05c,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d060);
      }
      FUN_0000c27c(uVar4,param_3,param_1,1);
      *(undefined4 *)(iVar5 + 0xe4) = 0;
      if (uVar6 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d054,uVar6);
        FUN_00023748(DAT_0000d040,DAT_0000d06c);
      }
    }
    else {
      if (param_2 != 3) {
        if (param_2 == 4) {
          if (param_3 != 0) {
            FUN_0000c758(iVar5,param_6);
            if (*DAT_0000d03c != 0) {
              snprintf(DAT_0000d040,0x20,DAT_0000d04c,*(uint *)(param_3 + 0x2c) & 0xffff);
              FUN_00023748(DAT_0000d040,DAT_0000d050);
            }
            FUN_0000c2e8(iVar5,param_3,param_4,*(undefined4 *)(param_3 + 0x54),1);
          }
        }
        else if (param_2 == 5) {
          FUN_000161e8(param_4,*(undefined4 *)(param_1 + 0x40));
        }
        else if (param_2 == 6) {
          if (*DAT_0000d03c != 0 && param_3 != 0) {
            uVar4 = FUN_0001cd40(param_1);
            snprintf(DAT_0000d040,0x20,DAT_0000d070,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,uVar4);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d074,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,param_5);
          }
          if (uVar6 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d054,uVar6);
            FUN_00023748(DAT_0000d040,DAT_0000d078);
          }
        }
        else if (param_2 == 7) {
          iVar3 = param_1;
          if (*DAT_0000d03c != 0 && param_3 != 0) {
            uVar2 = FUN_0001cd40(param_1);
            snprintf(DAT_0000d040,0x20,DAT_0000d044,*(uint *)(param_3 + 0x2c) & 0xffff);
            iVar3 = FUN_00023748(DAT_0000d040,uVar2);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d048,*(uint *)(param_3 + 0x2c) & 0xffff);
            iVar3 = FUN_00023748(DAT_0000d040,param_5);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            uVar2 = FUN_0001cd40(iVar3);
            snprintf(DAT_0000d040,0x20,DAT_0000d064,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,uVar2);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d068,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,param_5);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d04c,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,DAT_0000d050);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d05c,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,DAT_0000d060);
          }
          FUN_0000c27c(uVar4,param_3,param_1,0);
          if (uVar6 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d054,uVar6);
            FUN_00023748(DAT_0000d040,DAT_0000d06c);
          }
          if (param_3 != 0) {
            FUN_0000c758(iVar5,param_6);
            FUN_0000c2e8(iVar5,param_3,param_4,*(undefined4 *)(param_3 + 0x54),0);
          }
          goto LAB_0000d020;
        }
        goto LAB_0000d030;
      }
      iVar5 = param_1;
      if (*DAT_0000d03c != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40(param_1);
        snprintf(DAT_0000d040,0x20,DAT_0000d044,*(uint *)(param_3 + 0x2c) & 0xffff);
        iVar5 = FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d048,*(uint *)(param_3 + 0x2c) & 0xffff);
        iVar5 = FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40(iVar5);
        snprintf(DAT_0000d040,0x20,DAT_0000d064,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d068,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d04c,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d050);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d05c,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d060);
      }
      FUN_0000c27c(uVar4,param_3,param_1,0);
      if (uVar6 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d054,uVar6);
        FUN_00023748(DAT_0000d040,DAT_0000d06c);
      }
LAB_0000d020:
      FUN_00014bd0(param_1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


/* 0000d07c FUN_0000d07c */

void FUN_0000d07c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    thunk_FUN_00023bac(*(undefined4 *)(iVar1 + 0x60));
    FUN_0000c82c(param_1,*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x54),
                 *(undefined4 *)(iVar1 + 0xe4),*(undefined4 *)(iVar1 + 0xe8),DAT_0000d0cc,2);
  }
  return;
}


/* 0000d0d0 FUN_0000d0d0 */

void FUN_0000d0d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char acStack_2c [32];
  
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    thunk_FUN_00023bac(*(undefined4 *)(iVar2 + 0x50));
    iVar1 = *(int *)(iVar2 + 0x4c) + 1;
    *(int *)(iVar2 + 0x4c) = iVar1;
    if (((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x44) != 0)) &&
       (*(int *)(iVar2 + 0x48) <= iVar1)) {
      FUN_0001f944(0,DAT_0000d1f4,DAT_0000d1f8,DAT_0000d1fc,DAT_0000d1f0,*param_1,
                   *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x48));
      FUN_0000c82c(param_1,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0xe4),
                   *(undefined4 *)(iVar2 + 0xe8),DAT_0000d200,1);
    }
    if (((*(int *)(iVar2 + 0xe4) != 0) && (*(int *)(iVar2 + 0xe8) != 0)) && (*DAT_0000d204 != 0)) {
      snprintf(DAT_0000d20c,0x20,DAT_0000d208,(uint)*(ushort *)(*(int *)(iVar2 + 0xe4) + 0x2c));
      snprintf(acStack_2c,0x20,DAT_0000d210,*(undefined4 *)(iVar2 + 0x4c));
      FUN_00023748(DAT_0000d20c,acStack_2c);
    }
    FUN_00023df8(*(undefined4 *)(iVar2 + 0x50),0xffffffff);
  }
  return;
}


/* 0000d214 FUN_0000d214 */

void FUN_0000d214(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 0) {
    return;
  }
  thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x40));
  iVar1 = 0;
  if (0 < *(int *)(iVar4 + 0xf0)) {
    do {
      iVar3 = *(int *)(iVar4 + iVar1 * 4);
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 0x228);
        if ((iVar2 == 0) || (*(int *)(iVar4 + 0xe4) == iVar3)) {
          if (((iVar3 == 0) || (iVar2 == 0)) || (*(int *)(iVar4 + 0xe4) != iVar3))
          goto LAB_0000d28c;
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar2 + 0x54) + 1;
        }
        *(int *)(iVar2 + 0x54) = iVar3;
      }
LAB_0000d28c:
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(iVar4 + 0xf0));
  }
  FUN_00023df8(*(undefined4 *)(iVar4 + 0x40),0xffffffff);
  return;
}


/* 0000d2ac FUN_0000d2ac */

int * FUN_0000d2ac(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)0x0;
  if (param_3 != 0) {
    piVar1 = *(int **)(DAT_0000d3a4 + param_2 * 4);
    if ((piVar1 == (int *)0x0) || (*piVar1 != param_2)) {
      piVar1 = (int *)FUN_0000ba84(param_1,0,param_2,0,5,0,param_3);
      if (piVar1 != (int *)0x0) {
        FUN_0000b490(param_2,piVar1);
      }
    }
    else {
      FUN_0000d3c4(piVar1[0xf]);
      piVar1[0xf] = param_3;
      uVar2 = FUN_00023da0(DAT_0000d3b0,piVar1,DAT_0000d3a8,DAT_0000d3ac);
      *(undefined4 *)(param_3 + 0x50) = uVar2;
      uVar2 = FUN_00023da0(*(int *)(param_3 + 0x58) * 1000,piVar1,DAT_0000d3b4,DAT_0000d3b8);
      *(undefined4 *)(param_3 + 0x60) = uVar2;
      uVar2 = FUN_00023da0(DAT_0000d3b0,piVar1,DAT_0000d3bc,DAT_0000d3c0);
      *(undefined4 *)(param_3 + 0x40) = uVar2;
      FUN_00023df8(uVar2,0xffffffff);
    }
  }
  return piVar1;
}


/* 0000d3c4 FUN_0000d3c4 */

void FUN_0000d3c4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x50) != 0) {
    FUN_00023de0();
  }
  if (*(int *)((int)param_1 + 0x60) != 0) {
    FUN_00023de0();
  }
  free(param_1);
  return;
}


/* 0000d3f8 FUN_0000d3f8 */

void FUN_0000d3f8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xc));
  }
  if (*(void **)((int)param_1 + 0x10) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x10));
  }
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x14));
  }
  if (*(void **)((int)param_1 + 0x18) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x18));
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x1c));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  free(param_1);
  return;
}


/* 0000d474 FUN_0000d474 */

void FUN_0000d474(undefined4 *param_1)

{
  FUN_0000b4cc(*param_1);
  if (param_1[2] != 0) {
    FUN_00023de0();
  }
  if (param_1[3] != 0) {
    FUN_00023de0();
  }
  if (param_1[5] != 0) {
    FUN_00023de0();
  }
  if (param_1[4] != 0) {
    FUN_00023de0();
  }
  FUN_0000d3c4(param_1[0xf]);
  FUN_0000da84(param_1[0x11]);
  FUN_0000e080(param_1[0x12]);
  free(param_1);
  return;
}


/* 0000d4d8 FUN_0000d4d8 */

uint * FUN_0000d4d8(uint *param_1,uint param_2,undefined1 param_3,uint param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  
  param_2 = param_2 & 0xffff;
  FUN_0001f944(0,DAT_0000d558,DAT_0000d55c,DAT_0000d560,DAT_0000d554,param_2,param_3,param_4,param_5
               ,param_6);
  if (param_2 == 0) {
    return param_1;
  }
  puVar3 = *(uint **)(DAT_0000c0e4 + param_2 * 4);
  if ((puVar3 == (uint *)0x0) || (*puVar3 != param_2)) {
    iVar2 = FUN_0000ba84(param_1,param_3,param_2,param_4,param_5,param_6,0,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,unaff_lr);
    if (iVar2 != 0) {
      FUN_0000b490(param_2,iVar2);
    }
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[8] = param_5;
    *(undefined1 *)(puVar3 + 10) = param_3;
    puVar3[9] = param_4;
    thunk_FUN_00023bac(puVar3[4]);
    FUN_0000bec8(param_1,param_2);
    if ((char)puVar3[10] == '\0') {
      uVar1 = puVar3[3];
      *(undefined1 *)((int)puVar3 + 0x1d) = 1;
      *(uint *)puVar3[2] = param_4 * 1000;
      if (uVar1 != 0) {
        thunk_FUN_00023bac();
      }
      if (puVar3[5] != 0) {
        thunk_FUN_00023bac();
      }
      FUN_0000b524(puVar3,0);
    }
    else {
      if (param_6 != 0) {
        FUN_0000be1c(puVar3,param_6);
      }
      if (puVar3[3] == 0) {
        uVar1 = FUN_00023da0(DAT_0000c0e8,puVar3,DAT_0000c0ec,DAT_0000c0f0);
        puVar3[3] = uVar1;
      }
      else {
        thunk_FUN_00023bac();
      }
      if (puVar3[5] == 0) {
        uVar1 = FUN_00023da0(DAT_0000c0f4,puVar3,DAT_0000c0f8,DAT_0000c0fc);
        puVar3[5] = uVar1;
      }
      else {
        thunk_FUN_00023bac();
      }
      FUN_00023df8(puVar3[5],0xffffffff);
      FUN_0000b524(puVar3,0);
      if (*(char *)((int)puVar3 + 0x1d) == '\0') {
        return puVar3;
      }
    }
    FUN_00012a0c(puVar3[1]);
  }
  return puVar3;
}


/* 0000d564 FUN_0000d564 */

void * FUN_0000d564(void *param_1)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == (void *)0x0) {
    param_1 = malloc(0xf4);
    if (param_1 == (void *)0x0) {
      FUN_0001fa50(0,DAT_0000da14,DAT_0000da18,DAT_0000da1c);
      return (void *)0x0;
    }
    memset(param_1,0,0xf4);
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da20);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xdc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da24);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x44) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da28);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x48) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da2c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x54) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da30);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x58) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da34);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 100) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da38);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x68) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da3c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x74) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da40);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x78) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da44);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x80) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da48);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x84) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da4c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x8c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da50);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x90) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da54);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x94) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da58);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da5c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xac) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da60);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x9c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da64);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da68);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da6c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da70);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da74);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da78);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xcc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da7c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da80);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd4) = uVar2;
  }
  return param_1;
}


/* 0000da84 FUN_0000da84 */

void FUN_0000da84(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar1 = piVar2 + 1;
    piVar2 = piVar2 + 1;
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*param_1 != 0) {
    FUN_00023de0();
  }
  free(param_1);
  return;
}


/* 0000dacc FUN_0000dacc */

int FUN_0000dacc(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  
  iVar2 = param_3 * param_1 - param_3 * param_2;
  if (iVar2 < 1) {
    iVar2 = param_3 * 5;
  }
  lVar1 = random();
  iVar2 = FUN_000246a8(lVar1,iVar2);
  return param_3 * param_2 + iVar2;
}


/* 0000dafc FUN_0000dafc */

uint FUN_0000dafc(int param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 != 0) {
    lVar1 = random();
    iVar2 = FUN_000246a8(lVar1,param_2);
    param_2 = *(uint *)(param_1 + iVar2 * 4);
  }
  return param_2;
}


/* 0000db28 FUN_0000db28 */

void FUN_0000db28(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 0;
  puVar5 = *(undefined4 **)(param_1 + 0x44);
  if (puVar5 != (undefined4 *)0x0) {
    thunk_FUN_00023bac(*puVar5);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe8);
    }
    uVar1 = FUN_0000dacc(puVar5[0xc],puVar5[0xb],1);
    if (*(char *)((int)puVar5 + 0x3d) != '\0') {
      uVar1 = uVar1 | 0x8000;
    }
    uVar2 = FUN_0000dafc(puVar5 + 1,*(undefined1 *)(puVar5 + 0xf));
    if (iVar6 != 0) {
      uVar3 = uVar2;
      if (uVar2 != 0) {
        uVar3 = 1;
      }
      if (*(int *)(iVar6 + 0x70) == 0x1f) {
        uVar3 = uVar3 & 1;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00016b58(iVar6,uVar2,uVar1);
      }
    }
    iVar6 = FUN_0000dacc(puVar5[0xe],puVar5[0xd],0x3c);
    piVar4 = (int *)*puVar5;
    *piVar4 = iVar6 * 1000;
    FUN_00023df8(piVar4,0xffffffff);
    return;
  }
  return;
}


/* 0000dbec FUN_0000dbec */

int FUN_0000dbec(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if ((param_3 & 0xff) != 0) {
    do {
      pcVar1 = strchr(param_1,0x2c);
      iVar3 = iVar3 + 1;
      if (pcVar1 == (char *)0x0) {
        pcVar1 = (char *)FUN_0001cd8c(param_1);
        pcVar1 = strdup(pcVar1);
        *(char **)(param_2 + iVar4 * 4) = pcVar1;
        return iVar3;
      }
      *pcVar1 = '\0';
      pcVar2 = (char *)FUN_0001cd8c(param_1);
      pcVar2 = strdup(pcVar2);
      *(char **)(param_2 + iVar4 * 4) = pcVar2;
      iVar4 = iVar4 + 1;
      param_1 = pcVar1 + 1;
    } while (iVar4 < (int)(param_3 & 0xff));
  }
  return iVar3;
}


/* 0000dc6c FUN_0000dc6c */

undefined4 * FUN_0000dc6c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__s;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  pcVar3 = (char *)FUN_00023674(DAT_0000df50);
  if ((pcVar3 == (char *)0x0) || (iVar4 = strcmp(pcVar3,DAT_0000df54), iVar4 != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      thunk_FUN_00023bac(*param_2);
      FUN_0000da84(param_2);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    return (undefined4 *)0x0;
  }
  __s = param_2;
  if (param_2 == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x48);
    if (__s == (undefined4 *)0x0) {
      FUN_0001fa50(0,DAT_0000df58,DAT_0000df5c,DAT_0000df60);
      return (undefined4 *)0x0;
    }
    memset(__s,0,0x48);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar4 = 9;
    puVar7 = param_2;
    do {
      puVar1 = puVar7 + 1;
      puVar7 = puVar7 + 1;
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df64);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar2 = FUN_0000dbec(pcVar3,__s + 1,10);
    *(undefined1 *)(__s + 0xf) = uVar2;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df68);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xb] = uVar5;
  }
  if ((int)__s[0xb] < 1) {
    __s[0xb] = 1;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df6c);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xc] = uVar5;
  }
  if ((int)__s[0xc] <= (int)__s[0xb]) {
    __s[0xc] = __s[0xb] + 10;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df70);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xd] = uVar5;
  }
  if ((int)__s[0xd] < 1) {
    __s[0xd] = 1;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df74);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0xe] = uVar5;
  }
  if ((int)__s[0xe] <= (int)__s[0xd]) {
    __s[0xe] = __s[0xd] + 10;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df78);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    *(char *)((int)__s + 0x3d) = (char)uVar5;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df7c);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0x10] = uVar5;
  }
  pcVar3 = (char *)FUN_00023674(DAT_0000df80);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
    __s[0x11] = uVar5;
  }
  if (*(char *)(__s + 0xf) == '\0') {
    FUN_0000da84(__s);
    return (undefined4 *)0x0;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar6 = FUN_00023da0(__s[0xd] * 60000,param_1,DAT_0000df84,DAT_0000df88);
    *__s = uVar6;
  }
  else {
    *(int *)*__s = __s[0xd] * 60000;
  }
  FUN_00023df8(*__s,0xffffffff);
  return __s;
}


/* 0000df8c FUN_0000df8c */

void FUN_0000df8c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char acStack_214 [512];
  
  iVar6 = 0;
  memset(acStack_214,0,0x200);
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  if (puVar5 != (undefined4 *)0x0) {
    thunk_FUN_00023bac(*puVar5);
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe8);
    }
    uVar1 = FUN_0000dafc(puVar5 + 1,*(undefined1 *)(puVar5 + 0x17));
    iVar2 = FUN_0000dafc(puVar5 + 0xb,*(undefined1 *)((int)puVar5 + 0x5d));
    if (iVar6 != 0) {
      uVar3 = uVar1;
      if (uVar1 != 0) {
        uVar3 = 1;
      }
      if (*(int *)(iVar6 + 0x70) == 0x1f) {
        uVar3 = uVar3 & 1;
      }
      else {
        uVar3 = 0;
      }
      if ((uVar3 != 0) && (iVar2 != 0)) {
        snprintf(acStack_214,0x200,DAT_0000e07c,uVar1,iVar2);
        FUN_0001699c(iVar6,acStack_214);
      }
    }
    iVar6 = FUN_0000dacc(puVar5[0x16],puVar5[0x15],0x3c);
    piVar4 = (int *)*puVar5;
    *piVar4 = iVar6 * 1000;
    FUN_00023df8(piVar4,0xffffffff);
  }
  return;
}


/* 0000e080 FUN_0000e080 */

void FUN_0000e080(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar1 = piVar2 + 1;
    piVar2 = piVar2 + 1;
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 9;
  piVar2 = param_1;
  do {
    piVar1 = piVar2 + 0xb;
    piVar2 = piVar2 + 1;
    if ((void *)*piVar1 != (void *)0x0) {
      free((void *)*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (*param_1 != 0) {
    FUN_00023de0();
  }
  free(param_1);
  return;
}


/* 0000e0e8 FUN_0000e0e8 */

undefined4 * FUN_0000e0e8(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *__s;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  pcVar3 = (char *)FUN_00023674(DAT_0000e380);
  if ((pcVar3 == (char *)0x0) || (iVar4 = strcmp(pcVar3,DAT_0000e384), iVar4 != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    thunk_FUN_00023bac(*param_2);
    FUN_0000e080(param_2);
  }
  else {
    __s = param_2;
    if (param_2 == (undefined4 *)0x0) {
      __s = (undefined4 *)malloc(0x68);
      if (__s == (undefined4 *)0x0) {
        FUN_0001fa50(0,DAT_0000e388,DAT_0000e38c,DAT_0000e390);
        return (undefined4 *)0x0;
      }
      memset(__s,0,0x68);
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar4 = 9;
      puVar7 = param_2;
      do {
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 1;
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      iVar4 = 9;
      puVar7 = param_2;
      do {
        puVar1 = puVar7 + 0xb;
        puVar7 = puVar7 + 1;
        if ((void *)*puVar1 != (void *)0x0) {
          free((void *)*puVar1);
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e394);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar2 = FUN_0000dbec(pcVar3,__s + 1,10);
      *(undefined1 *)(__s + 0x17) = uVar2;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e398);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar2 = FUN_0000dbec(pcVar3,__s + 0xb,10);
      *(undefined1 *)((int)__s + 0x5d) = uVar2;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e39c);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x15] = uVar5;
    }
    if ((int)__s[0x15] < 1) {
      __s[0x15] = 1;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x16] = uVar5;
    }
    if ((int)__s[0x16] <= (int)__s[0x15]) {
      __s[0x16] = __s[0x15] + 10;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x18] = uVar5;
    }
    pcVar3 = (char *)FUN_00023674(DAT_0000e3a8);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar5 = strtoul(pcVar3,(char **)0x0,0);
      __s[0x19] = uVar5;
    }
    if ((*(char *)(__s + 0x17) != '\0') && (*(char *)((int)__s + 0x5d) != '\0')) {
      if (param_2 == (undefined4 *)0x0) {
        uVar6 = FUN_00023da0(__s[0x15] * 60000,param_1,DAT_0000e3ac,DAT_0000e3b0);
        *__s = uVar6;
      }
      else {
        *(int *)*__s = __s[0x15] * 60000;
      }
      FUN_00023df8(*__s,0xffffffff);
      return __s;
    }
    FUN_0000e080(__s);
    if (param_2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return (undefined4 *)0x0;
}


/* 0000e3b4 FUN_0000e3b4 */

undefined4 FUN_0000e3b4(void)

{
  byte bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *__ptr;
  char *__ptr_00;
  char *__ptr_01;
  undefined4 uVar12;
  char *pcVar13;
  char *local_2c;
  uint local_28;
  
  __ptr = (char *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr_00 = (char *)0x0;
  pcVar11 = (char *)0x0;
  uVar12 = 0;
  local_28 = 0;
  local_2c = (char *)0x0;
  if (*DAT_0000e730 == 0) {
    pvVar3 = malloc(0x100);
    *DAT_0000e730 = (int)pvVar3;
    if (pvVar3 != (void *)0x0) {
      memset(pvVar3,0,0x100);
      goto LAB_0000e418;
    }
    uVar7 = 0x490;
LAB_0000e44c:
    FUN_0001fa50(0,DAT_0000e734,DAT_0000e738,uVar7);
    uVar12 = 0xffffffff;
  }
  else {
LAB_0000e418:
    if (*DAT_0000e73c == 0) {
      pvVar3 = malloc(0x80);
      *DAT_0000e73c = (int)pvVar3;
      uVar7 = DAT_0000e740;
      if (pvVar3 == (void *)0x0) goto LAB_0000e44c;
      memset(pvVar3,0,0x80);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e744);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_28 = atoi(pcVar4);
      local_28 = local_28 & 0xff;
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e748);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e74c);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_2c = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e750);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_01 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e754);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_00 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e758);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar11 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e75c);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar5 = atoi(pcVar4);
      bVar1 = *DAT_0000e760;
      *DAT_0000e760 = (byte)uVar5;
      if ((uint)bVar1 != (uVar5 & 0xff)) {
        uVar12 = 1;
      }
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e764);
    puVar2 = DAT_0000e768;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_0000e768;
      if (pcVar8 == (char *)0x0) {
        pcVar4 = strdup(pcVar4);
        *puVar2 = pcVar4;
      }
      else {
        iVar6 = strcmp(pcVar8,pcVar4);
        if (iVar6 != 0) {
          free(pcVar8);
          pcVar4 = strdup(pcVar4);
          *puVar2 = pcVar4;
          uVar12 = 1;
        }
      }
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e76c);
    puVar2 = DAT_0000e770;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_0000e770;
      if (pcVar8 == (char *)0x0) {
        pcVar4 = strdup(pcVar4);
        *puVar2 = pcVar4;
      }
      else {
        iVar6 = strcmp(pcVar8,pcVar4);
        if (iVar6 != 0) {
          free(pcVar8);
          pcVar4 = strdup(pcVar4);
          *puVar2 = pcVar4;
          uVar12 = 1;
        }
      }
    }
    pcVar4 = DAT_0000e774;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = DAT_0000e774;
    }
    pcVar8 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar8 = DAT_0000e774;
    }
    pcVar13 = local_2c;
    if (local_2c == (char *)0x0) {
      pcVar13 = DAT_0000e774;
    }
    pcVar9 = __ptr_01;
    if (__ptr_01 == (char *)0x0) {
      pcVar9 = DAT_0000e774;
    }
    pcVar10 = __ptr_00;
    if (__ptr_00 == (char *)0x0) {
      pcVar10 = DAT_0000e774;
    }
    snprintf((char *)*DAT_0000e730,0x200,DAT_0000e778,local_28,pcVar8,pcVar13,pcVar9,pcVar10,pcVar11
            );
    pcVar8 = (char *)*DAT_0000e768;
    if ((char *)*DAT_0000e768 == (char *)0x0) {
      pcVar8 = pcVar4;
    }
    pcVar13 = (char *)*DAT_0000e770;
    if ((char *)*DAT_0000e770 == (char *)0x0) {
      pcVar13 = pcVar4;
    }
    snprintf((char *)*DAT_0000e73c,0x200,DAT_0000e77c,(uint)*DAT_0000e760,pcVar13,pcVar8,pcVar9,
             pcVar10,pcVar11);
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    if (local_2c != (char *)0x0) {
      free(local_2c);
    }
    if (__ptr_01 != (char *)0x0) {
      free(__ptr_01);
    }
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
  }
  return uVar12;
}


/* 0000e780 FUN_0000e780 */

void FUN_0000e780(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000d564(0);
  *(undefined4 *)(iVar1 + 0xf0) = param_4;
  iVar1 = FUN_0000d2ac(param_1,param_2,iVar1);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  uVar2 = FUN_0000dc6c();
  *(undefined4 *)(iVar1 + 0x44) = uVar2;
  uVar2 = FUN_0000e0e8(iVar1,0);
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  return;
}


/* 0000e7e4 FUN_0000e7e4 */

void FUN_0000e7e4(int param_1,uint param_2,char param_3,uint param_4)

{
  int *piVar1;
  undefined4 unaff_r4;
  uint *puVar2;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  puVar2 = *(uint **)(DAT_0000e8ac + (param_2 & 0xffff) * 4);
  if ((puVar2 != (uint *)0x0) && (*puVar2 == (param_2 & 0xffff))) {
    puVar2[6] = param_4;
    *(char *)(puVar2 + 7) = param_3;
    *(undefined1 *)((int)puVar2 + 0x1d) = 0;
    FUN_0000b524(puVar2,0);
    FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*puVar2 & 0xffff,0,0,DAT_0000e8b0);
    if (param_3 == '\x01') {
      if (param_4 != 0) {
        piVar1 = (int *)puVar2[4];
        *piVar1 = param_4 * 1000;
        FUN_00023df8(piVar1);
        return;
      }
      thunk_FUN_00023bac(puVar2[4],0xffffffff);
      *(undefined1 *)(puVar2 + 7) = 0;
      FUN_0000b524(puVar2,0);
      FUN_000103d4(*(undefined4 *)(puVar2[1] + 0x14),*puVar2 & 0xffff,0,0,DAT_0000e924,unaff_r4,
                   unaff_r5,unaff_lr);
      if (*(char *)((int)puVar2 + 0x1d) != '\0') {
        FUN_00012a0c(puVar2[1]);
        return;
      }
      return;
    }
  }
  return;
}


/* 0000e928 FUN_0000e928 */

void FUN_0000e928(uint *param_1,int param_2)

{
  tm *ptVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  time_t local_a0;
  char acStack_9c [128];
  
  local_a0 = time((time_t *)0x0);
  ptVar1 = localtime(&local_a0);
  FUN_0001f944(0,DAT_0000f2d8,DAT_0000f2dc,DAT_0000f2e0,DAT_0000f2d4,*param_1,ptVar1->tm_wday,
               ptVar1->tm_hour,ptVar1->tm_min);
  for (iVar2 = FUN_0001f16c(param_1[0xb]); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
    puVar3 = (uint *)FUN_0001f184(iVar2);
    if (*puVar3 == ptVar1->tm_wday) {
      uVar6 = puVar3[1];
      uVar4 = puVar3[2];
      if (uVar6 != uVar4) {
        if ((ptVar1->tm_hour == uVar6) && (puVar3[3] <= (uint)ptVar1->tm_min)) {
          *(undefined1 *)((int)param_1 + 0x1d) = 1;
          thunk_FUN_00023bac(param_1[2]);
          uVar4 = (puVar3[4] * 0x3c + (puVar3[2] - ptVar1->tm_hour) * 0xe10 +
                  (0x3c - ptVar1->tm_min) * 0x3c) - 0xe10;
          piVar5 = (int *)param_1[2];
          *piVar5 = uVar4 * 1000;
          param_1[9] = uVar4;
          FUN_00023df8(piVar5,0xffffffff);
          if (param_2 != 0) {
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4);
            sprintf(acStack_9c,DAT_0000f2e8,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
          }
          uVar6 = *param_1;
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar8 = ptVar1->tm_min;
          uVar9 = *puVar3;
          uVar10 = puVar3[1];
          uVar11 = puVar3[3];
          uVar12 = puVar3[2];
          uVar14 = puVar3[4];
          uVar13 = DAT_0000f2f0;
          uVar15 = DAT_0000f2ec;
          goto LAB_0000f2ac;
        }
        if (uVar6 != uVar4) {
          if ((ptVar1->tm_hour == uVar4) && ((uint)ptVar1->tm_min < puVar3[4])) {
            *(undefined1 *)((int)param_1 + 0x1d) = 1;
            thunk_FUN_00023bac(param_1[2]);
            iVar2 = puVar3[4] - ptVar1->tm_min;
            uVar4 = iVar2 * 0x3c;
            piVar5 = (int *)param_1[2];
            *piVar5 = iVar2 * 60000;
            param_1[9] = uVar4;
            FUN_00023df8(piVar5,0xffffffff);
            if (param_2 != 0) {
              FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4);
              sprintf(acStack_9c,DAT_0000f2e8,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
              FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
            }
            uVar6 = *param_1;
            iVar2 = ptVar1->tm_wday;
            iVar7 = ptVar1->tm_hour;
            iVar8 = ptVar1->tm_min;
            uVar9 = *puVar3;
            uVar10 = puVar3[1];
            uVar11 = puVar3[3];
            uVar12 = puVar3[2];
            uVar14 = puVar3[4];
            uVar13 = DAT_0000f2f4;
            uVar15 = DAT_0000f2ec;
            goto LAB_0000f2ac;
          }
          if (uVar6 != uVar4) {
            if ((uVar6 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar4)) {
              *(undefined1 *)((int)param_1 + 0x1d) = 1;
              thunk_FUN_00023bac(param_1[2]);
              uVar4 = (puVar3[4] * 0x3c + (puVar3[2] - ptVar1->tm_hour) * 0xe10 +
                      (0x3c - ptVar1->tm_min) * 0x3c) - 0xe10;
              piVar5 = (int *)param_1[2];
              *piVar5 = uVar4 * 1000;
              param_1[9] = uVar4;
              FUN_00023df8(piVar5,0xffffffff);
              if (param_2 != 0) {
                FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4);
                sprintf(acStack_9c,DAT_0000f2e8,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
                FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
              }
              uVar6 = *param_1;
              iVar2 = ptVar1->tm_wday;
              iVar7 = ptVar1->tm_hour;
              iVar8 = ptVar1->tm_min;
              uVar9 = *puVar3;
              uVar10 = puVar3[1];
              uVar11 = puVar3[3];
              uVar12 = puVar3[2];
              uVar14 = puVar3[4];
              uVar13 = DAT_0000f2f8;
              uVar15 = DAT_0000f2ec;
              goto LAB_0000f2ac;
            }
            if (uVar6 != uVar4) goto LAB_0000ef14;
          }
        }
      }
      if (((ptVar1->tm_hour == uVar6) && (puVar3[3] <= (uint)ptVar1->tm_min)) &&
         ((uint)ptVar1->tm_min < puVar3[4])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        thunk_FUN_00023bac(param_1[2]);
        iVar2 = puVar3[4] - ptVar1->tm_min;
        uVar4 = iVar2 * 0x3c;
        piVar5 = (int *)param_1[2];
        *piVar5 = iVar2 * 60000;
        param_1[9] = uVar4;
        FUN_00023df8(piVar5,0xffffffff);
        if (param_2 != 0) {
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4);
          sprintf(acStack_9c,DAT_0000f2e8,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
        }
        uVar6 = *param_1;
        iVar2 = ptVar1->tm_wday;
        iVar7 = ptVar1->tm_hour;
        iVar8 = ptVar1->tm_min;
        uVar9 = *puVar3;
        uVar10 = puVar3[1];
        uVar11 = puVar3[3];
        uVar12 = puVar3[2];
        uVar14 = puVar3[4];
        uVar13 = DAT_0000f2fc;
        uVar15 = DAT_0000f2ec;
        goto LAB_0000f2ac;
      }
    }
LAB_0000ef14:
  }
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  iVar2 = FUN_0001f16c(param_1[0xb]);
  do {
    if (iVar2 == 0) {
      return;
    }
    puVar3 = (uint *)FUN_0001f184(iVar2);
    uVar4 = *puVar3;
    uVar6 = ptVar1->tm_wday;
    if (uVar4 == uVar6) {
      uVar4 = ptVar1->tm_hour;
      uVar6 = puVar3[1];
      if (uVar4 < uVar6) {
        uVar4 = (puVar3[3] * 0x3c + (uVar6 - uVar4) * 0xe10 + (0x3c - ptVar1->tm_min) * 0x3c) -
                0xe10;
        thunk_FUN_00023bac(param_1[3]);
        piVar5 = (int *)param_1[3];
        *piVar5 = uVar4 * 1000;
        FUN_00023df8(piVar5,0xffffffff);
        if (param_2 != 0) {
          sprintf(acStack_9c,DAT_0000f300,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
        }
        uVar6 = *param_1;
        iVar2 = ptVar1->tm_wday;
        iVar7 = ptVar1->tm_hour;
        iVar8 = ptVar1->tm_min;
        uVar9 = *puVar3;
        uVar10 = puVar3[1];
        uVar11 = puVar3[3];
        uVar12 = puVar3[2];
        uVar14 = puVar3[4];
        uVar13 = DAT_0000f308;
        uVar15 = DAT_0000f304;
LAB_0000f2ac:
        FUN_0001f944(0,DAT_0000f2d8,DAT_0000f2dc,uVar13,uVar15,uVar6,iVar2,iVar7,iVar8,uVar9,uVar10,
                     uVar11,uVar12,uVar14,uVar4);
        return;
      }
      if (uVar4 == uVar6) {
        if ((uint)ptVar1->tm_min < puVar3[3]) {
          iVar2 = puVar3[3] - ptVar1->tm_min;
          uVar4 = iVar2 * 0x3c;
          thunk_FUN_00023bac(param_1[3]);
          piVar5 = (int *)param_1[3];
          *piVar5 = iVar2 * 60000;
          FUN_00023df8(piVar5,0xffffffff);
          if (param_2 != 0) {
            sprintf(acStack_9c,DAT_0000f300,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
          }
          uVar6 = *param_1;
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar8 = ptVar1->tm_min;
          uVar9 = *puVar3;
          uVar10 = puVar3[1];
          uVar11 = puVar3[3];
          uVar12 = puVar3[2];
          uVar14 = puVar3[4];
          uVar13 = DAT_0000f30c;
          uVar15 = DAT_0000f304;
          goto LAB_0000f2ac;
        }
      }
    }
    else if (uVar6 < uVar4) {
      uVar4 = (0x3c - ptVar1->tm_min) * 0x3c + (0x17 - ptVar1->tm_hour) * 0xe10 +
              puVar3[3] * 0x3c + puVar3[1] * 0xe10 + (uVar4 - uVar6) * 0x15180 + -0x15180;
      thunk_FUN_00023bac(param_1[3]);
      piVar5 = (int *)param_1[3];
      *piVar5 = uVar4 * 1000;
      FUN_00023df8(piVar5,0xffffffff);
      if (param_2 != 0) {
        sprintf(acStack_9c,DAT_0000f300,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
        FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
      }
      uVar6 = *param_1;
      iVar2 = ptVar1->tm_wday;
      iVar7 = ptVar1->tm_hour;
      iVar8 = ptVar1->tm_min;
      uVar9 = *puVar3;
      uVar10 = puVar3[1];
      uVar11 = puVar3[3];
      uVar12 = puVar3[2];
      uVar14 = puVar3[4];
      uVar13 = DAT_0000f310;
      uVar15 = DAT_0000f304;
      goto LAB_0000f2ac;
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


/* 0000f314 FUN_0000f314 */

void FUN_0000f314(int param_1)

{
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x14));
  FUN_0000e928(param_1,0);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  return;
}


/* 0000f340 FUN_0000f340 */

uint FUN_0000f340(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  uVar4 = 0xffffffff;
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0001f184(iVar1);
      uVar5 = uVar4;
      if ((((param_2 & 0xffff) == (*(uint *)(iVar2 + 0x28) & 0xffff)) &&
          (uVar3 = *(uint *)(iVar2 + 0x98), uVar5 = uVar3, uVar4 != 0xffffffff)) &&
         (uVar5 = uVar4, uVar3 <= uVar4)) {
        uVar5 = uVar3;
      }
      iVar1 = FUN_0001f17c(iVar1);
      uVar4 = uVar5;
    } while (iVar1 != 0);
    if (uVar5 != 0xffffffff) {
      return uVar5;
    }
  }
  return 0;
}


/* 0000f3bc FUN_0000f3bc */

void FUN_0000f3bc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if ((param_2 & 0xffff) == (*(uint *)(iVar2 + 0x28) & 0xffff)) {
      *(undefined4 *)(iVar2 + 0x98) = 0;
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


/* 0000f414 FUN_0000f414 */

void FUN_0000f414(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  uVar1 = 0xffffffff;
  while (iVar2 != 0) {
    iVar3 = FUN_0001f184(iVar2);
    uVar5 = uVar1;
    if ((param_2 & 0xffff) == (*(uint *)(iVar3 + 0x28) & 0xffff)) {
      uVar4 = *(uint *)(iVar3 + 0x98);
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      uVar5 = uVar4;
      if ((uVar1 != 0xffffffff) && (uVar5 = uVar1, uVar4 <= uVar1)) {
        uVar5 = uVar4;
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
    uVar1 = uVar5;
  }
  if ((int)uVar1 < (int)uVar6) {
    if (5 < (int)(uVar6 - uVar1)) {
      FUN_0000f3bc(param_1,param_2 & 0xffff);
      return;
    }
    return;
  }
  return;
}


/* 0000f60c FUN_0000f60c */

undefined4 FUN_0000f60c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  timeval local_14;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  FUN_0001d444(param_1,param_2,DAT_0000f6c8,DAT_0000f6c4);
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  srandom(local_14.tv_sec ^ local_14.tv_usec);
  iVar1 = FUN_0001e2c0(DAT_0000f6cc,0);
  if ((iVar1 == 0) || (iVar1 = FUN_0001fd58(1), -1 < iVar1)) {
    FUN_0000b464();
    FUN_0001bddc();
    FUN_0001d5e4();
    uVar4 = 0;
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    printf(DAT_0000f6d0,pcVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0000f6d4 FUN_0000f6d4 */

void FUN_0000f6d4(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_830;
  undefined1 auStack_82c [2048];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_82c,0,0x800);
    memset(&sStack_2c,0,0x10);
    local_830 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_82c,0x800,0,&sStack_2c,&local_830);
      if (-1 < sVar2) {
        FUN_0000f7ac(param_1,auStack_82c,sVar2);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0001fa50(0,DAT_0000f7a4,DAT_0000f7a8,0x36);
  }
  return;
}


/* 0000f7ac FUN_0000f7ac */

void FUN_0000f7ac(undefined4 *param_1,int *param_2,size_t param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  int extraout_r3;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  
  if (*param_2 != DAT_0000fe78) {
    return;
  }
  *DAT_0000fe7c = 0;
  piVar9 = param_2 + 2;
  cVar1 = (char)param_2[1];
  if (cVar1 == '\x03') {
    FUN_0000d4d8(*param_1,(short)*piVar9,*(undefined1 *)((int)param_2 + 10),param_2[3],param_2[4],
                 param_2 + 5);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == 'Q') {
    FUN_0000e7e4(*param_1,(short)*piVar9,*(undefined1 *)((int)param_2 + 10),param_2[3]);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '\x01') {
    iVar10 = *piVar9;
    iVar4 = param_2[3];
    uVar3 = *(undefined2 *)((int)param_2 + 0xe);
    iVar5 = param_2[4];
    uVar2 = *(undefined1 *)((int)param_2 + 0x12);
    memset(auStack_34,0,0x10);
    memcpy(auStack_34,param_2 + 5,0xf);
    iVar11 = param_2[9];
    iVar8 = param_2[10];
    iVar7 = extraout_r3;
    if (-1 < iVar11) {
      iVar7 = iVar11 * 0xf;
    }
    if (-1 < iVar11) {
      iVar11 = iVar7 << 2;
    }
    if (iVar8 < 1) {
      iVar8 = 1;
    }
    FUN_00009c10(*param_1,iVar10,(short)iVar4,uVar3,0,(char)iVar5,auStack_34,uVar2,iVar11,iVar8,
                 (int)(char)param_2[0xb],(int)*(char *)((int)param_2 + 0x2d),
                 (int)*(char *)((int)param_2 + 0x2e),(int)*(char *)((int)param_2 + 0x2f),
                 param_2 + 0xc);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '\x02') {
    FUN_000100b8(param_1,*piVar9,*(undefined1 *)((int)param_2 + 0xe));
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '(') {
    FUN_00009fe4(*param_1,*piVar9,(char)param_2[3],0);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == ')') {
    FUN_00009fe4(*param_1,*piVar9,(char)param_2[3],1);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '2') {
    FUN_00011c98(*param_1,*piVar9,param_2[3]);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else {
    if (cVar1 == '\x06') {
      FUN_00010960();
      return;
    }
    if (cVar1 == '\a') {
      FUN_00010a50(param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == '\b') {
      FUN_00010b20(param_1,*piVar9);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'G') {
      FUN_0000a0b0(*param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'I') {
      FUN_0000a160(*param_1,*piVar9);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'P') {
      FUN_0000fea0(*param_1,*piVar9,param_2 + 3);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'Z') {
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'J') {
      FUN_0000a4f0(*param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else {
      if (cVar1 != 'K') {
        if (cVar1 != -0x7d) {
          return;
        }
        FUN_00016d48(*param_1,param_2[3],param_2 + 5,param_2[4]);
        sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
        if (-1 < sVar6) {
          return;
        }
        sVar6 = 0;
        goto LAB_0000fe64;
      }
      memset(auStack_44,0,0x10);
      iVar11 = *piVar9;
      memcpy(auStack_44,param_2 + 3,0xf);
      FUN_0000a5e4(*param_1,iVar11,auStack_44,param_2 + 7);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
  }
  if (!bVar12) {
    return;
  }
LAB_0000fe64:
  FUN_0001f944(sVar6);
  return;
}


/* 0000fea0 FUN_0000fea0 */

void FUN_0000fea0(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *__s;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if ((param_3 != (char *)0x0) && (iVar2 = FUN_0000a488(param_1,param_2,1), iVar2 != 0)) {
    FUN_00009b48();
    pcVar3 = strchr(param_3,0x3b);
    while (pcVar3 != (char *)0x0) {
      __s = pcVar3 + 1;
      sscanf(param_3,DAT_000100b4,&local_24,&local_28,&local_2c,&local_30,&local_34,&local_38,
             &local_3c);
      FUN_0000a708(iVar2,local_24,local_28,local_2c,local_30,local_34,local_38,local_3c);
      pcVar3 = strchr(__s,0x3b);
      param_3 = __s;
    }
    iVar4 = FUN_0000b350(iVar2);
    if (iVar4 == 0) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((*(int *)(iVar5 + 0x24) == param_2) && (iVar5 = *(int *)(iVar5 + 0x90), iVar5 != 0)) {
          *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar5 + 0x1c) = 0xffffffff;
        }
      }
      iVar5 = *(int *)(iVar2 + 0x20);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      uVar9 = *(undefined4 *)(iVar2 + 4);
      if (iVar5 != -1) {
        iVar5 = FUN_00024538(iVar5,0x3c);
      }
      iVar6 = -1;
      uVar7 = 0xffffffff;
      cVar1 = *(char *)(iVar2 + 0x18);
    }
    else {
      iVar5 = *(int *)(iVar2 + 0x20);
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      uVar9 = *(undefined4 *)(iVar2 + 4);
      if (iVar5 != -1) {
        iVar5 = FUN_00024538(iVar5,0x3c);
      }
      iVar6 = *(int *)(iVar4 + 0x1c);
      if (iVar6 != -1) {
        iVar6 = FUN_00024538(iVar6,0x3c);
      }
      uVar7 = *(undefined4 *)(iVar4 + 0x20);
      cVar1 = *(char *)(iVar2 + 0x18);
    }
    FUN_00010890(uVar8,uVar9,iVar5,iVar6,uVar7,(int)cVar1,(int)*(char *)(iVar2 + 0x19),
                 (int)*(char *)(iVar2 + 0x1a));
    FUN_0001bb94(param_1,param_2,1);
  }
  return;
}


/* 000100b8 FUN_000100b8 */

void FUN_000100b8(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int *__ptr;
  int iVar2;
  
  __ptr = (int *)FUN_0000a488(*param_1,param_2,param_3);
  if (__ptr != (int *)0x0) {
    iVar2 = *__ptr;
    FUN_0001bb94(iVar2,__ptr[1],*(undefined1 *)((int)__ptr + 0xe));
    if (*(char *)((int)__ptr + 0xe) == '\x01') {
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
    }
    FUN_0001ef40(uVar1,__ptr);
    if ((void *)__ptr[10] != (void *)0x0) {
      free((void *)__ptr[10]);
    }
    if ((void *)__ptr[0xb] != (void *)0x0) {
      free((void *)__ptr[0xb]);
    }
    if ((void *)__ptr[0xc] != (void *)0x0) {
      free((void *)__ptr[0xc]);
    }
    FUN_00009b48(__ptr);
    free(__ptr);
    return;
  }
  return;
}


/* 000100d8 FUN_000100d8 */

void FUN_000100d8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_19;
  
  local_19 = param_2;
  memset(&local_3c,0,0x20);
  local_3c = DAT_00010184;
  local_38 = local_19;
  local_35 = 0;
  local_36 = 1;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_3c,8,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_00010188,DAT_0001018c,400,DAT_00010190);
  }
  return;
}


/* 00010260 FUN_00010260 */

void FUN_00010260(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_000100d8(param_1,4);
  FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
  iVar4 = *DAT_000102a0;
  *DAT_000102a0 = iVar4 + 1;
  if (9 < iVar4 + 1) {
    FUN_0001cf1c(*(undefined4 *)(param_1 + 4),param_1,DAT_00010244);
    close(*(int *)(param_1 + 4));
    iVar4 = *DAT_00010248;
    *DAT_00010248 = iVar4 + 0x14;
    iVar4 = FUN_00022aa0(iVar4 - 0x2518U & 0xffff);
    uVar3 = DAT_00010254;
    uVar2 = DAT_00010250;
    uVar1 = DAT_0001024c;
    *(int *)(param_1 + 4) = iVar4;
    if (iVar4 < 0) {
      FUN_0001f944(0,uVar1,uVar2,uVar3,DAT_00010258,unaff_r4,unaff_lr);
    }
    FUN_0001cf6c(*(undefined4 *)(param_1 + 4),1,param_1,DAT_00010244);
    *DAT_0001025c = 0;
    FUN_000100d8(param_1,4);
    FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
    return;
  }
  return;
}


/* 000102a4 FUN_000102a4 */

void FUN_000102a4(undefined4 param_1)

{
  FUN_000100d8(param_1,5);
  return;
}


/* 000102ac FUN_000102ac */

void FUN_000102ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  socklen_t __addr_len;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20;
  
  local_20 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,(undefined2)local_20));
  memset(&local_40,0,0x20);
  local_40 = DAT_000103b4;
  local_3a = (undefined1)(local_20 >> 0x10);
  local_3c = 10;
  local_39 = (undefined1)(local_20 >> 0x18);
  uVar2 = param_3;
  uVar3 = param_4;
  local_38 = param_3;
  local_34 = param_4;
  FUN_0001f944(0,DAT_000103bc,DAT_000103c0,DAT_000103c4,DAT_000103b8,local_20 >> 0x10,param_3,
               param_4);
  __addr_len = *(socklen_t *)(param_1 + 0x1c);
  sVar1 = sendto(*(int *)(param_1 + 4),&local_40,0x10,0x40,(sockaddr *)(param_1 + 0xc),__addr_len);
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_000103bc,DAT_000103c0,DAT_000103c8,DAT_000103cc,__addr_len,uVar2,uVar3);
  }
  if (*DAT_000103d0 != 0) {
    FUN_00011b58(param_3,param_4);
  }
  return;
}


/* 000103d4 FUN_000103d4 */

void FUN_000103d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  size_t __n;
  ssize_t sVar1;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [112];
  undefined4 local_28;
  
  local_28._0_3_ = CONCAT12((char)param_2,(undefined2)local_28);
  local_28 = CONCAT13((char)((uint)param_2 >> 8),(undefined3)local_28);
  if (param_5 != (char *)0x0 && param_1 != 0) {
    __n = strlen(param_5);
    memset(&local_a8,0,0x80);
    if (99 < (int)__n) {
      __n = 100;
    }
    local_a8 = DAT_000104ec;
    local_a4 = 0x5b;
    local_a2 = (undefined1)((uint)local_28 >> 0x10);
    local_a1 = (undefined1)((uint)local_28 >> 0x18);
    local_a0 = param_3;
    local_9c = param_4;
    memcpy(auStack_98,param_5,__n);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_a8,__n + 0x10,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_000104f0,DAT_000104f4,DAT_000104f8,DAT_000104fc);
    }
  }
  return;
}


/* 000105e8 FUN_000105e8 */

void FUN_000105e8(int param_1,undefined4 param_2,char *param_3)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [116];
  
  if (param_3 != (char *)0x0 && param_1 != 0) {
    __n = strlen(param_3);
    memset(&local_9c,0,0x80);
    if (99 < (int)__n) {
      __n = 100;
    }
    local_9c = DAT_000106bc;
    local_98 = 0x5e;
    local_94 = param_2;
    memcpy(auStack_90,param_3,__n);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_9c,__n + 0xc,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_000106c0,DAT_000106c4,DAT_000106c8,DAT_000106cc);
    }
  }
  return;
}


/* 000106d0 FUN_000106d0 */

void FUN_000106d0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_15;
  
  if (param_1 != 0) {
    local_15 = param_3;
    memset(&local_38,0,0x20);
    local_38 = DAT_00010774;
    local_2c = local_15;
    local_34 = param_4;
    local_30 = param_2;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,0x10,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010778,DAT_0001077c,DAT_00010780,DAT_00010784);
    }
  }
  return;
}


/* 00010788 FUN_00010788 */

void FUN_00010788(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined4 param_9)

{
  ssize_t sVar1;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  
  local_27 = param_5;
  local_28 = param_6;
  local_29 = param_7;
  local_2a = param_8;
  if (param_1 != 0) {
    local_26 = param_4;
    local_25 = param_3;
    memset(&local_4c,0,0x20);
    local_4c = DAT_0001087c;
    local_48 = 0x46;
    local_40 = local_25;
    local_3f = local_26;
    local_3e = local_27;
    local_3d = local_28;
    local_3c = local_29;
    local_3b = local_2a;
    local_38 = param_9;
    local_44 = param_2;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_4c,0x18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010880,DAT_00010884,DAT_00010888,DAT_0001088c);
    }
  }
  return;
}


/* 00010890 FUN_00010890 */

void FUN_00010890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (param_1 != 0) {
    memset(&local_5c,0,0x40);
    local_5c = DAT_00010950;
    local_48 = param_5;
    local_58 = 0x3c;
    local_44 = param_6;
    local_40 = param_7;
    local_3c = param_8;
    local_54 = param_2;
    local_50 = param_3;
    local_4c = param_4;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_5c,0x24,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010954,DAT_00010958,0x2b4,DAT_0001095c);
    }
  }
  return;
}


/* 00010960 FUN_00010960 */

void FUN_00010960(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(iVar4 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1)) {
    iVar2 = FUN_0001f184(iVar1);
    if (*(char *)(iVar2 + 0x2f) == '\x15') {
      uVar3 = 0x15;
    }
    else {
      uVar3 = 0x14;
    }
    FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined1 *)(iVar2 + 0x2e),uVar3);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      FUN_000102ac(*(undefined4 *)(iVar4 + 0x14),*(uint *)(iVar2 + 0x28) & 0xffff,
                   *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x24),*(undefined4 *)(iVar2 + 0x24));
    }
    if (*(int *)(iVar2 + 0x70) == 0x1f) {
      uVar3 = 0x1f;
    }
    else {
      uVar3 = 0x1e;
    }
    FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                 *(undefined1 *)(iVar2 + 0x2e),uVar3);
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(iVar4 + 4));
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0001f184(iVar1);
      FUN_000106d0(*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar2 + 0x24),
                   *(undefined1 *)(iVar2 + 0x2e),0xb);
      iVar1 = FUN_0001f17c(iVar1);
    } while (iVar1 != 0);
    return;
  }
  return;
}


/* 00010a50 FUN_00010a50 */

void FUN_00010a50(int *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(*param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    iVar4 = FUN_000244a0(*(undefined4 *)(iVar3 + 0x24),100);
    if (iVar4 == param_2) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  FUN_0001f944(0,DAT_00010b14,DAT_00010b18,DAT_00010b1c,DAT_00010b10,*(undefined4 *)(iVar3 + 0x24));
  FUN_00019d68(iVar3,0x3c,0,0,1);
  FUN_0001a8c0(iVar3);
  return;
}


/* 00010b20 FUN_00010b20 */

void FUN_00010b20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(*param_1 + 8));
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x24) == param_2) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_0001f944(0,DAT_00010bcc,DAT_00010bd0,DAT_00010bd4,DAT_00010bc8,*(undefined4 *)(iVar2 + 0x24));
  FUN_00019d68(iVar2,0x3d,0,0,1);
  FUN_0001a8c0(iVar2);
  return;
}


/* 00010bd8 FUN_00010bd8 */

void FUN_00010bd8(int param_1)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  local_9c = 0x80;
  __s = (char *)FUN_0001e2c0(DAT_00010cfc,0);
  if (__s == (char *)0x0) {
    __s = DAT_00010d00;
  }
  pcVar1 = strchr(__s,0x3a);
  uVar2 = DAT_00010d04;
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
    *pcVar1 = '\0';
  }
  pcVar1 = (char *)FUN_0001e2c0(DAT_00010d08,0);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
  }
  FUN_0001f944(0,DAT_00010d14,DAT_00010d18,DAT_00010d10,DAT_00010d0c,__s,uVar2);
  memset(&local_98,0,local_9c);
  iVar3 = FUN_00023354(__s,&local_98,&local_9c);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_98;
    *(undefined4 *)(param_1 + 0x10) = uStack_94;
    *(undefined4 *)(param_1 + 0x14) = uStack_90;
    *(undefined4 *)(param_1 + 0x18) = uStack_8c;
    *(size_t *)(param_1 + 0x1c) = local_9c;
    *(char *)(param_1 + 0xf) = (char)uVar2;
    *(char *)(param_1 + 0xe) = (char)(uVar2 >> 8);
    FUN_000102a4(param_1);
    FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
  }
  return;
}


/* 00010d1c FUN_00010d1c */

ulong * FUN_00010d1c(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == (ulong *)0x0) {
    param_1 = (ulong *)malloc(0x84);
    if (param_1 == (ulong *)0x0) {
      FUN_0001fa50(0,DAT_00011114,DAT_00011118,DAT_0001111c);
      return (ulong *)0x0;
    }
    memset(param_1,0,0x84);
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011120);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *param_1 = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011124);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[1] = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011128);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[2] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001112c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[3] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011130);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[4] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011134);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[5] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011138);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[6] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001113c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[8] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011140);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[7] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011144);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xb] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011148);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xc] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001114c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[9] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011150);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[10] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011154);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x11] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011158);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x12] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001115c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x13] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011160);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x14] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011164);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xd] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011168);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xe] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0001116c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0xf] = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_00011170);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x10] = uVar2;
  }
  return param_1;
}


/* 00011174 FUN_00011174 */

void FUN_00011174(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_2 + 0xc) & 0xffff;
  if (param_1 == 0) {
    return;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011408,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x58) = uVar3 * 0x3c;
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x5c) = uVar3 * 0x3c;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001140c,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x60) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011410,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 100) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011414,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x68) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011418,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x70) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001141c,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x6c) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011420,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x78) = uVar3;
    if ((0 < (int)uVar3) && (0 < *(int *)(param_1 + 0x60))) {
      *(ulong *)(param_1 + 0x5c) = uVar3 * *(int *)(param_1 + 0x60);
    }
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011424,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    uVar4 = extraout_r3;
    if (100 < (int)uVar3) {
      uVar4 = 100;
    }
    *(ulong *)(param_1 + 0x7c) = uVar3;
    if (100 < (int)uVar3) {
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
    }
    if (0 < *(int *)(param_1 + 0x7c)) {
      uVar4 = FUN_00024538(*(int *)(param_1 + 0x60) * 100);
      *(undefined4 *)(param_1 + 0x80) = uVar4;
    }
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011428,uVar1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x74) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001142c,uVar1);
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 != '\0') {
      pcVar2 = strdup(pcVar2);
      *(char **)(param_2 + 0x30) = pcVar2;
      return;
    }
    return;
  }
  return;
}


/* 00011430 FUN_00011430 */

undefined1 * FUN_00011430(void)

{
  undefined1 *__s;
  char *pcVar1;
  int iVar2;
  
  __s = (undefined1 *)malloc(0x24);
  if (__s == (undefined1 *)0x0) {
    FUN_0001fa50(0,DAT_000115b8,DAT_000115bc,DAT_000115c0);
    return (undefined1 *)0x0;
  }
  memset(__s,0,0x24);
  pcVar1 = (char *)FUN_00023674(DAT_000115c4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *__s = (char)iVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115c8);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 4) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115cc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 8) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0xc) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x10) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d8);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x14) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115dc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x18) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115e0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x1c) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115e4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x20) = pcVar1;
  }
  return __s;
}


/* 000115e8 FUN_000115e8 */

void FUN_000115e8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  ulong uVar13;
  ulong local_2c;
  
  sVar3 = 1;
  uVar13 = 0;
  uVar12 = 0;
  pcVar4 = (char *)FUN_00023674(DAT_00011974);
  local_2c = 4;
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00011978), iVar5 == 0)) {
    *DAT_0001197c = 1;
    iVar5 = 1;
    FUN_00011c0c();
    do {
      uVar6 = 0;
      pcVar4 = (char *)FUN_0002370c(DAT_00011980,iVar5);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        uVar6 = strtoul(pcVar4,(char **)0x0,0);
      }
      pcVar4 = (char *)FUN_0002370c(DAT_00011984,iVar5);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        uVar13 = strtoul(pcVar4,(char **)0x0,0);
      }
      pcVar7 = (char *)FUN_0002370c(DAT_00011988,iVar5);
      pcVar4 = (char *)0x0;
      if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
        pcVar4 = pcVar7;
      }
      if (uVar6 == 0 || pcVar4 == (char *)0x0) {
        uVar12 = uVar12 + uVar13;
      }
      else {
        iVar10 = 1;
        sVar11 = sVar3;
        if (1 < (int)(uVar13 + 1)) {
          do {
            uVar12 = uVar12 + 1;
            iVar9 = iVar10 + uVar6 * 100;
            iVar10 = iVar10 + 1;
            sVar3 = sVar11 + 1;
            FUN_00009c10(*param_1,iVar9,sVar11,0,uVar12 & 0xffff,2,0,0,0xffffffff,1,0,0,0,0,pcVar4);
            sVar11 = sVar3;
          } while (iVar10 < (int)(uVar13 + 1));
        }
      }
      iVar5 = iVar5 + 1;
      uVar6 = 0;
    } while (iVar5 < 9);
    pcVar4 = (char *)FUN_00023674(DAT_0001198c);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_2c = strtoul(pcVar4,(char **)0x0,0);
    }
    pcVar4 = (char *)FUN_00023674(DAT_00011990);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar6 = strtoul(pcVar4,(char **)0x0,0);
    }
    pcVar4 = (char *)FUN_00023674(DAT_00011994);
    pcVar7 = (char *)0x0;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar7 = strdup(pcVar4);
    }
    uVar12 = 1;
    do {
      sVar3 = FUN_00024538(uVar12 - 1,local_2c);
      iVar5 = FUN_00009c10(*param_1,uVar12 + uVar6 * 100,sVar3 + 1,1,uVar12 & 0xffff,1,0,0,
                           0xffffffff,1,0,0,0,0,pcVar7);
      if (iVar5 != 0) {
        uVar8 = FUN_00010d1c(0);
        *(undefined4 *)(iVar5 + 0x38) = uVar8;
        FUN_00011174(uVar8,iVar5);
        pcVar4 = (char *)FUN_0002370c(DAT_00011998,uVar12);
        if ((pcVar4 != (char *)0x0) && (iVar10 = strcmp(pcVar4,DAT_0001199c), iVar10 == 0)) {
          FUN_0001f944(0,DAT_000119a4,DAT_000119a0,DAT_000119a8,DAT_000119ac,uVar12);
          *(undefined1 *)(iVar5 + 0x10) = 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < 0x21);
    pcVar4 = (char *)FUN_00023674(DAT_000119b0);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      strtoul(pcVar4,(char **)0x0,0);
    }
    uVar8 = FUN_00011430();
    puVar2 = DAT_000119b4;
    *DAT_000119b4 = uVar8;
    uVar12 = 1;
    iVar5 = FUN_00024538(0x20,local_2c);
    if (0 < iVar5) {
      do {
        uVar1 = uVar12 & 0xffff;
        uVar12 = uVar12 + 1;
        FUN_0000e780(*param_1,uVar1,*puVar2,local_2c);
      } while ((int)uVar12 <= iVar5);
    }
    FUN_0000e3b4();
    if (pcVar7 != (char *)0x0) {
      free(pcVar7);
      return;
    }
  }
  return;
}


/* 00011a04 FUN_00011a04 */

undefined4 * FUN_00011a04(undefined4 param_1)

{
  undefined4 *__s;
  int iVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00011aec,DAT_00011af0,DAT_00011af4);
  }
  else {
    memset(__s,0,0x20);
    uVar2 = DAT_00011af8;
    *__s = param_1;
    iVar1 = FUN_00022aa0(uVar2);
    uVar2 = DAT_00011afc;
    __s[1] = iVar1;
    if (iVar1 < 0) {
      free(__s);
      FUN_0001f944(0,DAT_00011aec,DAT_00011af0,DAT_00011b04,DAT_00011b00);
      __s = (undefined4 *)0x0;
    }
    else {
      FUN_0001cf6c(iVar1,1,__s,uVar2);
      uVar2 = FUN_00023da0(DAT_00011b10,__s,DAT_00011b08,DAT_00011b0c);
      __s[2] = uVar2;
      FUN_00010bd8(__s);
      FUN_000115e8(__s);
      FUN_000103d4(__s,0,0,0,DAT_00011b14);
    }
  }
  return __s;
}


/* 00011b18 FUN_00011b18 */

void FUN_00011b18(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  uVar1 = FUN_000245e8(param_1,100);
  sprintf(acStack_2c,DAT_00011b54,uVar1);
  FUN_00023748(acStack_2c,param_2);
  return;
}


/* 00011b58 FUN_00011b58 */

void FUN_00011b58(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  memset(acStack_50,0,0x20);
  uVar1 = FUN_000245e8(param_1,100);
  sprintf(acStack_30,DAT_00011bc4,uVar1);
  if (param_2 != 0) {
    sprintf(acStack_50,DAT_00011bc8,param_2);
  }
  FUN_00023748(acStack_30,acStack_50);
  return;
}


/* 00011bcc FUN_00011bcc */

void FUN_00011bcc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  uVar1 = FUN_000245e8(param_1,100);
  sprintf(acStack_2c,DAT_00011c08,uVar1);
  FUN_00023748(acStack_2c,param_2);
  return;
}


/* 00011c0c FUN_00011c0c */

void FUN_00011c0c(void)

{
  int iVar1;
  char acStack_2c [32];
  
  iVar1 = 1;
  do {
    sprintf(acStack_2c,DAT_00011c84,iVar1);
    FUN_00023748(acStack_2c,DAT_00011c88);
    sprintf(acStack_2c,DAT_00011c8c,iVar1);
    FUN_00023748(acStack_2c,DAT_00011c90);
    sprintf(acStack_2c,DAT_00011c94,iVar1);
    iVar1 = iVar1 + 1;
    FUN_00023748(acStack_2c,DAT_00011c90);
  } while (iVar1 < 0x81);
  return;
}


/* 00011c98 FUN_00011c98 */

void FUN_00011c98(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1)
      ) {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 4) == param_2) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (param_3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x14);
      }
      *(int *)(iVar2 + 0x14) = param_3;
      if (iVar1 != param_3) {
        FUN_0001bb94(param_1,param_2,1);
      }
      break;
    }
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if (param_3 == 0) {
      if (*(int *)(iVar2 + 4) == iVar3) {
        iVar1 = *(int *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (iVar1 == 0) {
          return;
        }
        goto LAB_00011d9c;
      }
    }
    else if (*(int *)(iVar2 + 4) == param_3) {
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_2;
      if (iVar1 == param_2) {
        return;
      }
LAB_00011d9c:
      FUN_0001bb94(param_1,param_3,2);
      return;
    }
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}


/* 00011dc4 FUN_00011dc4 */

void FUN_00011dc4(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  
  iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar4 == 0) {
      return;
    }
    piVar5 = (int *)FUN_0001f184(iVar4);
    iVar6 = FUN_0000b500(piVar5[10] & 0xffff);
    if (((((iVar6 != 0) && (*(char *)(iVar6 + 0x1d) != '\0')) && (piVar5[0x17] == 0)) &&
        ((piVar5[0x19] == 0 && ((piVar5[10] & 0xffffU) != 0)))) &&
       (*(char *)((int)piVar5 + 0xa9) == '\0')) {
      iVar6 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
      piVar9 = (int *)0x0;
      uVar12 = 0;
      if (iVar6 != 0) {
        do {
          piVar7 = (int *)FUN_0001f184(iVar6);
          piVar13 = piVar9;
          uVar11 = uVar12;
          if (((((piVar7[0x17] == 0) && (piVar7[0x19] == 0)) &&
               ((piVar7[10] * 0x10000 == piVar5[10] * 0x10000 &&
                (((char)piVar7[0x22] != '\0' && (piVar7[0x1e] != 0)))))) &&
              (((uVar1 = (uint)piVar5[10] >> 0x10, uVar1 == 0 && ((int *)piVar5[0x18] != piVar7)) ||
               (uVar1 != (piVar7[0x25] & 0xffffU))))) &&
             ((uVar11 = piVar7[0x26], piVar13 = piVar7, piVar9 != (int *)0x0 &&
              (bVar19 = uVar11 < uVar12, piVar13 = piVar9, uVar11 = uVar12, bVar19)))) {
            piVar13 = piVar7;
          }
          iVar6 = FUN_0001f17c(iVar6);
          piVar9 = piVar13;
          uVar12 = uVar11;
        } while (iVar6 != 0);
        if (piVar13 != (int *)0x0) {
          piVar5[0x19] = 0;
          piVar13[0x19] = 0;
          FUN_000103d4(*(undefined4 *)(*piVar13 + 0x14),piVar13[10] & 0xffff,piVar13[9],0,
                       DAT_000129ec);
          iVar6 = piVar13[0x26];
          uVar12 = iVar6 + 1;
          piVar13[0x17] = (int)piVar5;
          piVar13[0x26] = uVar12;
          if (0xffffffef < uVar12 && iVar6 != -0x11) {
            FUN_0000f3bc(param_1,piVar13[10] & 0xffff);
          }
          iVar6 = piVar5[10];
          *(char *)((int)piVar13 + 0x95) = (char)((uint)iVar6 >> 0x18);
          *(char *)(piVar5 + 0x27) = (char)piVar13[0x27];
          *(char *)(piVar13 + 0x25) = (char)((uint)iVar6 >> 0x10);
          piVar5[0x17] = (int)piVar13;
          piVar5[0x18] = (int)piVar13;
          FUN_00016058(piVar5,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar13[10] & 0xffff,piVar13[9],piVar5[9],
                       DAT_000129f0);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],*(undefined1 *)((int)piVar5 + 0x2e)
                       ,0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],*(undefined1 *)((int)piVar5 + 0x2e)
                       ,0x1e);
          if (*DAT_000129f4 != 0) {
            FUN_00011bcc(*(undefined4 *)(piVar5[0x17] + 0x24),DAT_000129f8);
            FUN_00011b58(*(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9]);
          }
          cVar2 = (char)piVar5[0x27];
          if ((cVar2 == '\x02') && (*(int *)(piVar5[0x17] + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x8b,DAT_000129fc,piVar5[9],
                         *(undefined4 *)(piVar5[0x17] + 0x54));
            pcVar14 = *(char **)(piVar5[0x17] + 0x54);
            sVar8 = strlen(pcVar14);
            FUN_00019d68(piVar5,0x2b,pcVar14,sVar8,1);
            *(undefined1 *)(piVar5 + 0x2a) = 5;
          }
          else {
            if (cVar2 == '\x01') {
              pcVar14 = (char *)0x0;
              uVar18 = 0x2a;
            }
            else {
              if (cVar2 != '\x03') goto LAB_000120f8;
              pcVar14 = *(char **)(piVar5[0x17] + 0x54);
              if (pcVar14 == (char *)0x0) {
                uVar18 = 0x2a;
              }
              else {
                strlen(pcVar14);
                uVar18 = 0x2b;
              }
            }
            FUN_00019d68(piVar5,uVar18,pcVar14);
          }
LAB_000120f8:
          uVar18 = 0xffffffff;
          iVar17 = -1;
          FUN_00019d68(piVar5,0x28,0,0,1);
          iVar6 = *(int *)(piVar5[0x17] + 0x90);
          if (iVar6 != 0) {
            uVar18 = *(undefined4 *)(iVar6 + 0x20);
            iVar17 = *(int *)(iVar6 + 0x1c);
          }
          FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x8b,DAT_00012a08,piVar5[9],
                       *(undefined4 *)(piVar5[0x17] + 0x78),*(undefined4 *)(piVar5[0x17] + 0x7c),
                       iVar17,uVar18,*(undefined1 *)(piVar5[0x17] + 0x80),
                       *(undefined1 *)(piVar5[0x17] + 0x81),*(undefined1 *)(piVar5[0x17] + 0x82),
                       *(undefined1 *)(piVar5[0x17] + 0x83));
          FUN_00019f4c(piVar5,0x2d,*(undefined4 *)(piVar5[0x17] + 0x78),
                       *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                       *(undefined1 *)(piVar5[0x17] + 0x80),*(undefined1 *)(piVar5[0x17] + 0x81),
                       *(undefined1 *)(piVar5[0x17] + 0x82),*(undefined1 *)(piVar5[0x17] + 0x83),1);
          iVar6 = *(int *)(piVar5[0x17] + 0x78);
          iVar16 = piVar5[9];
LAB_00012964:
          uVar15 = *(undefined4 *)(param_1 + 0x14);
          if (iVar6 != -1) {
            iVar6 = FUN_00024538(iVar6,0x3c);
          }
          if (iVar17 == -1) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = FUN_00024538(iVar17,0x3c);
          }
          FUN_00010890(uVar15,iVar16,iVar6,uVar10,uVar18,0,0,0);
          goto LAB_000129d0;
        }
      }
      iVar6 = piVar5[0x18];
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x78) != 0)) && (*(int *)(iVar6 + 0x5c) == 0)) {
        for (iVar6 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar6 != 0;
            iVar6 = FUN_0001f17c(iVar6)) {
          piVar9 = (int *)FUN_0001f184(iVar6);
          if (((((piVar9 != piVar5) && (piVar9[0x17] == 0)) &&
               ((iVar17 = piVar9[0x18], iVar17 != 0 &&
                ((piVar5[0x18] != iVar17 && (*(int *)(iVar17 + 0x5c) == 0)))))) &&
              (*(char *)(iVar17 + 0x88) != '\0')) &&
             ((*(int *)(iVar17 + 0x78) != 0 && (piVar9[0x19] == 0)))) {
            if ((piVar9[10] * 0x10000 == piVar5[10] * 0x10000) &&
               (((uVar12 = (uint)piVar5[10] >> 0x10, uVar12 == 0 ||
                 (uVar11 = (uint)piVar9[10] >> 0x10, uVar11 != uVar12)) || (uVar11 == 0)))) {
              if ((iVar17 != 0) && (piVar5[0x18] != 0)) {
                piVar5[0x19] = 0;
                *(undefined4 *)(iVar17 + 100) = 0;
                piVar5[0x17] = iVar17;
                uVar18 = DAT_000129ec;
                FUN_000103d4(*(undefined4 *)(*piVar5 + 0x14),piVar5[10] & 0xffff,
                             *(undefined4 *)(iVar17 + 0x24),0,DAT_000129ec);
                *(int **)(piVar5[0x17] + 0x5c) = piVar5;
                iVar6 = piVar5[0x17];
                iVar16 = piVar5[10];
                iVar17 = *(int *)(iVar6 + 0x98);
                uVar12 = iVar17 + 1;
                *(char *)(iVar6 + 0x95) = (char)((uint)iVar16 >> 0x18);
                *(undefined1 *)(piVar5 + 0x27) = *(undefined1 *)(iVar6 + 0x9c);
                *(char *)(iVar6 + 0x94) = (char)((uint)iVar16 >> 0x10);
                *(uint *)(iVar6 + 0x98) = uVar12;
                if (0xffffffef < uVar12 && iVar17 != -0x11) {
                  FUN_0000f3bc(param_1,piVar5[10] & 0xffff);
                }
                thunk_FUN_00023bac(piVar5[7]);
                iVar6 = piVar5[0x18];
                piVar9[0x19] = 0;
                *(undefined4 *)(iVar6 + 100) = 0;
                piVar9[0x17] = iVar6;
                FUN_000103d4(*(undefined4 *)(*piVar9 + 0x14),piVar9[10] & 0xffff,
                             *(undefined4 *)(iVar6 + 0x24),0,uVar18);
                *(int **)(piVar9[0x17] + 0x5c) = piVar9;
                iVar6 = piVar9[0x17];
                iVar17 = piVar9[10];
                iVar16 = *(int *)(iVar6 + 0x98);
                uVar12 = iVar16 + 1;
                *(char *)(iVar6 + 0x95) = (char)((uint)iVar17 >> 0x18);
                *(uint *)(iVar6 + 0x98) = uVar12;
                *(char *)(iVar6 + 0x94) = (char)((uint)iVar17 >> 0x10);
                if (0xffffffef < uVar12 && iVar16 != -0x11) {
                  FUN_0000f3bc(param_1,piVar9[10] & 0xffff);
                }
                thunk_FUN_00023bac(piVar9[7]);
                iVar6 = piVar9[0x17];
                uVar3 = *(undefined1 *)(iVar6 + 0x9c);
                piVar5[0x18] = piVar5[0x17];
                piVar9[0x18] = iVar6;
                *(undefined1 *)(piVar9 + 0x27) = uVar3;
                FUN_00016058(piVar5,1);
                FUN_00016058(piVar9,1);
                uVar18 = DAT_000129f0;
                FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar5[10] & 0xffff,
                             *(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9],DAT_000129f0);
                piVar13 = DAT_000129f4;
                FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar9[10] & 0xffff,
                             *(undefined4 *)(piVar9[0x17] + 0x24),piVar9[9],uVar18);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],
                             *(undefined1 *)((int)piVar5 + 0x2e),0x14);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],
                             *(undefined1 *)((int)piVar5 + 0x2e),0x1e);
                if (*piVar13 != 0) {
                  FUN_00011b58(*(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9]);
                  FUN_00011b58(*(undefined4 *)(piVar9[0x17] + 0x24),piVar9[9]);
                  if (*piVar13 != 0) {
                    FUN_00011bcc(*(undefined4 *)(piVar5[0x17] + 0x24),DAT_000129f8);
                  }
                }
                cVar2 = (char)piVar5[0x27];
                if ((cVar2 == '\x02') && (*(int *)(piVar5[0x17] + 0x54) != 0)) {
                  FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x9c,DAT_000129fc,piVar5[9],
                               *(undefined4 *)(piVar5[0x17] + 0x54));
                  pcVar14 = *(char **)(piVar5[0x17] + 0x54);
                  sVar8 = strlen(pcVar14);
                  FUN_00019d68(piVar5,0x2b,pcVar14,sVar8,1);
                  *(undefined1 *)(piVar5 + 0x2a) = 5;
                }
                else {
                  if (cVar2 == '\x01') {
                    pcVar14 = (char *)0x0;
                    uVar18 = 0x2a;
                  }
                  else {
                    if (cVar2 != '\x03') goto LAB_000125cc;
                    pcVar14 = *(char **)(piVar5[0x17] + 0x54);
                    if (pcVar14 == (char *)0x0) {
                      uVar18 = 0x2a;
                    }
                    else {
                      strlen(pcVar14);
                      uVar18 = 0x2b;
                    }
                  }
                  FUN_00019d68(piVar5,uVar18,pcVar14);
                }
LAB_000125cc:
                uVar18 = 0xffffffff;
                iVar17 = -1;
                FUN_00019d68(piVar5,0x28,0,0,1);
                iVar6 = *(int *)(piVar5[0x17] + 0x90);
                if (iVar6 != 0) {
                  uVar18 = *(undefined4 *)(iVar6 + 0x20);
                  iVar17 = *(int *)(iVar6 + 0x1c);
                }
                FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x9c,DAT_00012a08,piVar5[9],
                             *(undefined4 *)(piVar5[0x17] + 0x78),
                             *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar5[0x17] + 0x80),
                             *(undefined1 *)(piVar5[0x17] + 0x81),
                             *(undefined1 *)(piVar5[0x17] + 0x82),
                             *(undefined1 *)(piVar5[0x17] + 0x83));
                FUN_00019f4c(piVar5,0x2d,*(undefined4 *)(piVar5[0x17] + 0x78),
                             *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar5[0x17] + 0x80),
                             *(undefined1 *)(piVar5[0x17] + 0x81),
                             *(undefined1 *)(piVar5[0x17] + 0x82),
                             *(undefined1 *)(piVar5[0x17] + 0x83),1);
                iVar6 = *(int *)(piVar5[0x17] + 0x78);
                iVar16 = piVar5[9];
                uVar15 = *(undefined4 *)(param_1 + 0x14);
                if (iVar6 != -1) {
                  iVar6 = FUN_00024538(iVar6,0x3c);
                }
                if (iVar17 == -1) {
                  uVar10 = 0xffffffff;
                }
                else {
                  uVar10 = FUN_00024538(iVar17,0x3c);
                }
                FUN_00010890(uVar15,iVar16,iVar6,uVar10,uVar18,0,0,0);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar9[9],
                             *(undefined1 *)((int)piVar9 + 0x2e),0x14);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar9[9],
                             *(undefined1 *)((int)piVar9 + 0x2e),0x1e);
                if (*piVar13 != 0) {
                  FUN_00011bcc(*(undefined4 *)(piVar9[0x17] + 0x24),DAT_000129f8);
                }
                cVar2 = (char)piVar9[0x27];
                if ((cVar2 == '\x02') && (*(int *)(piVar9[0x17] + 0x54) != 0)) {
                  FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x9c,DAT_000129fc,piVar9[9],
                               *(undefined4 *)(piVar9[0x17] + 0x54));
                  pcVar14 = *(char **)(piVar9[0x17] + 0x54);
                  sVar8 = strlen(pcVar14);
                  FUN_00019d68(piVar9,0x2b,pcVar14,sVar8,1);
                  *(undefined1 *)(piVar9 + 0x2a) = 5;
                }
                else {
                  if (cVar2 == '\x01') {
                    pcVar14 = (char *)0x0;
                    uVar18 = 0x2a;
                  }
                  else {
                    if (cVar2 != '\x03') goto LAB_00012858;
                    pcVar14 = *(char **)(piVar9[0x17] + 0x54);
                    if (pcVar14 == (char *)0x0) {
                      uVar18 = 0x2a;
                    }
                    else {
                      strlen(pcVar14);
                      uVar18 = 0x2b;
                    }
                  }
                  FUN_00019d68(piVar9,uVar18,pcVar14);
                }
LAB_00012858:
                uVar18 = 0xffffffff;
                iVar17 = -1;
                FUN_00019d68(piVar9,0x28,0,0,1);
                iVar6 = *(int *)(piVar9[0x17] + 0x90);
                if (iVar6 != 0) {
                  uVar18 = *(undefined4 *)(iVar6 + 0x20);
                  iVar17 = *(int *)(iVar6 + 0x1c);
                }
                FUN_0001f944(0,DAT_00012a00,DAT_00012a04,0x9c,DAT_00012a08,piVar9[9],
                             *(undefined4 *)(piVar9[0x17] + 0x78),
                             *(undefined4 *)(piVar9[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar9[0x17] + 0x80),
                             *(undefined1 *)(piVar9[0x17] + 0x81),
                             *(undefined1 *)(piVar9[0x17] + 0x82),
                             *(undefined1 *)(piVar9[0x17] + 0x83));
                FUN_00019f4c(piVar9,0x2d,*(undefined4 *)(piVar9[0x17] + 0x78),
                             *(undefined4 *)(piVar9[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar9[0x17] + 0x80),
                             *(undefined1 *)(piVar9[0x17] + 0x81),
                             *(undefined1 *)(piVar9[0x17] + 0x82),
                             *(undefined1 *)(piVar9[0x17] + 0x83),1);
                iVar6 = *(int *)(piVar9[0x17] + 0x78);
                iVar16 = piVar9[9];
                goto LAB_00012964;
              }
              break;
            }
          }
        }
      }
    }
LAB_000129d0:
    iVar4 = FUN_0001f17c(iVar4);
  } while( true );
}


/* 00012a0c FUN_00012a0c */

void FUN_00012a0c(int param_1)

{
  int iVar1;
  int iVar2;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x1c));
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x18));
  FUN_00011dc4(param_1);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      if (*(int *)(iVar2 + 0x60) == 0) {
        FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x130,DAT_0001444c,*(undefined4 *)(iVar2 + 0x24),
                     *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
      else {
        FUN_0001f944(0,DAT_0001443c,DAT_00014440,DAT_00014444,DAT_00014448,
                     *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 100),
                     *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x24),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
    }
  }
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x138,DAT_00014450,*(undefined4 *)(iVar2 + 0x24),
                   *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x94) & 0xffff,
                   *(uint *)(iVar2 + 0x28) & 0xffff,*(undefined4 *)(iVar2 + 0x78),
                   *(undefined1 *)(iVar2 + 0x88));
    }
  }
  return;
}


/* 00012a54 FUN_00012a54 */

void FUN_00012a54(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  bool bVar18;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x1c));
  iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar3 == 0) {
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x130,DAT_0001444c,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
          else {
            FUN_0001f944(0,DAT_0001443c,DAT_00014440,DAT_00014444,DAT_00014448,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x24),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
        }
      }
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x138,DAT_00014450,*(undefined4 *)(iVar5 + 0x24),
                       *(undefined4 *)(iVar5 + 100),*(uint *)(iVar5 + 0x94) & 0xffff,
                       *(uint *)(iVar5 + 0x28) & 0xffff,*(undefined4 *)(iVar5 + 0x78),
                       *(undefined1 *)(iVar5 + 0x88));
        }
      }
      return;
    }
    piVar4 = (int *)FUN_0001f184(iVar3);
    iVar5 = FUN_0000b500(piVar4[10] & 0xffff);
    if (((((iVar5 != 0) && (*(char *)(iVar5 + 0x1d) != '\0')) && (piVar4[0x17] == 0)) &&
        ((piVar4[0x19] == 0 && ((piVar4[10] & 0xffffU) != 0)))) &&
       (*(char *)((int)piVar4 + 0xa9) == '\0')) {
      iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
      piVar8 = (int *)0x0;
      uVar11 = 0;
      if (iVar5 != 0) {
        do {
          piVar6 = (int *)FUN_0001f184(iVar5);
          piVar12 = piVar8;
          uVar10 = uVar11;
          if ((((piVar6[0x17] == 0) && (piVar6[0x19] == 0)) &&
              (((char)piVar6[0x22] != '\0' &&
               (((piVar6[0x1e] != 0 && (piVar6[10] * 0x10000 == piVar4[10] * 0x10000)) &&
                ((int *)piVar4[0x18] != piVar6)))))) &&
             ((uVar10 = piVar6[0x26], piVar12 = piVar6, piVar8 != (int *)0x0 &&
              (bVar18 = uVar10 < uVar11, piVar12 = piVar8, uVar10 = uVar11, bVar18)))) {
            piVar12 = piVar6;
          }
          iVar5 = FUN_0001f17c(iVar5);
          piVar8 = piVar12;
          uVar11 = uVar10;
        } while (iVar5 != 0);
        if (piVar12 != (int *)0x0) {
          piVar4[0x19] = 0;
          piVar12[0x19] = 0;
          FUN_000103d4(*(undefined4 *)(*piVar12 + 0x14),piVar12[10] & 0xffff,piVar12[9],0,
                       DAT_00013650);
          iVar5 = piVar12[0x26];
          uVar11 = iVar5 + 1;
          piVar12[0x17] = (int)piVar4;
          piVar12[0x26] = uVar11;
          if (0xffffffef < uVar11 && iVar5 != -0x11) {
            FUN_0000f3bc(param_1,piVar12[10] & 0xffff);
          }
          iVar5 = piVar4[10];
          *(char *)((int)piVar12 + 0x95) = (char)((uint)iVar5 >> 0x18);
          *(char *)(piVar4 + 0x27) = (char)piVar12[0x27];
          *(char *)(piVar12 + 0x25) = (char)((uint)iVar5 >> 0x10);
          piVar4[0x17] = (int)piVar12;
          piVar4[0x18] = (int)piVar12;
          FUN_00016058(piVar4,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar12[10] & 0xffff,piVar12[9],piVar4[9],
                       DAT_00013654);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x1e);
          if (*DAT_00013658 != 0) {
            FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_0001365c);
            FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
          }
          cVar1 = (char)piVar4[0x27];
          if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00013664,DAT_00013668,0xcc,DAT_00013660,piVar4[9],
                         *(undefined4 *)(piVar4[0x17] + 0x54));
            pcVar13 = *(char **)(piVar4[0x17] + 0x54);
            sVar7 = strlen(pcVar13);
            FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
            *(undefined1 *)(piVar4 + 0x2a) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar13 = (char *)0x0;
              uVar17 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_00012d78;
              pcVar13 = *(char **)(piVar4[0x17] + 0x54);
              if (pcVar13 == (char *)0x0) {
                uVar17 = 0x2a;
              }
              else {
                strlen(pcVar13);
                uVar17 = 0x2b;
              }
            }
            FUN_00019d68(piVar4,uVar17,pcVar13);
          }
LAB_00012d78:
          uVar17 = 0xffffffff;
          iVar16 = -1;
          FUN_00019d68(piVar4,0x28,0,0,1);
          iVar5 = *(int *)(piVar4[0x17] + 0x90);
          if (iVar5 != 0) {
            uVar17 = *(undefined4 *)(iVar5 + 0x20);
            iVar16 = *(int *)(iVar5 + 0x1c);
          }
          FUN_0001f944(0,DAT_00013664,DAT_00013668,0xcc,DAT_0001366c,piVar4[9],
                       *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c),
                       iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                       *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82),
                       *(undefined1 *)(piVar4[0x17] + 0x83));
          FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                       *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                       *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81),
                       *(undefined1 *)(piVar4[0x17] + 0x82),*(undefined1 *)(piVar4[0x17] + 0x83),1);
          iVar5 = *(int *)(piVar4[0x17] + 0x78);
          iVar15 = piVar4[9];
LAB_000135c4:
          uVar14 = *(undefined4 *)(param_1 + 0x14);
          if (iVar5 != -1) {
            iVar5 = FUN_00024538(iVar5,0x3c);
          }
          if (iVar16 == -1) {
            uVar9 = 0xffffffff;
          }
          else {
            uVar9 = FUN_00024538(iVar16,0x3c);
          }
          FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
          goto LAB_0001362c;
        }
      }
      iVar5 = piVar4[0x18];
      if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x88) != '\0')) && (*(int *)(iVar5 + 0x78) != 0)) &&
         (*(int *)(iVar5 + 0x5c) == 0)) {
        for (iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar5 != 0;
            iVar5 = FUN_0001f17c(iVar5)) {
          piVar8 = (int *)FUN_0001f184(iVar5);
          if (((((piVar8 != piVar4) && (piVar8[0x17] == 0)) &&
               ((iVar16 = piVar8[0x18], iVar16 != 0 &&
                ((*(int *)(iVar16 + 0x5c) == 0 && (*(char *)(iVar16 + 0x88) == '\0')))))) &&
              (*(int *)(iVar16 + 0x78) == 0)) &&
             ((piVar8[0x19] == 0 && (piVar8[10] * 0x10000 == piVar4[10] * 0x10000)))) {
            if (piVar4[0x18] != 0) {
              piVar4[0x19] = 0;
              *(undefined4 *)(iVar16 + 100) = 0;
              piVar4[0x17] = iVar16;
              uVar17 = DAT_00013650;
              FUN_000103d4(*(undefined4 *)(*piVar4 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(iVar16 + 0x24),0,DAT_00013650);
              *(int **)(piVar4[0x17] + 0x5c) = piVar4;
              iVar5 = piVar4[0x17];
              iVar15 = piVar4[10];
              iVar16 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar16 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar15 >> 0x18);
              *(undefined1 *)(piVar4 + 0x27) = *(undefined1 *)(iVar5 + 0x9c);
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar15 >> 0x10);
              *(uint *)(iVar5 + 0x98) = uVar11;
              if (0xffffffef < uVar11 && iVar16 != -0x11) {
                FUN_0000f3bc(param_1,piVar4[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar4[7]);
              iVar5 = piVar4[0x18];
              piVar8[0x19] = 0;
              *(undefined4 *)(iVar5 + 100) = 0;
              piVar8[0x17] = iVar5;
              FUN_000103d4(*(undefined4 *)(*piVar8 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(iVar5 + 0x24),0,uVar17);
              *(int **)(piVar8[0x17] + 0x5c) = piVar8;
              iVar5 = piVar8[0x17];
              iVar16 = piVar8[10];
              iVar15 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar15 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar16 >> 0x18);
              *(uint *)(iVar5 + 0x98) = uVar11;
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar16 >> 0x10);
              if (0xffffffef < uVar11 && iVar15 != -0x11) {
                FUN_0000f3bc(param_1,piVar8[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar8[7]);
              iVar5 = piVar8[0x17];
              uVar2 = *(undefined1 *)(iVar5 + 0x9c);
              piVar4[0x18] = piVar4[0x17];
              piVar8[0x18] = iVar5;
              *(undefined1 *)(piVar8 + 0x27) = uVar2;
              FUN_00016058(piVar4,1);
              FUN_00016058(piVar8,1);
              uVar17 = DAT_00013654;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9],DAT_00013654);
              piVar12 = DAT_00013658;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9],uVar17);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
                FUN_00011b58(*(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9]);
                if (*piVar12 != 0) {
                  FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_0001365c);
                }
              }
              cVar1 = (char)piVar4[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_00013664,DAT_00013668,0xdb,DAT_00013660,piVar4[9],
                             *(undefined4 *)(piVar4[0x17] + 0x54));
                pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar4 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_0001322c;
                  pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar4,uVar17,pcVar13);
              }
LAB_0001322c:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar4,0x28,0,0,1);
              iVar5 = *(int *)(piVar4[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_00013664,DAT_00013668,0xdb,DAT_0001366c,piVar4[9],
                           *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                           *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82)
                           ,*(undefined1 *)(piVar4[0x17] + 0x83));
              FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                           *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81)
                           ,*(undefined1 *)(piVar4[0x17] + 0x82),
                           *(undefined1 *)(piVar4[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar4[0x17] + 0x78);
              iVar15 = piVar4[9];
              uVar14 = *(undefined4 *)(param_1 + 0x14);
              if (iVar5 != -1) {
                iVar5 = FUN_00024538(iVar5,0x3c);
              }
              if (iVar16 == -1) {
                uVar9 = 0xffffffff;
              }
              else {
                uVar9 = FUN_00024538(iVar16,0x3c);
              }
              FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011bcc(*(undefined4 *)(piVar8[0x17] + 0x24),DAT_0001365c);
              }
              cVar1 = (char)piVar8[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar8[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_00013664,DAT_00013668,0xdb,DAT_00013660,piVar8[9],
                             *(undefined4 *)(piVar8[0x17] + 0x54));
                pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar8,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar8 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_000134b8;
                  pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar8,uVar17,pcVar13);
              }
LAB_000134b8:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar8,0x28,0,0,1);
              iVar5 = *(int *)(piVar8[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_00013664,DAT_00013668,0xdb,DAT_0001366c,piVar8[9],
                           *(undefined4 *)(piVar8[0x17] + 0x78),*(undefined4 *)(piVar8[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar8[0x17] + 0x80),
                           *(undefined1 *)(piVar8[0x17] + 0x81),*(undefined1 *)(piVar8[0x17] + 0x82)
                           ,*(undefined1 *)(piVar8[0x17] + 0x83));
              FUN_00019f4c(piVar8,0x2d,*(undefined4 *)(piVar8[0x17] + 0x78),
                           *(undefined4 *)(piVar8[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar8[0x17] + 0x80),*(undefined1 *)(piVar8[0x17] + 0x81)
                           ,*(undefined1 *)(piVar8[0x17] + 0x82),
                           *(undefined1 *)(piVar8[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar8[0x17] + 0x78);
              iVar15 = piVar8[9];
              goto LAB_000135c4;
            }
            break;
          }
        }
      }
    }
LAB_0001362c:
    iVar3 = FUN_0001f17c(iVar3);
  } while( true );
}


/* 00013670 FUN_00013670 */

void FUN_00013670(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  bool bVar18;
  
  iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar3 == 0) {
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x130,DAT_0001444c,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
          else {
            FUN_0001f944(0,DAT_0001443c,DAT_00014440,DAT_00014444,DAT_00014448,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x24),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
        }
      }
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x138,DAT_00014450,*(undefined4 *)(iVar5 + 0x24),
                       *(undefined4 *)(iVar5 + 100),*(uint *)(iVar5 + 0x94) & 0xffff,
                       *(uint *)(iVar5 + 0x28) & 0xffff,*(undefined4 *)(iVar5 + 0x78),
                       *(undefined1 *)(iVar5 + 0x88));
        }
      }
      return;
    }
    piVar4 = (int *)FUN_0001f184(iVar3);
    iVar5 = FUN_0000b500(piVar4[10] & 0xffff);
    if (((((iVar5 != 0) && (*(char *)(iVar5 + 0x1d) != '\0')) && (piVar4[0x17] == 0)) &&
        ((piVar4[0x19] == 0 && ((piVar4[10] & 0xffffU) != 0)))) &&
       (*(char *)((int)piVar4 + 0xa9) == '\0')) {
      iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
      piVar8 = (int *)0x0;
      uVar11 = 0;
      if (iVar5 != 0) {
        do {
          piVar6 = (int *)FUN_0001f184(iVar5);
          piVar12 = piVar8;
          uVar10 = uVar11;
          if ((((piVar6[0x17] == 0) && (piVar6[10] * 0x10000 == piVar4[10] * 0x10000)) &&
              (((char)piVar6[0x22] != '\0' &&
               (((piVar6[0x1e] != 0 && ((int *)piVar4[0x18] != piVar6)) &&
                (uVar10 = piVar6[0x26], piVar12 = piVar6, piVar8 != (int *)0x0)))))) &&
             (bVar18 = uVar10 < uVar11, piVar12 = piVar8, uVar10 = uVar11, bVar18)) {
            piVar12 = piVar6;
          }
          iVar5 = FUN_0001f17c(iVar5);
          piVar8 = piVar12;
          uVar11 = uVar10;
        } while (iVar5 != 0);
        if (piVar12 != (int *)0x0) {
          piVar4[0x19] = 0;
          piVar12[0x19] = 0;
          FUN_000103d4(*(undefined4 *)(*piVar12 + 0x14),piVar12[10] & 0xffff,piVar12[9],0,
                       DAT_00014258);
          iVar5 = piVar12[0x26];
          uVar11 = iVar5 + 1;
          piVar12[0x17] = (int)piVar4;
          piVar12[0x26] = uVar11;
          if (0xffffffef < uVar11 && iVar5 != -0x11) {
            FUN_0000f3bc(param_1,piVar12[10] & 0xffff);
          }
          iVar5 = piVar4[10];
          *(char *)((int)piVar12 + 0x95) = (char)((uint)iVar5 >> 0x18);
          *(char *)(piVar4 + 0x27) = (char)piVar12[0x27];
          *(char *)(piVar12 + 0x25) = (char)((uint)iVar5 >> 0x10);
          piVar4[0x17] = (int)piVar12;
          piVar4[0x18] = (int)piVar12;
          FUN_00016058(piVar4,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar12[10] & 0xffff,piVar12[9],piVar4[9],
                       DAT_0001425c);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x1e);
          if (*DAT_00014260 != 0) {
            FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_00014264);
            FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
          }
          cVar1 = (char)piVar4[0x27];
          if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
            FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x100,DAT_00014268,piVar4[9],
                         *(undefined4 *)(piVar4[0x17] + 0x54));
            pcVar13 = *(char **)(piVar4[0x17] + 0x54);
            sVar7 = strlen(pcVar13);
            FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
            *(undefined1 *)(piVar4 + 0x2a) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar13 = (char *)0x0;
              uVar17 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_00013980;
              pcVar13 = *(char **)(piVar4[0x17] + 0x54);
              if (pcVar13 == (char *)0x0) {
                uVar17 = 0x2a;
              }
              else {
                strlen(pcVar13);
                uVar17 = 0x2b;
              }
            }
            FUN_00019d68(piVar4,uVar17,pcVar13);
          }
LAB_00013980:
          uVar17 = 0xffffffff;
          iVar16 = -1;
          FUN_00019d68(piVar4,0x28,0,0,1);
          iVar5 = *(int *)(piVar4[0x17] + 0x90);
          if (iVar5 != 0) {
            uVar17 = *(undefined4 *)(iVar5 + 0x20);
            iVar16 = *(int *)(iVar5 + 0x1c);
          }
          FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x100,DAT_00014274,piVar4[9],
                       *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c),
                       iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                       *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82),
                       *(undefined1 *)(piVar4[0x17] + 0x83));
          FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                       *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                       *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81),
                       *(undefined1 *)(piVar4[0x17] + 0x82),*(undefined1 *)(piVar4[0x17] + 0x83),1);
          iVar5 = *(int *)(piVar4[0x17] + 0x78);
          iVar15 = piVar4[9];
LAB_000141cc:
          uVar14 = *(undefined4 *)(param_1 + 0x14);
          if (iVar5 != -1) {
            iVar5 = FUN_00024538(iVar5,0x3c);
          }
          if (iVar16 == -1) {
            uVar9 = 0xffffffff;
          }
          else {
            uVar9 = FUN_00024538(iVar16,0x3c);
          }
          FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
          goto LAB_00014234;
        }
      }
      iVar5 = piVar4[0x18];
      if (((iVar5 != 0) && (*(char *)(iVar5 + 0x88) != '\0')) &&
         ((*(int *)(iVar5 + 0x78) != 0 && (*(int *)(iVar5 + 0x5c) == 0)))) {
        for (iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar5 != 0;
            iVar5 = FUN_0001f17c(iVar5)) {
          piVar8 = (int *)FUN_0001f184(iVar5);
          if (((((piVar8 != piVar4) && (piVar8[0x17] == 0)) && (iVar16 = piVar8[0x18], iVar16 != 0))
              && ((*(int *)(iVar16 + 0x5c) == 0 && (*(char *)(iVar16 + 0x88) == '\0')))) &&
             ((*(int *)(iVar16 + 0x78) == 0 &&
              ((piVar8[0x19] == 0 && (piVar8[10] * 0x10000 == piVar4[10] * 0x10000)))))) {
            if (piVar4[0x18] != 0) {
              piVar4[0x19] = 0;
              *(undefined4 *)(iVar16 + 100) = 0;
              piVar4[0x17] = iVar16;
              uVar17 = DAT_00014258;
              FUN_000103d4(*(undefined4 *)(*piVar4 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(iVar16 + 0x24),0,DAT_00014258);
              *(int **)(piVar4[0x17] + 0x5c) = piVar4;
              iVar5 = piVar4[0x17];
              iVar15 = piVar4[10];
              iVar16 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar16 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar15 >> 0x18);
              *(undefined1 *)(piVar4 + 0x27) = *(undefined1 *)(iVar5 + 0x9c);
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar15 >> 0x10);
              *(uint *)(iVar5 + 0x98) = uVar11;
              if (0xffffffef < uVar11 && iVar16 != -0x11) {
                FUN_0000f3bc(param_1,piVar4[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar4[7]);
              iVar5 = piVar4[0x18];
              piVar8[0x19] = 0;
              *(undefined4 *)(iVar5 + 100) = 0;
              piVar8[0x17] = iVar5;
              FUN_000103d4(*(undefined4 *)(*piVar8 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(iVar5 + 0x24),0,uVar17);
              *(int **)(piVar8[0x17] + 0x5c) = piVar8;
              iVar5 = piVar8[0x17];
              iVar16 = piVar8[10];
              iVar15 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar15 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar16 >> 0x18);
              *(uint *)(iVar5 + 0x98) = uVar11;
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar16 >> 0x10);
              if (0xffffffef < uVar11 && iVar15 != -0x11) {
                FUN_0000f3bc(param_1,piVar8[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar8[7]);
              iVar5 = piVar8[0x17];
              uVar2 = *(undefined1 *)(iVar5 + 0x9c);
              piVar4[0x18] = piVar4[0x17];
              piVar8[0x18] = iVar5;
              *(undefined1 *)(piVar8 + 0x27) = uVar2;
              FUN_00016058(piVar4,1);
              FUN_00016058(piVar8,1);
              uVar17 = DAT_0001425c;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9],DAT_0001425c);
              piVar12 = DAT_00014260;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9],uVar17);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
                FUN_00011b58(*(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9]);
                if (*piVar12 != 0) {
                  FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_00014264);
                }
              }
              cVar1 = (char)piVar4[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x110,DAT_00014268,piVar4[9],
                             *(undefined4 *)(piVar4[0x17] + 0x54));
                pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar4 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_00013e34;
                  pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar4,uVar17,pcVar13);
              }
LAB_00013e34:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar4,0x28,0,0,1);
              iVar5 = *(int *)(piVar4[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x110,DAT_00014274,piVar4[9],
                           *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                           *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82)
                           ,*(undefined1 *)(piVar4[0x17] + 0x83));
              FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                           *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81)
                           ,*(undefined1 *)(piVar4[0x17] + 0x82),
                           *(undefined1 *)(piVar4[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar4[0x17] + 0x78);
              iVar15 = piVar4[9];
              uVar14 = *(undefined4 *)(param_1 + 0x14);
              if (iVar5 != -1) {
                iVar5 = FUN_00024538(iVar5,0x3c);
              }
              if (iVar16 == -1) {
                uVar9 = 0xffffffff;
              }
              else {
                uVar9 = FUN_00024538(iVar16,0x3c);
              }
              FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011bcc(*(undefined4 *)(piVar8[0x17] + 0x24),DAT_00014264);
              }
              cVar1 = (char)piVar8[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar8[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x110,DAT_00014268,piVar8[9],
                             *(undefined4 *)(piVar8[0x17] + 0x54));
                pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar8,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar8 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_000140c0;
                  pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar8,uVar17,pcVar13);
              }
LAB_000140c0:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar8,0x28,0,0,1);
              iVar5 = *(int *)(piVar8[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_0001426c,DAT_00014270,0x110,DAT_00014274,piVar8[9],
                           *(undefined4 *)(piVar8[0x17] + 0x78),*(undefined4 *)(piVar8[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar8[0x17] + 0x80),
                           *(undefined1 *)(piVar8[0x17] + 0x81),*(undefined1 *)(piVar8[0x17] + 0x82)
                           ,*(undefined1 *)(piVar8[0x17] + 0x83));
              FUN_00019f4c(piVar8,0x2d,*(undefined4 *)(piVar8[0x17] + 0x78),
                           *(undefined4 *)(piVar8[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar8[0x17] + 0x80),*(undefined1 *)(piVar8[0x17] + 0x81)
                           ,*(undefined1 *)(piVar8[0x17] + 0x82),
                           *(undefined1 *)(piVar8[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar8[0x17] + 0x78);
              iVar15 = piVar8[9];
              goto LAB_000141cc;
            }
            break;
          }
        }
      }
    }
LAB_00014234:
    iVar3 = FUN_0001f17c(iVar3);
  } while( true );
}


/* 00014278 FUN_00014278 */

void FUN_00014278(int param_1)

{
  int iVar1;
  int iVar2;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x18));
  FUN_00011dc4(param_1);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      if (*(int *)(iVar2 + 0x60) == 0) {
        FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x130,DAT_0001444c,*(undefined4 *)(iVar2 + 0x24),
                     *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
      else {
        FUN_0001f944(0,DAT_0001443c,DAT_00014440,DAT_00014444,DAT_00014448,
                     *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 100),
                     *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x24),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
    }
  }
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      FUN_0001f944(0,DAT_0001443c,DAT_00014440,0x138,DAT_00014450,*(undefined4 *)(iVar2 + 0x24),
                   *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x94) & 0xffff,
                   *(uint *)(iVar2 + 0x28) & 0xffff,*(undefined4 *)(iVar2 + 0x78),
                   *(undefined1 *)(iVar2 + 0x88));
    }
  }
  return;
}


/* 00014454 FUN_00014454 */

void FUN_00014454(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    iVar4 = FUN_0000b500(*(uint *)(iVar3 + 0x28) & 0xffff);
    if ((*DAT_0001481c != 0) || (*(char *)(iVar4 + 0x1d) != '\0')) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((((*(int *)(iVar3 + 0x5c) == 0) && (*(char *)(iVar5 + 0x88) != '\0')) &&
            (*(int *)(iVar5 + 0x78) != 0)) &&
           (*(int *)(iVar5 + 0x2c) * 0x10000 == *(int *)(iVar3 + 0x2c) * 0x10000)) {
          *(int *)(iVar5 + 0x5c) = iVar3;
          *(undefined1 *)(iVar3 + 0x9c) = *(undefined1 *)(iVar5 + 0x9c);
          *(int *)(iVar3 + 0x5c) = iVar5;
          FUN_00016058(iVar3,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar5 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar3 + 0x24),DAT_00014820);
          FUN_00016058(iVar3,1);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x1e);
          if (*DAT_0001481c != 0) {
            FUN_00011bcc(*(undefined4 *)(iVar5 + 0x24),DAT_00014824);
            FUN_00011b58(*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar3 + 0x24));
          }
          cVar1 = *(char *)(iVar3 + 0x9c);
          if ((cVar1 == '\x02') && (*(int *)(*(int *)(iVar3 + 0x5c) + 0x54) != 0)) {
            FUN_0001f944(0,DAT_0001482c,DAT_00014830,DAT_00014834,DAT_00014828,
                         *(undefined4 *)(iVar3 + 0x24),
                         *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x54));
            pcVar8 = *(char **)(*(int *)(iVar3 + 0x5c) + 0x54);
            sVar6 = strlen(pcVar8);
            FUN_00019d68(iVar3,0x2b,pcVar8,sVar6,1);
            *(undefined1 *)(iVar3 + 0xa8) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar8 = (char *)0x0;
              uVar12 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_0001468c;
              pcVar8 = *(char **)(*(int *)(iVar3 + 0x5c) + 0x54);
              if (pcVar8 == (char *)0x0) {
                uVar12 = 0x2a;
              }
              else {
                strlen(pcVar8);
                uVar12 = 0x2b;
              }
            }
            FUN_00019d68(iVar3,uVar12,pcVar8);
          }
LAB_0001468c:
          uVar12 = 0xffffffff;
          iVar11 = -1;
          FUN_00019d68(iVar3,0x28,0,0,1);
          iVar5 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x90);
          if (iVar5 != 0) {
            uVar12 = *(undefined4 *)(iVar5 + 0x20);
            iVar11 = *(int *)(iVar5 + 0x1c);
          }
          FUN_0001f944(0,DAT_0001482c,DAT_00014830,0x158,DAT_00014838,*(undefined4 *)(iVar3 + 0x24),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x7c),iVar11,uVar12,
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x83));
          FUN_00019f4c(iVar3,0x2d,*(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x7c),iVar11,uVar12,
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x83),1);
          iVar5 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x78);
          uVar9 = *(undefined4 *)(param_1 + 0x14);
          uVar10 = *(undefined4 *)(iVar3 + 0x24);
          if (iVar5 != -1) {
            iVar5 = FUN_00024538(iVar5,0x3c);
          }
          if (iVar11 == -1) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = FUN_00024538(iVar11,0x3c);
          }
          FUN_00010890(uVar9,uVar10,iVar5,uVar7,uVar12,0,0,0);
        }
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


/* 0001483c FUN_0001483c */

void FUN_0001483c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x5c) == 0)) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((((*(int *)(iVar3 + 0x30) == *(int *)(iVar5 + 0x24)) &&
             (*(char *)(iVar3 + 0x88) != '\0')) && (*(int *)(iVar3 + 0x78) != 0)) &&
           (*(char *)(iVar5 + 0xa9) == '\0')) {
          *(int *)(iVar3 + 0x5c) = iVar5;
          *(undefined1 *)(iVar5 + 0x9c) = *(undefined1 *)(iVar3 + 0x9c);
          *(int *)(iVar5 + 0x5c) = iVar3;
          FUN_00016058(iVar5,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar5 + 0x24),DAT_00014bb4);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined1 *)(iVar5 + 0x2e),0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined1 *)(iVar5 + 0x2e),0x1e);
          cVar1 = *(char *)(iVar5 + 0x9c);
          if ((cVar1 == '\x02') && (*(int *)(*(int *)(iVar5 + 0x5c) + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00014bbc,DAT_00014bc0,DAT_00014bc4,DAT_00014bb8,
                         *(undefined4 *)(iVar5 + 0x24),
                         *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x54));
            pcVar9 = *(char **)(*(int *)(iVar5 + 0x5c) + 0x54);
            sVar6 = strlen(pcVar9);
            FUN_00019d68(iVar5,0x2b,pcVar9,sVar6,1);
            *(undefined1 *)(iVar5 + 0xa8) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar9 = (char *)0x0;
              uVar13 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_00014a24;
              pcVar9 = *(char **)(*(int *)(iVar5 + 0x5c) + 0x54);
              if (pcVar9 == (char *)0x0) {
                uVar13 = 0x2a;
              }
              else {
                strlen(pcVar9);
                uVar13 = 0x2b;
              }
            }
            FUN_00019d68(iVar5,uVar13,pcVar9);
          }
LAB_00014a24:
          uVar13 = 0xffffffff;
          iVar12 = -1;
          FUN_00019d68(iVar5,0x28,0,0,1);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x5c) + 0x90);
          if (iVar8 != 0) {
            uVar13 = *(undefined4 *)(iVar8 + 0x20);
            iVar12 = *(int *)(iVar8 + 0x1c);
          }
          FUN_0001f944(0,DAT_00014bbc,DAT_00014bc0,DAT_00014bcc,DAT_00014bc8,
                       *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x7c),iVar12,uVar13,
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x83));
          FUN_00019f4c(iVar5,0x2d,*(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x7c),iVar12,uVar13,
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x83),1);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x5c) + 0x78);
          uVar11 = *(undefined4 *)(iVar5 + 0x24);
          uVar10 = *(undefined4 *)(param_1 + 0x14);
          if (iVar8 != -1) {
            iVar8 = FUN_00024538(iVar8,0x3c);
          }
          if (iVar12 == -1) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = FUN_00024538(iVar12,0x3c);
          }
          FUN_00010890(uVar10,uVar11,iVar8,uVar7,uVar13,0,0,0);
        }
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


/* 00014bd0 FUN_00014bd0 */

void FUN_00014bd0(int param_1)

{
  long lVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__s;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar9 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_1 + 4);
  if (iVar8 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar8 + 0xe8);
  if (iVar10 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar8 + 0xdc);
  if (iVar5 == 1) {
    lVar1 = random();
    iVar7 = *(int *)(iVar8 + 0xf0);
    iVar5 = FUN_000246a8(lVar1,iVar7);
    iVar9 = 0;
    if (((iVar5 == *(int *)(iVar8 + 0xec)) || (iVar4 = *(int *)(iVar8 + iVar5 * 4), iVar4 == 0)) ||
       (*(int *)(iVar8 + 0xe4) == iVar4)) {
      do {
        iVar5 = iVar5 + 1;
        iVar9 = iVar9 + 1;
        if (iVar7 <= iVar5) {
          iVar5 = 0;
        }
      } while ((iVar9 <= iVar7) &&
              (((iVar5 == *(int *)(iVar8 + 0xec) ||
                (iVar4 = *(int *)(iVar8 + iVar5 * 4), iVar4 == 0)) ||
               (*(int *)(iVar8 + 0xe4) == iVar4))));
    }
    iVar9 = *(int *)(iVar8 + iVar5 * 4);
    iVar7 = iVar9;
    if (iVar9 == 0) goto LAB_00014e2c;
    *(int *)(iVar8 + 0xec) = iVar5;
LAB_00014e24:
    iVar7 = iVar9;
    if (iVar9 != 0) goto LAB_00014e6c;
  }
  else {
    if (iVar5 == 0) {
      iVar5 = 0;
      iVar9 = *(int *)(iVar8 + *(int *)(iVar8 + 0xec) * 4);
      *(int *)(iVar8 + 0xec) = *(int *)(iVar8 + 0xec) + 1;
      do {
        if (iVar9 != 0) goto LAB_00014e6c;
        iVar9 = *(int *)(iVar8 + 0xec);
        iVar7 = iVar9 + 1;
        *(int *)(iVar8 + 0xec) = iVar7;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar8 + 0xf0) <= iVar7) {
          *(undefined4 *)(iVar8 + 0xec) = 0;
        }
        iVar9 = *(int *)(iVar8 + iVar9 * 4);
      } while (iVar5 <= *(int *)(iVar8 + 0xf0));
      goto LAB_00014e24;
    }
    if (iVar5 == 2) {
      iVar7 = 0;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar4 = *(int *)(iVar8 + iVar7 * 4);
          iVar7 = iVar7 + 1;
          if (((iVar4 != 0) && (*(int *)(iVar8 + 0xe4) != iVar4)) &&
             ((*(int *)(iVar4 + 0x228) != 0 &&
              (iVar6 = *(int *)(*(int *)(iVar4 + 0x228) + 0x54), iVar5 < iVar6)))) {
            iVar9 = iVar4;
            iVar5 = iVar6;
          }
        } while (iVar7 < *(int *)(iVar8 + 0xf0));
      }
      goto LAB_00014e24;
    }
    if (iVar5 == 3) {
      iVar7 = -1;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar4 = *(int *)(iVar8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          if ((((iVar4 != 0) && (iVar6 = *(int *)(iVar4 + 0x228), iVar6 != 0)) &&
              (*(int *)(iVar8 + 0xe4) != iVar4)) &&
             ((iVar7 == -1 || (*(int *)(iVar6 + 0x60) < iVar7)))) {
            iVar7 = *(int *)(iVar6 + 0x60);
            iVar9 = iVar4;
          }
        } while (iVar5 < *(int *)(iVar8 + 0xf0));
      }
      goto LAB_00014e24;
    }
    iVar7 = iVar9;
    if (iVar5 == 4) {
      iVar4 = -1;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar7 = *(int *)(iVar8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          if (((iVar7 != 0) && (iVar6 = *(int *)(iVar7 + 0x228), iVar6 != 0)) &&
             ((*(int *)(iVar8 + 0xe4) != iVar7 &&
              ((iVar4 == -1 || (*(int *)(iVar6 + 0x58) < iVar4)))))) {
            iVar4 = *(int *)(iVar6 + 0x58);
            iVar9 = iVar7;
          }
        } while (iVar5 < *(int *)(iVar8 + 0xf0));
        goto LAB_00014e24;
      }
    }
  }
LAB_00014e2c:
  for (iVar5 = iVar7; iVar9 = iVar7, iVar5 < *(int *)(iVar8 + 0xf0); iVar5 = iVar5 + 1) {
    iVar9 = *(int *)(iVar8 + iVar5 * 4);
    if (iVar9 != 0) {
      *(int *)(iVar8 + 0xec) = iVar5;
      break;
    }
  }
  if (iVar9 == 0) {
    *(undefined4 *)(iVar10 + 0x5c) = 0;
    *(undefined4 *)(iVar8 + 0xe4) = 0;
    return;
  }
LAB_00014e6c:
  *(undefined4 *)(iVar8 + 200) = 0;
  *(int *)(iVar8 + 0xe4) = iVar9;
  *(undefined4 *)(iVar8 + 0x4c) = 0;
  *(undefined4 *)(iVar8 + 0x6c) = 0;
  *(undefined4 *)(iVar8 + 0x70) = 0;
  *(undefined4 *)(iVar8 + 0x7c) = 0;
  *(undefined4 *)(iVar8 + 0xe0) = 0;
  *(undefined4 *)(iVar8 + 0x88) = 0;
  *(undefined4 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0xa4) = 0;
  *(undefined4 *)(iVar8 + 0xb0) = 0;
  *(undefined4 *)(iVar8 + 0xbc) = 0;
  *(int *)(iVar9 + 0x5c) = iVar10;
  *(int *)(iVar10 + 0x5c) = iVar9;
  *(undefined1 *)(iVar10 + 0x9c) = *(undefined1 *)(iVar9 + 0x9c);
  FUN_00016058(iVar10,1);
  FUN_000103d4(*(undefined4 *)(iVar11 + 0x14),*(uint *)(iVar9 + 0x28) & 0xffff,
               *(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar10 + 0x24),DAT_00015344);
  FUN_000106d0(*(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar10 + 0x24),
               *(undefined1 *)(iVar10 + 0x2e),0x14);
  FUN_000106d0(*(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar10 + 0x24),
               *(undefined1 *)(iVar10 + 0x2e),0x1e);
  if (*(int *)(iVar8 + 0xd0) == 4) {
    __s = *(char **)(iVar9 + 0x54);
    if (__s == (char *)0x0) {
      uVar3 = 0x2a;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar3 = 0x2b;
    }
    FUN_00019d68(iVar10,uVar3,__s,sVar2,1);
  }
  FUN_00019d68(iVar10,0x28,0,0,1);
  FUN_0001f944(0,DAT_00015350,DAT_00015354,DAT_0001534c,DAT_00015348,
               *(uint *)(iVar9 + 0x2c) & 0xffff,*(undefined4 *)(iVar10 + 0x24));
  if ((*DAT_00015358 != 0) && (*(int *)(iVar9 + 0x228) != 0)) {
    snprintf(acStack_38,0x20,DAT_0001535c,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_00015360,*(undefined4 *)(iVar10 + 0x24));
    FUN_00023748(acStack_38,acStack_58);
    uVar3 = FUN_0001cd40();
    snprintf(acStack_38,0x20,DAT_00015364,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,uVar3);
    snprintf(acStack_38,0x20,DAT_00015368,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_0001536c);
    snprintf(acStack_38,0x20,DAT_00015370,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_00015374);
    snprintf(acStack_38,0x20,DAT_00015378,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x70));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015380,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 100));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015384,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x6c));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015388,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x68));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015388,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x68));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_0001538c,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x78));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015390,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x7c));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015394,*(uint *)(iVar9 + 0x2c) & 0xffff);
    iVar11 = *(int *)(*(int *)(iVar9 + 0x228) + 0x58);
    if ((iVar11 != 0) && (iVar11 = FUN_00024538(iVar11,0x3c), *DAT_00015398 < 0x3c)) {
      iVar11 = iVar11 + 1;
    }
    snprintf(acStack_58,0x20,DAT_0001537c,iVar11);
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_0001539c,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x60));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_000153a0,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_00015374);
  }
  FUN_00023df8(*(undefined4 *)(iVar8 + 0x50),0xffffffff);
  if ((0 < *(int *)(iVar8 + 0x58)) && (*(int *)(iVar8 + 0x54) != 0)) {
    FUN_00023df8(*(undefined4 *)(iVar8 + 0x60),0xffffffff);
  }
  return;
}


/* 000153a4 FUN_000153a4 */

void FUN_000153a4(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  thunk_FUN_00023bac(param_1[10]);
  sVar1 = sendto(param_1[4],(void *)param_1[2],param_1[3],0x40,(sockaddr *)(param_1 + 5),param_1[9])
  ;
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_0001547c,DAT_00015480,0xe3,DAT_00015478);
    iVar2 = *(int *)(iVar3 + 0x20) + -1;
    *(int *)(iVar3 + 0x20) = iVar2;
    if (iVar2 < 1) {
      FUN_0001c2ec(iVar3,iVar4);
      goto LAB_00015440;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x20) = 0x32;
  }
  iVar3 = param_1[0xb];
  param_1[0xb] = iVar3 + -1;
  if (0 < iVar3 + -1) {
    FUN_00023df8(param_1[10],0xffffffff);
    return;
  }
LAB_00015440:
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_00023de0(param_1[10]);
  free(param_1);
  return;
}


/* 00015484 FUN_00015484 */

undefined4 *
FUN_00015484(undefined4 param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  undefined4 *__s;
  void *__dest;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0x30);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00015584,DAT_00015588,0xff);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x30);
  __s[0xb] = param_5;
  __s[1] = param_2;
  *__s = param_1;
  memset(__s + 5,0,0x10);
  memcpy(__s + 5,(void *)(param_2 + 0x3c),*(size_t *)(param_2 + 0x4c));
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  __s[9] = *(undefined4 *)(param_2 + 0x4c);
  __s[4] = uVar1;
  __s[3] = param_4;
  __dest = malloc(param_4);
  uVar1 = DAT_0001558c;
  __s[2] = __dest;
  if (__dest == (void *)0x0) {
    FUN_0001fa50(0,DAT_00015584,DAT_00015588,uVar1);
    free(__s);
    return (undefined4 *)0x0;
  }
  memcpy(__dest,param_3,param_4);
  uVar1 = FUN_00023da0(0x14,__s,DAT_00015590,DAT_00015594);
  __s[10] = uVar1;
  FUN_00023df8(uVar1,0xffffffff);
  return __s;
}


/* 00015598 FUN_00015598 */

void FUN_00015598(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_430;
  undefined1 auStack_42c [1024];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_42c,0,0x400);
    memset(&sStack_2c,0,0x10);
    local_430 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_42c,0x400,0,&sStack_2c,&local_430);
      if (-1 < sVar2) {
        FUN_00015b54(param_1,auStack_42c,sVar2,&sStack_2c,local_430,0,param_3,0);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0001fa50(0,DAT_00015684,DAT_00015688,DAT_0001568c);
  }
  return;
}


/* 00015690 FUN_00015690 */

void FUN_00015690(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_430;
  undefined1 auStack_42c [1024];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_42c,0,0x400);
    memset(&sStack_2c,0,0x10);
    local_430 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_42c,0x400,0,&sStack_2c,&local_430);
      if (-1 < sVar2) {
        if (*(int *)(param_1 + 0x28) != 0) {
          FUN_00022bac(auStack_42c,sVar2);
        }
        FUN_00015b54(param_1,auStack_42c,sVar2,&sStack_2c,local_430,0,param_3,1);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0001fa50(0,DAT_00015798,DAT_0001579c,DAT_000157a0);
  }
  return;
}


/* 000157a4 FUN_000157a4 */

void FUN_000157a4(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  char *__s1;
  char *__src;
  bool bVar5;
  undefined4 local_828;
  undefined1 local_824;
  undefined1 auStack_820 [1024];
  char acStack_420 [18];
  byte local_40e [1006];
  
  if ((param_2 & 1) != 0) {
    local_828 = 0;
    local_824 = 0;
    memset(acStack_420,0,0x400);
    sVar2 = recv(param_3,acStack_420,0x400,0);
    if (sVar2 < 1) {
      FUN_0001fa50(0,DAT_000159fc,DAT_000159f8,0x154);
      FUN_0001cca0(param_1,param_3);
      FUN_0001cf1c(param_3,param_1,DAT_00015a00);
      close(param_3);
    }
    else {
      local_828 = DAT_00015a04;
      __src = acStack_420;
      if (10 < sVar2) {
LAB_00015850:
        __s1 = __src + 10;
        iVar4 = 0;
        if (0 < sVar2) {
          do {
            iVar3 = strncmp(__s1,(char *)&local_828,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar5 = 100 < bVar1;
              if (bVar1 != 0x65) {
                bVar5 = bVar1 != 0;
              }
              if (((((!bVar5 || (bVar1 == 0x65 || bVar1 == 1)) || (bVar1 == 10 || bVar1 == 3)) ||
                   (bVar1 == 0x14 || bVar1 == 0xb)) ||
                  (((bVar1 == 0x1e || bVar1 == 0x15 || (bVar1 == 0x28 || bVar1 == 0x1f)) ||
                   ((bVar1 == 0x2a || bVar1 == 0x29 ||
                    ((bVar1 == 0x2d || bVar1 == 0x2b || (bVar1 == 0x3d || bVar1 == 0x3c)))))))) ||
                 ((bVar1 == 0x47 || bVar1 == 0x46 ||
                  (((((bVar1 == 0x49 || bVar1 == 0x48 || (bVar1 == 0x50 || bVar1 == 0x4a)) ||
                     (bVar1 == 100 || bVar1 == 0x5a)) ||
                    ((bVar1 == 0xc9 || bVar1 == 200 || (bVar1 == 0xca || bVar1 == 0x5d)))) ||
                   ((bVar1 == 0x4c || bVar1 == 0x4b || (bVar1 == 0x4d)))))))) goto LAB_00015940;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
            if (sVar2 <= iVar4) break;
          } while( true );
        }
        FUN_00015b54(param_1,__src,sVar2,0,0,1,param_3,0);
      }
    }
  }
  return;
LAB_00015940:
  __n = (int)__s1 - (int)__src;
  memset(auStack_820,0,0x400);
  memcpy(auStack_820,__src,__n);
  sVar2 = sVar2 - __n;
  FUN_00015b54(param_1,auStack_820,__n,0,0,1,param_3,0);
  __src = __s1;
  if (sVar2 < 0xb) {
    return;
  }
  goto LAB_00015850;
}


/* 00015a08 FUN_00015a08 */

void FUN_00015a08(int param_1,uint param_2,int param_3)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  undefined4 local_820;
  int local_81c;
  int local_818;
  undefined1 auStack_814 [1016];
  undefined1 auStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_41c,0,0x400);
    __n = recv(param_3,auStack_41c,0x400,0);
    iVar3 = 0;
    if ((int)__n < 1) {
      FUN_0001fa50(0,DAT_00015b48,DAT_00015b44,DAT_00015b40);
      FUN_0001cca0(param_1,param_3);
      FUN_0001cf1c(param_3,param_1,DAT_00015b4c);
      close(param_3);
    }
    else {
      do {
        memcpy(&local_81c,auStack_41c + iVar3,__n);
        FUN_00022bac(&local_81c,__n,*(undefined4 *)(param_1 + 0x28));
        iVar1 = local_818;
        if (local_81c != DAT_00015b50) {
          return;
        }
        iVar3 = iVar3 + local_818;
        sVar2 = __n - local_818;
        if ((int)__n < local_818) {
          return;
        }
        memmove(&local_818,auStack_814,local_818 - 8);
        *(undefined1 *)((int)&local_820 + iVar1) = 0;
        local_820 = 1;
        FUN_00015b54(param_1,&local_81c,iVar1 + -4,0,0,1,param_3);
        __n = sVar2;
      } while (0 < (int)sVar2);
    }
  }
  return;
}


/* 00015b54 FUN_00015b54 */

/* WARNING: Removing unreachable block (ram,0x0001c57c) */
/* WARNING: Removing unreachable block (ram,0x0001c5c0) */

void FUN_00015b54(uint param_1,int *param_2,size_t param_3,sockaddr *param_4,size_t param_5,
                 int *param_6,int param_7,int param_8)

{
  byte bVar1;
  char cVar2;
  socklen_t __addr_len;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int unaff_r7;
  uint uVar16;
  int iVar17;
  int unaff_r8;
  int *__s2;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  char acStack_a4 [72];
  char *local_5c;
  char acStack_58 [20];
  int *local_44;
  size_t local_40;
  sockaddr *local_3c;
  socklen_t local_38;
  int local_34;
  int local_30;
  int local_2c;
  socklen_t local_28;
  
  iVar10 = param_8;
  iVar4 = param_7;
  iVar3 = (int)param_6;
  __addr_len = param_5;
  local_28 = param_5;
  if (*param_2 != DAT_00015ed8) {
    if (param_6 != (int *)0x1) {
      return;
    }
    uVar11 = DAT_00015ee0;
    if (param_8 != 0) {
      uVar11 = DAT_00015edc;
    }
    FUN_0001cf1c(param_7,param_1,uVar11);
    close(iVar4);
    return;
  }
  bVar1 = *(byte *)(param_2 + 2);
  uVar9 = (uint)bVar1;
  cVar2 = *(char *)((int)param_2 + 10);
  iVar19 = param_2[1];
  uVar16 = param_2[3];
  if (uVar9 != 0) {
    local_44 = param_2;
    local_40 = param_3;
    local_3c = param_4;
    if (uVar9 == 3 || uVar9 == 1) {
      local_38 = param_5;
      local_34 = (int)param_6;
      local_30 = param_7;
      local_2c = param_8;
      FUN_00016db4(param_1,iVar19,uVar9,cVar2);
      return;
    }
    if (uVar9 == 0x65) {
      local_38 = param_5;
      local_34 = (int)param_6;
      local_30 = param_7;
      local_2c = param_8;
      FUN_0001727c(param_1,iVar19,0x65,cVar2);
      return;
    }
    if (cVar2 == '\x02') {
      if ((uVar9 - 0x14) * 0x10000 < 0x10001) {
        param_5 = param_3;
        iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
        if (iVar3 == 0) {
          return;
        }
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        if (iVar4 != 0) {
          return;
        }
        *(byte *)(iVar3 + 0x2f) = bVar1;
        if (uVar9 == 0x15) {
          uVar11 = 0x15;
        }
        else {
          uVar11 = 0x14;
        }
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                     *(undefined1 *)(iVar3 + 0x2e),uVar11);
        if (uVar9 == 0x15) {
          if ((*(int *)(iVar3 + 4) != 0) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)) {
            thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x60));
          }
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x1f);
        }
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        return;
      }
      if ((uVar9 - 0x1e) * 0x10000 < 0x10001) {
        param_5 = param_3;
        iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
        if (iVar3 == 0) {
          return;
        }
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        if (iVar4 != 0) {
          return;
        }
        uVar16 = *(uint *)(iVar3 + 0x5c);
        if (((uVar16 != 0) && (*(int *)(iVar3 + 4) != 0)) &&
           (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)) {
          if (uVar9 == 0x1f) {
            thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x60));
            if (*(int *)(iVar3 + 0x70) != 0x1f) {
              FUN_0001648c(iVar3,0x69,*DAT_0001790c);
              if (*(int *)(iVar4 + 0xd4) != 0) {
                FUN_0000c82c(*(undefined4 *)(iVar3 + 4),*(int *)(iVar4 + 0xd4),uVar16,iVar3);
                if (*DAT_00017914 == 0) goto LAB_00017878;
                uVar11 = FUN_0001cd40();
                snprintf(DAT_0001791c,0x20,DAT_00017918,*(uint *)(uVar16 + 0x2c) & 0xffff);
                FUN_00023748(DAT_0001791c,uVar11);
              }
            }
          }
          else if (((*(int *)(iVar3 + 0x70) != 0x1e && uVar9 == 0x1e) &&
                   (0 < *(int *)(iVar4 + 0x58))) && (*(int *)(iVar4 + 0x54) != 0)) {
            FUN_00023df8(*(undefined4 *)(iVar4 + 0x60),0xffffffff);
          }
          if (*DAT_00017914 != 0) {
            snprintf(DAT_0001791c,0x20,DAT_00017920,*(uint *)(uVar16 + 0x2c) & 0xffff);
            uVar11 = DAT_00017928;
            if (uVar9 == 0x1f) {
              uVar11 = DAT_00017924;
            }
            FUN_00023748(DAT_0001791c,uVar11);
          }
        }
LAB_00017878:
        if (uVar9 == 0x1f) {
          uVar11 = 0x1f;
        }
        else {
          uVar11 = 0x1e;
        }
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                     *(undefined1 *)(iVar3 + 0x2e),uVar11);
        if (uVar9 == 0x1e) {
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x14);
        }
        *(uint *)(iVar3 + 0x70) = uVar9;
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        uVar12 = uVar16;
        if (uVar16 != 0) {
          uVar12 = 1;
        }
        if (uVar9 == 0x1f) {
          uVar12 = uVar12 & 1;
        }
        else {
          uVar12 = 0;
        }
        if (uVar12 == 0) {
          return;
        }
        param_5 = DAT_0001792c;
        FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                     *(undefined4 *)(uVar16 + 0x24),*(undefined4 *)(iVar3 + 0x24));
        return;
      }
    }
    if (cVar2 == '\x02' && uVar9 == 0x50) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
      uVar11 = 0xffffffff;
      local_2c = 0xffffffff;
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        iVar10 = *(int *)(iVar4 + 0x90);
        if (iVar10 != 0) {
          uVar11 = *(undefined4 *)(iVar10 + 0x20);
          local_2c = *(undefined4 *)(iVar10 + 0x1c);
        }
        local_28 = uVar11;
        FUN_00019f4c(iVar3,0x2d,*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar4 + 0x7c));
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x46) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        iVar15 = param_2[8];
        iVar17 = param_2[9];
        iVar18 = param_2[10];
        local_28 = param_2[0xb];
        local_2c = param_2[0xc];
        iVar10 = param_2[0xd];
        local_30 = iVar10;
        iVar19 = FUN_0000a488(param_1,*(undefined4 *)(iVar4 + 0x24),1);
        iVar13 = *(int *)(iVar4 + 0x90);
        if (iVar19 != 0) {
          *(int *)(iVar19 + 0x20) = iVar15;
        }
        *(int *)(iVar4 + 0x78) = iVar15;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 0x20) = iVar18;
          *(int *)(iVar13 + 0x1c) = iVar17;
        }
        if (iVar15 == -1) {
          iVar10 = -1;
        }
        local_34 = *(undefined4 *)(iVar4 + 0x24);
        uVar11 = *(undefined4 *)(param_1 + 0x14);
        if (iVar15 != -1) {
          iVar10 = FUN_00024538(iVar15,0x3c);
        }
        if (iVar17 == -1) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_00024538(iVar17,0x3c);
        }
        local_40 = local_28;
        local_3c = (sockaddr *)local_2c;
        local_38 = local_30;
        local_44 = (int *)iVar18;
        FUN_00010890(uVar11,local_34,iVar10,uVar6);
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_0001ca84(*(undefined4 *)(iVar4 + 0x24),iVar15);
        }
        if ((iVar15 == 0) || ((*(int *)(iVar4 + 0x90) != 0 && (iVar18 == 0 || iVar17 == 0)))) {
          FUN_0001a8c0(iVar3);
          FUN_0001a8c0(iVar4);
          return;
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x47) {
      param_5 = uVar16;
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (((iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0 || (*(char *)(iVar3 + 0xa9) != '\0'))
                && (uVar16 != *(uint *)(iVar3 + 0xa0))))) {
        *(uint *)(iVar3 + 0xa0) = uVar16;
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff);
        if (iVar4 != 0) {
          FUN_00017de4(param_1,iVar4,iVar3,param_2 + 8);
          iVar3 = *(int *)(iVar4 + 4);
          if ((iVar3 != 0) &&
             (((*(int *)(iVar3 + 0x48) != 0 || (*(int *)(iVar3 + 0x44) != 0)) &&
              (iVar10 = strncmp((char *)(param_2 + 8),DAT_00018f14,3), iVar10 == 0)))) {
            iVar10 = *(int *)(iVar3 + 0x48);
            iVar19 = *(int *)(iVar3 + 0x44);
            if ((((iVar10 != 0) && (0 < *(int *)(iVar10 + 0x60))) && (0 < *(int *)(iVar10 + 100)))
               && (iVar10 = *(int *)(iVar4 + 0x230) + -1, *(int *)(iVar4 + 0x230) = iVar10,
                  iVar10 < 1)) {
              FUN_0000df8c();
              FUN_00018cb8(iVar3,iVar4);
            }
            if (iVar19 == 0) {
              return;
            }
            if (*(int *)(iVar19 + 0x40) < 1) {
              return;
            }
            if (*(int *)(iVar19 + 0x44) < 1) {
              return;
            }
            iVar10 = *(int *)(iVar4 + 0x234) + -1;
            *(int *)(iVar4 + 0x234) = iVar10;
            if (0 < iVar10) {
              return;
            }
            FUN_0000db28(iVar3);
            FUN_00018d0c(iVar3,iVar4);
            return;
          }
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x48) {
      __s2 = param_2 + 8;
      param_5 = uVar16;
      piVar7 = (int *)FUN_0001cbe8(*(undefined4 *)(param_1 + 8));
      if ((piVar7 != (int *)0x0) && (iVar3 = FUN_0001c978(piVar7[0x14],param_2), iVar3 == 0)) {
        uVar12 = piVar7[0x17];
        uVar9 = uVar12;
        if (uVar12 != 0) {
          uVar9 = 1;
        }
        if ((char)piVar7[0x27] == '\x02') {
          uVar9 = uVar9 & 1;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 != 0) {
          if (uVar16 == piVar7[0x28]) {
            return;
          }
          piVar7[0x28] = uVar16;
          if (((char)piVar7[0x2a] != '\0') &&
             (pcVar14 = *(char **)(uVar12 + 0x54), pcVar14 != (char *)0x0)) {
            sVar8 = strlen(pcVar14);
            iVar3 = strncmp(pcVar14,(char *)__s2,sVar8 - 1);
            if (iVar3 != 0) {
              FUN_00019d68(piVar7,0x2b,pcVar14,sVar8,1);
              FUN_00019d68(piVar7,0x28,0,0,1);
              *(char *)(piVar7 + 0x2a) = (char)piVar7[0x2a] + -1;
            }
          }
          snprintf(acStack_a4,0x80,DAT_00019124,uVar16,*(undefined4 *)(uVar12 + 0x54),__s2,
                   (uint)*(byte *)(piVar7 + 0x2a));
          FUN_000103d4(*(undefined4 *)(*piVar7 + 0x14),*(uint *)(uVar12 + 0x28) & 0xffff,
                       *(undefined4 *)(uVar12 + 0x24),piVar7[9],acStack_a4);
        }
        FUN_00018f18(param_1,iVar19,param_2,param_3,0x5c);
        if ((uVar12 != 0) && (*DAT_00019128 != 0)) {
          snprintf(DAT_0001912c,0x20,DAT_00019130,*(uint *)(uVar12 + 0x2c) & 0xffff);
          FUN_00023748(DAT_0001912c,__s2);
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x4a) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        pcVar14 = *(char **)(iVar4 + 0xa4);
        param_2 = param_2 + 8;
        if (pcVar14 == (char *)0x0) {
          pcVar14 = strdup((char *)param_2);
          *(char **)(iVar4 + 0xa4) = pcVar14;
          if (*(int *)(iVar4 + 0x228) != 0) {
            FUN_0001648c(iVar3,0x68,*DAT_000197fc);
          }
          if (*DAT_00019800 != 0) {
            snprintf(DAT_00019808,0x20,DAT_00019804,*(uint *)(iVar4 + 0x2c) & 0xffff);
            snprintf(DAT_0001980c,0x20,DAT_00019810,DAT_00019814);
            FUN_00023748(DAT_00019808,DAT_0001980c);
          }
        }
        else {
          iVar10 = strcmp(pcVar14,(char *)param_2);
          if (iVar10 != 0) {
            free(pcVar14);
            pcVar14 = strdup((char *)param_2);
            *(char **)(iVar4 + 0xa4) = pcVar14;
            FUN_00019134(iVar3,iVar4);
            if (*(char *)(iVar3 + 0x9c) == '\x03') {
              FUN_00017930(param_1,iVar4);
              pcVar14 = *(char **)(iVar4 + 0x54);
              sVar8 = strlen(pcVar14);
              FUN_00019d68(iVar3,0x2b,pcVar14,sVar8);
              FUN_00019d68(iVar3,0x28,0,0);
            }
          }
        }
        iVar3 = FUN_0000a488(param_1,*(undefined4 *)(iVar4 + 0x24),1);
        if (iVar3 != 0) {
          if (*(void **)(iVar3 + 0x30) != (void *)0x0) {
            free(*(void **)(iVar3 + 0x30));
          }
          pcVar14 = strdup((char *)param_2);
          *(char **)(iVar3 + 0x30) = pcVar14;
        }
        FUN_000105e8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0x24),param_2);
        if (*DAT_00019800 != 0) {
          snprintf(DAT_00019808,0x20,DAT_00019818,*(uint *)(iVar4 + 0x2c) & 0xffff);
          FUN_00023748(DAT_00019808,param_2);
          return;
        }
      }
      return;
    }
    if (cVar2 == '\x01' && uVar9 == 0x4c) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19,param_2,param_3);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_0000a488(param_1,*(undefined4 *)(iVar3 + 0x24),1);
      param_2 = param_2 + 8;
      if (iVar4 != 0) {
        if ((*(char **)(iVar4 + 0x30) != (char *)0x0) &&
           (iVar10 = strcmp(*(char **)(iVar4 + 0x30),(char *)param_2), iVar10 != 0)) {
          FUN_00019134(0,iVar3);
          *(undefined1 *)(iVar4 + 0x10) = 0;
        }
        if (*(void **)(iVar4 + 0x30) != (void *)0x0) {
          free(*(void **)(iVar4 + 0x30));
        }
        pcVar14 = strdup((char *)param_2);
        *(char **)(iVar4 + 0x30) = pcVar14;
        if (*(void **)(iVar3 + 0xa4) != (void *)0x0) {
          free(*(void **)(iVar3 + 0xa4));
        }
        pcVar14 = strdup((char *)param_2);
        *(char **)(iVar3 + 0xa4) = pcVar14;
      }
      FUN_000105e8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),param_2);
      if (*DAT_0001991c == 0) {
        return;
      }
      snprintf(DAT_00019924,0x20,DAT_00019920,*(uint *)(iVar3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_00019924,param_2);
      return;
    }
    if (cVar2 == '\x01' && uVar9 == 0x4d) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19,param_2,param_3);
      if (iVar3 != 0) {
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        local_5c = acStack_58;
        if (iVar4 == 0) {
          sprintf(local_5c,DAT_000199dc,param_2 + 8);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar3 + 0x24),0);
          if (*DAT_000199e0 != 0) {
            snprintf(DAT_000199e4,0x20,DAT_000199e8,*(uint *)(iVar3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_000199e4,param_2 + 8);
          }
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x49) {
      FUN_00018f18(param_1,iVar19,param_2,param_3);
      return;
    }
    if ((cVar2 == '\x01') && ((uVar9 - 10) * 0x10000 < 0x10001)) {
      param_5 = param_3;
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
      if (iVar4 != 0) {
        return;
      }
      if (uVar9 == 0xb) {
        if (*(char *)(iVar3 + 0x9c) == '\x03') {
          FUN_00017930(param_1,iVar3);
        }
        if ((*(int *)(iVar3 + 4) == 0) ||
           (bVar20 = false, *(int *)(*(int *)(iVar3 + 4) + 0x3c) == 0)) {
          bVar20 = true;
        }
        if (*(int *)(iVar3 + 0x5c) == 0) {
          FUN_0001a8c0(iVar3);
          iVar3 = 0;
        }
        if (((*DAT_00017c74 != 0) && (*DAT_00017c78 == 1)) || (!bVar20)) goto LAB_00017b18;
      }
      else {
        if (uVar9 != 10) goto LAB_00017b18;
        if ((*(int *)(iVar3 + 4) != 0) && (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)
           ) {
          if (*(int *)(iVar4 + 0xe4) == 0) {
            FUN_00014bd0();
          }
          goto LAB_00017b18;
        }
        if ((*DAT_00017c74 != 0) && (*DAT_00017c78 == 1)) {
          FUN_00014454(param_1);
          goto LAB_00017b18;
        }
      }
      FUN_00013670(param_1);
LAB_00017b18:
      if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        piVar7 = param_2 + 1;
        memcpy(piVar7,(void *)(iVar4 + 0x24),4);
        if (*(int *)(iVar4 + 0x58) != 0) {
          if (*(int *)(iVar4 + 0x34) == 1) {
            memmove(param_2 + 2,piVar7,param_5 - 4);
            param_5 = param_5 + 4;
            memcpy(piVar7,&param_5,4);
            *(undefined1 *)((int)param_2 + param_5) = 0;
          }
          FUN_00022bac(param_2,param_5,*(undefined4 *)(iVar4 + 0x58));
        }
        if (*(int *)(iVar4 + 0x34) == 1) {
          sVar5 = send(*(int *)(iVar4 + 0x38),param_2,param_5,0x40);
          if (sVar5 < 0) {
            FUN_0001fa50(0,DAT_00017c7c,DAT_00017c80,0x420);
            if (*(int *)(iVar4 + 0x20) != 0) {
              FUN_00023df8(*(int *)(iVar4 + 0x20),0xffffffff);
            }
          }
          *(undefined4 *)(iVar4 + 0x74) = 0;
        }
        else {
          sVar5 = sendto(*(int *)(iVar4 + 0x38),param_2,param_5,0x40,(sockaddr *)(iVar4 + 0x3c),
                         *(socklen_t *)(iVar4 + 0x4c));
          if (sVar5 < 0) {
            FUN_0001fa50(0,DAT_00017c7c,DAT_00017c80,DAT_00017c84);
            iVar10 = *(int *)(param_1 + 0x20) + -1;
            *(int *)(param_1 + 0x20) = iVar10;
            if (iVar10 < 1) {
              FUN_0001c2ec(param_1,iVar4);
              return;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x32;
          }
        }
        if (uVar9 == 0xb) {
          FUN_0001a8c0(iVar3);
        }
      }
      return;
    }
    if (uVar9 == 100) {
      uVar9 = param_1;
      if (param_1 != 0) {
        uVar9 = 1;
      }
      if ((uVar9 & 1) != 0) {
        if (cVar2 == '\x01') {
          uVar11 = *(undefined4 *)(param_1 + 4);
        }
        else {
          uVar11 = *(undefined4 *)(param_1 + 8);
        }
        param_5 = uVar16;
        param_6 = param_2;
        iVar3 = FUN_0001cbe8(uVar11,iVar19);
        if ((iVar3 != 0) &&
           (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)) {
          gettimeofday((timeval *)&stack0xffffffe8,(__timezone_ptr_t)0x0);
          iVar10 = unaff_r8 - param_2[9];
          iVar4 = iVar10 + (unaff_r7 - param_2[8]) * 1000000;
          if (0x1d < uVar16) {
            iVar10 = *(int *)(iVar3 + 0xb8);
          }
          if (0x1d < uVar16) {
            iVar10 = iVar10 + 1;
          }
          *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
          if (uVar16 < 0x1e) {
            iVar10 = iVar3 + 0xac + uVar16 * 0xc;
            iVar19 = *(int *)(iVar10 + 0x14);
            iVar13 = iVar19 + 1;
            *(int *)(iVar10 + 0x14) = iVar13;
            bVar21 = SBORROW4(iVar13,1);
            bVar20 = iVar13 != 1;
            *(int *)(iVar10 + 0x1c) = iVar4;
            if (1 < iVar13) {
              iVar13 = *(int *)(iVar3 + 0xbc);
            }
            if (bVar20 && iVar19 < 0 == bVar21) {
              *(int *)(iVar3 + 0xbc) = iVar13 + 1;
            }
          }
          else {
            *(int *)(iVar3 + 0xb8) = iVar10;
          }
        }
      }
      return;
    }
    if (uVar9 == 0x5d) {
      iVar3 = FUN_0000a420(param_1,iVar19,cVar2);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_0001c978(iVar3,param_2);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = FUN_0000a488(param_1,iVar19,cVar2);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x10) = 0;
      }
      FUN_000106d0(*(undefined4 *)(param_1 + 0x14),iVar19,cVar2,0x2a);
      return;
    }
    if (uVar9 == 0xca) {
      param_6 = (int *)param_7;
      param_7 = param_8;
      param_8 = iVar3;
      if (iVar3 == 0) {
        param_5 = param_3;
        if ((iVar10 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
          FUN_00022bac(param_2,param_3);
        }
        iVar3 = sendto(iVar4,param_2,param_5,0x40,param_4,__addr_len);
        uVar11 = DAT_00019d60;
      }
      else {
        param_5 = param_3;
        if ((iVar10 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
          memmove(param_2 + 2,param_2 + 1,param_3 - 4);
          param_5 = param_5 + 4;
          memcpy(param_2 + 1,&param_5,4);
          *(undefined1 *)((int)param_2 + param_5) = 0;
          FUN_00022bac(param_2,param_5,*(undefined4 *)(param_1 + 0x28));
        }
        iVar3 = send(iVar4,param_2,param_5,0x40);
        uVar11 = DAT_00019d64;
      }
      if (iVar3 < 0) {
        FUN_0001fa50(0,DAT_00019d58,DAT_00019d5c,uVar11);
      }
      return;
    }
  }
  if (cVar2 == '\x01') {
    uVar11 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 8);
  }
  param_5 = param_3;
  param_6 = (int *)uVar16;
  iVar3 = FUN_0001cbe8(uVar11,iVar19);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    return;
  }
  iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x5c);
  piVar7 = param_2 + 1;
  memcpy(piVar7,(void *)(iVar4 + 0x24),4);
  if (*(int *)(iVar4 + 0x58) != 0) {
    if (*(int *)(iVar4 + 0x34) == 1) {
      memmove(param_2 + 2,piVar7,param_5 - 4);
      param_5 = param_5 + 4;
      memcpy(piVar7,&param_5,4);
      *(undefined1 *)((int)param_2 + param_5) = 0;
    }
    FUN_00022bac(param_2,param_5,*(undefined4 *)(iVar4 + 0x58));
  }
  if (*(int *)(iVar4 + 0x34) == 1) {
    sVar5 = send(*(int *)(iVar4 + 0x38),param_2,param_5,0x40);
    if (sVar5 < 0) {
      FUN_0001fa50(0,DAT_00019bc4,DAT_00019bc8,DAT_00019bcc);
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 == 0) {
        return;
      }
      goto LAB_00019bb4;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar5 = sendto(*(int *)(iVar4 + 0x38),param_2,param_5,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar5 < 0) {
      FUN_0001fa50(0,DAT_00019bc4,DAT_00019bc8,DAT_00019bd0);
      FUN_0001f944(0,DAT_00019bc4,DAT_00019bc8,DAT_00019bd8);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar10;
      if (iVar10 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  iVar3 = *(int *)(iVar3 + 8);
LAB_00019bb4:
  FUN_00023df8(iVar3,0xffffffff);
  return;
}


/* 00015ee4 FUN_00015ee4 */

void FUN_00015ee4(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_84;
  
  __n = 0xc;
  memset(&local_94,0,0x80);
  local_90 = param_1[9];
  local_94 = DAT_00016044;
  local_8b = 0;
  local_8c = 0x5a;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_8c,&local_90,8);
      local_84 = 0;
      local_90 = 0x10;
    }
    FUN_00022bac(&local_94,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_94,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016048,DAT_0001604c,DAT_00016050);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_94,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016048,DAT_0001604c,DAT_00016054);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
  }
  return;
}


/* 00016058 FUN_00016058 */

void FUN_00016058(int *param_1,undefined4 param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_98;
  int local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_88;
  undefined2 local_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  
  __n = 0xc;
  _local_18 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,local_18));
  memset(&local_98,0,0x80);
  local_94 = param_1[9];
  local_98 = DAT_000161d8;
  local_8f = 0;
  local_8d = (undefined1)((uint)_local_18 >> 0x18);
  local_90 = 0x5b;
  local_8e = (undefined1)((uint)_local_18 >> 0x10);
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_90,&local_94,8);
      local_88 = 0;
      local_94 = 0x10;
    }
    FUN_00022bac(&local_98,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_98,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_000161dc,DAT_000161e0,0x200);
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_98,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_000161dc,DAT_000161e0,DAT_000161e4);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
  }
  return;
}


/* 000161e8 FUN_000161e8 */

void FUN_000161e8(int *param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_124;
  size_t local_120;
  undefined1 local_11c;
  undefined1 local_11b;
  char acStack_118 [4];
  undefined1 auStack_114 [240];
  
  memset(&local_124,0,0x100);
  bVar1 = param_1 == (int *)0x0 || param_2 == (byte *)0x0;
  if ((param_1 != (int *)0x0 && param_2 != (byte *)0x0) && (iVar6 = param_1[0x17], iVar6 != 0)) {
    if (*DAT_0001646c != 0) {
      uVar2 = FUN_0001cd40();
      snprintf(DAT_00016470,0x20,DAT_00016474,*(uint *)(iVar6 + 0x2c) & 0xffff);
      FUN_00023748(DAT_00016470,uVar2);
    }
    iVar6 = *(int *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0x20) == 0) {
      iVar6 = DAT_00016478;
    }
    iVar4 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = DAT_00016478;
    }
    iVar5 = *(int *)(param_2 + 8);
    if (*(int *)(param_2 + 8) == 0) {
      iVar5 = DAT_00016478;
    }
    iVar7 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) == 0) {
      iVar7 = DAT_00016478;
    }
    iVar8 = *(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) == 0) {
      iVar8 = DAT_00016478;
    }
    iVar9 = *(int *)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar9 = DAT_00016478;
    }
    iVar10 = *(int *)(param_2 + 0x18);
    if (*(int *)(param_2 + 0x18) == 0) {
      iVar10 = DAT_00016478;
    }
    iVar11 = *(int *)(param_2 + 0x1c);
    if (*(int *)(param_2 + 0x1c) == 0) {
      iVar11 = DAT_00016478;
    }
    local_120 = param_1[9];
    local_124 = DAT_0001647c;
    local_11c = 0x66;
    local_11b = bVar1;
    iVar6 = snprintf(acStack_118,0xf4,DAT_00016480,(uint)*param_2,iVar4,iVar5,iVar7,iVar8,iVar9,
                     iVar10,iVar11,iVar6);
    __n = iVar6 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = iVar6 + 0x10;
        memmove(&local_11c,&local_120,iVar6 + 8);
        local_120 = __n;
        auStack_114[iVar6] = bVar1;
      }
      FUN_00022bac(&local_124,__n,param_1[0x16]);
    }
    iVar6 = *param_1;
    if (param_1[0xd] == 1) {
      sVar3 = send(param_1[0xe],&local_124,__n,0x40);
      if (sVar3 < 0) {
        FUN_0001fa50(0,DAT_00016484,DAT_00016488,0x234);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar3 = sendto(param_1[0xe],&local_124,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar3 < 0) {
        FUN_0001fa50(0,DAT_00016484,DAT_00016488,0x23c);
        iVar4 = *(int *)(iVar6 + 0x20) + -1;
        *(int *)(iVar6 + 0x20) = iVar4;
        if (iVar4 < 1) {
          FUN_0001c2ec(iVar6,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x20) = 0x32;
      }
    }
  }
  return;
}


/* 0001648c FUN_0001648c */

void FUN_0001648c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  undefined4 local_120;
  size_t local_11c;
  undefined1 local_118;
  undefined1 local_117;
  char acStack_114 [4];
  undefined1 auStack_110 [242];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  stack0xffffffe0 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,auStack_110._240_2_))
  ;
  memset(&local_120,0,0x100);
  if ((param_1 != (int *)0x0) && (param_1[1] != 0 && param_3 != 0)) {
    local_11c = param_1[9];
    local_117 = (undefined1)((uint)stack0xffffffe0 >> 0x18);
    local_120 = DAT_00016650;
    local_118 = (undefined1)((uint)stack0xffffffe0 >> 0x10);
    iVar1 = snprintf(acStack_114,0xf4,DAT_00016654,param_3);
    __n = iVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = iVar1 + 0x10;
        memmove(&local_118,&local_11c,iVar1 + 8);
        local_11c = __n;
        auStack_110[iVar1] = 0;
      }
      FUN_00022bac(&local_120,__n,param_1[0x16]);
    }
    iVar1 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_120,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016658,DAT_0001665c,DAT_00016660);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_120,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016658,DAT_0001665c,DAT_00016664);
        iVar3 = *(int *)(iVar1 + 0x20) + -1;
        *(int *)(iVar1 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar1,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x20) = 0x32;
      }
    }
  }
  return;
}


/* 00016668 FUN_00016668 */

void FUN_00016668(int *param_1,undefined4 param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_a8;
  int local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_98;
  undefined4 local_28;
  
  __n = 0xc;
  local_28 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,(undefined2)local_28));
  memset(&local_a8,0,0x80);
  local_a4 = param_1[9];
  local_a8 = DAT_00016824;
  local_9f = 0;
  local_9d = (undefined1)(local_28 >> 0x18);
  local_a0 = 0x5c;
  local_9e = (undefined1)(local_28 >> 0x10);
  FUN_0001f944(0,DAT_00016830,DAT_00016834,DAT_0001682c,DAT_00016828,local_a4,local_28 >> 0x10);
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_a0,&local_a4,8);
      local_98 = 0;
      local_a4 = 0x10;
    }
    FUN_00022bac(&local_a8,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_a8,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016830,DAT_00016834,0x284);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_a8,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016830,DAT_00016834,0x28c);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
  }
  return;
}


/* 00016838 FUN_00016838 */

void FUN_00016838(int param_1,sockaddr *param_2,socklen_t param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_98;
  undefined2 local_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  
  __n = 0xc;
  _local_28 = CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,local_28));
  memset(&local_a8,0,0x80);
  local_a8 = DAT_00016988;
  local_9f = 0;
  local_9d = (undefined1)((uint)_local_28 >> 0x18);
  local_a0 = 0x5c;
  local_9e = (undefined1)((uint)_local_28 >> 0x10);
  local_a4 = param_4;
  if (param_7 != 0) {
    if (param_6 == 1) {
      __n = 0x10;
      memmove(&local_a0,&local_a4,8);
      local_98 = 0;
      local_a4 = 0x10;
    }
    FUN_00022bac(&local_a8,__n,param_7);
  }
  if (param_6 == 1) {
    iVar1 = send(param_1,&local_a8,__n,0x40);
    uVar2 = DAT_00016994;
  }
  else {
    iVar1 = sendto(param_1,&local_a8,__n,0x40,param_2,param_3);
    uVar2 = DAT_00016998;
  }
  if (iVar1 < 0) {
    FUN_0001fa50(0,DAT_0001698c,DAT_00016990,uVar2);
  }
  return;
}


/* 0001699c FUN_0001699c */

void FUN_0001699c(int *param_1,char *param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  undefined4 local_94;
  size_t local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [112];
  
  memset(&local_94,0,0x80);
  if (param_1 != (int *)0x0 && param_2 != (char *)0x0) {
    local_90 = param_1[9];
    local_94 = DAT_00016b44;
    local_8b = 0;
    local_8c = 0x82;
    sVar1 = strlen(param_2);
    memcpy(auStack_88,param_2,sVar1);
    sVar1 = strlen(param_2);
    __n = sVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = sVar1 + 0x10;
        memmove(&local_8c,&local_90,sVar1 + 8);
        local_90 = __n;
        auStack_84[sVar1] = 0;
      }
      FUN_00022bac(&local_94,__n,param_1[0x16]);
    }
    iVar4 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_94,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016b48,DAT_00016b4c,DAT_00016b50);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_94,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016b48,DAT_00016b4c,DAT_00016b54);
        iVar3 = *(int *)(iVar4 + 0x20) + -1;
        *(int *)(iVar4 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar4,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = 0x32;
      }
    }
  }
  return;
}


/* 00016b58 FUN_00016b58 */

void FUN_00016b58(int *param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  undefined4 local_9c;
  size_t local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [114];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  stack0xffffffe4 = CONCAT13((char)((uint)param_3 >> 8),CONCAT12((char)param_3,auStack_8c._112_2_));
  memset(&local_9c,0,0x80);
  if (param_1 != (int *)0x0 && param_2 != (char *)0x0) {
    local_98 = param_1[9];
    local_9c = DAT_00016d3c;
    local_93 = 0;
    local_91 = (undefined1)((uint)stack0xffffffe4 >> 0x18);
    local_94 = 0x83;
    local_92 = (undefined1)((uint)stack0xffffffe4 >> 0x10);
    sVar1 = strlen(param_2);
    memcpy(auStack_90,param_2,sVar1);
    sVar1 = strlen(param_2);
    __n = sVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = sVar1 + 0x10;
        memmove(&local_94,&local_98,sVar1 + 8);
        local_98 = __n;
        auStack_8c[sVar1] = 0;
      }
      FUN_00022bac(&local_9c,__n,param_1[0x16]);
    }
    iVar4 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_9c,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016d40,DAT_00016d44,0x2f4);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_9c,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016d40,DAT_00016d44,0x2fc);
        iVar3 = *(int *)(iVar4 + 0x20) + -1;
        *(int *)(iVar4 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar4,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = 0x32;
      }
    }
  }
  return;
}


/* 00016d48 FUN_00016d48 */

void FUN_00016d48(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  while ((iVar2 = FUN_0001f184(iVar1), iVar2 == 0 || (*(int *)(iVar2 + 0x24) != param_2))) {
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_00016b58(iVar2,param_3,param_4);
  return;
}


/* 00016db4 FUN_00016db4 */

void FUN_00016db4(int param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                 size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10,
                 int param_11)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  ssize_t sVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  
  iVar2 = param_11;
  iVar12 = param_10;
  iVar10 = param_9;
  puVar1 = param_7;
  if (param_4 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  iVar4 = FUN_0001cbe8(uVar3,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_0001b4a8(param_1,param_2,param_4,param_5,puVar1,param_8,iVar10,iVar12,iVar2);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = DAT_0001724c;
    if (param_4 == '\x01') {
      uVar3 = DAT_00017248;
    }
    FUN_0001f944(0,DAT_00017250,DAT_00017254,DAT_00017258,DAT_00017244,*(undefined4 *)(iVar4 + 0x24)
                 ,uVar3,*(undefined4 *)(iVar4 + 4));
    if (param_4 == '\x01') {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    FUN_0001ee20(uVar3,iVar4);
    if ((*(int *)(iVar4 + 4) == 0) || (iVar10 = *(int *)(*(int *)(iVar4 + 4) + 0x3c), iVar10 == 0))
    {
      if (*(int *)(iVar4 + 0x30) == 0) {
        if ((*DAT_0001725c == 0) || (*DAT_00017260 != 1)) {
          FUN_00012a0c(param_1);
        }
        else {
          FUN_00014454(param_1);
        }
      }
      else {
        FUN_0001483c(param_1);
      }
    }
    else {
      iVar10 = *(int *)(iVar10 + 0xe8);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x5c) == 0)) {
        FUN_00014bd0();
      }
    }
    goto LAB_000170dc;
  }
  iVar5 = FUN_0001c978(*(undefined4 *)(iVar4 + 0x50),param_5);
  if (iVar5 != 0) {
    if (iVar10 != 1) {
      return;
    }
    uVar3 = DAT_00017268;
    if (iVar2 != 0) {
      uVar3 = DAT_00017264;
    }
    FUN_0001cf1c(iVar12,param_1,uVar3);
    close(iVar12);
    return;
  }
  uVar3 = DAT_0001724c;
  if (param_4 == '\x01') {
    uVar3 = DAT_00017248;
  }
  FUN_0001f944(0,DAT_00017250,DAT_00017254,DAT_00017270,DAT_0001726c,*(undefined4 *)(iVar4 + 0x24),
               uVar3);
  *(int *)(iVar4 + 0x38) = iVar12;
  *(int *)(iVar4 + 0x34) = iVar10;
  uVar3 = extraout_r1;
  if (iVar2 == 0) {
LAB_00016fc0:
    if (*(void **)(iVar4 + 0x58) != (void *)0x0) {
      free(*(void **)(iVar4 + 0x58));
      *(undefined4 *)(iVar4 + 0x58) = 0;
      uVar3 = extraout_r1_01;
    }
  }
  else if ((*(int *)(iVar4 + 0x58) == 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
    pcVar6 = strdup(*(char **)(param_1 + 0x28));
    *(char **)(iVar4 + 0x58) = pcVar6;
    uVar3 = extraout_r1_00;
  }
  else if (iVar2 == 0) goto LAB_00016fc0;
  if (iVar10 == 0) {
    uVar3 = puVar1[1];
    uVar9 = puVar1[2];
    uVar11 = puVar1[3];
    *(undefined4 *)(iVar4 + 0x3c) = *puVar1;
    *(undefined4 *)(iVar4 + 0x40) = uVar3;
    *(undefined4 *)(iVar4 + 0x44) = uVar9;
    *(undefined4 *)(iVar4 + 0x48) = uVar11;
    uVar3 = param_8;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  if (iVar10 == 0) {
    *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  }
  FUN_000106d0(uVar9,*(undefined4 *)(iVar4 + 0x24),*(undefined1 *)(iVar4 + 0x2e),0xb);
  if ((param_3 == '\x03' && param_4 == '\x02') && (iVar10 = *(int *)(iVar4 + 0x5c), iVar10 != 0)) {
    FUN_00016058(iVar4,1);
    iVar12 = *(int *)(iVar10 + 0x90);
    uVar3 = 0xffffffff;
    uVar9 = 0xffffffff;
    if (iVar12 != 0) {
      uVar3 = *(undefined4 *)(iVar12 + 0x20);
      uVar9 = *(undefined4 *)(iVar12 + 0x1c);
    }
    FUN_00019f4c(iVar4,0x2d,*(undefined4 *)(iVar10 + 0x78),*(undefined4 *)(iVar10 + 0x7c),uVar9,
                 uVar3,*(undefined1 *)(iVar10 + 0x80),*(undefined1 *)(iVar10 + 0x81),
                 *(undefined1 *)(iVar10 + 0x82),*(undefined1 *)(iVar10 + 0x83),1);
    if ((*(char *)(iVar4 + 0x9c) == '\x02') &&
       (pcVar6 = *(char **)(*(int *)(iVar4 + 0x5c) + 0x54), pcVar6 != (char *)0x0)) {
      sVar7 = strlen(pcVar6);
      FUN_00019d68(iVar4,0x2b,pcVar6,sVar7,1);
      FUN_00019d68(iVar4,0x28,0,0,1);
    }
  }
LAB_000170dc:
  if (*(int *)(iVar4 + 0x58) != 0) {
    if (*(int *)(iVar4 + 0x34) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      memcpy((void *)((int)param_5 + 4),&param_6,4);
      *(undefined1 *)((int)param_5 + param_6) = 0;
    }
    FUN_00022bac(param_5,param_6,*(undefined4 *)(iVar4 + 0x58));
  }
  if (*(int *)(iVar4 + 0x34) == 1) {
    sVar8 = send(*(int *)(iVar4 + 0x38),param_5,param_6,0x40);
    if (sVar8 < 0) {
      FUN_0001fa50(0,DAT_00017250,DAT_00017254,DAT_00017274);
      if (*(int *)(iVar4 + 0x20) == 0) {
        return;
      }
      FUN_00023df8(*(int *)(iVar4 + 0x20),0xffffffff);
      return;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar8 = sendto(*(int *)(iVar4 + 0x38),param_5,param_6,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar8 < 0) {
      FUN_0001fa50(0,DAT_00017250,DAT_00017254,DAT_00017278);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar10;
      if (iVar10 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  FUN_00023df8(*(undefined4 *)(iVar4 + 8),0xffffffff);
  if (((param_4 == '\x02') && (*(int *)(iVar4 + 0x5c) == 0)) && (*(char *)(iVar4 + 0xa9) == '\0')) {
    FUN_00015ee4(iVar4);
  }
  return;
}


/* 0001727c FUN_0001727c */

void FUN_0001727c(int param_1,undefined4 param_2,undefined4 param_3,char param_4,void *param_5,
                 size_t param_6,undefined4 *param_7,int param_8,int param_9,int param_10,
                 int param_11)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r12;
  int extraout_r12_00;
  
  iVar2 = param_11;
  iVar8 = param_10;
  puVar1 = param_7;
  if (param_4 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  iVar4 = FUN_0001cbe8(uVar3,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_0001b4a8(param_1,param_2,param_4,param_5,puVar1,param_8,param_9,iVar8,iVar2);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = DAT_00017580;
    if (param_4 == '\x01') {
      uVar3 = DAT_0001757c;
    }
    FUN_0001f944(0,DAT_00017584,DAT_00017588,0x368,DAT_00017578,*(undefined4 *)(iVar4 + 0x24),uVar3)
    ;
    if (param_4 == '\x01') {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    FUN_0001ee20(uVar3,iVar4);
    *(undefined1 *)(iVar4 + 0xa9) = 1;
  }
  else {
    iVar5 = FUN_0001c978(*(undefined4 *)(iVar4 + 0x50),param_5);
    if (iVar5 != 0) {
      if (param_9 != 1) {
        return;
      }
      uVar3 = DAT_00017590;
      if (iVar2 != 0) {
        uVar3 = DAT_0001758c;
      }
      FUN_0001cf1c(iVar8,param_1,uVar3);
      close(iVar8);
      return;
    }
    if (*(int *)(iVar4 + 0x5c) != 0) {
      FUN_0001a8c0(iVar4);
      return;
    }
    *(int *)(iVar4 + 0x38) = iVar8;
    *(undefined1 *)(iVar4 + 0xa9) = 1;
    *(int *)(iVar4 + 0x34) = param_9;
    iVar8 = param_9;
    if (iVar2 == 0) {
LAB_000173fc:
      if (*(void **)(iVar4 + 0x58) != (void *)0x0) {
        free(*(void **)(iVar4 + 0x58));
        *(undefined4 *)(iVar4 + 0x58) = 0;
        iVar8 = extraout_r12_00;
      }
    }
    else if ((*(int *)(iVar4 + 0x58) == 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
      pcVar6 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(iVar4 + 0x58) = pcVar6;
      iVar8 = extraout_r12;
    }
    else if (iVar2 == 0) goto LAB_000173fc;
    if (param_9 == 0) {
      uVar3 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      *(undefined4 *)(iVar4 + 0x3c) = *puVar1;
      *(undefined4 *)(iVar4 + 0x40) = uVar3;
      *(undefined4 *)(iVar4 + 0x44) = uVar9;
      *(undefined4 *)(iVar4 + 0x48) = uVar10;
      iVar8 = param_8;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    if (param_9 == 0) {
      *(int *)(iVar4 + 0x4c) = iVar8;
    }
    FUN_000106d0(uVar3,*(undefined4 *)(iVar4 + 0x24),*(undefined1 *)(iVar4 + 0x2e),0xb);
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    if (*(int *)(iVar4 + 0x34) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      memcpy((void *)((int)param_5 + 4),&param_6,4);
      *(undefined1 *)((int)param_5 + param_6) = 0;
    }
    FUN_00022bac(param_5,param_6,*(undefined4 *)(iVar4 + 0x58));
  }
  if (*(int *)(iVar4 + 0x34) == 1) {
    sVar7 = send(*(int *)(iVar4 + 0x38),param_5,param_6,0x40);
    if (sVar7 < 0) {
      FUN_0001fa50(0,DAT_00017584,DAT_00017588,DAT_00017594);
      iVar8 = *(int *)(iVar4 + 0x20);
      if (iVar8 == 0) {
        return;
      }
      goto LAB_00017568;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar7 = sendto(*(int *)(iVar4 + 0x38),param_5,param_6,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar7 < 0) {
      FUN_0001fa50(0,DAT_00017584,DAT_00017588,DAT_00017598);
      iVar8 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar8;
      if (iVar8 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  iVar8 = *(int *)(iVar4 + 8);
LAB_00017568:
  FUN_00023df8(iVar8,0xffffffff);
  return;
}


/* 00017930 FUN_00017930 */

void FUN_00017930(undefined4 param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char acStack_98 [128];
  
  memset(acStack_98,0,0x80);
  if (*(char *)(param_2 + 0x2e) == '\x01') {
    if (*(void **)(param_2 + 0x54) != (void *)0x0) {
      free(*(void **)(param_2 + 0x54));
    }
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,DAT_000179e4);
    lVar1 = random();
    sprintf(acStack_98,DAT_000179e8,uVar2,lVar1);
    pcVar3 = strdup(acStack_98);
    *(char **)(param_2 + 0x54) = pcVar3;
    iVar4 = FUN_0000a488(param_1,*(undefined4 *)(param_2 + 0x24),1);
    if (iVar4 != 0) {
      if (*(void **)(iVar4 + 0x2c) != (void *)0x0) {
        free(*(void **)(iVar4 + 0x2c));
      }
      pcVar3 = strdup(acStack_98);
      *(char **)(iVar4 + 0x2c) = pcVar3;
    }
  }
  return;
}


/* 00017de4 FUN_00017de4 */

void FUN_00017de4(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar12 = 0;
  iVar13 = *(int *)(param_2 + 4);
  if (iVar13 == 0) {
    return;
  }
  iVar11 = *(int *)(iVar13 + 0x3c);
  if (iVar11 == 0) {
    return;
  }
  puVar10 = *(undefined4 **)(param_2 + 0x228);
  if (puVar10 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x2c) & 0xffff;
  iVar3 = strncmp(param_4,DAT_00018bf8,9);
  if (iVar3 == 0) {
    uVar4 = strtoul(param_4 + 10,(char **)0x0,0);
    if ((int)puVar10[0x20] < (int)puVar10[0x18]) {
      puVar10[0x20] = puVar10[0x18];
    }
    if (*(int *)(iVar11 + 0xe0) < *(int *)(iVar11 + 0x7c)) {
      *(int *)(iVar11 + 0xe0) = *(int *)(iVar11 + 0x7c);
    }
    if (0 < (int)puVar10[0x20]) {
      uVar5 = FUN_00024538(puVar10[0x18] * 100);
      puVar10[0x1f] = uVar5;
    }
    if (0 < *(int *)(iVar11 + 0xe0)) {
      uVar5 = FUN_00024538(*(int *)(iVar11 + 0x7c) * 100);
      *(undefined4 *)(iVar11 + 200) = uVar5;
    }
    if (*DAT_00018bfc != 0) {
      snprintf(DAT_00018c04,0x20,DAT_00018c00,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 200),puVar10[0x1f]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((int)uVar4 < 1) {
      if (((*(int *)(iVar11 + 0x84) == 0) || (*(int *)(iVar11 + 0x88) < *(int *)(iVar11 + 0x84))) ||
         (iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x80),param_2,param_3,DAT_00018c40,5
                               ), iVar12 == 0)) {
        if ((puVar10[5] != 0) && ((int)puVar10[5] <= (int)puVar10[0x19])) {
          iVar12 = FUN_0000c82c(iVar13,puVar10[4],param_2,param_3,DAT_00018c44,0xf);
        }
        if (iVar12 == 0) {
          iVar12 = 0;
          if ((*(int *)(iVar11 + 0xac) != 0) && (*(int *)(iVar11 + 0xac) <= *(int *)(iVar11 + 0xb0))
             ) {
            iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xa8),param_2,param_3,DAT_00018c48
                                  ,8);
          }
          if (iVar12 == 0) {
            iVar12 = 0;
            if ((puVar10[0xc] != 0) && ((int)puVar10[0xc] <= (int)puVar10[0x1c])) {
              iVar12 = FUN_0000c82c(iVar13,puVar10[0xb],param_2,param_3,DAT_00018c4c,0x12);
            }
            if (iVar12 == 0) {
              iVar12 = 0;
              if ((*(int *)(iVar11 + 0xa0) != 0) &&
                 (*(int *)(iVar11 + 0xa0) <= *(int *)(iVar11 + 0xa4))) {
                iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x9c),param_2,param_3,
                                      DAT_00018c50,7);
              }
              if (iVar12 == 0) {
                iVar12 = 0;
                if ((puVar10[10] != 0) && ((int)puVar10[10] <= (int)puVar10[0x1b])) {
                  iVar3 = puVar10[9];
                  uVar5 = 0x11;
                  uVar14 = DAT_00018c54;
LAB_00018510:
                  iVar12 = FUN_0000c82c(iVar13,iVar3,param_2,param_3,uVar14,uVar5);
                }
LAB_00018518:
                if (iVar12 == 0) {
                  iVar12 = 0;
                  if ((*(int *)(iVar11 + 0x78) != 0) &&
                     (*(int *)(iVar11 + 0x78) <= *(int *)(iVar11 + 0x7c))) {
                    iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x74),param_2,param_3,
                                          DAT_00018c58,4);
                  }
                  if (iVar12 == 0) {
                    iVar12 = 0;
                    if ((puVar10[3] != 0) && ((int)puVar10[3] <= (int)puVar10[0x18])) {
                      iVar12 = FUN_0000c82c(iVar13,puVar10[2],param_2,param_3,DAT_00018c5c,0xe);
                    }
                    if (iVar12 == 0) {
                      iVar12 = 0;
                      if (((*(int *)(iVar11 + 0xc4) != 0) && (9 < *(int *)(iVar11 + 0xe0))) &&
                         (*(int *)(iVar11 + 200) <= *(int *)(iVar11 + 0xc4))) {
                        iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xc0),param_2,param_3,
                                              DAT_00018c60,0xc);
                      }
                      if (((iVar12 == 0) && (puVar10[0x14] != 0)) &&
                         ((9 < (int)puVar10[0x20] && ((int)puVar10[0x1f] <= (int)puVar10[0x14])))) {
                        FUN_0000c82c(iVar13,puVar10[0x13],param_2,param_3,DAT_00018c64,0x16);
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
    else {
      pcVar6 = (char *)FUN_00023674(DAT_00018c10);
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        iVar3 = atoi(pcVar6);
        *DAT_00018c14 = iVar3;
      }
      if (*DAT_00018c14 < 1) {
        *DAT_00018c14 = 1;
      }
      *(ulong *)(iVar11 + 0x70) = *(int *)(iVar11 + 0x70) + uVar4;
      puVar10[0x17] = puVar10[0x17] + uVar4;
      iVar9 = *DAT_00018c14;
      iVar3 = FUN_00024538(uVar4,iVar9);
      iVar3 = iVar9 * iVar3;
      iVar7 = FUN_000246a8(uVar4,iVar9);
      if (iVar7 != 0) {
        iVar3 = iVar3 + iVar9;
      }
      *(int *)(iVar11 + 0x6c) = *(int *)(iVar11 + 0x6c) + iVar3;
      iVar7 = *DAT_00018bfc;
      puVar10[0x16] = puVar10[0x16] + iVar3;
      if ((iVar7 != 0 && iVar11 != 0) && (puVar10 != (undefined4 *)0x0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c18,uVar1);
        if (*(int *)(iVar11 + 0x6c) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00024538(*(int *)(iVar11 + 0x6c),0x3c);
          if (*DAT_00018c14 < 0x3c) {
            iVar3 = iVar3 + 1;
          }
        }
        if (puVar10[0x16] == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00024538(puVar10[0x16],0x3c);
          if (*DAT_00018c14 < 0x3c) {
            iVar7 = iVar7 + 1;
          }
        }
        snprintf(DAT_00018c08,0x20,DAT_00018c0c,iVar3,iVar7);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*(int *)(iVar11 + 0x94) < (int)uVar4) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar11 + 0x98) + 1;
      }
      *(int *)(iVar11 + 0x98) = iVar3;
      if ((int)puVar10[7] < (int)uVar4) {
        iVar3 = 0;
      }
      else {
        iVar3 = puVar10[0x1a] + 1;
      }
      puVar10[0x1a] = iVar3;
      if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c1c,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0x98),puVar10[0x1a]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (0 < (int)puVar10[0x18]) {
        uVar5 = FUN_00024538(puVar10[0x17]);
        puVar10[0x1e] = uVar5;
      }
      if (0 < *(int *)(iVar11 + 0x7c)) {
        uVar5 = FUN_00024538(*(undefined4 *)(iVar11 + 0x70));
        *(undefined4 *)(iVar11 + 0xbc) = uVar5;
      }
      if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c20,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0xbc),puVar10[0x1e]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (((*(int *)(iVar11 + 0x68) == 0) || (*(int *)(iVar11 + 0x6c) < *(int *)(iVar11 + 0x68))) ||
         (iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 100),param_2,param_3,DAT_00018c24,3)
         , iVar12 == 0)) {
        if ((puVar10[1] != 0) && ((int)puVar10[1] <= (int)puVar10[0x16])) {
          iVar12 = FUN_0000c82c(iVar13,*puVar10,param_2,param_3,DAT_00018c28,0xd);
        }
        if (iVar12 == 0) {
          iVar12 = 0;
          if ((*(int *)(iVar11 + 0x90) != 0) && (*(int *)(iVar11 + 0x90) <= *(int *)(iVar11 + 0x98))
             ) {
            iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x8c),param_2,param_3,DAT_00018c2c
                                  ,6);
          }
          if (iVar12 == 0) {
            iVar12 = 0;
            if ((puVar10[8] != 0) && ((int)puVar10[8] <= (int)puVar10[0x1a])) {
              iVar12 = FUN_0000c82c(iVar13,puVar10[6],param_2,param_3,DAT_00018c30,0x10);
            }
            if (iVar12 == 0) {
              iVar12 = 0;
              if (((*(int *)(iVar11 + 0xb8) != 0) && (9 < *(int *)(iVar11 + 0x7c))) &&
                 (*(int *)(iVar11 + 0xbc) <= *(int *)(iVar11 + 0xb8))) {
                iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xb4),param_2,param_3,
                                      DAT_00018c34,0xb);
              }
              if (iVar12 == 0) {
                iVar12 = 0;
                if (((puVar10[0x12] != 0) && (9 < (int)puVar10[0x18])) &&
                   ((int)puVar10[0x1e] <= (int)puVar10[0x12])) {
                  iVar12 = FUN_0000c82c(iVar13,puVar10[0x11],param_2,param_3,DAT_00018c38,0x15);
                }
                if (iVar12 == 0) {
                  iVar3 = *(int *)(iVar11 + 0xcc);
                  iVar12 = 0;
                  if (iVar3 != 0) {
                    uVar5 = 0;
                    uVar14 = DAT_00018c3c;
                    goto LAB_00018510;
                  }
                  goto LAB_00018518;
                }
              }
            }
          }
        }
      }
    }
    piVar2 = DAT_00018bfc;
    if (0 < (int)uVar4) {
      return;
    }
    if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c68,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0x88),puVar10[0x19]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((*piVar2 != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c6c,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0xb0),puVar10[0x1c]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((*piVar2 != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c70,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0xa4),puVar10[0x1b]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if (*piVar2 == 0 || puVar10 == (undefined4 *)0x0) {
      return;
    }
    if (iVar11 == 0) {
      return;
    }
    snprintf(DAT_00018c04,0x20,DAT_00018c1c,uVar1);
    uVar5 = *(undefined4 *)(iVar11 + 0x98);
    uVar14 = puVar10[0x1a];
  }
  else {
    iVar12 = strncmp(param_4,DAT_00018c74,0xc);
    if (iVar12 == 0) {
      puVar10[0x19] = puVar10[0x19] + 1;
      *(int *)(iVar11 + 0x88) = *(int *)(iVar11 + 0x88) + 1;
      puVar10[0x1c] = puVar10[0x1c] + 1;
      *(int *)(iVar11 + 0xb0) = *(int *)(iVar11 + 0xb0) + 1;
      puVar10[0x20] = puVar10[0x20] + 1;
      *(int *)(iVar11 + 0xe0) = *(int *)(iVar11 + 0xe0) + 1;
      return;
    }
    iVar12 = strncmp(param_4,DAT_00018c78,0xd);
    if (iVar12 == 0) {
      puVar10[0x1c] = 0;
      *(undefined4 *)(iVar11 + 0xb0) = 0;
      puVar10[0x1b] = puVar10[0x1b] + 1;
      iVar12 = *DAT_00018bfc;
      *(int *)(iVar11 + 0xa4) = *(int *)(iVar11 + 0xa4) + 1;
      if (iVar12 == 0) {
        return;
      }
      snprintf(DAT_00018c04,0x20,DAT_00018c6c,uVar1);
      uVar5 = *(undefined4 *)(iVar11 + 0xb0);
      uVar14 = puVar10[0x1c];
    }
    else {
      iVar12 = strncmp(param_4,DAT_00018c7c,0xe);
      if (iVar12 != 0) {
        iVar12 = strncmp(param_4,DAT_00018c84,4);
        if (iVar12 != 0) {
          iVar12 = strncmp(param_4,DAT_00018c8c,5);
          if (iVar12 == 0) {
            iVar12 = *DAT_00018bfc;
            puVar10[0x1d] = puVar10[0x1d] + 1;
            if (iVar12 != 0) {
              snprintf(DAT_00018c04,0x20,DAT_00018c90,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018c94,puVar10[0x1d]);
              FUN_00023748(DAT_00018c04,DAT_00018c08);
            }
            if (puVar10[0xe] == 0) {
              return;
            }
            if ((int)puVar10[0x1d] < (int)puVar10[0x10]) {
              return;
            }
            uVar14 = puVar10[0xf];
            uVar15 = 10;
            uVar5 = DAT_00018c98;
          }
          else {
            iVar12 = strncmp(param_4,DAT_00018c9c,5);
            if (iVar12 != 0) {
              iVar12 = strncmp(param_4,DAT_00018cac,8);
              if (iVar12 == 0) {
                return;
              }
              iVar12 = strncmp(param_4,DAT_00018cb0,6);
              if (iVar12 != 0) {
                return;
              }
              if (*DAT_00018bfc == 0) {
                return;
              }
              snprintf(DAT_00018c04,0x20,DAT_00018cb4,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018ca4,param_4 + 6);
              pcVar6 = DAT_00018c08;
              goto LAB_00018be4;
            }
            uVar4 = strtoul(param_4 + 5,(char **)0x0,0);
            piVar2 = DAT_00018bfc;
            iVar12 = *DAT_00018bfc;
            puVar10[0x1d] = 0;
            if (iVar12 != 0) {
              snprintf(DAT_00018c04,0x20,DAT_00018c90,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018c94,puVar10[0x1d]);
              FUN_00023748(DAT_00018c04,DAT_00018c08);
              if (*piVar2 != 0) {
                snprintf(DAT_00018c04,0x20,DAT_00018ca0,uVar1);
                snprintf(DAT_00018c08,0x20,DAT_00018ca4,param_4 + 5);
                FUN_00023748(DAT_00018c04,DAT_00018c08);
              }
            }
            if (puVar10[0xe] == 0) {
              return;
            }
            if ((int)puVar10[0xe] < (int)uVar4) {
              return;
            }
            uVar14 = puVar10[0xd];
            uVar15 = 9;
            uVar5 = DAT_00018ca8;
          }
          FUN_0000c82c(iVar13,uVar14,param_2,param_3,uVar5,uVar15);
          return;
        }
        sVar8 = strlen(param_4 + 6);
        if (sVar8 < 10) {
          return;
        }
        if (*DAT_00018bfc == 0) {
          return;
        }
        snprintf(DAT_00018c04,0x20,DAT_00018c88,uVar1);
        pcVar6 = param_4 + 6;
        goto LAB_00018be4;
      }
      puVar10[0x19] = 0;
      *(undefined4 *)(iVar11 + 0x88) = 0;
      puVar10[0x1b] = 0;
      *(undefined4 *)(iVar11 + 0xa4) = 0;
      puVar10[0x18] = puVar10[0x18] + 1;
      piVar2 = DAT_00018bfc;
      iVar12 = *DAT_00018bfc;
      *(int *)(iVar11 + 0x7c) = *(int *)(iVar11 + 0x7c) + 1;
      if (iVar12 != 0) {
        snprintf(DAT_00018c04,0x20,DAT_00018c68,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0x88),puVar10[0x19]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*piVar2 != 0) {
        snprintf(DAT_00018c04,0x20,DAT_00018c70,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c,*(undefined4 *)(iVar11 + 0xa4),puVar10[0x1b]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*piVar2 == 0 || puVar10 == (undefined4 *)0x0) {
        return;
      }
      if (iVar11 == 0) {
        return;
      }
      snprintf(DAT_00018c04,0x20,DAT_00018c80,uVar1);
      uVar5 = *(undefined4 *)(iVar11 + 0x7c);
      uVar14 = puVar10[0x18];
    }
  }
  snprintf(DAT_00018c08,0x20,DAT_00018c0c,uVar5,uVar14);
  pcVar6 = DAT_00018c08;
LAB_00018be4:
  FUN_00023748(DAT_00018c04,pcVar6);
  return;
}


/* 00018cb8 FUN_00018cb8 */

void FUN_00018cb8(int param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x230) = 0;
  iVar4 = *(int *)(iVar3 + 0x60) - *(int *)(iVar3 + 100);
  if (0 < iVar4) {
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,iVar4);
    *(undefined4 *)(param_2 + 0x230) = uVar2;
  }
  *(int *)(param_2 + 0x230) = *(int *)(param_2 + 0x230) + *(int *)(iVar3 + 100);
  return;
}


/* 00018d0c FUN_00018d0c */

void FUN_00018d0c(int param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x234) = 0;
  iVar4 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x44);
  if (0 < iVar4) {
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,iVar4);
    *(undefined4 *)(param_2 + 0x234) = uVar2;
  }
  *(int *)(param_2 + 0x234) = *(int *)(param_2 + 0x234) + *(int *)(iVar3 + 0x44);
  return;
}


/* 00018f18 FUN_00018f18 */

void FUN_00018f18(int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [119];
  undefined1 uStack_1d;
  
  iVar2 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0001c978(*(undefined4 *)(iVar2 + 0x50),param_3);
  if (iVar3 == 0) {
    *(undefined1 *)(param_3 + param_4) = 0;
    __s = (char *)(param_3 + 0x20);
    iVar3 = *(int *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
    uStack_1d = param_5;
    if (__s != (char *)0x0 && iVar3 != 0) {
      __n = strlen(__s);
      memset(&uStack_a0,0,0x80);
      if (99 < (int)__n) {
        __n = 100;
      }
      uStack_a0 = DAT_000105d4;
      uStack_9c = uStack_1d;
      uStack_98 = uVar4;
      memcpy(auStack_94,__s,__n);
      sVar1 = sendto(*(int *)(iVar3 + 4),&uStack_a0,__n + 0xc,0x40,(sockaddr *)(iVar3 + 0xc),
                     *(socklen_t *)(iVar3 + 0x1c));
      if (sVar1 < 0) {
        FUN_0001f944(0,DAT_000105d8,DAT_000105dc,DAT_000105e0,DAT_000105e4);
      }
    }
    return;
  }
  return;
}


/* 00019134 FUN_00019134 */

void FUN_00019134(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = DAT_000195bc;
  if (((*(int *)(param_2 + 4) != 0) && (iVar6 = *(int *)(*(int *)(param_2 + 4) + 0x3c), iVar6 != 0))
     && (iVar5 = *(int *)(param_2 + 0x228), iVar5 != 0)) {
    uVar3 = *(uint *)(param_2 + 0x2c);
    iVar4 = *DAT_000195bc;
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    uVar3 = uVar3 & 0xffff;
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined4 *)(iVar6 + 0x7c) = 0;
    *(undefined4 *)(iVar6 + 0x88) = 0;
    *(undefined4 *)(iVar6 + 0x98) = 0;
    *(undefined4 *)(iVar6 + 0xa4) = 0;
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    *(undefined4 *)(iVar6 + 0xbc) = 0;
    *(undefined4 *)(iVar6 + 200) = 0;
    *(undefined4 *)(iVar6 + 0xe0) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    if (iVar4 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195c0,uVar3);
      FUN_00023748(DAT_000195c4,DAT_000195c8);
      if (*piVar1 != 0) {
        snprintf(DAT_000195c4,0x20,DAT_000195cc,uVar3);
        snprintf(DAT_000195d0,0x20,DAT_000195d4,DAT_000195d8);
        FUN_00023748(DAT_000195c4,DAT_000195d0);
      }
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195dc,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0x88),
               *(undefined4 *)(iVar5 + 100));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195e4,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0xb0),
               *(undefined4 *)(iVar5 + 0x70));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195e8,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0xa4),
               *(undefined4 *)(iVar5 + 0x6c));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195ec,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0x7c),
               *(undefined4 *)(iVar5 + 0x60));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar6 != 0) && (iVar5 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195f0,uVar3);
      if (*(int *)(iVar6 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00024538(*(int *)(iVar6 + 0x6c),0x3c);
        if (*DAT_000195f4 < 0x3c) {
          iVar4 = iVar4 + 1;
        }
      }
      if (*(int *)(iVar5 + 0x58) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00024538(*(int *)(iVar5 + 0x58),0x3c);
        if (*DAT_000195f4 < 0x3c) {
          iVar2 = iVar2 + 1;
        }
      }
      snprintf(DAT_000195d0,0x20,DAT_000195e0,iVar4,iVar2);
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195f8,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 200),
               *(undefined4 *)(iVar5 + 0x7c));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195fc,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0xbc),
               *(undefined4 *)(iVar5 + 0x78));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_00019600,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0,*(undefined4 *)(iVar6 + 0x98),
               *(undefined4 *)(iVar5 + 0x68));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_00019604,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_00019608,*(undefined4 *)(iVar5 + 0x74));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    FUN_0001648c(param_1,0x68,*DAT_0001960c);
    if (*DAT_000195bc != 0) {
      snprintf(DAT_000195c4,0x20,DAT_00019610,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195d4,DAT_000195d8);
      FUN_00023748(DAT_000195c4,DAT_000195d0);
      return;
    }
  }
  return;
}


/* 00019d68 FUN_00019d68 */

void FUN_00019d68(int *param_1,undefined4 param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  size_t __n;
  undefined4 local_9c;
  size_t local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 auStack_90 [118];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  sVar4 = 0xc;
  stack0xffffffe4 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,auStack_90._116_2_));
  memset(&local_9c,0,0x80);
  local_98 = param_1[9];
  local_9c = DAT_00019f38;
  local_93 = (undefined1)((uint)stack0xffffffe4 >> 0x18);
  local_94 = (undefined1)((uint)stack0xffffffe4 >> 0x10);
  if (param_3 != (void *)0x0 && param_4 != 0) {
    memcpy(auStack_90,param_3,param_4);
    sVar4 = param_4 + 0xc;
  }
  __n = sVar4;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      memmove(&local_94,&local_98,sVar4 - 4);
      __n = sVar4 + 4;
      local_98 = __n;
      *(undefined1 *)((int)&local_98 + sVar4) = 0;
    }
    FUN_00022bac(&local_9c,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_9c,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00019f3c,DAT_00019f40,DAT_00019f44);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_9c,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00019f3c,DAT_00019f40,DAT_00019f48);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
    FUN_00015484(iVar3,param_1,&local_9c,__n,param_5);
  }
  return;
}


/* 00019f4c FUN_00019f4c */

void FUN_00019f4c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_9c;
  int local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_6c;
  undefined2 local_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  __n = 0x2c;
  _local_1c = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,local_1c));
  memset(&local_9c,0,0x80);
  local_98 = param_1[9];
  local_9c = DAT_0001a12c;
  local_88 = param_5;
  local_84 = param_6;
  local_80 = param_7;
  local_7c = param_8;
  local_93 = (undefined1)((uint)_local_1c >> 0x18);
  local_94 = (undefined1)((uint)_local_1c >> 0x10);
  local_78 = param_9;
  local_74 = param_10;
  local_90 = param_3;
  local_8c = param_4;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      memmove(&local_94,&local_98,0x28);
      __n = 0x30;
      local_6c = 0;
      local_98 = 0x30;
    }
    FUN_00022bac(&local_9c,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_9c,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_0001a130,DAT_0001a134,DAT_0001a138);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_9c,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_0001a130,DAT_0001a134,DAT_0001a13c);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
    FUN_00015484(iVar3,param_1,&local_9c,__n,param_11);
  }
  return;
}


/* 0001a140 FUN_0001a140 */

void FUN_0001a140(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) * 0x10000 == *(int *)(param_2 + 0x28) * 0x10000))
       && (*(int *)(iVar2 + 0x60) == param_2)) {
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


/* 0001a1ac FUN_0001a1ac */

void FUN_0001a1ac(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x2e) == '\x01') && (*(char *)(param_1 + 0x27) == '\x03')) {
    iVar1 = FUN_0000a488(*param_1,param_1[9]);
    if (*(void **)(iVar1 + 0x2c) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x2c));
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  FUN_0001a8c0(param_1);
  return;
}


/* 0001a8c0 FUN_0001a8c0 */

void FUN_0001a8c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  bVar8 = false;
  iVar7 = *param_1;
  iVar6 = param_1[0x17];
  iVar2 = FUN_0000b500(param_1[10] & 0xffff);
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
    }
    else {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if (*(int *)(iVar2 + 0x30) < 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    iVar4 = *(int *)(iVar2 + 0x3c);
    if (*(int *)(iVar2 + 0x34) < 0) {
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
    if (iVar4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        bVar8 = *(int **)(iVar4 + 0xe4) == param_1;
        if (bVar8) {
          thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
          thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
          *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe4) = 0;
        }
        iVar5 = *(int *)(iVar2 + 0x3c);
        iVar4 = FUN_000246a8((param_1[0xb] & 0xffffU) - 1,*(undefined4 *)(iVar5 + 0xf0));
        *(undefined4 *)(iVar5 + iVar4 * 4) = 0;
      }
      else if (*(char *)((int)param_1 + 0x2e) == '\x02') {
        thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
        thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
        *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe8) = 0;
      }
    }
  }
  uVar3 = DAT_0001a868;
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    uVar3 = DAT_0001a864;
  }
  FUN_0001f944(0,DAT_0001a874,DAT_0001a870,DAT_0001a878,DAT_0001a86c,uVar3,param_1[9]);
  if (*(char *)((int)param_1 + 0x2e) == '\x01') {
    iVar4 = param_1[9];
  }
  else {
    iVar4 = 0;
  }
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    iVar5 = param_1[9];
  }
  else {
    iVar5 = 0;
  }
  FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a87c);
  piVar1 = DAT_0001a880;
  if ((*(char *)((int)param_1 + 0x2e) == '\x01') && (*DAT_0001a880 != 0)) {
    FUN_00011bcc(param_1[9],DAT_0001a884);
    FUN_00011b18(param_1[9],DAT_0001a884);
    if (*piVar1 != 0) {
      snprintf(DAT_0001a88c,0x20,DAT_0001a888,param_1[0xb] & 0xffff);
      FUN_00023748(DAT_0001a88c,DAT_0001a890);
      if (*piVar1 != 0) {
        snprintf(DAT_0001a88c,0x20,DAT_0001a894,param_1[0xb] & 0xffff);
        FUN_00023748(DAT_0001a88c,DAT_0001a884);
        if (*piVar1 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a898,param_1[0xb] & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a89c);
        }
      }
    }
  }
  piVar1 = DAT_0001a880;
  if (iVar6 == 0) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      FUN_0001a140(iVar7,param_1);
    }
  }
  else {
    if (*(char *)(iVar6 + 0x2e) == '\x02') {
      FUN_00016058(iVar6,0);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                   *(undefined1 *)(iVar6 + 0x2e),0x1e);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                   *(undefined1 *)(iVar6 + 0x2e),0x14);
      *(undefined1 *)(iVar6 + 0x2f) = 0x14;
      *(undefined4 *)(iVar6 + 0x70) = 0x1e;
      *(undefined4 *)(iVar6 + 0x60) = 0;
    }
    else if (((*(char *)(iVar6 + 0x2e) == '\x01') && (iVar2 != 0)) && (*(int *)(iVar2 + 0x3c) != 0))
    {
      if (*DAT_0001a880 != 0) {
        snprintf(DAT_0001a88c,0x20,DAT_0001a888,*(uint *)(iVar6 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0001a88c,DAT_0001a8a0);
        if (*piVar1 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a894,*(uint *)(iVar6 + 0x2c) & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a884);
          if (*piVar1 != 0) {
            snprintf(DAT_0001a88c,0x20,DAT_0001a898,*(uint *)(iVar6 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0001a88c,DAT_0001a89c);
          }
        }
      }
      FUN_00011bcc(*(undefined4 *)(iVar6 + 0x24),DAT_0001a884);
      FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8a4);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8a8);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8ac);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8b0);
    if (*(char *)(iVar6 + 0x2e) == '\x01') {
      *(undefined1 *)(iVar6 + 0x95) = 0;
      *(undefined1 *)(iVar6 + 0x94) = 0;
    }
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 100) = 0;
  }
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    FUN_00016058(param_1,0);
    FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0x1e)
    ;
    FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0x14)
    ;
  }
  FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0xc);
  if (*(char *)((int)param_1 + 0x2e) == '\x01') {
    uVar3 = *(undefined4 *)(iVar7 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(iVar7 + 8);
  }
  FUN_0001ef40(uVar3,param_1);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x3c) == 0)) {
    if (param_1[0xc] == 0) {
      if ((*DAT_0001a880 == 0) || (*DAT_0001a8b4 != 1)) {
        FUN_00012a0c(iVar7);
      }
      else {
        FUN_00014454(iVar7);
      }
    }
    else {
      FUN_0001483c(iVar7);
    }
  }
  else if (bVar8) {
    FUN_00014bd0(iVar2);
  }
  FUN_00023de0(param_1[2]);
  if (param_1[4] != 0) {
    FUN_00023de0();
  }
  if (param_1[5] != 0) {
    FUN_00023de0();
  }
  if (param_1[6] != 0) {
    FUN_00023de0();
  }
  if (param_1[7] != 0) {
    FUN_00023de0();
  }
  if (param_1[8] != 0) {
    FUN_00023de0();
  }
  if (param_1[0x23] != 0) {
    FUN_00023de0();
  }
  if (param_1[0x2b] != 0) {
    FUN_00023de0();
  }
  if ((void *)param_1[0x14] != (void *)0x0) {
    free((void *)param_1[0x14]);
  }
  if ((void *)param_1[0x15] != (void *)0x0) {
    free((void *)param_1[0x15]);
  }
  if ((void *)param_1[0x16] != (void *)0x0) {
    free((void *)param_1[0x16]);
  }
  if (param_1[0xd] == 1) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      uVar3 = *(undefined4 *)(iVar7 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(iVar7 + 8);
    }
    iVar2 = FUN_0001cc40(uVar3,param_1);
    if (iVar2 == 0) {
      uVar3 = DAT_0001a8bc;
      if (param_1[0x16] != 0) {
        uVar3 = DAT_0001a8b8;
      }
      FUN_0001cf1c(param_1[0xe],iVar7,uVar3);
      close(param_1[0xe]);
    }
  }
  free(param_1);
  return;
}


/* 0001a8c8 FUN_0001a8c8 */

void FUN_0001a8c8(int param_1)

{
  int iVar1;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x20));
  iVar1 = *(int *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = iVar1 + 1;
  if (iVar1 < 5) {
    return;
  }
  FUN_0001a8c0(param_1);
  return;
}


/* 0001a8f8 FUN_0001a8f8 */

void FUN_0001a8f8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  thunk_FUN_00023bac(param_1[4]);
  FUN_00019d68(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x2f) == '\x15') {
    puVar1 = (undefined4 *)param_1[4];
    *puVar1 = DAT_0001ab90;
    FUN_00023df8(puVar1,0xffffffff);
    return;
  }
  piVar6 = (int *)param_1[0x17];
  iVar2 = FUN_0000b500(param_1[10] & 0xffff);
  if (piVar6 != (int *)0x0) {
    piVar3 = param_1;
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      piVar3 = piVar6;
    }
    FUN_00016058(piVar3,0);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x1e);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x14);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = piVar6[9];
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = piVar6[9];
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001ab94);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001ab98);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001ab9c);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001aba0);
    if (*DAT_0001aba4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        iVar4 = param_1[9];
      }
      else {
        iVar4 = piVar6[9];
      }
      FUN_00011b58(iVar4,0);
    }
    piVar6[0x19] = 1;
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,piVar6[9],0,DAT_0001aba8);
    iVar4 = DAT_0001abac;
    if ((*(int *)(iVar2 + 0x34) < *(int *)(iVar2 + 0x30)) &&
       (iVar4 = DAT_0001abb0, DAT_0001abb0 < param_1[0x1b])) {
      iVar4 = param_1[0x1b] + -60000;
    }
    *(int *)piVar6[7] = iVar4;
    FUN_00023df8(piVar6[7],0xffffffff);
    piVar6[0x17] = 0;
  }
  param_1[0x19] = 1;
  *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
  param_1[0x1c] = 0x1e;
  param_1[0x17] = 0;
  FUN_00023df8(param_1[7],0xffffffff);
  *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
  FUN_0001f944(0,DAT_0001abb8,DAT_0001abbc,DAT_0001abc0,DAT_0001abb4,param_1[9]);
  return;
}


/* 0001abc4 FUN_0001abc4 */

void FUN_0001abc4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  thunk_FUN_00023bac(param_1[5]);
  FUN_00019d68(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x2f) == '\x15') {
    FUN_00023df8(param_1[5],0xffffffff);
    return;
  }
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar1 = param_1;
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      piVar1 = piVar4;
    }
    FUN_00016058(piVar1,0);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x1e);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x14);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = param_1[9];
    }
    else {
      iVar2 = piVar4[9];
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar3 = piVar4[9];
    }
    else {
      iVar3 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar2,iVar3,DAT_0001adb4);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adb8);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adbc);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adc0);
    if (*DAT_0001adc4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        iVar2 = param_1[9];
      }
      else {
        iVar2 = piVar4[9];
      }
      FUN_00011b58(iVar2,0);
    }
    piVar4[0x17] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
  param_1[0x1c] = 0x1e;
  param_1[0x17] = 0;
  FUN_0001f944(0,DAT_0001adcc,DAT_0001add0,DAT_0001add4,DAT_0001adc8,param_1[9]);
  return;
}


/* 0001add8 FUN_0001add8 */

void FUN_0001add8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  thunk_FUN_00023bac(param_1[6]);
  iVar1 = FUN_0000b500(param_1[10] & 0xffff);
  if (*(int *)(iVar1 + 0x38) < *(int *)(iVar1 + 0x34) / 2) {
    FUN_00019d68(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x2f) != '\x15') {
      piVar7 = (int *)param_1[0x17];
      if (piVar7 != (int *)0x0) {
        piVar3 = param_1;
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          piVar3 = piVar7;
        }
        FUN_00016058(piVar3,0);
        FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],
                     *(undefined1 *)((int)param_1 + 0x2e),0x1e);
        FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],
                     *(undefined1 *)((int)param_1 + 0x2e),0x14);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = param_1[9];
        }
        else {
          iVar4 = piVar7[9];
        }
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar5 = piVar7[9];
        }
        else {
          iVar5 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001b094)
        ;
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b098);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b09c);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b0a0);
        if (*DAT_0001b0a4 != 0) {
          if (*(char *)((int)param_1 + 0x2e) == '\x01') {
            iVar4 = param_1[9];
          }
          else {
            iVar4 = piVar7[9];
          }
          FUN_00011b58(iVar4,0);
        }
        piVar7[0x19] = 1;
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,piVar7[9],0,DAT_0001b0a8)
        ;
        iVar4 = DAT_0001b0ac;
        if ((*(int *)(iVar1 + 0x34) < *(int *)(iVar1 + 0x30)) &&
           (iVar4 = DAT_0001b0b0, DAT_0001b0b0 < param_1[0x1b])) {
          iVar4 = param_1[0x1b] + -60000;
        }
        *(int *)piVar7[7] = iVar4;
        FUN_00023df8(piVar7[7],0xffffffff);
        piVar7[0x17] = 0;
      }
      param_1[0x19] = 1;
      *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
      param_1[0x1c] = 0x1e;
      param_1[0x17] = 0;
      FUN_00023df8(param_1[7],0xffffffff);
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
      FUN_0001f944(0,DAT_0001b0b8,DAT_0001b0bc,DAT_0001b0c0,DAT_0001b0b4,param_1[9]);
      return;
    }
    puVar2 = (undefined4 *)param_1[6];
    uVar6 = DAT_0001b090;
  }
  else {
    puVar2 = (undefined4 *)param_1[4];
    uVar6 = DAT_0001b08c;
  }
  *puVar2 = uVar6;
  FUN_00023df8(puVar2,0xffffffff);
  return;
}


/* 0001b0c4 FUN_0001b0c4 */

void FUN_0001b0c4(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  thunk_FUN_00023bac(param_1[7]);
  uVar3 = DAT_0001b160;
  uVar2 = DAT_0001b15c;
  uVar1 = DAT_0001b158;
  param_1[0x19] = 0;
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    FUN_0001f944(0,uVar1,uVar2,DAT_0001b168,DAT_0001b164,param_1[9]);
  }
  else {
    FUN_0001f944(0,uVar1,uVar2,uVar3,DAT_0001b16c,param_1[9]);
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,DAT_0001b170);
  }
  FUN_00012a0c(*param_1);
  return;
}


/* 0001b174 FUN_0001b174 */

void FUN_0001b174(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  thunk_FUN_00023bac(param_1[0x23]);
  FUN_0000a834(param_1,1);
  if ((char)param_1[0x22] == '\0') {
    if (param_1[0x17] != 0) {
      FUN_0001a8f8();
    }
    if ((char)param_1[0x22] == '\0') {
      return;
    }
  }
  iVar5 = param_1[0x17];
  iVar6 = *param_1;
  iVar2 = param_1[0x24];
  if (iVar5 != 0) {
    if (iVar2 == 0) {
      FUN_0001f944(0,DAT_0001b48c,DAT_0001b490,DAT_0001b49c,DAT_0001b498,param_1[9],0xffffffff,
                   0xffffffff,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81),
                   *(undefined1 *)((int)param_1 + 0x82),*(undefined1 *)((int)param_1 + 0x83));
      FUN_00019f4c(iVar5,0x2d,param_1[0x1e],param_1[0x1f],0xffffffff,0xffffffff,(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83),1);
      iVar2 = param_1[0x1e];
      iVar5 = param_1[9];
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      if (iVar2 != -1) {
        iVar2 = FUN_00024538(iVar2,0x3c);
      }
      uVar7 = 0xffffffff;
      iVar6 = -1;
    }
    else {
      FUN_0001f944(0,DAT_0001b48c,DAT_0001b490,DAT_0001b494,DAT_0001b488,param_1[9],
                   *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83));
      FUN_00019f4c(iVar5,0x2d,param_1[0x1e],param_1[0x1f],*(undefined4 *)(param_1[0x24] + 0x14),
                   *(undefined4 *)(param_1[0x24] + 0x18),(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83),1);
      iVar2 = param_1[0x1e];
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      iVar5 = param_1[9];
      if (iVar2 != -1) {
        iVar2 = FUN_00024538(iVar2,0x3c);
      }
      iVar3 = param_1[0x24];
      iVar6 = *(int *)(iVar3 + 0x14);
      if (iVar6 != -1) {
        iVar6 = FUN_00024538(iVar6,0x3c);
      }
      uVar7 = *(undefined4 *)(iVar3 + 0x18);
    }
    FUN_00010890(uVar4,iVar5,iVar2,iVar6,uVar7,0,0,0);
    return;
  }
  iVar3 = param_1[9];
  iVar5 = param_1[0x1e];
  uVar4 = *(undefined4 *)(iVar6 + 0x14);
  if (iVar2 == 0) {
    if (iVar5 != -1) {
      iVar5 = FUN_00024538(iVar5,0x3c);
    }
    uVar7 = 0xffffffff;
    iVar1 = -1;
  }
  else {
    if (iVar5 != -1) {
      iVar5 = FUN_00024538(iVar5,0x3c);
    }
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 != -1) {
      iVar1 = FUN_00024538(iVar1,0x3c);
    }
    uVar7 = *(undefined4 *)(iVar2 + 0x18);
  }
  FUN_00010890(uVar4,iVar3,iVar5,iVar1,uVar7,0,0,0);
  if (param_1[0xc] != 0) {
    FUN_0001483c(iVar6);
    return;
  }
  if ((*DAT_0001b4a0 != 0) && (*DAT_0001b4a4 == 1)) {
    FUN_00014454(iVar6);
    return;
  }
  FUN_00012a0c(iVar6);
  return;
}


/* 0001b4a8 FUN_0001b4a8 */

int * FUN_0001b4a8(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6,
                  int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *__s;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  pcVar4 = (char *)FUN_0000a420(param_1,param_2,param_3);
  if ((pcVar4 == (char *)0x0) || (iVar5 = FUN_0001c978(pcVar4,param_4), iVar5 != 0)) {
    if (param_7 == 1) {
      uVar10 = DAT_0001bb08;
      if (param_9 != 0) {
        uVar10 = DAT_0001bb04;
      }
      FUN_0001cf1c(param_8,param_1,uVar10);
      close(param_8);
    }
  }
  else {
    iVar5 = FUN_0000a488(param_1,param_2,param_3);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x10) == '\0')) {
      __s = (int *)malloc(0x238);
      if (__s == (int *)0x0) {
        FUN_0001fa50(0,DAT_0001bb10,DAT_0001bb14,DAT_0001bb1c);
        return (int *)0x0;
      }
      memset(__s,0,0x238);
      uVar10 = *(undefined4 *)(iVar5 + 8);
      *(char *)(__s + 10) = (char)((uint)uVar10 >> 0x10);
      *(char *)((int)__s + 0x29) = (char)((uint)uVar10 >> 0x18);
      uVar10 = *(undefined4 *)(iVar5 + 8);
      *(char *)((int)__s + 0x2b) = (char)((uint)uVar10 >> 8);
      *(char *)((int)__s + 0x2a) = (char)uVar10;
      uVar10 = *(undefined4 *)(iVar5 + 0xc);
      iVar6 = *(int *)(iVar5 + 0x14);
      *(char *)((int)__s + 0x2d) = (char)((uint)uVar10 >> 8);
      __s[0xc] = iVar6;
      *(char *)(__s + 0xb) = (char)uVar10;
      __s[9] = param_2;
      *__s = param_1;
      *(char *)((int)__s + 0x2e) = param_3;
      pcVar4 = strdup(pcVar4);
      uVar1 = *(undefined1 *)(iVar5 + 0x1c);
      __s[0x14] = (int)pcVar4;
      *(undefined1 *)(__s + 0x27) = uVar1;
      iVar6 = FUN_0000b500(*(uint *)(iVar5 + 8) >> 0x10);
      if (iVar6 != 0) {
        if (param_3 == '\x01') {
          iVar7 = *(int *)(iVar6 + 0x30);
        }
        else {
          iVar7 = *(int *)(iVar6 + 0x34);
        }
        iVar9 = *(int *)(iVar6 + 0x3c);
        if (param_3 == '\x01') {
          *(int *)(iVar6 + 0x30) = iVar7 + 1;
        }
        else {
          *(int *)(iVar6 + 0x34) = iVar7 + 1;
        }
        if (iVar9 != 0) {
          if (param_3 == '\x01') {
            iVar7 = FUN_000246a8((*(uint *)(iVar5 + 0xc) & 0xffff) - 1,*(undefined4 *)(iVar9 + 0xf0)
                                );
            iVar8 = *(int *)(iVar5 + 0x38);
            *(int **)(iVar9 + iVar7 * 4) = __s;
            if (iVar8 != 0) {
              __s[0x8a] = iVar8;
            }
          }
          else {
            *(int **)(iVar9 + 0xe8) = __s;
          }
          __s[1] = iVar6;
        }
      }
      if ((param_9 != 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
        pcVar4 = strdup(*(char **)(param_1 + 0x28));
        __s[0x16] = (int)pcVar4;
      }
      *(undefined1 *)(__s + 0x2a) = 5;
      __s[0xd] = param_7;
      __s[0xe] = param_8;
      if (param_7 == 0) {
        iVar7 = param_5[1];
        iVar9 = param_5[2];
        iVar8 = param_5[3];
        __s[0xf] = *param_5;
        __s[0x10] = iVar7;
        __s[0x11] = iVar9;
        __s[0x12] = iVar8;
        __s[0x13] = param_6;
      }
      *(undefined1 *)((int)__s + 0x2f) = 0x14;
      __s[0x1c] = 0x1e;
      uVar10 = DAT_0001bb20;
      if (param_7 != 0) {
        uVar10 = DAT_0001bb24;
      }
      iVar7 = FUN_00023da0(uVar10,__s,DAT_0001bb2c,DAT_0001bb28);
      __s[2] = iVar7;
      FUN_00023df8(iVar7,0xffffffff);
      if (param_7 == 1) {
        iVar7 = FUN_00023da0(2000,__s,DAT_0001bb30,DAT_0001bb34);
        __s[8] = iVar7;
      }
      if (*(char *)((int)__s + 0x2e) == '\x01') {
        if (*(char **)(iVar5 + 0x2c) == (char *)0x0) {
          if ((char)__s[0x27] == '\x03') {
            FUN_00017930(param_1,__s);
          }
        }
        else {
          pcVar4 = strdup(*(char **)(iVar5 + 0x2c));
          __s[0x15] = (int)pcVar4;
        }
        if (*(char **)(iVar5 + 0x30) != (char *)0x0) {
          pcVar4 = strdup(*(char **)(iVar5 + 0x30));
          __s[0x29] = (int)pcVar4;
        }
        __s[0x1e] = *(int *)(iVar5 + 0x20);
        __s[0x1f] = *(int *)(iVar5 + 0x24);
        *(undefined1 *)(__s + 0x20) = *(undefined1 *)(iVar5 + 0x18);
        *(undefined1 *)((int)__s + 0x81) = *(undefined1 *)(iVar5 + 0x19);
        *(undefined1 *)((int)__s + 0x82) = *(undefined1 *)(iVar5 + 0x1a);
        *(undefined1 *)((int)__s + 0x83) = *(undefined1 *)(iVar5 + 0x1b);
        iVar7 = FUN_0000f340(param_1,__s[10] & 0xffff);
        __s[0x26] = iVar7 + 1;
        FUN_0000f414(param_1,__s[10] & 0xffff);
        FUN_00016668(__s,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          FUN_00018cb8(iVar6,__s);
        }
        if (*(int *)(iVar6 + 0x44) != 0) {
          FUN_00018d0c(iVar6,__s);
        }
      }
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x3c) == 0)) {
        iVar7 = FUN_00023da0(DAT_0001bb40,__s,DAT_0001bb38,DAT_0001bb3c);
        uVar2 = DAT_0001bb48;
        uVar11 = DAT_0001bb44;
        uVar10 = DAT_0001bb40;
        __s[4] = iVar7;
        iVar7 = FUN_00023da0(uVar10,__s,uVar11,uVar2);
        __s[5] = iVar7;
        iVar7 = FUN_00023da0(DAT_0001bb40,__s,DAT_0001bb4c,DAT_0001bb50);
        __s[6] = iVar7;
      }
      iVar7 = FUN_00023da0(DAT_0001bb5c,__s,DAT_0001bb54,DAT_0001bb58);
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      __s[7] = iVar7;
      FUN_000106d0(uVar10,__s[9],*(undefined1 *)((int)__s + 0x2e),0xb);
      piVar3 = DAT_0001bb60;
      if (*(char *)((int)__s + 0x2e) == '\x02') {
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),__s[9],2,0x14);
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),__s[9],*(undefined1 *)((int)__s + 0x2e),0x1e);
      }
      else if ((*(char *)((int)__s + 0x2e) == '\x01') && (*DAT_0001bb60 != 0)) {
        FUN_00011bcc(__s[9],DAT_0001bb64);
        FUN_00011b18(__s[9],DAT_0001bb68);
        if (*piVar3 != 0) {
          snprintf(DAT_0001bb70,0x20,DAT_0001bb6c,__s[0xb] & 0xffff);
          FUN_00023748(DAT_0001bb70,DAT_0001bb74);
          if (*piVar3 != 0) {
            snprintf(DAT_0001bb70,0x20,DAT_0001bb78,__s[0xb] & 0xffff);
            FUN_00023748(DAT_0001bb70,DAT_0001bb64);
          }
        }
      }
      uVar10 = DAT_0001bb80;
      if (*(char *)((int)__s + 0x2e) == '\x01') {
        uVar10 = DAT_0001bb7c;
      }
      FUN_0001f944(0,DAT_0001bb10,DAT_0001bb14,DAT_0001bb88,DAT_0001bb84,__s[10] & 0xffff,__s[9],
                   uVar10,__s[0x14],(char)__s[0x27]);
      if (*(char *)((int)__s + 0x2e) != '\x01') {
        return __s;
      }
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x3c) != 0)) {
        return __s;
      }
      iVar6 = FUN_00023da0(1000,__s,DAT_0001bb8c,DAT_0001bb90);
      iVar5 = *(int *)(iVar5 + 0x34);
      __s[0x23] = iVar6;
      __s[0x21] = iVar5;
      FUN_0000a834(__s,0);
      iVar6 = __s[0x24];
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      iVar7 = __s[9];
      iVar5 = __s[0x1e];
      if (iVar6 == 0) {
        if (iVar5 != -1) {
          iVar5 = FUN_00024538(iVar5,0x3c);
        }
        uVar11 = 0xffffffff;
        iVar9 = -1;
      }
      else {
        if (iVar5 != -1) {
          iVar5 = FUN_00024538(iVar5,0x3c);
        }
        iVar9 = *(int *)(iVar6 + 0x1c);
        if (iVar9 != -1) {
          iVar9 = FUN_00024538(iVar9,0x3c);
        }
        uVar11 = *(undefined4 *)(iVar6 + 0x20);
      }
      FUN_00010890(uVar10,iVar7,iVar5,iVar9,uVar11,0,0,0);
      return __s;
    }
    if (iVar5 != 0 && param_3 == '\x01') {
      if (param_9 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(param_1 + 0x28);
      }
      FUN_00016838(param_8,param_5,param_6,param_2,1,param_7,uVar10);
    }
    FUN_0001f944(0,DAT_0001bb10,DAT_0001bb14,DAT_0001bb18,DAT_0001bb0c,param_2,param_3);
  }
  return (int *)0x0;
}


/* 0001bb94 FUN_0001bb94 */

void FUN_0001bb94(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  if (iVar2 == 0) {
    return;
  }
  while ((iVar3 = FUN_0001f184(iVar2), iVar3 == 0 || (*(int *)(iVar3 + 0x24) != param_2))) {
    iVar2 = FUN_0001f17c(iVar2);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_0001a8c0();
  return;
}


/* 0001bbf8 FUN_0001bbf8 */

void FUN_0001bbf8(int param_1,int param_2,char param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  param_4 = param_4 & 0xff;
  if (param_3 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  uVar4 = param_4;
  FUN_0001f944(0,DAT_0001bcd4,DAT_0001bcd8,0x8b0,DAT_0001bcd0,param_2,param_3,param_4);
  iVar1 = FUN_0001f16c(uVar3);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0001f184(iVar1);
    FUN_0001f944(0,DAT_0001bcd4,DAT_0001bcd8,DAT_0001bce0,DAT_0001bcdc,*(undefined4 *)(iVar2 + 0x24)
                 ,param_2,uVar4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_00016668(iVar2,param_4);
  FUN_0001a8c0(iVar2);
  return;
}


/* 0001bce4 FUN_0001bce4 */

void FUN_0001bce4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  socklen_t local_1c;
  sockaddr sStack_18;
  
  local_1c = 0x10;
  iVar1 = accept(param_3,&sStack_18,&local_1c);
  if (iVar1 < 0) {
    FUN_0001f944(0,DAT_0001bd54,DAT_0001bd58,DAT_0001bd4c,DAT_0001bd50);
  }
  else {
    FUN_0001cf6c(iVar1,1,param_1,DAT_0001bd5c);
  }
  return;
}


/* 0001bd60 FUN_0001bd60 */

void FUN_0001bd60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  socklen_t local_1c;
  sockaddr sStack_18;
  
  local_1c = 0x10;
  iVar1 = accept(param_3,&sStack_18,&local_1c);
  if (iVar1 < 0) {
    FUN_0001f944(0,DAT_0001bdd0,DAT_0001bdd4,DAT_0001bdc8,DAT_0001bdcc);
  }
  else {
    FUN_0001cf6c(iVar1,1,param_1,DAT_0001bdd8);
  }
  return;
}


/* 0001bddc FUN_0001bddc */

uint * FUN_0001bddc(void)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *__s;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  
  pcVar3 = (char *)FUN_00023674(DAT_0001c25c);
  uVar6 = DAT_0001c264;
  uVar5 = DAT_0001c260;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = atoi(pcVar3);
    *DAT_0001c268 = iVar4;
  }
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c26c,0);
  if (pcVar3 != (char *)0x0) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
  }
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c270,0);
  if (pcVar3 != (char *)0x0) {
    uVar6 = strtoul(pcVar3,(char **)0x0,0);
  }
  __s = (uint *)malloc(0x2c);
  if (__s == (uint *)0x0) {
    FUN_0001fa50(0,DAT_0001c274,DAT_0001c278,DAT_0001c27c);
    return (uint *)0x0;
  }
  memset(__s,0,0x2c);
  iVar4 = FUN_00022aa0(uVar5 & 0xffff);
  uVar10 = DAT_0001c288;
  if (iVar4 < 0) {
    free(__s);
    FUN_0001f944(0,DAT_0001c274,DAT_0001c278,DAT_0001c284,DAT_0001c280);
    return (uint *)0x0;
  }
  *__s = uVar5;
  FUN_0001cf6c(iVar4,1,__s,uVar10);
  memset(&local_34,0,0x10);
  local_31 = (undefined1)uVar6;
  local_34 = 2;
  local_33 = 0;
  local_32 = (undefined1)(uVar6 >> 8);
  iVar4 = FUN_00020ca0(0xffffffff,&local_34,0x10);
  if (iVar4 < 0) {
    free(__s);
    uVar10 = DAT_0001c28c;
    uVar11 = DAT_0001c2ac;
    goto LAB_0001bfe8;
  }
  iVar7 = listen(iVar4,5);
  uVar10 = DAT_0001c290;
  if (iVar7 < 0) {
LAB_0001c0b4:
    FUN_0001f944(0,DAT_0001c274,DAT_0001c278,uVar10,DAT_0001c2b4);
    free(__s);
    return (uint *)0x0;
  }
  FUN_0001cf6c(iVar4,1,__s,DAT_0001c294);
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c298,0);
  if (pcVar3 != (char *)0x0) {
    pcVar8 = strdup(pcVar3);
    __s[10] = (uint)pcVar8;
    iVar4 = FUN_00022aa0(uVar5 + 200 & 0xffff);
    if (iVar4 < 0) {
      free(__s);
      uVar10 = 0x910;
      uVar11 = DAT_0001c280;
    }
    else {
      FUN_0001cf6c(iVar4,1,__s,DAT_0001c29c);
      FUN_0001f944(0,DAT_0001c274,DAT_0001c278,DAT_0001c2a4,DAT_0001c2a0,pcVar3);
      memset(&local_34,0,0x10);
      iVar4 = (uVar6 + 200) * 0x10000;
      local_31 = (undefined1)((uint)iVar4 >> 0x10);
      local_34 = 2;
      local_33 = 0;
      local_32 = (undefined1)((uint)iVar4 >> 0x18);
      iVar4 = FUN_00020ca0(0xffffffff,&local_34,0x10);
      if (-1 < iVar4) {
        iVar7 = listen(iVar4,5);
        uVar10 = DAT_0001c2b0;
        if (iVar7 < 0) goto LAB_0001c0b4;
        FUN_0001cf6c(iVar4,1,__s,DAT_0001c2b8);
        goto LAB_0001c0e8;
      }
      free(__s);
      uVar10 = DAT_0001c2a8;
      uVar11 = DAT_0001c2ac;
    }
LAB_0001bfe8:
    FUN_0001f944(0,DAT_0001c274,DAT_0001c278,uVar10,uVar11);
    return (uint *)0x0;
  }
LAB_0001c0e8:
  uVar9 = FUN_0001eba4();
  __s[2] = uVar9;
  if (uVar9 == 0) {
    free(__s);
    uVar10 = DAT_0001c2bc;
  }
  else {
    FUN_0001ec04();
    uVar9 = FUN_0001eba4();
    __s[1] = uVar9;
    if (uVar9 == 0) {
      free(__s);
      uVar10 = 0x930;
    }
    else {
      FUN_0001ec04();
      uVar9 = FUN_0001eba4();
      __s[4] = uVar9;
      if (uVar9 == 0) {
        free(__s);
        uVar10 = DAT_0001c2c0;
      }
      else {
        FUN_0001ec04();
        uVar9 = FUN_0001eba4();
        __s[3] = uVar9;
        if (uVar9 != 0) {
          FUN_0001ec04();
          uVar1 = DAT_0001c2d0;
          uVar11 = DAT_0001c2cc;
          uVar10 = DAT_0001c2c8;
          __s[8] = 0x32;
          uVar9 = FUN_00023da0(uVar1,__s,uVar10,uVar11);
          uVar10 = DAT_0001c2d4;
          __s[6] = uVar9;
          uVar9 = FUN_00023da0(DAT_0001c2d0,__s,uVar10,DAT_0001c2d8);
          __s[7] = uVar9;
          uVar9 = FUN_00011a04(__s);
          __s[5] = uVar9;
          iVar4 = FUN_0001e2c0(DAT_0001c2dc,0);
          if (iVar4 != 0) {
            __s[9] = 1;
          }
          piVar2 = DAT_0001c2e0;
          FUN_0001f944(0,DAT_0001c274,DAT_0001c278,DAT_0001c2e8,DAT_0001c2e4,uVar5,*DAT_0001c2e0);
          if (*piVar2 != 0) {
            FUN_00009964(__s);
            return __s;
          }
          return __s;
        }
        free(__s);
        uVar10 = DAT_0001c2c4;
      }
    }
  }
  FUN_0001fa50(0,DAT_0001c274,DAT_0001c278,uVar10);
  return (uint *)0x0;
}


/* 0001c2ec FUN_0001c2ec */

undefined4 FUN_0001c2ec(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_0001f944(0,DAT_0001c4e8,DAT_0001c4ec,DAT_0001c4e4,DAT_0001c4e0);
  uVar1 = DAT_0001c4f4;
  uVar4 = DAT_0001c4f0;
  uVar6 = DAT_0001c4f0;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar6 = DAT_0001c4f4;
  }
  FUN_0001cf1c(*(undefined4 *)(param_2 + 0x38),param_1,uVar6);
  close(*(int *)(param_2 + 0x38));
  uVar2 = *param_1;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_00022aa0(uVar2 & 0xffff);
  if (iVar3 < 0) {
    free(param_1);
    FUN_0001f944(0,DAT_0001c4e8,DAT_0001c4ec,DAT_0001c4fc,DAT_0001c4f8);
    uVar4 = 0xffffffff;
  }
  else {
    if (*(int *)(param_2 + 0x58) != 0) {
      uVar4 = uVar1;
    }
    param_1[8] = 0x32;
    FUN_0001cf6c(iVar3,1,param_1,uVar4);
    if (*(int *)(param_2 + 0x58) == 0) {
      for (iVar3 = FUN_0001f16c(param_1[1]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) == 0)) {
          FUN_0001a8c0();
        }
      }
      for (iVar3 = FUN_0001f16c(param_1[2]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) == 0)) {
          FUN_0001a8c0();
        }
      }
    }
    else {
      for (iVar3 = FUN_0001f16c(param_1[1]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) != 0)) {
          FUN_0001a8c0();
        }
      }
      for (iVar3 = FUN_0001f16c(param_1[2]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) != 0)) {
          FUN_0001a8c0();
        }
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0001c500 FUN_0001c500 */

int FUN_0001c500(int param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) == param_3)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  return iVar3;
}


/* 0001c66c FUN_0001c66c */

undefined4 FUN_0001c66c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 0xb4) < 0x1e) {
    uVar1 = 0;
  }
  else {
    iVar4 = 0;
    uVar5 = 0;
    iVar2 = 0x1d;
    iVar3 = param_2;
    do {
      if (*(int *)(iVar3 + 0xc0) == 0) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar4 = iVar4 + *(int *)(iVar3 + 200);
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 0xc;
    } while (-1 < iVar2);
    if ((int)uVar5 < 0x1e) {
      iVar4 = FUN_00024538(iVar4,0x1e - uVar5);
    }
    FUN_00010788(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),*(undefined1 *)(param_2 + 0xb4),
                 *(undefined1 *)(param_2 + 0xb0),uVar5 & 0xff,*(undefined1 *)(param_2 + 0xb8),
                 *(undefined1 *)(param_2 + 0xbc),iVar4);
    uVar1 = DAT_0001c784;
    if (*(char *)(param_2 + 0x2e) == '\x02') {
      uVar1 = DAT_0001c780;
    }
    FUN_0001f944(0,DAT_0001c78c,DAT_0001c790,0x52,DAT_0001c788,*(undefined4 *)(param_2 + 0x24),uVar1
                 ,*(undefined4 *)(param_2 + 0xb4),*(undefined4 *)(param_2 + 0xb0),uVar5,
                 *(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc),iVar4);
    uVar1 = 1;
    *(undefined4 *)(param_2 + 0xb4) = 0;
  }
  return uVar1;
}


/* 0001c90c FUN_0001c90c */

void FUN_0001c90c(undefined4 *param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  timeval tStack_10c;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  char acStack_e4 [64];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [100];
  
  FUN_0001c92c(param_1 + 0x2b,param_1);
  memset(&local_a0,0,0x80);
  uVar3 = param_1[9];
  local_a4 = 0x640002;
  iVar1 = snprintf(acStack_e4,0x40,DAT_0001c8fc,param_1[0x14],param_1[0x2d],uVar3);
  FUN_00020a6c(acStack_e4,iVar1,&local_104);
  local_94 = param_1[0x2d];
  local_90 = local_104;
  uStack_8c = uStack_100;
  uStack_88 = uStack_fc;
  uStack_84 = uStack_f8;
  local_95 = (undefined1)((uint)local_a4 >> 8);
  local_96 = (undefined1)local_a4;
  local_97 = (undefined1)((uint)local_a4 >> 0x18);
  local_98 = (undefined1)((uint)local_a4 >> 0x10);
  local_a0 = DAT_0001c900;
  local_9c = uVar3;
  gettimeofday(&tStack_10c,(__timezone_ptr_t)0x0);
  memcpy(auStack_80,&tStack_10c,8);
  thunk_FUN_00023bac(param_1[0x2b]);
  iVar1 = FUN_0001c66c(*param_1,param_1);
  if (iVar1 == 0) {
    if (param_1[0x16] != 0) {
      FUN_00022bac(&local_a0,0x28,param_1[0x16]);
    }
    sVar2 = sendto(param_1[0xe],&local_a0,0x28,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar2 < 0) {
      FUN_0001fa50(0,DAT_0001c904,DAT_0001c908,0x6b);
    }
    param_1[0x2d] = param_1[0x2d] + 1;
    FUN_00023df8(param_1[0x2b],0xffffffff);
  }
  return;
}


/* 0001c92c FUN_0001c92c */

void FUN_0001c92c(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00023da0(200,param_2,DAT_0001c970,DAT_0001c974);
    *param_1 = iVar1;
  }
  iVar1 = *param_1;
  memset(param_1,0,0x17c);
  *param_1 = iVar1;
  return;
}


/* 0001c978 FUN_0001c978 */

int FUN_0001c978(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_70 [32];
  char acStack_50 [64];
  
  iVar1 = snprintf(acStack_50,0x40,DAT_0001c9e4,param_1,*(undefined4 *)(param_2 + 0xc),
                   *(undefined4 *)(param_2 + 4));
  FUN_00020a6c(acStack_50,iVar1,auStack_70);
  iVar1 = memcmp(auStack_70,(void *)(param_2 + 0x10),0x10);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0001c9e8 syslog */

void syslog(int __pri,char *__fmt,...)

{
  tm *ptVar1;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  time_t local_3c;
  char acStack_38 [32];
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  local_3c = time((time_t *)0x0);
  ptVar1 = localtime(&local_3c);
  sprintf(acStack_38,DAT_0001ca78,ptVar1->tm_year,ptVar1->tm_mon + 1,ptVar1->tm_mday);
  __s = fopen(acStack_38,DAT_0001ca7c);
  vfprintf(__s,(char *)__pri,&pcStack_c);
  fclose(__s);
  *DAT_0001ca80 = *DAT_0001ca80 + 1;
  return;
}


/* 0001ca84 FUN_0001ca84 */

void FUN_0001ca84(undefined4 param_1,undefined4 param_2)

{
  tm *ptVar1;
  char *__fmt;
  time_t local_94;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  local_94 = time((time_t *)0x0);
  ptVar1 = localtime(&local_94);
  sprintf(acStack_90,DAT_0001cb14,param_1,param_2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour
          ,ptVar1->tm_min,ptVar1->tm_sec);
  syslog((int)acStack_90,__fmt);
  return;
}


/* 0001cbe8 FUN_0001cbe8 */

int FUN_0001cbe8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  return iVar2;
}


/* 0001cc40 FUN_0001cc40 */

undefined4 FUN_0001cc40(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0 && iVar2 != param_2) && (*(int *)(iVar2 + 0x38) == *(int *)(param_2 + 0x38)))
    break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  return 1;
}


/* 0001cca0 FUN_0001cca0 */

void FUN_0001cca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return;
  }
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == param_2)) {
      FUN_0001a8c0();
    }
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) == param_2)) {
      FUN_0001a8c0();
    }
    iVar1 = FUN_0001f17c(iVar1);
  } while (iVar1 != 0);
  return;
}


/* 0001cd40 FUN_0001cd40 */

char * FUN_0001cd40(void)

{
  char *pcVar1;
  tm *__tp;
  time_t local_c;
  
  local_c = time((time_t *)0x0);
  __tp = localtime(&local_c);
  pcVar1 = DAT_0001cd84;
  strftime(DAT_0001cd84,0x20,DAT_0001cd88,__tp);
  return pcVar1;
}


/* 0001cd8c FUN_0001cd8c */

byte * FUN_0001cd8c(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  
  piVar2 = DAT_0001ce04;
  bVar1 = *(byte *)(*DAT_0001ce04 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_0001ce04 + (uint)*param_1 * 2);
  }
  sVar4 = strlen((char *)param_1);
  piVar3 = DAT_0001ce04;
  pbVar5 = param_1 + (sVar4 - 1);
  bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + -1;
    bVar1 = *(byte *)(*piVar3 + (uint)*pbVar5 * 2);
  }
  return param_1;
}


/* 0001ce08 FUN_0001ce08 */

int FUN_0001ce08(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0001ce78) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0001ce7c)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0001ce80))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0001ce80 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0001ce78);
  }
  return -1;
}


/* 0001ce84 FUN_0001ce84 */

void FUN_0001ce84(int param_1)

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
  
  piVar1 = DAT_0001cf08;
  iVar8 = 0;
  if (0 < *DAT_0001cf08) {
    do {
      piVar2 = DAT_0001cf10;
      iVar6 = iVar8 * 8;
      iVar7 = *piVar1;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar6 + *DAT_0001cf0c)) {
        iVar5 = *DAT_0001cf10;
        iVar3 = iVar6 + *DAT_0001cf14;
        *(undefined4 *)(iVar6 + *DAT_0001cf14) = 0xffffffff;
        *(undefined1 *)(iVar3 + 5) = 0;
        *piVar2 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    } while (iVar8 < iVar7);
  }
  iVar8 = DAT_0001cf18;
  pvVar4 = *(void **)(DAT_0001cf18 + 4);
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


/* 0001cf1c FUN_0001cf1c */

void FUN_0001cf1c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0001ce08();
  piVar1 = DAT_0001cf64;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0001cf64;
  iVar3 = iVar2 * 8 + *DAT_0001cf68;
  *(undefined4 *)(iVar2 * 8 + *DAT_0001cf68) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 0001cf6c FUN_0001cf6c */

int FUN_0001cf6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar5 = FUN_0001ce08(param_1,param_3,param_4);
  piVar3 = DAT_0001d084;
  piVar2 = DAT_0001d080;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0001d084 + iVar5 * 8;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(char *)(iVar8 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0001d088 + 0x10;
  __size = iVar5 * 8;
  if (*DAT_0001d088 < *DAT_0001d080 + 1) {
    pvVar6 = realloc((void *)*DAT_0001d084,__size);
    piVar4 = DAT_0001d08c;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0001d08c;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,__size);
    piVar3 = DAT_0001d088;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar10 = *DAT_0001d084;
  iVar7 = *piVar2;
  iVar8 = *DAT_0001d08c;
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


/* 0001d090 FUN_0001d090 */

void FUN_0001d090(void)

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
  
  piVar1 = DAT_0001d15c;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0001d15c) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0001d160 + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0001d15c);
  }
  if (iVar2 < *DAT_0001d15c) {
    do {
      iVar5 = *DAT_0001d160;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0001d164;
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
  *DAT_0001d168 = 0;
  *DAT_0001d15c = iVar7;
  return;
}


/* 0001d16c FUN_0001d16c */

void FUN_0001d16c(void)

{
  signal(0xd,DAT_0001d1a4);
  FUN_0001f944(0,DAT_0001d1ac,DAT_0001d1b0,0xc9,DAT_0001d1a8);
  return;
}


/* 0001d1b4 FUN_0001d1b4 */

void FUN_0001d1b4(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0001d224;
  if (*DAT_0001d224 != 0) {
    FUN_0001f944(0,DAT_0001d22c,DAT_0001d228,0xd7,DAT_0001d230);
    sendto(*DAT_0001d234,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0001d238);
  }
  return;
}


/* 0001d23c FUN_0001d23c */

void FUN_0001d23c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0001d31c;
  puVar5 = DAT_0001d31c + 1;
  *DAT_0001d31c = param_3;
  iVar2 = FUN_0001eab0(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0001e92c(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0001d320),DAT_0001d324,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0001d1b4(DAT_0001d320,__n);
    write(0,DAT_0001d320,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0001d328,DAT_0001d32c);
    if (-1 < iVar2) {
      write(iVar2,DAT_0001d320,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


/* 0001d330 FUN_0001d330 */

void FUN_0001d330(void)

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
  __fd = open(DAT_0001d3d8,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0001d3dc);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0001d3e0), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_00024454(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


/* 0001d3e4 FUN_0001d3e4 */

void FUN_0001d3e4(void)

{
  int __fd;
  int iVar1;
  
  FUN_0001f944(0,DAT_0001d438,DAT_0001d43c,DAT_0001d440,DAT_0001d434);
  FUN_0001f7dc();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


/* 0001d444 FUN_0001d444 */

undefined4 FUN_0001d444(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0001dd64();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0001e0ec(param_3,param_4);
    FUN_0001e238(param_3);
  }
  FUN_00022cac(DAT_0001d4a4);
  signal(0xd,DAT_0001d4a8);
  FUN_00024798(DAT_0001d4ac);
  return 0;
}


/* 0001d4b0 FUN_0001d4b0 */

void FUN_0001d4b0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar2 = DAT_0001d5cc;
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0001d5cc;
  }
  if (bVar9) {
    do {
      piVar4 = DAT_0001d5d4;
      piVar3 = DAT_0001d5d0;
      iVar8 = *DAT_0001d5d0;
      iVar5 = iVar7 * 8;
      uVar1 = *(ushort *)(iVar5 + iVar8 + 6);
      iVar7 = iVar7 + 1;
      if (uVar1 != 0) {
        if (-1 < *(int *)(iVar5 + iVar8)) {
          uVar6 = uVar1 & 3;
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          if ((uVar1 & 4) != 0) {
            uVar6 = uVar6 | 4;
          }
          param_1 = param_1 + -1;
          if ((uVar1 & 0xfff8) != 0) {
            uVar6 = uVar6 | 8;
            FUN_0001f944(0,DAT_0001d5d8,DAT_0001d5dc,0x1d4,DAT_0001d5e0,
                         *(undefined4 *)(iVar5 + iVar8));
          }
          iVar8 = FUN_0001fc60(*(undefined4 *)(iVar5 + *piVar4 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar5 + *piVar4 + 4))
                      (*(undefined4 *)(iVar5 + *piVar4),uVar6,*(undefined4 *)(iVar5 + *piVar3));
          }
          FUN_0001fc88(*(undefined4 *)(iVar5 + *piVar4 + 4));
          iVar5 = iVar5 + *piVar3;
          *(undefined1 *)(iVar5 + 7) = 0;
          *(undefined1 *)(iVar5 + 6) = 0;
        }
      }
      iVar5 = param_1;
      if (param_1 != 0) {
        iVar5 = iVar7 - *piVar2;
      }
    } while (iVar5 < 0 != (param_1 != 0 && SBORROW4(iVar7,*piVar2)));
  }
  return;
}


/* 0001d5e4 FUN_0001d5e4 */

uint FUN_0001d5e4(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0001d6c0;
  uVar6 = *DAT_0001d6c0;
  piVar1 = DAT_0001d6c4;
  while (DAT_0001d6c4 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0001d090(param_1);
    }
    pnVar4 = DAT_0001d6cc;
    puVar3 = DAT_0001d6c8;
    iVar5 = poll((pollfd *)*DAT_0001d6c8,*DAT_0001d6cc,0);
    if (0 < iVar5) {
      FUN_0001d4b0();
    }
    if (iVar5 < 0) {
      FUN_0001fa50(0,DAT_0001d6d0,DAT_0001d6d4,DAT_0001d6d8);
    }
    iVar5 = FUN_00023cac();
    if (*piVar1 != 0) {
      FUN_0001d090();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    param_1 = iVar5;
    if (0 < iVar5) {
      param_1 = FUN_0001d4b0();
    }
    if (iVar5 < 0) {
      param_1 = FUN_0001fa50(0,DAT_0001d6d0,DAT_0001d6d4,500);
    }
    piVar1 = DAT_0001d6c4;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00023cac();
  } while (iVar5 < 1000);
  return *DAT_0001d6c0 & 0xffff;
}


/* 0001d73c FUN_0001d73c */

int * FUN_0001d73c(int *param_1,char *param_2,size_t param_3)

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
        goto LAB_0001d79c;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0001d79c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 0001d7c4 FUN_0001d7c4 */

int * FUN_0001d7c4(int *param_1,char param_2)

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


/* 0001d7f4 FUN_0001d7f4 */

undefined4 * FUN_0001d7f4(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0001d858;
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


/* 0001d85c FUN_0001d85c */

int FUN_0001d85c(char *param_1,undefined4 *param_2,char param_3)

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


/* 0001d8b8 FUN_0001d8b8 */

undefined4 FUN_0001d8b8(int param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_0001d930;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_0001d930:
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


/* 0001d988 FUN_0001d988 */

undefined4 FUN_0001d988(int param_1,byte *param_2,size_t param_3)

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
    if ((unaff_r10 & 3) != 0) goto LAB_0001d9f0;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0001d9f0:
  piVar2 = DAT_0001dae0;
  bVar1 = *(byte *)(*DAT_0001dae0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0001dae0 + (uint)*param_2 * 2);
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


/* 0001dae4 FUN_0001dae4 */

undefined4 FUN_0001dae4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 0001db10 FUN_0001db10 */

undefined4 FUN_0001db10(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 0001db44 FUN_0001db44 */

undefined4 FUN_0001db44(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0001db7c FUN_0001db7c */

undefined4 FUN_0001db7c(undefined4 *param_1,char *param_2)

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
  
  __s = (undefined4 *)FUN_0001d7f4(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0001dd5c;
    uVar7 = *DAT_0001dd5c;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0001dae4(__s,DAT_0001dd60);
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
      iVar5 = FUN_0001dae4(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0001db10(__s,lVar6);
    }
    else {
      iVar5 = FUN_0001dae4(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0001d85c(param_2,&local_1c,0x2c);
          FUN_0001d8b8(__s,param_2,uVar7);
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
        uVar7 = FUN_0001d85c(param_2,&local_18,0x2c);
        iVar5 = FUN_0001d8b8(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0001d988(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0001db44(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 0001dd64 FUN_0001dd64 */

int FUN_0001dd64(int param_1,int param_2,undefined4 param_3)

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
              goto LAB_0001df1c;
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
            puVar3 = (undefined4 *)FUN_0001d73c(param_3,pcVar8,sVar2);
            if (puVar3 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar3[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                fprintf((FILE *)*DAT_0001df64,DAT_0001df6c,*puVar3);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                __stream = (FILE *)*DAT_0001df64;
                pcVar8 = DAT_0001df68;
LAB_0001dee8:
                fprintf(__stream,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar4 = FUN_0001db7c(puVar3,pcVar1);
            if (iVar4 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar5 == 0) goto LAB_0001df1c;
          do {
            pbVar9 = pbVar10 + 1;
            iVar4 = FUN_0001d7c4(param_3,*pbVar10);
            iVar7 = iVar11 + 1;
            if (iVar4 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = FUN_0001db7c(iVar4,DAT_0001df70);
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar9 != 0) || (param_1 <= iVar7)) {
                uVar6 = (uint)*pbVar10;
                __stream = (FILE *)*DAT_0001df64;
                pcVar8 = DAT_0001df74;
                goto LAB_0001dee8;
              }
              FUN_0001db7c(iVar4,*(undefined4 *)(param_2 + iVar7 * 4));
              iVar11 = iVar7;
            }
            pbVar10 = pbVar9;
          } while (*pbVar9 != 0);
        }
      }
      else {
        bVar5 = 0;
LAB_0001df1c:
        iVar4 = FUN_0001d73c(param_3,bVar5,bVar5);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fputs(DAT_0001df78,(FILE *)*DAT_0001df64);
        }
        FUN_0001db7c(iVar4,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 0001df7c FUN_0001df7c */

void FUN_0001df7c(undefined4 param_1,FILE *param_2)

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
  while (pcVar7 = fgets((char *)&local_420,DAT_0001e0e8,param_2), piVar3 = DAT_0001e0dc,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0001e0dc + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0001e0dc + (uint)*__s * 2);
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
        piVar2 = DAT_0001e0dc;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0001d73c(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0001e0e0,DAT_0001e0e4,0);
      }
      else {
        iVar8 = FUN_0001d7f4(*puVar6);
        if (iVar8 == 0) {
          FUN_0001db7c(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


/* 0001e0ec FUN_0001e0ec */

void FUN_0001e0ec(int *param_1,undefined4 param_2)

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
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0001e2c0(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0001e2c0(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0001e228);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0001df7c(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0001e22c);
  sprintf(acStack_98,DAT_0001e230,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0001e228);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0001df7c(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0001e234,param_2);
  pFVar4 = fopen(acStack_98,DAT_0001e228);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0001df7c(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 0001e238 FUN_0001e238 */

void FUN_0001e238(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0001d7f4(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0001db7c(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 0001e2c0 FUN_0001e2c0 */

undefined4 FUN_0001e2c0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0001d7f4();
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


/* 0001e358 FUN_0001e358 */

undefined4 FUN_0001e358(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0001e2c0(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0001f944(0,DAT_0001e444,DAT_0001e448,DAT_0001e44c,DAT_0001e450,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0001e454);
    uVar3 = DAT_0001e458;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_0001f944(0,DAT_0001e444,DAT_0001e448,DAT_0001e45c,DAT_0001e450,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_0001e460;
    }
    FUN_0001f944(iVar1,DAT_0001e444,DAT_0001e448,uVar3,DAT_0001e464,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0001e468 FUN_0001e468 */

int FUN_0001e468(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_0001e9a4();
  if (iVar1 != -1) {
    __file = (char *)FUN_0001e4e8();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_0001e4e4,DAT_0001e4e0);
        iVar1 = -1;
      }
      else {
        FUN_0001e564(iVar1,DAT_0001e4e0,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0001e4e8 FUN_0001e4e8 */

char * FUN_0001e4e8(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_0001e55c,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_0001e560);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 0001e564 FUN_0001e564 */

undefined4 FUN_0001e564(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0001e6a8;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0001e6ac,
     __addr == (void *)0xffffffff)) {
LAB_0001e698:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0001e6c8();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0001e7dc(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0001e6b0;
      pcVar2 = DAT_0001e6b4;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0001e818(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0001e6b0;
        pcVar2 = DAT_0001e6b8;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0001e820(iVar4);
          if (iVar1 != 0) {
            FUN_0001e834((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0001e6c4;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0001e698;
          }
          __stream = (FILE *)*DAT_0001e6b0;
          pcVar2 = DAT_0001e6c0;
        }
        else {
          __stream = (FILE *)*DAT_0001e6b0;
          pcVar2 = DAT_0001e6bc;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


/* 0001e6c8 FUN_0001e6c8 */

undefined4 FUN_0001e6c8(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0001e7b4,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7c4;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7c8;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0001e7b8;
          __s = DAT_0001e7d0;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0001e7d8,(FILE *)*DAT_0001e7b8);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0001e7b8;
          __s = DAT_0001e7d4;
        }
      }
      else {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7cc;
      }
    }
    else {
      __stream = (FILE *)*DAT_0001e7b8;
      __s = DAT_0001e7c0;
    }
  }
  else {
    __stream = (FILE *)*DAT_0001e7b8;
    __s = DAT_0001e7bc;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 0001e7dc FUN_0001e7dc */

int FUN_0001e7dc(int param_1,int param_2)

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


/* 0001e818 FUN_0001e818 */

undefined4 FUN_0001e818(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 0001e820 FUN_0001e820 */

void FUN_0001e820(int param_1)

{
  FUN_000244a0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0001e834 FUN_0001e834 */

void FUN_0001e834(int param_1,int param_2,int param_3)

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
  piVar2 = DAT_0001e920;
  *DAT_0001e920 = (int)pvVar4;
  pcVar5 = DAT_0001e924;
  if (pvVar4 == (void *)0x0) {
LAB_0001e8fc:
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
      pcVar5 = DAT_0001e928;
      if (*piVar1 == 0) goto LAB_0001e8fc;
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


/* 0001e92c FUN_0001e92c */

undefined4 FUN_0001e92c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0001e9a0 == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0001e9a0 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0001e9a0;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0001e99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 0001e9a4 FUN_0001e9a4 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0001e9a4(void)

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
  sprintf(acStack_110,DAT_0001ea94,_Var2);
  __stream = fopen(acStack_110,DAT_0001ea98);
  puVar1 = DAT_0001ea9c;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0001eaa0,DAT_0001eaa4,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_0001ea9c = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_0001eaac,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0001eaa0,DAT_0001eaa8,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0001eab0 FUN_0001eab0 */

int FUN_0001eab0(int param_1,int *param_2,int param_3,int param_4)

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
      if ((int *)*DAT_0001eb0c < piVar1) {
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


/* 0001eb10 FUN_0001eb10 */

void FUN_0001eb10(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0001eab0(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 0001eb34 FUN_0001eb34 */

int FUN_0001eb34(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0001eb10(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_0001e92c(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0001eba0;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


/* 0001eba4 FUN_0001eba4 */

undefined4 * FUN_0001eba4(void)

{
  undefined4 *__s;
  undefined4 local_10;
  
  local_10 = 0;
  __s = (undefined4 *)FUN_000242fc(&local_10,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_10;
  }
  return __s;
}


/* 0001ec04 FUN_0001ec04 */

void FUN_0001ec04(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 0001ec34 FUN_0001ec34 */

undefined4 FUN_0001ec34(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  bool bVar6;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_000242fc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0xc);
    *(void **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0001ed08;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar1 = 0;
      iVar4 = iVar3;
      iVar5 = iVar3;
      if (0 < iVar2) {
        do {
          bVar6 = iVar1 == param_2;
          iVar1 = iVar1 + 1;
          iVar5 = iVar4;
          if (bVar6) break;
          iVar5 = *(int *)(iVar4 + 8);
          iVar3 = iVar4;
          iVar4 = iVar5;
        } while (iVar1 < iVar2);
      }
      *(int *)((int)__s + 8) = iVar5;
      *(void **)(iVar3 + 8) = __s;
      goto LAB_0001ed08;
    }
    *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
LAB_0001ed08:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 0001ed1c FUN_0001ed1c */

int FUN_0001ed1c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = FUN_00023fcc(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)FUN_000242fc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    FUN_00024044(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0001ee0c;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if (param_2 < iVar3) {
      iVar2 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar3) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar2 < iVar3);
      }
      __s[2] = iVar4;
      goto LAB_0001ee0c;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_0001ee0c:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 0001ee20 FUN_0001ee20 */

undefined4 FUN_0001ee20(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_000242fc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(void **)(iVar1 + 8) = __s;
    }
    *(undefined4 *)((int)__s + 4) = param_2;
    if (iVar1 == 0) {
      *(void **)(param_1 + 0xc) = __s;
    }
    *(void **)(param_1 + 0x10) = __s;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 0001ee98 FUN_0001ee98 */

int FUN_0001ee98(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  
  iVar1 = FUN_00023fcc(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_000242fc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    FUN_00024044(param_2,iVar1);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    *(void **)(iVar2 + 8) = __s;
  }
  *(int *)((int)__s + 4) = iVar1;
  if (iVar2 == 0) {
    *(void **)(param_1 + 0xc) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 0001ef40 FUN_0001ef40 */

undefined4 FUN_0001ef40(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  bool bVar3;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)__s + 8);
  if (*(int *)((int)__s + 4) != param_2) {
    do {
      pvVar2 = __s;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar2 + 8);
      iVar1 = *(int *)((int)__s + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(int *)((int)pvVar2 + 8) = iVar1;
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar2;
    }
    memset(__s,0,0xc);
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 4) = iVar1 + -1;
    *(void **)(param_1 + 0x14) = __s;
    return 0;
  }
  pvVar2 = *(void **)(param_1 + 0x10);
  bVar3 = __s == pvVar2;
  if (bVar3) {
    pvVar2 = (void *)0x0;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (bVar3) {
    *(void **)(param_1 + 0x10) = pvVar2;
  }
  memset(__s,0,0xc);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 4) = iVar1 + -1;
  *(void **)(param_1 + 0x14) = __s;
  return 0;
}


/* 0001f01c FUN_0001f01c */

undefined4 FUN_0001f01c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  bool bVar4;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (__s_00 = *(void **)(param_1 + 0xc), __s_00 != (void *)0x0)) {
    pvVar3 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
      *(void **)(param_1 + 0xc) = pvVar3;
      memset(__s_00,0,0xc);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(void **)(param_1 + 0x14) = __s_00;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *(void **)((int)__s_00 + 8) = *(void **)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(void **)(param_1 + 0x14) = __s;
          return 0;
        }
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 0001f16c FUN_0001f16c */

undefined4 FUN_0001f16c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0001f17c FUN_0001f17c */

undefined4 FUN_0001f17c(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0001f184 FUN_0001f184 */

undefined4 FUN_0001f184(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0001f18c FUN_0001f18c */

undefined4 FUN_0001f18c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_0001ee20(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_0001ee98(param_2,*piVar2);
      if ((iVar1 == 0) || (iVar1 = FUN_0002406c(*piVar2,iVar1,piVar2[1]), iVar1 < 0)) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 0001f1fc FUN_0001f1fc */

int FUN_0001f1fc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_0001f288;
  iVar3 = 0;
  fprintf((FILE *)*DAT_0001f288,DAT_0001f28c,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0001f290,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 0001f294 FUN_0001f294 */

undefined4 FUN_0001f294(void)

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
  iVar4 = FUN_00020ad8(DAT_0001f78c,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0001f790,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_00020b68(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_0001f79c;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_0001f794;
    pcVar8 = DAT_0001f798;
  }
  else {
    iVar6 = FUN_0001f1fc(iVar4,DAT_0001f79c,DAT_0001f7a0,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_0001f794;
      pcVar8 = DAT_0001f7a4;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_0001f7a8,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_0001f794;
        uVar9 = 0x57;
        goto LAB_0001f748;
      }
      sVar7 = write(iVar4,DAT_0001f7b0,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_0001f794;
        pcVar8 = DAT_0001f7a4;
      }
      else {
        iVar6 = FUN_0001f1fc(iVar4,pcVar8,DAT_0001f7a0,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_0001f794;
          pcVar8 = DAT_0001f7a4;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_0001f7b4,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_0001f794;
            uVar9 = 0x68;
            goto LAB_0001f748;
          }
          sVar7 = write(iVar4,DAT_0001f7b8,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_0001f794;
            pcVar8 = DAT_0001f7a4;
          }
          else {
            iVar6 = FUN_0001f1fc(iVar4,pcVar8,DAT_0001f7a0,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_0001f794;
              pcVar8 = DAT_0001f7a4;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_0001f7b4,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_0001f794;
                uVar9 = 0x79;
                goto LAB_0001f748;
              }
              sVar7 = write(iVar4,DAT_0001f7bc,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_0001f794;
                pcVar8 = DAT_0001f7a4;
              }
              else {
                iVar6 = FUN_0001f1fc(iVar4,pcVar8,DAT_0001f7a0,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_0001f794;
                  pcVar8 = DAT_0001f7a4;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_0001f7b4,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_0001f794;
                    uVar9 = 0x8a;
                    goto LAB_0001f748;
                  }
                  sVar7 = write(iVar4,DAT_0001f7c0,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_0001f794;
                    pcVar8 = DAT_0001f7a4;
                  }
                  else {
                    iVar6 = FUN_0001f1fc(iVar4,pcVar8,DAT_0001f7a0,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_0001f794;
                      pcVar8 = DAT_0001f7a4;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_0001f7c4,3);
                      __src = DAT_0001f7cc;
                      psVar3 = DAT_0001f7c8;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_0001f794;
                        uVar9 = 0x9b;
LAB_0001f748:
                        fprintf(pFVar5,DAT_0001f7ac,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_0001f7c8;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_0001f7cc,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_0001f7cc);
                        *DAT_0001f7c8 = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_0001f79c;
                      piVar1 = DAT_0001f7d0;
                      for (iVar11 = *(int *)*DAT_0001f7d0; DAT_0001f79c = pcVar12,
                          DAT_0001f7d0 = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_0001f79c;
                        piVar1 = DAT_0001f7d0;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_0001f794;
                      memcpy(pcVar12 + iVar6 + 2,DAT_0001f7d4,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0001f7a4;
                      }
                      else {
                        iVar13 = FUN_0001f1fc(iVar4,pcVar12,DAT_0001f7a0,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_0001f7b4,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_0001f7d8,7);
                            FUN_0001f1fc(iVar4,pcVar12,DAT_0001f7a0,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_0001f748;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_0001f7a4;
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


/* 0001f7dc FUN_0001f7dc */

void FUN_0001f7dc(void)

{
  fsync(*DAT_0001f7e8);
  return;
}


/* 0001f7ec FUN_0001f7ec */

void FUN_0001f7ec(void)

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
  
  piVar3 = DAT_0001f8a8;
  puVar2 = DAT_0001f8a4;
  puVar1 = DAT_0001f8a0;
  sVar7 = *DAT_0001f8a4 - *DAT_0001f8a0;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_0001f8ac,(FILE *)*DAT_0001f8b0);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_0001f8b4),__n);
  uVar4 = DAT_0001f8b8;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0001cf1c(*piVar3,0,uVar4);
  return;
}


/* 0001f8bc FUN_0001f8bc */

void FUN_0001f8bc(void *param_1,size_t param_2)

{
  write(*DAT_0001f8d8,param_1,param_2);
  return;
}


/* 0001f944 FUN_0001f944 */

void FUN_0001f944(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  tm *ptVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  timeval tStack_894;
  time_t local_88c;
  char acStack_888 [1124];
  char acStack_424 [1023];
  undefined1 local_25;
  
  if (*DAT_0001fa40 <= param_1) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    local_88c = time((time_t *)0x0);
    ptVar2 = localtime(&local_88c);
    gettimeofday(&tStack_894,(__timezone_ptr_t)0x0);
    vsnprintf(acStack_424,DAT_0001fa44,param_5,&stack0x00000004);
    local_25 = 0;
    iVar4 = ptVar2->tm_min;
    iVar6 = ptVar2->tm_hour;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_00024538(tStack_894.tv_usec,1000);
    iVar4 = snprintf(acStack_888,DAT_0001fa48,DAT_0001fa4c,iVar6,iVar4,iVar5,uVar3,param_2,param_3,
                     param_4,acStack_424);
    if (0 < iVar4) {
      FUN_0001f8bc(acStack_888,iVar4);
    }
    *piVar1 = iVar7;
  }
  return;
}


/* 0001fa50 FUN_0001fa50 */

void FUN_0001fa50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_0001faf8 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_120,0xff,DAT_0001fafc,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4,pcVar3);
    FUN_0001f8bc(acStack_120,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


/* 0001fb00 FUN_0001fb00 */

void FUN_0001fb00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_0001fb64 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_0001fb68,param_2,param_3,param_4);
    FUN_0001f8bc(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 0001fb6c FUN_0001fb6c */

void FUN_0001fb6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_0001fc08 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_120,0xff,DAT_0001fc0c,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_0001f8bc(acStack_120,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


/* 0001fc60 FUN_0001fc60 */

int FUN_0001fc60(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001fc80;
  iVar2 = *DAT_0001fc80;
  *(undefined4 *)(DAT_0001fc84 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


/* 0001fc88 FUN_0001fc88 */

void FUN_0001fc88(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0001fcb4;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_0001fcb8 + iVar1 * 4 + -4)) {
    *DAT_0001fcb4 = iVar1 + -1;
  }
  return;
}


/* 0001fcbc FUN_0001fcbc */

void FUN_0001fcbc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0001fd44;
  puVar2 = DAT_0001fd40;
  fputs(DAT_0001fd48,(FILE *)*DAT_0001fd40);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_0001fd4c + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_0001e92c(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_0001fd50;
    }
    fprintf((FILE *)*puVar2,DAT_0001fd54,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


/* 0001fd58 FUN_0001fd58 */

undefined4 FUN_0001fd58(int param_1,int param_2)

{
  __pid_t _Var1;
  int __fd;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    return 0xffffffff;
  }
  if (_Var1 == 0) {
    _Var1 = setsid();
    if (_Var1 == -1) {
      return 0xffffffff;
    }
    if (param_1 == 0) {
      chdir(DAT_0001fde0);
    }
    if (param_2 == 0) {
      __fd = open(DAT_0001fde4,2,0);
      if (__fd == -1) {
        return 0xffffffff;
      }
      dup2(__fd,0);
      dup2(__fd,1);
      dup2(__fd,2);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


/* 0001fde8 FUN_0001fde8 */

void FUN_0001fde8(undefined4 *param_1)

{
  *param_1 = DAT_0001fe18;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = DAT_0001fe1c;
  param_1[2] = DAT_0001fe20;
  param_1[3] = DAT_0001fe24;
  return;
}


/* 0001fe28 FUN_0001fe28 */

void FUN_0001fe28(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_0001fee0;
    memcpy(__dest,param_2,uVar2);
    FUN_0001ff94(param_1,param_1 + 0x18);
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    FUN_0001ff94(param_1,(void *)(param_1 + 0x18));
    param_2 = (void *)((int)param_2 + 0x40);
  }
  __dest = (void *)(param_1 + 0x18);
LAB_0001fee0:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 0001fee8 FUN_0001fee8 */

void FUN_0001fee8(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint __n;
  undefined4 *__s;
  size_t __n_00;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  __n_00 = -uVar1 + 0x37;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (undefined4 *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_0001ff94(param_2,param_2 + 6);
    __n_00 = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n_00);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_0001ff94(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 0001ff94 FUN_0001ff94 */

void FUN_0001ff94(int *param_1,int *param_2)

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
  
  uVar17 = param_1[2];
  uVar15 = param_1[3];
  uVar16 = param_1[1];
  iVar2 = *param_2;
  uVar18 = *param_1 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar2 + DAT_00020970;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar3 = param_2[1];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar3 + DAT_00020974;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar4 = param_2[2];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar4 + DAT_00020978;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar5 = param_2[3];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar5 + DAT_0002097c;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar6 = param_2[4];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar6 + DAT_00020980;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar13 = param_2[5];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar13 + DAT_00020984;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar7 = param_2[6];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar7 + DAT_00020988;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar20 = param_2[7];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar20 + DAT_0002098c;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar14 = param_2[8];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar14 + DAT_00020990;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar8 = param_2[9];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar8 + DAT_00020994;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar11 = param_2[10];
  uVar17 = (uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar11) - 0xa44f;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar9 = param_2[0xb];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar9 + DAT_00020998;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar19 = param_2[0xc];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar19 + DAT_0002099c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar12 = param_2[0xd];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar12 + DAT_000209a0;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar10 = param_2[0xe];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar10 + DAT_000209a4;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar1 = param_2[0xf];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar1 + DAT_000209a8;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar3 + DAT_000209ac;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar7 + DAT_000209b0;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar9 + DAT_000209b4;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar2 + DAT_000209b8;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar13 + DAT_000209bc;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar11 + DAT_000209c0;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar1 + DAT_000209c4;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar6 + DAT_000209c8;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar8 + DAT_000209cc;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar10 + DAT_000209d0;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar5 + DAT_000209d4;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar14 + DAT_000209d8;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar12 + DAT_000209dc;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar4 + DAT_000209e0;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar20 + DAT_000209e4;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar19 + DAT_000209e8;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar13 + DAT_000209ec;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar14 + DAT_000209f0;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar9 + DAT_000209f4;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar10 + DAT_000209f8;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar3 + DAT_000209fc;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar6 + DAT_00020a00;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar20 + DAT_00020a04;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar11 + DAT_00020a08;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar12 + DAT_00020a0c;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar2 + DAT_00020a10;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar5 + DAT_00020a14;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar7 + DAT_00020a18;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar8 + DAT_00020a1c;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar19 + DAT_00020a20;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar1 + DAT_00020a24;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar4 + DAT_00020a28;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar2 + DAT_00020a2c;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar20 + DAT_00020a30;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar10 + DAT_00020a34;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar13 + DAT_00020a38;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar19 + DAT_00020a3c;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar5 + DAT_00020a40;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar11 + DAT_00020a44;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar3 + DAT_00020a48;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar14 + DAT_00020a4c;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar1 + DAT_00020a50;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar7 + DAT_00020a54;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar12 + DAT_00020a58;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar6 + DAT_00020a5c;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar9 + DAT_00020a60;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar4 + DAT_00020a64;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar8 + DAT_00020a68;
  param_1[3] = param_1[3] + uVar15;
  *param_1 = *param_1 + uVar18;
  param_1[1] = param_1[1] + (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  param_1[2] = param_1[2] + uVar17;
  return;
}


/* 00020a6c FUN_00020a6c */

void FUN_00020a6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_6c [88];
  
  FUN_0001fde8(auStack_6c);
  FUN_0001fe28(auStack_6c,param_1,param_2);
  FUN_0001fee8(param_3,auStack_6c);
  return;
}


/* 00020ab0 FUN_00020ab0 */

char * FUN_00020ab0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_00020ad4,0xff);
  pcVar2 = DAT_00020ad4;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 00020ad8 FUN_00020ad8 */

undefined4 FUN_00020ad8(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_00020ab0();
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


/* 00020b68 FUN_00020b68 */

int FUN_00020b68(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000233a0(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0001fa50(bVar2,DAT_00020c94,DAT_00020c98,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0001fa50(0);
    if (bVar2) {
      FUN_0001f944(0,DAT_00020c94,DAT_00020c98,0x61,DAT_00020c9c,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 00020ca0 FUN_00020ca0 */

int FUN_00020ca0(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  
  bVar2 = false;
  iVar1 = FUN_000233a0(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0001fa50(bVar2,DAT_00020da0,DAT_00020da4,0x74);
        return -1;
      }
    }
    iVar1 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar1) && (iVar1 = bind(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0001fa50(0);
    if (bVar2) {
      close(param_1);
    }
  }
  return -1;
}


/* 00020da8 FUN_00020da8 */

int FUN_00020da8(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_00020ca0();
  if (((-1 < __fd) && (iVar1 = FUN_000233a0(param_2,param_3), iVar1 != 0)) &&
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
    FUN_0001fa50(0,DAT_00020e60,DAT_00020e64,uVar2);
  }
  return -1;
}


/* 00020e68 FUN_00020e68 */

int FUN_00020e68(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_000233a0(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0001fa50(bVar2,DAT_00020f24,DAT_00020f28,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0001fa50(0,DAT_00020f24,DAT_00020f28,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 00020f2c FUN_00020f2c */

int FUN_00020f2c(int param_1,sockaddr *param_2,socklen_t param_3)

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
  iVar1 = FUN_000233a0(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0001fb00(0,DAT_00021198,DAT_0002119c,0xd9);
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
      FUN_0001fa50(bVar7,DAT_00021198,DAT_0002119c,0xe4);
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
        goto LAB_0002117c;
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
          if (uVar2 <= DAT_000211a4) {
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
            goto LAB_0002117c;
          }
        } while (iVar1 < 100);
        if (iVar1 != 100) {
          return param_1;
        }
        iVar1 = 0;
        goto LAB_0002117c;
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
LAB_0002117c:
  FUN_0001fa50(iVar1);
  if (bVar7) {
    close(param_1);
  }
  return -1;
}


/* 000211b0 FUN_000211b0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_000211b0(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0001fa50(bVar2,DAT_000212ac,DAT_000212b0,0x144);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_88,0x70);
  if ((iVar1 == 0) && (iVar1 = listen(param_1,1), iVar1 == 0)) {
    return param_1;
  }
  FUN_0001fa50(0);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 000212bc FUN_000212bc */

/* WARNING: Type propagation algorithm not settling */

int FUN_000212bc(int param_1,char *param_2)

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
      FUN_0001fa50(0,DAT_000213a4,DAT_000213a8,DAT_000213a0);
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
    FUN_0001fa50(0,DAT_000213a4,DAT_000213a8,DAT_000213ac);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 000213b0 FUN_000213b0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_000213b0(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0001fa50(0,DAT_00021490,DAT_00021494,0x188);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    FUN_0001fa50(0,DAT_00021490,DAT_00021494,DAT_00021498);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 000216f8 FUN_000216f8 */

ssize_t FUN_000216f8(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_0001fa50(0,DAT_0002180c,DAT_00021810,0x208);
  }
  else {
    iVar3 = FUN_000218c4(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0001fb00(0,DAT_0002180c,DAT_00021810,DAT_00021814);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_0002305c(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_0002300c(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_0001fa50(0,DAT_0002180c,DAT_00021810,DAT_00021818);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_00021be8(iVar3);
    }
  }
  return sVar4;
}


/* 0002181c FUN_0002181c */

int FUN_0002181c(int param_1,undefined4 param_2,int param_3)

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


/* 00021874 FUN_00021874 */

undefined4 FUN_00021874(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 000218c4 FUN_000218c4 */

uint FUN_000218c4(int param_1,uint param_2)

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
    iVar2 = ioctl(param_1,DAT_00021bc8,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar11 != 0)) {
        FUN_0001fb00(0,DAT_00021bcc,DAT_00021bd0,DAT_00021bd4);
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
            iVar2 = FUN_00021874(local_d4,puVar7 + 4);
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
              ioctl(param_1,DAT_00021bd8,&local_54);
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
                    ioctl(param_1,DAT_00021bdc,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00021be0,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00021be4,&local_54);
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


/* 00021be8 FUN_00021be8 */

void FUN_00021be8(void *param_1)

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


/* 00021d90 FUN_00021d90 */

char * FUN_00021d90(int param_1)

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
  
  puVar1 = DAT_00021f20;
  __stream = fopen((char *)*DAT_00021f20,DAT_00021f24);
  if (__stream == (FILE *)0x0) {
    FUN_0001f944(0,DAT_00021f30,DAT_00021f34,DAT_00021f38,DAT_00021f2c,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_00021f28 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_00021f40,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_00021f3c,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_0001f944(0,DAT_00021f30,DAT_00021f34,DAT_00021f50,DAT_00021f4c);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_00021f28,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_00021f28;
    if (*DAT_00021f28 == '\0') {
      FUN_0001f944(0,DAT_00021f30,DAT_00021f34,DAT_00021f48,DAT_00021f44);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


/* 00021f54 FUN_00021f54 */

char * FUN_00021f54(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_000218c4(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_00021d90(param_2);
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
          FUN_000230d0(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_00021be8(pcVar2);
  return __dest;
}


/* 00022018 FUN_00022018 */

void FUN_00022018(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00022108,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0002210c);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00022110);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00022114);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00022118);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0002211c);
  }
  puts(DAT_00022120);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00022124,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00022128,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0002212c,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00023180(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00022130,uVar1);
    return;
  }
  return;
}


/* 00022134 FUN_00022134 */

undefined1 * FUN_00022134(undefined4 param_1,uint param_2)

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
  
  __s = DAT_00022460;
  iVar1 = FUN_000233a0(DAT_00022460,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_00022464 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0001fb00(0,DAT_00022468,DAT_0002246c,DAT_00022470);
  }
  else {
    pcVar2 = getenv(DAT_00022474);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_00022478), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_0002247c;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_00022480);
    }
    local_84 = 0x10;
    iVar1 = FUN_00023354(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_0001f944(0,DAT_00022468,DAT_0002246c,DAT_00022488,DAT_00022484);
    }
    else {
      FUN_0001f944(0,DAT_00022468,DAT_0002246c,DAT_00022490,DAT_0002248c,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_00020f2c(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_0001fa50(0,DAT_00022468,DAT_0002246c,DAT_00022494);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_000224a0;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_00022498;
        if (sVar4 < 0) {
LAB_00022328:
          FUN_0001fa50(0,DAT_00022468,DAT_0002246c,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_0002249c;
        if (iVar5 < 0) goto LAB_00022328;
        if (iVar5 < 1) {
          FUN_0001fb00(0,DAT_00022468,DAT_0002246c,DAT_000224a4);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) {
            uVar6 = 0x3d4;
            goto LAB_00022328;
          }
          iVar5 = strncmp(acStack_78,DAT_000224a8,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_000224ac;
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


/* 000224b0 FUN_000224b0 */

undefined1 * FUN_000224b0(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000225d4;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000225d4,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000225d8);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000225dc);
    lVar4 = DAT_000225e0;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00023fc8(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00023180(DAT_000225d4,0x10);
      FUN_0001f944(0,DAT_000225c8,DAT_000225cc,DAT_000225f0,DAT_000225ec,uVar5);
      return DAT_000225d4;
    }
    FUN_0001f944(0,DAT_000225c8,DAT_000225cc,DAT_000225e8,DAT_000225e4,iVar3);
  }
  else {
    FUN_0001fb00(0,DAT_000225c8,DAT_000225cc,DAT_000225d0);
  }
  return (undefined1 *)0x0;
}


/* 000225f4 FUN_000225f4 */

int FUN_000225f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00022134();
  if ((iVar1 == 0) && (iVar1 = FUN_000224b0(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 00022630 FUN_00022630 */

undefined4 FUN_00022630(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00022724;
  if (iVar1 < 0) {
LAB_00022704:
    FUN_0001fb00(0,DAT_0002271c,DAT_00022720,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00022728,acStack_3c);
    if (iVar1 < 0) {
      FUN_0001f944();
    }
    else {
      uVar2 = FUN_0002300c(auStack_2c,DAT_0002271c,DAT_00022720,DAT_0002272c);
      iVar1 = FUN_0002311c(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00022734;
      if (iVar1 < 0) goto LAB_00022704;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00022738 FUN_00022738 */

undefined4 FUN_00022738(int param_1,undefined1 *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_00022940);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_000233a0(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_00021f54(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_0002300c(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_0002311c(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_00021be8(iVar1);
            return 0;
          }
          FUN_00021be8(iVar1);
        }
      }
      else {
        uVar5 = FUN_00022630(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_00023034(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_0001f944(0,DAT_00022930,DAT_00022934,DAT_0002294c,DAT_00022948,iVar1);
            FUN_0002305c(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_0002300c(local_9c);
          uVar3 = FUN_00023180(local_9c,uVar3);
          FUN_0001f944(0,DAT_00022930,DAT_00022934,DAT_00022954,DAT_00022950,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0002311c(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0001fb00(0);
  return 0xffffffff;
}


/* 00022960 FUN_00022960 */

undefined4 FUN_00022960(byte *param_1,undefined1 *param_2)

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
  if ((*(byte *)(*DAT_00022a9c + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 00022aa0 FUN_00022aa0 */

int FUN_00022aa0(undefined4 param_1)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_0001fa50(0,DAT_00022ba4,DAT_00022ba8,0x40);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_data[1] = (char)param_1;
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    local_2c.sa_data[0] = (char)((uint)param_1 >> 8);
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    iVar1 = setsockopt(__fd,1,2,&local_30,4);
    if (-1 < iVar1) {
      iVar1 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar1) {
        return __fd;
      }
      FUN_0001fa50(0,DAT_00022ba4,DAT_00022ba8,0x50);
    }
    close(__fd);
  }
  return -1;
}


/* 00022bac FUN_00022bac */

void FUN_00022bac(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte local_420 [1024];
  
  puVar2 = &stack0xffffffe0;
  uVar5 = 0;
  uVar6 = 0;
  sVar1 = strlen(param_3);
  iVar7 = 0;
  puVar3 = puVar2;
  do {
    *(int *)(puVar3 + -0x400) = iVar7;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0xff;
  do {
    iVar9 = *(int *)(puVar2 + -0x400);
    uVar4 = (uint)(byte)param_3[iVar7] + uVar4 + iVar9 & 0xff;
    iVar7 = iVar7 + 1;
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    iVar8 = iVar8 + -1;
    *(undefined4 *)(puVar2 + -0x400) = *(undefined4 *)(local_420 + uVar4 * 4);
    puVar2 = puVar2 + 4;
    *(int *)(local_420 + uVar4 * 4) = iVar9;
  } while (-1 < iVar8);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar9 = *(int *)(local_420 + uVar6 * 4);
      uVar5 = uVar5 + iVar9 & 0xff;
      iVar8 = *(int *)(local_420 + uVar5 * 4);
      *(int *)(local_420 + uVar6 * 4) = iVar8;
      *(int *)(local_420 + uVar5 * 4) = iVar9;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_420[(iVar9 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


/* 00022cac FUN_00022cac */

void FUN_00022cac(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 00022cbc FUN_00022cbc */

void FUN_00022cbc(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00023bac();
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


/* 00022cf4 FUN_00022cf4 */

int * FUN_00022cf4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 8);
    param_1[1] = *(int *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0001fc60(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_0001fc88(pcVar3);
    if (param_1[1] != 0) {
      return param_1;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00023bac();
  }
  return (int *)0x0;
}


/* 00022d50 FUN_00022d50 */

undefined4 FUN_00022d50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00023da0(0,param_1,DAT_00022d9c,DAT_00022da0);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00023df8(*param_1,0xffffffff);
  return uVar2;
}


/* 00022dbc FUN_00022dbc */

undefined4 FUN_00022dbc(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00022e9c();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  memset(__s + 4,0,0x50);
  thunk_FUN_0001eb10(__s + 4,0x14);
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_00022d50(param_1);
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


/* 00022e9c FUN_00022e9c */

void FUN_00022e9c(int param_1,int param_2,int param_3)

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
                    /* WARNING: Could not recover jumptable at 0x00022f28. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x00022ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 0002300c FUN_0002300c */

undefined4 FUN_0002300c(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 00023034 FUN_00023034 */

uint FUN_00023034(uint *param_1)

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


/* 0002305c FUN_0002305c */

undefined4 FUN_0002305c(uint *param_1,undefined4 param_2)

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


/* 00023094 FUN_00023094 */

void FUN_00023094(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_0002300c(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 000230d0 FUN_000230d0 */

size_t FUN_000230d0(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_000233a0(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_0002300c(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 0002311c FUN_0002311c */

uint FUN_0002311c(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_000233a0(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_0002300c(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 00023180 FUN_00023180 */

char * FUN_00023180(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_0002320c,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0002320c, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_00023210);
      strcat(DAT_0002320c,acStack_10);
      pcVar1 = DAT_0002320c;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 00023214 FUN_00023214 */

undefined4 FUN_00023214(byte *param_1,undefined1 *param_2)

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
  if ((*(byte *)(*DAT_00023350 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 00023354 FUN_00023354 */

undefined4 FUN_00023354(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_00023214(param_1,&local_90);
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


/* 000233a0 FUN_000233a0 */

undefined4 FUN_000233a0(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0001fb00(0,DAT_000233e8,DAT_000233ec,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 000233f0 FUN_000233f0 */

uint FUN_000233f0(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_000233a0();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 00023434 FUN_00023434 */

int FUN_00023434(char *param_1)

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
    fprintf((FILE *)*DAT_0002351c,DAT_00023520,pcVar2);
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


/* 00023524 FUN_00023524 */

ssize_t FUN_00023524(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000235dc;
  if (*DAT_000235dc < 0) {
    memset(&cStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000235e0,_Var2);
    iVar3 = FUN_00023434(&cStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_34);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000235e4,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 000235e8 FUN_000235e8 */

ssize_t FUN_000235e8(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_00023670;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_00023670) {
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


/* 00023674 FUN_00023674 */

char * FUN_00023674(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_00023700;
  memset(DAT_00023700,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00023704,param_1);
  iVar1 = FUN_00023524(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000235e8(pcVar2,DAT_00023708);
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


/* 0002370c FUN_0002370c */

void FUN_0002370c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_118 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0xff,param_1,&uStack_c);
  FUN_00023674(acStack_118);
  return;
}


/* 00023748 FUN_00023748 */

int FUN_00023748(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000237d0,0x200,DAT_000237cc,param_1,param_2);
  iVar1 = FUN_00023524(DAT_000237d0,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000235e8(DAT_000237d0,0x200);
  iVar1 = strncmp(DAT_000237d0,DAT_000237d4,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000237d8 FUN_000237d8 */

undefined4 FUN_000237d8(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_00023524(DAT_000238b0,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_000238b4, iVar2 = FUN_000235e8(DAT_000238b4,DAT_000238b8), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_000238bc,pcVar3);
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
        iVar2 = (*param_1)(param_2,DAT_000238c0,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 00023ab4 FUN_00023ab4 */

undefined4 FUN_00023ab4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((param_1 <= param_3) && (uVar1 = 0xffffffff, param_3 <= param_1)) &&
      (uVar1 = 1, param_2 <= param_4)) && (uVar1 = 0xffffffff, param_4 <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 00023ae4 FUN_00023ae4 */

void FUN_00023ae4(int param_1,int param_2,int param_3,int param_4,int *param_5)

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


/* 00023b1c FUN_00023b1c */

undefined4 FUN_00023b1c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_00023ba8;
  iVar3 = *DAT_00023ba8;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_00023ab4(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_00023ab4(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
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


/* 00023bac FUN_00023bac */

undefined4 FUN_00023bac(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00023c08;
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
    *DAT_00023c08 = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00023c0c FUN_00023c0c */

void FUN_00023c0c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_00023ca8;
  if (DAT_00023ca8 < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000244a0(uVar4,1000);
  iVar3 = FUN_000245e8(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_00023b1c(param_1);
  return;
}


/* 00023cac FUN_00023cac */

int FUN_00023cac(void)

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
  if (DAT_00023d98 < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00023d9c;
    __ptr = (int *)*DAT_00023d9c;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_00023ab4(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00023c0c(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_00023ae4(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_00024538(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


/* 00023da0 FUN_00023da0 */

undefined4 *
FUN_00023da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 00023de0 FUN_00023de0 */

void FUN_00023de0(void *param_1)

{
  FUN_00023bac();
  free(param_1);
  return;
}


/* 00023df8 FUN_00023df8 */

void FUN_00023df8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00023bac();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00023c0c();
    return;
  }
  return;
}


/* 00023e30 FUN_00023e30 */

void FUN_00023e30(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00023de0(param_1[2]);
  free(param_1);
  return;
}


/* 00023e58 FUN_00023e58 */

void FUN_00023e58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00023da0(param_1,param_2,param_3,DAT_00023e9c);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00023df8(uVar2,1);
  return;
}


/* 00023ea0 FUN_00023ea0 */

void FUN_00023ea0(void)

{
  if (*(code **)PTR_DAT_00023ed0 != (code *)0x0) {
    (**(code **)PTR_DAT_00023ed0)(*(undefined4 *)PTR_DAT_00023ed4);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00023ed8);
  return;
}


/* 00023f18 FUN_00023f18 */

void FUN_00023f18(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_00024538(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_00024538(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00023f90);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 00023f94 FUN_00023f94 */

void FUN_00023f94(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 00023fc8 FUN_00023fc8 */

void FUN_00023fc8(void)

{
  return;
}


/* 00023fcc FUN_00023fcc */

void * FUN_00023fcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 00024044 FUN_00024044 */

void FUN_00024044(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 0002406c FUN_0002406c */

undefined4 FUN_0002406c(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 000240b4 FUN_000240b4 */

void * FUN_000240b4(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_0002406c(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 000242fc FUN_000242fc */

int * FUN_000242fc(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  int *__s;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = param_2 + 3U & 0xfffffffc;
    piVar4 = (int *)*param_1;
    if (DAT_00024414 < uVar5) {
      FUN_0001f944(0,DAT_0002441c,DAT_00024420,0x6d,DAT_00024418,DAT_00024414,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = piVar4[2];
      while (uVar2 < uVar5) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_000243a8;
        uVar2 = piVar4[2];
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = piVar4[2];
        piVar4[2] = piVar4[2] - uVar5;
        return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
      }
    }
LAB_000243a8:
    uVar1 = 0xc;
    for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
      uVar1 = uVar1 + 1;
    }
    __size = 1 << (uVar1 & 0xff);
    __s = (int *)malloc(__size);
    piVar4 = __s;
    if (__s != (int *)0x0) {
      memset(__s,0,__size);
      *__s = *param_1;
      piVar4 = __s + 3;
      *param_1 = (int)__s;
      __s[2] = (__size - 8) - uVar5;
      __s[1] = __size - 8;
    }
  }
  return piVar4;
}


/* 00024424 FUN_00024424 */

void FUN_00024424(int *param_1)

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


/* 00024454 FUN_00024454 */

int FUN_00024454(byte *param_1,int param_2)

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


/* 000244a0 FUN_000244a0 */

uint FUN_000244a0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_0002477c();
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


/* 00024538 FUN_00024538 */

uint FUN_00024538(uint param_1,uint param_2)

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
    FUN_0002477c();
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


/* 000245e8 FUN_000245e8 */

uint FUN_000245e8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_0002477c();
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


/* 000246a8 FUN_000246a8 */

uint FUN_000246a8(uint param_1,uint param_2)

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
    FUN_0002477c();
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


/* 0002477c FUN_0002477c */

void FUN_0002477c(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 00024798 FUN_00024798 */

void FUN_00024798(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000247c0 + 0x247ac + DAT_000247c4);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 000247c8 FUN_000247c8 */

void FUN_000247c8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_000247fc;
  __ptr = DAT_000247fc + -1;
  if ((code *)DAT_000247fc[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_000247fc[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00023de0(puVar1[1]);
  free(__ptr);
  return;
}


/* 00024808 _DT_FINI */

void _DT_FINI(void)

{
  FUN_0000964c();
  return;
}


