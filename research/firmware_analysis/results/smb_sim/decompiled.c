/* 00009104 _DT_INIT */

void _DT_INIT(void)

{
  FUN_000095f8();
  FUN_000166dc();
  return;
}


/* 00009538 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_0000956c,in_stack_00000000,&stack0x00000004,DAT_00009570,DAT_00009568,param_1);
  return;
}


/* 00009574 FUN_00009574 */

void FUN_00009574(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000095e4;
  pcVar1 = DAT_000095e0;
  if (*DAT_000095e0 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000095e4;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000095e8 != (code *)0x0) {
    (*DAT_000095e8)(DAT_000095ec);
  }
  *pcVar1 = '\x01';
  return;
}


/* 000095f8 FUN_000095f8 */

void FUN_000095f8(void)

{
  if (DAT_00009638 != (code *)0x0) {
    (*DAT_00009638)(DAT_0000963c,DAT_00009640);
  }
  if (*DAT_00009644 != 0) {
    if (DAT_00009648 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_0001fe7c)();
      return;
    }
    return;
  }
  return;
}


/* 000096d0 FUN_000096d0 */

void FUN_000096d0(char *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  void *__ptr;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = strncmp(param_1,DAT_0000994c,5);
  if (iVar1 == 0) {
    iVar1 = atoi(param_1 + 6);
    *DAT_00009950 = iVar1;
  }
  else {
    iVar1 = strncmp(param_1,DAT_00009954,4);
    if (iVar1 == 0) {
      uVar2 = strtoul(param_1 + 4,(char **)0x0,0);
      if ((uVar2 - 1 < 0x20) && (puVar3 = (undefined4 *)FUN_0000c290(), puVar3 != (undefined4 *)0x0)
         ) {
        puVar7 = (undefined4 *)*puVar3;
        FUN_000117f0(0,DAT_0000995c,DAT_00009960,0xdb,DAT_00009958,puVar3[1]);
        puVar7[0x126] = 0;
        FUN_0000c5b0(puVar7,1);
        FUN_0000c518(puVar7,0);
        iVar1 = *DAT_00009964;
        puVar7[0x127] = 0;
        FUN_0000c520(puVar7,iVar1 == 0);
        FUN_0000a058(puVar7,0xb);
        FUN_0000cad8(*puVar7,DAT_00009968);
        return;
      }
    }
    else {
      iVar1 = strncmp(param_1,DAT_0000996c,3);
      if (iVar1 == 0) {
        uVar2 = strtoul(param_1 + 3,(char **)0x0,0);
        if ((uVar2 - 1 < 0x20) && (piVar4 = (int *)FUN_0000c290(), piVar4 != (int *)0x0)) {
          iVar1 = *piVar4;
          FUN_000117f0(0,DAT_0000995c,DAT_00009960,0xf2,DAT_00009970,piVar4[1]);
          FUN_0000c5b0(iVar1,0);
          FUN_0000c520(iVar1,0);
          *(undefined4 *)(iVar1 + 0x49c) = 1;
          *(undefined1 *)(iVar1 + 0x489) = 0;
          FUN_0000b058(iVar1);
          iVar1 = *(int *)(*(int *)(iVar1 + 0x224) + 0x18);
          *(undefined4 *)(iVar1 + DAT_00009974) = 0;
          *(undefined4 *)(iVar1 + DAT_00009978) = 1;
        }
      }
      else {
        iVar1 = strncmp(param_1,DAT_0000997c,6);
        if (iVar1 == 0) {
          uVar2 = strtoul(param_1 + 7,(char **)0x0,0);
          if ((uVar2 - 1 < 0x20) && (piVar4 = (int *)FUN_0000c290(), piVar4 != (int *)0x0)) {
            iVar1 = *piVar4;
            FUN_0000c5b0(iVar1,0);
            *(undefined4 *)(iVar1 + 0x49c) = 1;
            FUN_0000a058(iVar1,0x5d);
            *(undefined1 *)(iVar1 + 0x4a2) = 1;
            FUN_0000a278(iVar1);
            FUN_0000a058(iVar1,10);
            *(undefined1 *)(iVar1 + 0x489) = 0;
            FUN_0000b058(iVar1);
            return;
          }
        }
        else {
          iVar1 = strncmp(param_1,DAT_00009980,9);
          if (iVar1 == 0) {
            iVar1 = 1;
            do {
              iVar9 = *(int *)(DAT_0000c3dc + iVar1 * 4);
              iVar1 = iVar1 + 1;
              if (iVar9 != 0) {
                iVar5 = *(int *)(iVar9 + 0x224);
                *(undefined4 *)(*(int *)(iVar5 + 0x18) + DAT_0000c3e0) = 1;
                pcVar6 = (char *)FUN_0000c318(*(undefined4 *)(iVar5 + 4));
                iVar5 = DAT_0000c3e4;
                if (pcVar6 != (char *)0x0) {
                  __ptr = *(void **)(*(int *)(*(int *)(iVar9 + 0x224) + 0x18) + DAT_0000c3e4);
                  if (__ptr != (void *)0x0) {
                    free(__ptr);
                  }
                  iVar8 = *(int *)(*(int *)(iVar9 + 0x224) + 0x18);
                  pcVar6 = strdup(pcVar6);
                  *(char **)(iVar8 + iVar5) = pcVar6;
                  FUN_0000b058(iVar9);
                  FUN_0000d278(*(undefined4 *)(*(int *)(iVar9 + 0x224) + 4),DAT_0000c3e8);
                }
              }
            } while (iVar1 < 0x21);
            return;
          }
        }
      }
    }
  }
  return;
}


/* 00009984 FUN_00009984 */

void FUN_00009984(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char local_618 [512];
  char acStack_418 [1024];
  
  if ((param_2 & 1) != 0) {
    memset(acStack_418,0,0x400);
    memset(local_618,0,0x200);
    sVar1 = read(param_3,acStack_418,0x400);
    if (sVar1 < 1) {
      FUN_000118fc(0,DAT_00009a94,DAT_00009a98,DAT_00009a9c);
    }
    else {
      iVar2 = sVar1 + -1;
      iVar3 = 0;
      pcVar5 = acStack_418;
      if (iVar2 != -1) {
        do {
          iVar4 = iVar3 + 1;
          if (*pcVar5 == '\n') {
            local_618[iVar3] = '\0';
            iVar4 = 0;
            FUN_000096d0(local_618);
          }
          else {
            local_618[iVar3] = *pcVar5;
            if (DAT_00009aa0 < iVar4) {
              iVar4 = 0;
              FUN_000119ac(0,DAT_00009a94,DAT_00009a98,300);
            }
          }
          iVar2 = iVar2 + -1;
          iVar3 = iVar4;
          pcVar5 = pcVar5 + 1;
        } while (iVar2 != -1);
        if (0 < iVar4) {
          local_618[iVar4] = '\0';
          FUN_000096d0(local_618);
        }
      }
    }
  }
  return;
}


/* 00009aa4 FUN_00009aa4 */

undefined4 FUN_00009aa4(void)

{
  int iVar1;
  
  iVar1 = open(DAT_00009b04,0x800);
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_00009b08);
    return 0xffffffff;
  }
  open(DAT_00009b04,1,DAT_00009b0c,DAT_00009b10);
  FUN_0000eb6c(iVar1,1,0,DAT_00009b14);
  return 0;
}


/* 00009b18 FUN_00009b18 */

void FUN_00009b18(int param_1)

{
  if (*(int *)(param_1 + 4) < 0) {
    return;
  }
  FUN_0000eb1c(*(int *)(param_1 + 4),param_1,DAT_00009b4c);
  close(*(int *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}


/* 00009b50 FUN_00009b50 */

void FUN_00009b50(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_00009c10 == *param_1) || (0x20 < *DAT_00009c10)) {
    memset(acStack_418,0,0x400);
    iVar3 = 0;
    iVar1 = sprintf(acStack_418,DAT_00009c14,param_1[5],param_4,param_5);
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_418 + iVar1,DAT_00009c18,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_00009c1c,DAT_00009c20,0x88,acStack_418);
  }
  return;
}


/* 00009c24 FUN_00009c24 */

void FUN_00009c24(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  thunk_FUN_00015ac0(param_1[3]);
  sVar1 = sendto(*(int *)(iVar3 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar3 + 0x228),
                 *(socklen_t *)(iVar3 + 0x238));
  if (sVar1 < 0) {
    FUN_000118fc(0,DAT_00009d04,DAT_00009d00);
    *(char *)(iVar3 + 0x48b) = *(char *)(iVar3 + 0x48b) + -1;
    if (*(char *)(iVar3 + 0x48b) == '\0') {
      FUN_0000b7c0(iVar3);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x48b) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_00010dec(*(undefined4 *)(iVar3 + 0x24c),param_1);
    free((void *)param_1[1]);
    FUN_00015cf4(param_1[3]);
    free(param_1);
    return;
  }
  FUN_00015d0c(param_1[3],0xffffffff);
  return;
}


/* 00009d08 FUN_00009d08 */

int * FUN_00009d08(int param_1,void *param_2,size_t param_3,int param_4)

{
  undefined4 uVar1;
  void *__dest;
  int iVar2;
  int *__s;
  
  __s = (int *)0x0;
  if (*DAT_00009dec == 0) {
    __s = (int *)malloc(0x14);
    if (__s == (int *)0x0) {
      FUN_000118fc(0,DAT_00009df4,DAT_00009df0,0xb0);
    }
    else {
      memset(__s,0,0x14);
      __s[4] = param_4;
      *__s = param_1;
      __s[2] = param_3;
      __dest = malloc(param_3);
      uVar1 = DAT_00009df0;
      __s[1] = (int)__dest;
      if (__dest == (void *)0x0) {
        FUN_000118fc(0,DAT_00009df4,uVar1,0xb8);
        free(__s);
        __s = (int *)0x0;
      }
      else {
        memcpy(__dest,param_2,param_3);
        iVar2 = FUN_00015cb4(0x14,__s,DAT_00009df8,DAT_00009dfc);
        __s[3] = iVar2;
        FUN_00015d0c(iVar2,0xffffffff);
        FUN_00010ccc(*(undefined4 *)(param_1 + 0x24c),__s);
      }
    }
  }
  return __s;
}


/* 00009e00 FUN_00009e00 */

void FUN_00009e00(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  size_t local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  int local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [476];
  
  __n = param_3 + 0x20;
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  memset(&local_224,0,0x200);
  sVar5 = param_1[5];
  local_228 = 1;
  iVar2 = snprintf(acStack_268,0x40,DAT_0000a038,param_1[0x87],iVar4,sVar5);
  FUN_00012888(acStack_268,iVar2,&local_288);
  piVar1 = DAT_0000a044;
  local_214 = local_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  local_224 = DAT_0000a03c;
  local_21b = (undefined1)((uint)local_228 >> 0x18);
  local_21a = (undefined1)local_228;
  local_219 = (undefined1)((uint)local_228 >> 8);
  local_21c = (undefined1)((uint)local_228 >> 0x10);
  local_220 = sVar5;
  local_218 = iVar4;
  FUN_00009b50(param_1,param_2,param_3,iVar4,DAT_0000a040);
  memcpy(auStack_204,param_2,param_3);
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_21c,&local_220,param_3 + 0x1c);
      __n = param_3 + 0x24;
      local_220 = __n;
      auStack_200[param_3] = 0;
    }
    FUN_00014ac0(&local_224,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_224,__n,0x40), sVar3 < 0)) {
      FUN_000117f0(0,DAT_0000a04c,DAT_0000a050,0xcf,DAT_0000a048,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar3 < 0) {
      FUN_000117f0(0,DAT_0000a04c,DAT_0000a050,0xd2,DAT_0000a054,*param_1);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
    FUN_00009d08(param_1,&local_224,__n,1);
  }
  return;
}


/* 0000a058 FUN_0000a058 */

void FUN_0000a058(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined2 local_228;
  undefined1 uStack_226;
  undefined1 uStack_225;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 local_200;
  
  __n = 0x20;
  memset(&local_224,0,0x200);
  uVar3 = param_1[5];
  uStack_225 = (undefined1)((uint)param_2 >> 8);
  _local_228 = CONCAT12((char)param_2,1);
  iVar1 = snprintf(acStack_268,0x40,DAT_0000a25c,param_1[0x87],uVar3,uVar3);
  FUN_00012888(acStack_268,iVar1,&local_288);
  local_218 = param_1[5];
  local_214 = local_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  local_21b = (undefined1)((uint)_local_228 >> 0x18);
  local_219 = (undefined1)((uint)_local_228 >> 8);
  local_21c = (undefined1)((uint)_local_228 >> 0x10);
  local_21a = (undefined1)_local_228;
  local_224 = DAT_0000a264;
  local_220 = uVar3;
  if (*DAT_0000a260 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_21c,&local_220,0x1c);
      __n = 0x24;
      local_200 = 0;
      local_220 = 0x24;
    }
    FUN_00014ac0(&local_224,__n,*DAT_0000a260);
  }
  iVar1 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar1) && (sVar2 = send(iVar1,&local_224,__n,0x40), sVar2 < 0)) {
      FUN_000117f0(0,DAT_0000a26c,DAT_0000a270,0xe4,DAT_0000a268,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar2 = sendto(iVar1,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar2 < 0) {
      FUN_000117f0(0,DAT_0000a26c,DAT_0000a270,0xe7,DAT_0000a274,*param_1);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
    FUN_00009d08(param_1,&local_224,__n,1);
  }
  return;
}


/* 0000a278 FUN_0000a278 */

void FUN_0000a278(undefined4 *param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 local_200;
  
  FUN_000117f0(0,DAT_0000a4e8,DAT_0000a4ec,0xf5,DAT_0000a4e4,param_1[5],param_1[0x126],
               param_1[0x127]);
  if ((param_1[0x126] == 0) || (param_1[0x127] == 0)) {
    thunk_FUN_00015ac0(param_1[0x90]);
  }
  else {
    memset(&local_224,0,0x200);
    uVar3 = param_1[5];
    __n = 0x20;
    local_228 = 0x10001;
    iVar1 = snprintf(acStack_268,0x40,DAT_0000a4f0,param_1[0x87],uVar3,uVar3);
    FUN_00012888(acStack_268,iVar1,&local_288);
    local_218 = param_1[5];
    local_214 = local_288;
    uStack_210 = uStack_284;
    uStack_20c = uStack_280;
    uStack_208 = uStack_27c;
    local_21b = (undefined1)((uint)local_228 >> 0x18);
    local_219 = (undefined1)((uint)local_228 >> 8);
    local_21c = (undefined1)((uint)local_228 >> 0x10);
    local_21a = (undefined1)local_228;
    local_224 = DAT_0000a4f4;
    local_220 = uVar3;
    FUN_00015d0c(param_1[0x90],0xffffffff);
    if (*DAT_0000a4f8 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_21c,&local_220,0x1c);
        local_200 = 0;
        local_220 = 0x24;
      }
      FUN_00014ac0(&local_224,__n,*DAT_0000a4f8);
    }
    iVar1 = param_1[1];
    if (param_1[3] == 1) {
      if (iVar1 < 0) {
        return;
      }
      sVar2 = send(iVar1,&local_224,__n,0x40);
      if (sVar2 < 0) {
        FUN_000117f0(0,DAT_0000a4e8,DAT_0000a4ec,0xfb,DAT_0000a4fc,*param_1);
        FUN_00009b18(param_1);
        FUN_00015d0c(param_1[0x91],1);
      }
    }
    else {
      sVar2 = sendto(iVar1,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
      if (sVar2 < 0) {
        *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
        if (*(char *)((int)param_1 + 0x48b) == '\0') {
          FUN_0000b7c0(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x48b) = 10;
      }
      FUN_00009d08(param_1,&local_224,__n,1);
    }
    if ((*(char *)(param_1 + 0x128) == '\0') && (*(char *)(param_1 + 0x12a) == '\x01')) {
      FUN_00015d0c(param_1[0x120],0xffffffff);
    }
  }
  FUN_00015d0c(param_1[0x8f],0xffffffff);
  return;
}


/* 0000a500 FUN_0000a500 */

void FUN_0000a500(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t __n;
  size_t sVar5;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 uStack_228;
  undefined4 uStack_224;
  size_t sStack_220;
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_21a;
  undefined1 uStack_219;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [476];
  
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  memset(&uStack_224,0,0x200);
  sVar5 = param_1[5];
  uStack_228 = 0x4d0001;
  iVar2 = snprintf(acStack_268,0x40,DAT_0000c1dc,param_1[0x87],iVar4,sVar5);
  FUN_00012888(acStack_268,iVar2,&uStack_288);
  uStack_214 = uStack_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  uStack_224 = DAT_0000c1e0;
  uStack_219 = (undefined1)((uint)uStack_228 >> 8);
  uStack_21c = (undefined1)((uint)uStack_228 >> 0x10);
  uStack_21b = (undefined1)((uint)uStack_228 >> 0x18);
  uStack_21a = (undefined1)uStack_228;
  sStack_220 = sVar5;
  iStack_218 = iVar4;
  sVar5 = strlen(param_2);
  memcpy(auStack_204,param_2,sVar5);
  sVar5 = strlen(param_2);
  piVar1 = DAT_0000c1e4;
  iVar2 = *DAT_0000c1e4;
  __n = sVar5 + 0x20;
  auStack_204[sVar5] = 0;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      __n = sVar5 + 0x24;
      memmove(&uStack_21c,&sStack_220,sVar5 + 0x1c);
      sStack_220 = __n;
      auStack_200[sVar5] = 0;
    }
    FUN_00014ac0(&uStack_224,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&uStack_224,__n,0x40), sVar3 < 0)) {
      FUN_000117f0(0,DAT_0000c1ec,DAT_0000c1f0,0x11c,DAT_0000c1e8,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&uStack_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar3 < 0) {
      FUN_000117f0(0,DAT_0000c1ec,DAT_0000c1f0,DAT_0000c1f8,DAT_0000c1f4);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
  }
  return;
}


/* 0000a508 FUN_0000a508 */

void FUN_0000a508(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t __n;
  size_t sVar5;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  size_t local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  int local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [476];
  
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  memset(&local_224,0,0x200);
  sVar5 = param_1[5];
  local_228 = 0x4c0001;
  iVar2 = snprintf(acStack_268,0x40,DAT_0000c1dc,param_1[0x87],iVar4,sVar5);
  FUN_00012888(acStack_268,iVar2,&local_288);
  local_214 = local_288;
  uStack_210 = uStack_284;
  uStack_20c = uStack_280;
  uStack_208 = uStack_27c;
  local_224 = DAT_0000c1e0;
  local_219 = (undefined1)((uint)local_228 >> 8);
  local_21c = (undefined1)((uint)local_228 >> 0x10);
  local_21b = (undefined1)((uint)local_228 >> 0x18);
  local_21a = (undefined1)local_228;
  local_220 = sVar5;
  local_218 = iVar4;
  sVar5 = strlen(param_2);
  memcpy(auStack_204,param_2,sVar5);
  sVar5 = strlen(param_2);
  piVar1 = DAT_0000c1e4;
  iVar2 = *DAT_0000c1e4;
  __n = sVar5 + 0x20;
  auStack_204[sVar5] = 0;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      __n = sVar5 + 0x24;
      memmove(&local_21c,&local_220,sVar5 + 0x1c);
      local_220 = __n;
      auStack_200[sVar5] = 0;
    }
    FUN_00014ac0(&local_224,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_224,__n,0x40), sVar3 < 0)) {
      FUN_000117f0(0,DAT_0000c1ec,DAT_0000c1f0,0x11c,DAT_0000c1e8,*param_1);
      FUN_00009b18(param_1);
      FUN_00015d0c(param_1[0x91],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
    if (sVar3 < 0) {
      FUN_000117f0(0,DAT_0000c1ec,DAT_0000c1f0,DAT_0000c1f8,DAT_0000c1f4);
      *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
      if (*(char *)((int)param_1 + 0x48b) == '\0') {
        FUN_0000b7c0(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x48b) = 10;
    }
  }
  return;
}


/* 0000a510 FUN_0000a510 */

char FUN_0000a510(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x26c);
  if (iVar1 == 0 && param_2 == -1) {
    uVar2 = 1;
  }
  else if (iVar1 == 1 && param_2 == '\x10') {
    uVar2 = 2;
  }
  else if (iVar1 == 2) {
    param_2 = '\x11';
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    if (iVar1 == 3) {
      param_2 = -2;
    }
  }
  *(undefined4 *)(param_1 + 0x26c) = uVar2;
  return param_2;
}


/* 0000a570 FUN_0000a570 */

int FUN_0000a570(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  param_3 = param_3 + -3;
  iVar2 = *(int *)(param_1 + 0x4a4);
  iVar1 = iVar2;
  if (iVar2 != 0) {
    if (param_3 <= iVar2) {
      *(undefined4 *)(param_1 + 0x4a4) = 0;
    }
    iVar1 = 0;
    if (iVar2 < param_3) {
      FUN_000117f0(0,DAT_0000a5e0,DAT_0000a5e4,DAT_0000a5e8,DAT_0000a5ec,
                   *(undefined4 *)(param_1 + 0x14),param_3,iVar2);
      iVar1 = -1;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
    }
  }
  return iVar1;
}


/* 0000a5f0 FUN_0000a5f0 */

void FUN_0000a5f0(int param_1)

{
  int iVar1;
  void *__s;
  
  __s = (void *)(param_1 + 0x274);
  thunk_FUN_00015ac0(*(undefined4 *)(param_1 + 0x270));
  if (0 < *(int *)(param_1 + 0x474)) {
    iVar1 = FUN_0000a570(param_1,__s,*(int *)(param_1 + 0x474));
    if (iVar1 == 0) {
      FUN_00009e00(param_1,__s,*(undefined4 *)(param_1 + 0x474));
    }
    *(undefined4 *)(param_1 + 0x474) = 0;
    memset(__s,0,0x200);
  }
  **(undefined4 **)(param_1 + 0x270) = 0x6e;
  return;
}


/* 0000a65c FUN_0000a65c */

void FUN_0000a65c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  socklen_t local_4a0;
  undefined1 auStack_49c [1024];
  sockaddr asStack_9c [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000a740:
    if ((param_2 & 8) != 0) {
      FUN_00012948(param_3);
      FUN_000118fc(0,DAT_0000a7bc,DAT_0000a7c0,DAT_0000a7cc);
      iVar4 = FUN_000117f0(0,DAT_0000a7bc,DAT_0000a7c0,DAT_0000a7d4,DAT_0000a7d0,
                           *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 4),param_3);
      iVar5 = *(int *)(param_1 + 0x4b8);
      iVar6 = iVar5 + 1;
      *(int *)(param_1 + 0x4b8) = iVar6;
      if (0x1e < iVar6) {
        iVar4 = param_1;
      }
      if (iVar6 != 0x1e && iVar5 + -0x1d < 0 == SBORROW4(iVar6,0x1e)) {
        FUN_0000b7c0(iVar4);
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    memset(auStack_49c,0,0x400);
    local_4a0 = 0x80;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_49c,0x400,0,asStack_9c,&local_4a0);
      if (-1 < sVar2) {
        if (*DAT_0000a7c8 != 0) {
          FUN_00014ac0(auStack_49c,sVar2);
        }
        *(socklen_t *)(param_1 + 0x238) = local_4a0;
        *(int *)(param_1 + 4) = param_3;
        FUN_0000ac74(param_1,auStack_49c,sVar2);
        goto LAB_0000a740;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_000118fc(0,DAT_0000a7bc,DAT_0000a7c0,DAT_0000a7c4);
  }
  return;
}


/* 0000a7d8 FUN_0000a7d8 */

void FUN_0000a7d8(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  char *__s1;
  char *__src;
  bool bVar7;
  int local_82c;
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  char acStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    local_82c = 0;
    local_828[0] = 0;
    memset(acStack_424,0,0x400);
    __n = recv(param_3,acStack_424,0x400,0x40);
    piVar2 = DAT_0000aa68;
    if ((int)__n < 1) {
      FUN_000118fc(0,DAT_0000aa5c,DAT_0000aa60,DAT_0000aa64);
      FUN_00009b18(param_1);
      FUN_00015d0c(*(undefined4 *)(param_1 + 0x244),1);
      return;
    }
    if (*DAT_0000aa68 == 0) {
      local_82c = DAT_0000aa58;
      __src = acStack_424;
      if (0xb < (int)__n) {
LAB_0000a924:
        __s1 = __src + 0xc;
        iVar6 = 0;
        if ((int)(__n - 0xc) < 1) {
LAB_0000a9f0:
          FUN_0000ac74(param_1,__src,__n);
          return;
        }
        do {
          iVar3 = strncmp(__s1,(char *)&local_82c,4);
          iVar6 = iVar6 + 1;
          if (iVar3 == 0) {
            bVar1 = __s1[8];
            bVar7 = 9 < bVar1;
            if (bVar1 != 10) {
              bVar7 = bVar1 != 0;
            }
            if ((((!bVar7 || (bVar1 == 10 || bVar1 == 1)) || (bVar1 == 0x32 || bVar1 == 0xb)) ||
                (bVar1 == 0xc9 || bVar1 == 200)) ||
               ((bVar1 == 100 || bVar1 == 0x3c || (bVar1 == 0x5c)))) goto LAB_0000a998;
          }
          __s1 = __s1 + 1;
          if ((int)(__n - 0xc) <= iVar6) goto LAB_0000a9f0;
        } while( true );
      }
    }
    else {
      iVar6 = 0;
      do {
        memcpy(&local_824,acStack_424 + iVar6,__n);
        FUN_00014ac0(&local_824,__n,*piVar2);
        iVar3 = local_820;
        if (local_824 != DAT_0000aa58) {
          return;
        }
        iVar6 = iVar6 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        FUN_0000ac74(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
LAB_0000aa0c:
  if ((param_2 & 8) != 0) {
    FUN_00012948(param_3);
    iVar6 = FUN_000118fc(0,DAT_0000aa5c,DAT_0000aa60,DAT_0000aa6c);
    iVar3 = *(int *)(param_1 + 0x4b8);
    iVar4 = iVar3 + 1;
    *(int *)(param_1 + 0x4b8) = iVar4;
    if (0x1e < iVar4) {
      iVar6 = param_1;
    }
    if (iVar4 != 0x1e && iVar3 + -0x1d < 0 == SBORROW4(iVar4,0x1e)) {
      FUN_0000b7c0(iVar6);
    }
  }
  return;
LAB_0000a998:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  FUN_0000ac74(param_1,&local_824,sVar5);
  __n = __n - sVar5;
  __src = __s1;
  if ((int)__n < 0xc) goto LAB_0000aa0c;
  goto LAB_0000a924;
}


/* 0000ac74 FUN_0000ac74 */

void FUN_0000ac74(uint *param_1,int *param_2,int param_3)

{
  char cVar1;
  short sVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  uint extraout_r3;
  int iVar6;
  uint uVar7;
  size_t __n;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  char acStack_268 [64];
  undefined4 local_228;
  undefined4 local_224;
  uint local_220;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  int local_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [12];
  undefined1 local_1f8;
  undefined4 local_1c;
  uint local_18;
  
  if (*param_2 != DAT_0000af60) {
    return;
  }
  cVar1 = (char)param_2[2];
  thunk_FUN_00015ac0(param_1[0x91]);
  if ((cVar1 == '\0') && (*(char *)((int)param_1 + 0x4a1) == '\0')) {
    if ((*(char *)((int)param_1 + 0x4a3) != '\0') && (*DAT_0000af64 != 0)) {
      *(undefined1 *)((int)param_1 + 0x4a1) = 1;
      FUN_0000b058(param_1);
      return;
    }
    iVar6 = param_2[3];
    local_1c = DAT_0000af68;
    FUN_00009b50(param_1,param_2 + 8,param_3 + -0x20,iVar6);
    iVar6 = FUN_0000bf38(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000be98(param_1,iVar6), iVar6 == 0)) {
      FUN_0000be48(param_1,param_2 + 8,param_3 + -0x20);
    }
  }
  else if ((cVar1 == '2') && (*(char *)((int)param_1 + 0x4a1) == '\0')) {
    FUN_0000b058(param_1);
  }
  else {
    if (cVar1 != '<') {
      if (cVar1 == '\x01') {
        if (param_1[0x12f] == 0) {
          if (param_1[299] != 0) {
            FUN_0000a508(param_1);
          }
          if (param_1[300] != 0) {
            FUN_0000a500(param_1);
          }
        }
        param_1[0x12f] = 1;
        FUN_00015d0c(param_1[0x90],0xffffffff);
        if ((char)param_1[0x128] != '\0') {
          *(uint *)param_1[0x8f] = *param_1 + 20000;
          local_18 = *param_1;
          local_1c = DAT_0000af6c;
          FUN_000117f0(0,DAT_0000af78,DAT_0000af70,DAT_0000af74);
          FUN_0000c5b0(param_1,0);
          *(undefined4 *)(param_1[0x86] + 8) = 0;
          *(undefined1 *)(param_1 + 0x128) = 0;
        }
        return;
      }
      if (cVar1 == -0x38) {
        FUN_0000a058(param_1,0xc9);
        return;
      }
      if (cVar1 == 'd') {
        iVar5 = param_2[3];
        memset(&local_224,0,0x200);
        uVar7 = param_1[5];
        local_228 = 0x640001;
        __n = 0x28;
        iVar6 = snprintf(acStack_268,0x40,DAT_0000ac58,param_1[0x87],iVar5,uVar7);
        FUN_00012888(acStack_268,iVar6,&local_288);
        local_214 = local_288;
        uStack_210 = uStack_284;
        uStack_20c = uStack_280;
        uStack_208 = uStack_27c;
        local_224 = DAT_0000ac5c;
        local_21b = (undefined1)((uint)local_228 >> 0x18);
        local_219 = (undefined1)((uint)local_228 >> 8);
        local_21c = (undefined1)((uint)local_228 >> 0x10);
        local_21a = (undefined1)local_228;
        local_220 = uVar7;
        local_218 = iVar5;
        memcpy(auStack_204,param_2 + 8,8);
        if (*DAT_0000ac60 != 0) {
          if (param_1[3] == 1) {
            __n = 0x2c;
            memmove(&local_21c,&local_220,0x24);
            local_1f8 = 0;
            local_220 = 0x2c;
          }
          FUN_00014ac0(&local_224,__n,*DAT_0000ac60);
        }
        uVar7 = param_1[1];
        if (param_1[3] == 1) {
          if ((-1 < (int)uVar7) && (sVar3 = send(uVar7,&local_224,__n,0x40), sVar3 < 0)) {
            FUN_000117f0(0,DAT_0000ac68,DAT_0000ac6c,DAT_0000ac70,DAT_0000ac64,*param_1);
            FUN_00009b18(param_1);
            FUN_00015d0c(param_1[0x91],1);
          }
        }
        else {
          sVar3 = sendto(uVar7,&local_224,__n,0x40,(sockaddr *)(param_1 + 0x8a),param_1[0x8e]);
          if (sVar3 < 0) {
            FUN_000118fc(0,DAT_0000ac68,DAT_0000ac6c,0x1f8);
            *(char *)((int)param_1 + 0x48b) = *(char *)((int)param_1 + 0x48b) + -1;
            if (*(char *)((int)param_1 + 0x48b) == '\0') {
              FUN_0000b7c0(param_1);
            }
          }
          else {
            *(undefined1 *)((int)param_1 + 0x48b) = 10;
          }
        }
        return;
      }
      if (cVar1 != '\\') {
        return;
      }
      sVar2 = *(short *)((int)param_2 + 10);
      if (sVar2 == 0) {
        uVar7 = (uint)(byte)param_1[0x128];
        if (uVar7 != 0) {
          local_18 = *param_1;
          local_1c = DAT_0000af6c;
          FUN_000117f0(0,DAT_0000af78,DAT_0000af70,DAT_0000af84);
          FUN_0000c5b0(param_1,0);
          uVar7 = param_1[0x86];
          *(undefined4 *)(uVar7 + 8) = 0;
        }
      }
      else {
        local_18 = *param_1;
        local_1c = DAT_0000af7c;
        FUN_000117f0(0,DAT_0000af78,DAT_0000af70,DAT_0000af80);
        FUN_0000c528(param_1,1,0);
        *(undefined4 *)(param_1[0x86] + 8) = 1;
        FUN_0000c518(param_1,0);
        uVar7 = extraout_r3;
      }
      if (sVar2 == 0) {
        uVar7 = *param_1;
      }
      piVar4 = (int *)param_1[0x8f];
      if (sVar2 == 0) {
        iVar6 = uVar7 + 20000;
      }
      else {
        iVar6 = 2000;
      }
      *(char *)(param_1 + 0x128) = (char)sVar2;
      *piVar4 = iVar6;
      if (sVar2 == 0) {
        return;
      }
      goto LAB_0000af48;
    }
    FUN_00010068();
  }
  piVar4 = (int *)param_1[0x90];
LAB_0000af48:
  FUN_00015d0c(piVar4,0xffffffff);
  return;
}


/* 0000af88 FUN_0000af88 */

void FUN_0000af88(int param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x24c));
  while ((iVar1 != 0 && (__ptr = (void *)FUN_00011030(iVar1), __ptr != (void *)0x0))) {
    iVar1 = FUN_00011028(iVar1);
    FUN_00010dec(*(undefined4 *)(param_1 + 0x24c),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_00015cf4(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  }
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x248));
  while ((iVar1 != 0 && (iVar2 = FUN_00011030(iVar1), iVar2 != 0))) {
    iVar1 = FUN_00011028(iVar1);
    FUN_0000bf0c(iVar2);
  }
  memset((void *)(param_1 + 0x274),0,0x200);
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined1 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 600) = 0;
  *(undefined1 *)(param_1 + 0x259) = 0;
  *(undefined1 *)(param_1 + 0x25a) = 0;
  *(undefined1 *)(param_1 + 0x25b) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}


/* 0000b058 FUN_0000b058 */

void FUN_0000b058(undefined4 *param_1)

{
  *(undefined1 *)(param_1[0x89] + 0x26) = 0xff;
  if (*(char *)((int)param_1 + 0x489) == '\0') {
    FUN_000117f0(0,DAT_0000b130,DAT_0000b12c,0x288,DAT_0000b134,param_1[5]);
    *(undefined1 *)(param_1 + 0x122) = 5;
    param_1[0x126] = 0;
    FUN_0000cad8(*param_1,DAT_0000b138);
    FUN_000117f0(0,DAT_0000b130,DAT_0000b12c,DAT_0000b140,DAT_0000b13c,*param_1);
    FUN_0000c5b0(param_1,1);
    FUN_0000c518(param_1,0);
    FUN_0000af88(param_1);
    *(undefined1 *)((int)param_1 + 0x489) = 1;
    FUN_00015d0c(param_1[0x120],0xffffffff);
    FUN_00015d0c(param_1[0x121],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x48a) = 1;
    *(undefined1 *)(param_1 + 0x12a) = 1;
  }
  FUN_00015d0c(param_1[0x11f],0xffffffff);
  return;
}


/* 0000b1ec FUN_0000b1ec */

void FUN_0000b1ec(undefined4 *param_1)

{
  thunk_FUN_00015ac0(param_1[0x120]);
  FUN_000117f0(0,DAT_0000b268,DAT_0000b264,0x2b8,DAT_0000b260,*param_1);
  FUN_0000c5b0(param_1,0);
  FUN_0000c518(param_1,0);
  *(undefined1 *)(param_1 + 0x12a) = 0;
  *(undefined1 *)((int)param_1 + 0x48a) = 1;
  *(undefined1 *)((int)param_1 + 0x489) = 1;
  FUN_00015d0c(param_1[0x11e],0xffffffff);
  return;
}


/* 0000b288 FUN_0000b288 */

undefined4 FUN_0000b288(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char acStack_fc [96];
  char acStack_9c [128];
  
  __stream = fopen(DAT_0000b37c,DAT_0000b380);
  if (__stream == (FILE *)0x0) {
    FUN_000118fc(0,DAT_0000b384,DAT_0000b388,DAT_0000b38c);
  }
  else {
    iVar4 = 0;
    do {
      pcVar1 = fgets(acStack_9c,0x80,__stream);
      iVar4 = iVar4 + 1;
      if (pcVar1 == (char *)0x0) break;
      sVar2 = strlen(acStack_9c);
      if (sVar2 < 0x81) {
        memset(param_2,0,0x2e);
        memset(acStack_fc,0,0x60);
        sscanf(acStack_9c,DAT_0000b390,param_2,acStack_fc);
        iVar3 = strcmp(acStack_fc,param_1);
        if (iVar3 == 0) {
          fclose(__stream);
          return 0;
        }
      }
    } while (iVar4 < 10);
    fclose(__stream);
  }
  return 0xffffffff;
}


/* 0000b394 FUN_0000b394 */

char * FUN_0000b394(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000b288();
  if (iVar1 == 0) {
    return param_2;
  }
  phVar2 = gethostbyname(param_1);
  if (phVar2 != (hostent *)0x0) {
    iVar1 = phVar2->h_addrtype;
    if ((iVar1 == 2) || (iVar1 == 10)) {
      if (*phVar2->h_addr_list != (char *)0x0) {
        pcVar3 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
        return pcVar3;
      }
    }
    else {
      fprintf((FILE *)*DAT_0000b434,DAT_0000b43c,param_1);
    }
    return (char *)0x0;
  }
  fprintf((FILE *)*DAT_0000b434,DAT_0000b438,param_1);
  return (char *)0x0;
}


/* 0000b440 FUN_0000b440 */

undefined4 FUN_0000b440(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  
  if (-1 < param_1[1]) {
    FUN_00009b18();
  }
  thunk_FUN_00015ac0(param_1[0x91]);
  iVar2 = param_1[2];
  param_1[2] = iVar2 + 200;
  local_28 = 2;
  local_27 = 0;
  if (DAT_0000b630 < iVar2 + 200) {
    param_1[2] = *DAT_0000b634 + *param_1;
  }
  local_25 = (undefined1)param_1[2];
  local_26 = (undefined1)((uint)param_1[2] >> 8);
  local_24 = 0;
  iVar2 = FUN_00012abc(0xffffffff,&local_28,0x10);
  param_1[1] = iVar2;
  if (iVar2 < 0) {
    FUN_000117f0(0,DAT_0000b63c,DAT_0000b640,DAT_0000b644,DAT_0000b638);
  }
  else {
    FUN_0000b658(param_1,param_1[0x88],param_1[3]);
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    FUN_000117f0(0,DAT_0000b63c,DAT_0000b640,0x318,DAT_0000b648,*param_1,iVar3,iVar4);
    iVar2 = connect(param_1[1],(sockaddr *)(param_1 + 0x8a),0x10);
    if (-1 < iVar2) {
      FUN_000117f0(0,DAT_0000b63c,DAT_0000b640,800,DAT_0000b650,*param_1,iVar3,iVar4);
      FUN_0000eb6c(param_1[1],1,param_1,DAT_0000b654);
      if (*(char *)((int)param_1 + 0x4a2) != '\0') {
        FUN_0000a058(param_1,0x5d);
      }
      FUN_0000a278(param_1);
      if (*(char *)((int)param_1 + 0x4a2) != '\0') {
        FUN_0000a058(param_1,10);
      }
      param_1[0x12f] = 0;
      *(undefined1 *)((int)param_1 + 0x4a2) = 0;
      return 0;
    }
    close(param_1[1]);
    param_1[1] = -1;
    pcVar1 = inet_ntoa((in_addr)param_1[0x8b]);
    FUN_000117f0(0,DAT_0000b63c,DAT_0000b640,0x31c,DAT_0000b64c,*param_1,pcVar1,
                 (param_1[0x8a] & 0xffff0000U) >> 8 & 0xff00 | (uint)param_1[0x8a] >> 0x18);
  }
  FUN_00015d0c(param_1[0x91],1);
  return 0xffffffff;
}


/* 0000b658 FUN_0000b658 */

void FUN_0000b658(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_d0;
  undefined1 auStack_cc [48];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  
  uVar2 = DAT_0000b7a0;
  if (param_3 == 1) {
    uVar2 = DAT_0000b79c;
  }
  local_d0 = 0x80;
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000b7a4 != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000b394(__s,auStack_cc,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000b7ac,DAT_0000b7a8);
    free(__s);
  }
  else {
    free(__s);
    FUN_000117f0(0,DAT_0000b7b8,DAT_0000b7bc,DAT_0000b7b4,DAT_0000b7b0,auStack_cc,uVar2);
    memset(&local_9c,0,local_d0);
    iVar3 = FUN_00015268(auStack_cc,&local_9c,&local_d0);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x228) = local_9c;
      *(undefined4 *)(param_1 + 0x22c) = uStack_98;
      *(undefined4 *)(param_1 + 0x230) = uStack_94;
      *(undefined4 *)(param_1 + 0x234) = uStack_90;
      *(size_t *)(param_1 + 0x238) = local_d0;
      *(char *)(param_1 + 0x22b) = (char)uVar2;
      *(char *)(param_1 + 0x22a) = (char)(uVar2 >> 8);
      if (param_3 != 1) {
        FUN_0000a278(param_1);
      }
    }
  }
  return;
}


/* 0000b7c0 FUN_0000b7c0 */

void FUN_0000b7c0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_1[0x12e] = 0;
  if (param_1[3] == 1) {
    FUN_00009b18();
    FUN_00015d0c(param_1[0x91],1);
    return;
  }
  FUN_0000eb1c(param_1[1],param_1,DAT_0000b8e0);
  close(param_1[1]);
  iVar4 = param_1[2];
  param_1[2] = iVar4 + 200;
  if (DAT_0000b8e4 < iVar4 + 200) {
    param_1[2] = *DAT_0000b8e8 + *param_1;
  }
  iVar4 = FUN_000148bc(param_1[2] & 0xffff);
  uVar3 = DAT_0000b8f4;
  uVar2 = DAT_0000b8f0;
  uVar1 = DAT_0000b8ec;
  param_1[1] = iVar4;
  if (-1 < iVar4) {
    FUN_000117f0(0,uVar1,uVar2,uVar3,DAT_0000b900,param_1[5],param_1[2],iVar4);
    FUN_0000eb6c(param_1[1],1,param_1,DAT_0000b8e0);
    param_1[0x12f] = 0;
    FUN_0000a278(param_1);
    *(undefined1 *)((int)param_1 + 0x48b) = 10;
    return;
  }
  free(param_1);
  FUN_000117f0(0,DAT_0000b8ec,DAT_0000b8f0,DAT_0000b8fc,DAT_0000b8f8);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


/* 0000b904 FUN_0000b904 */

void FUN_0000b904(undefined4 *param_1)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  pcVar1 = (char *)FUN_00015620(DAT_0000b9a4,uVar3);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x124] = uVar2;
  }
  pcVar1 = (char *)FUN_00015620(DAT_0000b9a8,uVar3);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x123] = uVar2;
  }
  pcVar1 = (char *)FUN_00015620(DAT_0000b9ac,uVar3);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  uVar2 = strtoul(pcVar1,(char **)0x0,0);
  param_1[0x125] = uVar2;
  return;
}


/* 0000b9b0 FUN_0000b9b0 */

void FUN_0000b9b0(undefined4 *param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  thunk_FUN_00015ac0(param_1[0x121]);
  *(char *)(param_1 + 0x122) = *(char *)(param_1 + 0x122) + -1;
  if (*(char *)(param_1 + 0x122) != '\0') {
    FUN_000117f0(0,DAT_0000b1c8,DAT_0000b1c0,DAT_0000b1c4,DAT_0000b1bc,param_1[5],unaff_r4,unaff_r5,
                 unaff_lr);
    FUN_0000c5b0(param_1,1);
    FUN_0000c518(param_1,0);
    FUN_00015d0c(param_1[0x121],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x48a) = 1;
    *(undefined1 *)(param_1 + 0x12a) = 1;
    *(undefined1 *)((int)param_1 + 0x489) = 1;
    FUN_00015d0c(param_1[0x120],0xffffffff);
    return;
  }
  if (param_1[0x126] != 0) {
    FUN_000117f0(0,DAT_0000ba58,DAT_0000ba50,DAT_0000ba54,DAT_0000ba5c,param_1[5]);
    FUN_0000a058(param_1,0xb);
    FUN_0000cad8(*param_1,DAT_0000ba60);
  }
  *(undefined1 *)(param_1 + 0x122) = 0;
  param_1[0x126] = 0;
  FUN_0000d2b0(*(undefined4 *)(param_1[0x89] + 4));
  return;
}


/* 0000ba64 FUN_0000ba64 */

void FUN_0000ba64(int param_1)

{
  long lVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


/* 0000ba98 FUN_0000ba98 */

int * FUN_0000ba98(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *__s;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  __s = (int *)malloc(0x4c0);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000bdcc,DAT_0000bdd0,0x3c0);
  }
  else {
    memset(__s,0,0x4c0);
    uVar4 = DAT_0000bddc;
    uVar3 = DAT_0000bdd8;
    uVar2 = DAT_0000bdd0;
    uVar1 = DAT_0000bdcc;
    iVar8 = *DAT_0000bdd4 + *(int *)(param_1 + 4);
    __s[2] = iVar8;
    iVar6 = param_2;
    FUN_000117f0(0,uVar1,uVar2,uVar4,uVar3,param_2,iVar8);
    if (param_6 != 1) {
      iVar5 = FUN_000148bc(__s[2] & 0xffff);
      __s[1] = iVar5;
      if (iVar5 < 0) {
        free(__s);
        FUN_000117f0(0,DAT_0000bdcc,DAT_0000bdd0,DAT_0000bde4,DAT_0000bde0,iVar6,iVar8);
        return (int *)0x0;
      }
      FUN_000117f0(0,DAT_0000bdcc,DAT_0000bdd0,DAT_0000bdec,DAT_0000bde8,param_2,__s[2],iVar5);
      FUN_0000eb6c(__s[1],1,__s,DAT_0000bdf0);
    }
    FUN_0000ba64(__s);
    __s[3] = param_6;
    iVar6 = FUN_00010a50();
    __s[0x92] = iVar6;
    FUN_00010ab0();
    iVar6 = FUN_00010a50();
    __s[0x93] = iVar6;
    FUN_00010ab0();
    uVar2 = DAT_0000bdf8;
    uVar1 = DAT_0000bdf4;
    *(int **)(param_1 + 8) = __s;
    *__s = param_2;
    __s[0x89] = param_1;
    iVar6 = FUN_00015cb4(param_2 + 20000,__s,uVar2,uVar1);
    __s[0x8f] = iVar6;
    FUN_00014ab4(__s + 0x96,__s + 6,0x200);
    iVar6 = FUN_00015cb4(0x6e,__s,DAT_0000bdfc,DAT_0000be00);
    uVar2 = DAT_0000be08;
    uVar1 = DAT_0000be04;
    __s[0x9c] = iVar6;
    iVar6 = FUN_00015cb4(0x32,__s,uVar1,uVar2);
    uVar2 = DAT_0000be10;
    uVar1 = DAT_0000be0c;
    __s[0x11e] = iVar6;
    iVar6 = FUN_00015cb4(500,__s,uVar1,uVar2);
    uVar2 = DAT_0000be18;
    uVar1 = DAT_0000be14;
    __s[0x11f] = iVar6;
    iVar6 = FUN_00015cb4(200,__s,uVar1,uVar2);
    uVar2 = DAT_0000be20;
    uVar1 = DAT_0000be1c;
    __s[0x120] = iVar6;
    iVar6 = FUN_00015cb4(4000,__s,uVar1,uVar2);
    __s[0x121] = iVar6;
    iVar6 = FUN_00015cb4(DAT_0000be2c,__s,DAT_0000be24,DAT_0000be28);
    uVar3 = DAT_0000be38;
    uVar2 = DAT_0000be34;
    uVar1 = DAT_0000be30;
    __s[0x90] = iVar6;
    iVar6 = FUN_00015cb4(uVar3,__s,uVar1,uVar2);
    __s[0x91] = iVar6;
    __s[5] = param_2 + param_4 * 100;
    pcVar7 = strdup(param_5);
    __s[0x87] = (int)pcVar7;
    pcVar7 = strdup(param_3);
    __s[0x88] = (int)pcVar7;
    FUN_000117f0(0,DAT_0000bdcc,DAT_0000bdd0,0x400,DAT_0000be3c,__s[5],__s[0x87]);
    FUN_0000b904(__s);
    FUN_0000c518(__s,1);
    FUN_0000c520(__s,0);
    FUN_0000c5b0(__s,0);
    FUN_0000cb18(__s,param_2);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000be40) = 1;
    if (param_6 == 0) {
      FUN_0000b658(__s,param_3,__s[3]);
    }
    pcVar7 = (char *)FUN_00015620(DAT_0000be44,param_2);
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      pcVar7 = strdup(pcVar7);
      __s[299] = (int)pcVar7;
    }
    FUN_0000c220(param_2,__s);
  }
  return __s;
}


/* 0000be48 FUN_0000be48 */

void FUN_0000be48(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
      FUN_000149c8(param_1 + 600,*puVar1);
    } while (iVar2 < param_3);
  }
  FUN_0000e2e4(*(undefined4 *)(param_1 + 0x224));
  FUN_00015d0c(*(undefined4 *)(*(int *)(param_1 + 0x224) + 0x1c),0xffffffff);
  return;
}


/* 0000be98 FUN_0000be98 */

undefined4 FUN_0000be98(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x248));
  while( true ) {
    if (iVar1 == 0) {
      FUN_00010ccc(*(undefined4 *)(param_1 + 0x248),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_00011030(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_00011028(iVar1);
  }
  FUN_0000bf0c(param_2);
  return 0xffffffff;
}


/* 0000bf0c FUN_0000bf0c */

void FUN_0000bf0c(void *param_1)

{
  FUN_00010dec(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x248),param_1);
  FUN_00015cf4(*(undefined4 *)((int)param_1 + 4));
  free(param_1);
  return;
}


/* 0000bf38 FUN_0000bf38 */

undefined4 * FUN_0000bf38(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000118fc(0,DAT_0000bfac,DAT_0000bfb0,DAT_0000bfb4);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xc);
  uVar1 = DAT_0000bfbc;
  uVar2 = DAT_0000bfb8;
  *__s = param_2;
  __s[2] = param_1;
  uVar2 = FUN_00015cb4(2000,__s,uVar2,uVar1);
  __s[1] = uVar2;
  FUN_00015d0c(uVar2,0xffffffff);
  return __s;
}


/* 0000c1fc FUN_0000c1fc */

void FUN_0000c1fc(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_0000c21c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x21);
  return;
}


/* 0000c220 FUN_0000c220 */

int FUN_0000c220(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x21) {
    iVar1 = *(int *)(DAT_0000c258 + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_0000c258 + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0000c290 FUN_0000c290 */

int FUN_0000c290(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_0000c2bc + param_1 * 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 == param_1)) {
    return piVar1[0x86];
  }
  return 0;
}


/* 0000c2c0 FUN_0000c2c0 */

void FUN_0000c2c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  do {
    iVar1 = DAT_0000c310;
    iVar2 = *(int *)(DAT_0000c310 + iVar3 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 1)) {
      FUN_0000eb1c(*(undefined4 *)(iVar2 + 4),iVar2,DAT_0000c314);
      close(*(int *)(*(int *)(iVar1 + iVar3 * 4) + 4));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x21);
  return;
}


/* 0000c318 FUN_0000c318 */

char * FUN_0000c318(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00015620(DAT_0000c344,param_1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    return pcVar1;
  }
  return (char *)0x0;
}


/* 0000c3ec FUN_0000c3ec */

int FUN_0000c3ec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = open(DAT_0000c430,2);
  uVar2 = DAT_0000c43c;
  uVar1 = DAT_0000c438;
  *DAT_0000c434 = iVar3;
  if (iVar3 < 0) {
    FUN_000118fc(0,uVar1,uVar2,0x30);
    return -1;
  }
  return iVar3;
}


/* 0000c440 FUN_0000c440 */

uint FUN_0000c440(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  byte local_c;
  
  local_c = 0xff;
  local_10 = param_1;
  iVar1 = ioctl(*DAT_0000c4a0,0,&local_10);
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_0000c4a4,DAT_0000c4a8,0x43);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_c;
  }
  return uVar2;
}


/* 0000c4ac FUN_0000c4ac */

undefined4 FUN_0000c4ac(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = ioctl(*DAT_0000c50c,1,&local_c);
  uVar2 = 0;
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_0000c510,DAT_0000c514,0x52);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0000c518 FUN_0000c518 */

void FUN_0000c518(int param_1)

{
  FUN_0000c4ac(*(undefined4 *)(param_1 + 0x48c));
  return;
}


/* 0000c520 FUN_0000c520 */

void FUN_0000c520(void)

{
  return;
}


/* 0000c528 FUN_0000c528 */

void FUN_0000c528(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  memset(acStack_34,0,0x20);
  sprintf(acStack_34,DAT_0000c5a4,*param_1);
  uVar1 = DAT_0000c5ac;
  if (param_2 == 0) {
    uVar1 = DAT_0000c5a8;
  }
  FUN_0001565c(acStack_34,uVar1);
  FUN_0000c4ac(param_1[0x124],param_2);
  if (param_3 != 0) {
    param_1[0x127] = (uint)(param_2 == 0);
  }
  return;
}


/* 0000c5b0 FUN_0000c5b0 */

void FUN_0000c5b0(undefined4 param_1,undefined4 param_2)

{
  FUN_0000c528(param_1,param_2,1);
  return;
}


/* 0000c5bc FUN_0000c5bc */

undefined4
FUN_0000c5bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000ded4();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_0000de1c();
    iVar1 = FUN_0000ba98(iVar1,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0000c620 FUN_0000c620 */

void FUN_0000c620(void)

{
  char *__nptr;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  __nptr = (char *)FUN_00015588(DAT_0000c650);
  if (__nptr == (char *)0x0) {
    return;
  }
  if (*__nptr == '\0') {
    return;
  }
  iVar1 = atoi(__nptr);
  *DAT_0000c654 = iVar1;
                    /* WARNING: Could not recover jumptable at 0x0000c64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* 0000c658 FUN_0000c658 */

void FUN_0000c658(void)

{
  ulong *puVar1;
  char *__nptr;
  ulong uVar2;
  long lVar3;
  int iVar4;
  timeval local_10;
  
  __nptr = (char *)FUN_00015588(DAT_0000c6c8);
  puVar1 = DAT_0000c6cc;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    *puVar1 = uVar2;
  }
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar3 = random();
  iVar4 = FUN_000165bc(lVar3,1000);
  *puVar1 = *puVar1 + iVar4;
  return;
}


/* 0000c734 FUN_0000c734 */

undefined4 FUN_0000c734(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  
  iVar10 = 0;
  uVar11 = 0;
  pcVar4 = (char *)FUN_0000fec0(DAT_0000c978,0);
  pcVar7 = DAT_0000c980;
  pcVar5 = DAT_0000c97c;
  if ((pcVar4 != (char *)0x0) ||
     ((pcVar4 = (char *)FUN_00015588(DAT_0000c984), pcVar4 != (char *)0x0 && (*pcVar4 != '\0')))) {
    pcVar5 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_0000fec0(DAT_0000c988,0);
  if (pcVar4 != (char *)0x0) {
    iVar6 = atoi(pcVar4);
    *DAT_0000c98c = iVar6;
  }
  FUN_0000c658();
  pcVar4 = (char *)FUN_00015588(DAT_0000c990);
  if ((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c994), iVar6 == 0)) {
    *DAT_0000c998 = 1;
  }
  piVar1 = DAT_0000c998;
  uVar8 = DAT_0000c9a0;
  if (*DAT_0000c998 == 0) {
    uVar8 = DAT_0000c99c;
  }
  pcVar4 = (char *)FUN_00015588(uVar8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    uVar11 = strtoul(pcVar4,(char **)0x0,0);
  }
  uVar8 = DAT_0000c9a8;
  if (*piVar1 == 0) {
    uVar8 = DAT_0000c9a4;
  }
  pcVar4 = (char *)FUN_00015588(uVar8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar7 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00015588(DAT_0000c990);
  if (((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c9ac), iVar6 == 0)) &&
     ((pcVar4 = (char *)FUN_00015588(DAT_0000c9b0), pcVar4 == (char *)0x0 ||
      ((*pcVar4 == '\0' || (iVar10 = atoi(pcVar4), iVar10 != 1)))))) {
    iVar10 = 0;
  }
  if (pcVar7 == (char *)0x0 || pcVar5 == (char *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    pcVar4 = (char *)FUN_00015588(DAT_0000c9b4);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar4 = strdup(pcVar4);
      *DAT_0000c9b8 = pcVar4;
    }
    pcVar4 = (char *)FUN_00015588(DAT_0000c9bc);
    if ((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c9c0), iVar6 == 0)) {
      *DAT_0000c9c4 = 1;
    }
    pcVar4 = (char *)FUN_00015588(DAT_0000c9c8);
    if ((pcVar4 != (char *)0x0) &&
       (iVar6 = strcmp(pcVar4,DAT_0000c9c0), uVar3 = DAT_0000c9d4, uVar2 = DAT_0000c9d0,
       uVar8 = DAT_0000c9cc, iVar6 == 0)) {
      *DAT_0000c9c4 = 0;
      uVar8 = FUN_00015cb4(uVar2,0,uVar3,uVar8);
      *DAT_0000c9d8 = uVar8;
      FUN_00015d0c(uVar8,0xffffffff);
    }
    iVar6 = 1;
    do {
      iVar9 = iVar6 + 1;
      FUN_0000c5bc(iVar6,pcVar5,uVar11,pcVar7,iVar10);
      iVar6 = iVar9;
    } while (iVar9 < 0x21);
    uVar8 = 0;
  }
  return uVar8;
}


/* 0000ca18 FUN_0000ca18 */

undefined4 FUN_0000ca18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000cac0);
  signal(0xf,DAT_0000cac0);
  FUN_0000f044(param_1,param_2,DAT_0000cac4,DAT_0000cac8);
  FUN_0000c1fc();
  FUN_0000c620();
  FUN_0000c3ec();
  iVar1 = FUN_0000c734();
  if (iVar1 < 0) {
    FUN_000117f0(0,DAT_0000cad0,DAT_0000cad4,0xc4,DAT_0000cacc);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00009aa4();
  FUN_0001019c();
  FUN_0000f1e4();
  return 0;
}


/* 0000cad8 FUN_0000cad8 */

void FUN_0000cad8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  uVar1 = FUN_000165bc(param_1,1000);
  sprintf(acStack_2c,DAT_0000cb14,uVar1);
  FUN_0001565c(acStack_2c,param_2);
  return;
}


/* 0000cb18 FUN_0000cb18 */

int * FUN_0000cb18(int param_1,int param_2)

{
  int *__s;
  int iVar1;
  
  __s = (int *)malloc(0x18);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000cb9c,DAT_0000cba0,0xbd);
    return (int *)0x0;
  }
  memset(__s,0,0x18);
  *(undefined4 *)(param_1 + 0x49c) = 1;
  *(int **)(param_1 + 0x218) = __s;
  *__s = param_1;
  __s[1] = param_2;
  iVar1 = FUN_00015cb4(0x32,__s,DAT_0000cba4,DAT_0000cba8);
  __s[5] = iVar1;
  FUN_00015d0c(iVar1,0xffffffff);
  FUN_0000b058(param_1);
  return __s;
}


/* 0000cbb0 FUN_0000cbb0 */

void FUN_0000cbb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  thunk_FUN_00015ac0(param_1[5]);
  iVar2 = FUN_0000c440(*(undefined4 *)(iVar4 + 0x494));
  if ((iVar2 == 0) && (param_1[3] != 0)) {
    if (param_1[2] == 0) {
      FUN_000117f0(0,DAT_0000cce0,DAT_0000ccdc,0xde,DAT_0000cce4,param_1[1]);
      FUN_0000c5b0(iVar4,1);
      FUN_0000c518(iVar4,0);
      *(undefined1 *)(iVar4 + 0x488) = 0;
      *(undefined4 *)(iVar4 + 0x49c) = 0;
      FUN_0000c520(iVar4,*DAT_0000cce8 == 0);
      FUN_0000a058(iVar4,0xb);
    }
    else {
      FUN_000117f0(0,DAT_0000cce0,DAT_0000ccdc,0xea,DAT_0000ccec,param_1[1]);
      FUN_0000c5b0(iVar4,0);
      iVar1 = DAT_0000ccf0;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x224) + 0x18);
      *(undefined4 *)(iVar4 + 0x49c) = 1;
      *(undefined4 *)(iVar3 + iVar1) = 1;
      *(undefined1 *)(iVar4 + 0x489) = 0;
      FUN_0000b058(iVar4);
    }
    thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x224) + 0x18) + 0xc));
    iVar4 = param_1[2] + 1;
    if (1 < iVar4) {
      iVar4 = 0;
    }
    param_1[2] = iVar4;
  }
  param_1[3] = iVar2;
  FUN_00015d0c(param_1[5],0xffffffff);
  return;
}


/* 0000ccf4 FUN_0000ccf4 */

void FUN_0000ccf4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x86];
  thunk_FUN_00015ac0(param_1[0x121]);
  if (*(char *)((int)param_1 + 0x4a1) == '\0') {
    FUN_0000cad8(*param_1,DAT_0000cdac);
    if (param_2 != 0) {
      param_2 = 1;
    }
    if (param_1[0x126] == 0) {
      param_2 = param_2 | 1;
    }
    if (param_2 != 0) {
      param_1[0x126] = 1;
      *(undefined1 *)(param_1 + 0x122) = 0;
      param_1[0x12f] = 0;
      FUN_0000a278(param_1);
      FUN_000117f0(0,DAT_0000cdb4,DAT_0000cdb8,DAT_0000cdbc,DAT_0000cdb0,*(undefined4 *)(iVar1 + 4))
      ;
      if ((param_1[3] == 1) && (param_1[0x91] != 0)) {
        FUN_00015d0c();
        return;
      }
    }
  }
  return;
}


/* 0000cdc0 FUN_0000cdc0 */

void FUN_0000cdc0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_41c [1024];
  
  if (*DAT_0000ce70 != 0) {
    memset(acStack_41c,0,0x400);
    iVar1 = sprintf(acStack_41c,DAT_0000ce74,param_1,param_4);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_41c + iVar1,DAT_0000ce78,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_0000ce7c,DAT_0000ce80,0x3a,acStack_41c);
  }
  return;
}


/* 0000ce84 FUN_0000ce84 */

void FUN_0000ce84(int *param_1)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  
  local_14 = 0xa0;
  local_13 = 0xc0;
  local_10 = 0xf;
  local_f = 0;
  local_12 = 0;
  local_11 = 0;
  write(*(int *)*param_1,&local_14,5);
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_14,5,DAT_0000cef0);
  return;
}


/* 0000cef4 FUN_0000cef4 */

void FUN_0000cef4(int *param_1,undefined1 param_2)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  
  local_14 = 0xa0;
  local_13 = 0xb0;
  local_f = 0;
  local_12 = 0;
  local_11 = 0;
  local_10 = param_2;
  write(*(int *)*param_1,&local_14,5);
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_14,5,DAT_0000cf5c);
  return;
}


/* 0000cf60 FUN_0000cf60 */

void FUN_0000cf60(int *param_1)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_10 = *(undefined1 *)(*(int *)((int)param_1 + DAT_0000cfdc) * 8 + DAT_0000cfe0 + 1);
  local_f = *(undefined1 *)(DAT_0000cfe0 + *(int *)((int)param_1 + DAT_0000cfdc) * 8);
  local_e = 0;
  write(*(int *)*param_1,&local_10,2);
  *(undefined4 *)((int)param_1 + DAT_0000cfe4) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_10,2,DAT_0000cfe8);
  return;
}


/* 0000cfec FUN_0000cfec */

void FUN_0000cfec(int *param_1)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  iVar1 = DAT_0000d06c + *(int *)((int)param_1 + DAT_0000d068) * 8;
  local_14 = *(undefined1 *)(iVar1 + 3);
  local_13 = *(undefined1 *)(iVar1 + 2);
  local_12 = 0;
  write(*(int *)*param_1,&local_14,2);
  *(undefined4 *)((int)param_1 + DAT_0000d070) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_14,2,DAT_0000d074);
  return;
}


/* 0000d078 FUN_0000d078 */

void FUN_0000d078(int *param_1)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_e = 0;
  local_10 = 0x3f;
  write(*(int *)*param_1,&local_10,2);
  *(undefined4 *)((int)param_1 + DAT_0000d0dc) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_10,2,DAT_0000d0e0);
  return;
}


/* 0000d0e4 FUN_0000d0e4 */

void FUN_0000d0e4(int *param_1,void *param_2,size_t param_3)

{
  write(*param_1,param_2,param_3);
  FUN_0000cdc0(param_1[1],param_2,param_3,DAT_0000d114);
  return;
}


/* 0000d118 FUN_0000d118 */

void FUN_0000d118(int *param_1)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  
  local_14 = 0xa0;
  local_13 = 0x26;
  local_11 = 1;
  local_10 = 8;
  local_f = 0;
  local_12 = 0;
  write(*(int *)*param_1,&local_14,5);
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_14,5,DAT_0000d188);
  return;
}


/* 0000d18c FUN_0000d18c */

void FUN_0000d18c(int *param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  
  uVar1 = strtoul(*(char **)((int)param_1 + DAT_0000d270),(char **)0x0,0);
  local_1c = FUN_0001644c(uVar1,1000);
  local_1c = local_1c + '0';
  iVar2 = FUN_0001644c(uVar1,1000);
  iVar3 = uVar1 + iVar2 * -1000;
  iVar2 = FUN_0001644c(iVar3,100);
  iVar3 = iVar3 + iVar2 * -100;
  local_1b = (char)iVar2 + '0';
  local_1a = FUN_0001644c(iVar3,10);
  local_19 = (char)iVar3 + local_1a * -10 + '0';
  local_1a = local_1a + '0';
  local_15 = 0xff;
  local_14 = 0;
  local_18 = 0xff;
  local_17 = 0xff;
  local_16 = 0xff;
  write(*(int *)*param_1,&local_1c,8);
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_1c,8,DAT_0000d274);
  return;
}


/* 0000d278 FUN_0000d278 */

void FUN_0000d278(undefined4 param_1,undefined4 param_2)

{
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_0000d2ac,param_1);
  FUN_0001565c(acStack_2c,param_2);
  return;
}


/* 0000d2b0 FUN_0000d2b0 */

void FUN_0000d2b0(undefined4 param_1)

{
  char acStack_28 [32];
  
  sprintf(acStack_28,DAT_0000d2e0,param_1);
  FUN_0001565c(acStack_28,DAT_0000d2e4);
  return;
}


/* 0000d2e8 FUN_0000d2e8 */

void FUN_0000d2e8(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = DAT_0000d408;
  thunk_FUN_00015ac0(param_1[1]);
  iVar3 = DAT_0000d410;
  if (*(int *)((int)param_1 + iVar5) == 6) {
    FUN_0000d118(param_1);
    *(undefined4 *)((int)param_1 + iVar5) = 6;
    return;
  }
  iVar7 = *(int *)((int)param_1 + DAT_0000d40c) * 8;
  iVar6 = iVar7 + DAT_0000d410;
  if (CONCAT11(*(undefined1 *)(iVar6 + 1),*(undefined1 *)(iVar7 + DAT_0000d410)) == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    *(undefined4 *)((int)param_1 + DAT_0000d41c) = 0;
    FUN_0000a058(uVar4,10);
    return;
  }
  if ((short)param_1[0x616] == *(short *)(iVar6 + 2)) {
    uVar4 = 2;
  }
  else if ((short)param_1[0x616] == 0x3f00) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_1 + iVar5) = uVar4;
  iVar5 = DAT_0000d40c;
  uVar2 = *(undefined2 *)(iVar3 + *(int *)((int)param_1 + DAT_0000d40c) * 8 + 2);
  *(char *)((int)param_1 + DAT_0000d414) = (char)uVar2;
  *(char *)((int)param_1 + 0x1859) = (char)((ushort)uVar2 >> 8);
  FUN_0000d0e4(*param_1,DAT_0000d418,5);
  iVar5 = *(int *)((int)param_1 + iVar5);
  iVar7 = iVar5 * 8 + iVar3;
  uVar1 = *(undefined1 *)(iVar5 * 8 + iVar3);
  *(undefined1 *)((int)param_1 + iVar5 * 0x308 + 0x11) = *(undefined1 *)(iVar7 + 1);
  *(undefined1 *)(param_1 + iVar5 * 0xc2 + 4) = uVar1;
  *(undefined1 *)(param_1 + iVar5 * 0xc2 + 0xc5) = *(undefined1 *)(iVar7 + 4);
  return;
}


/* 0000d420 FUN_0000d420 */

void FUN_0000d420(undefined4 *param_1,char *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [128];
  
  memset(acStack_9c,0,0x80);
  iVar5 = 0;
  if ((param_1 != (undefined4 *)0x0) &&
     (((*param_2 == -0x50 || (param_2[param_3 + -2] == -0x70)) || (param_2[param_3 + -1] == '\0'))))
  {
    if (param_4 == '\x01' && param_3 == 0xc) {
      iVar5 = sprintf(acStack_9c,DAT_0000d714,(uint)((byte)param_2[2] >> 4));
      iVar4 = 2;
      if (2 < param_3 + -3) {
        do {
          iVar2 = sprintf(acStack_9c + iVar5,DAT_0000d718,
                          ((byte)param_2[iVar4 + 1] & 0xf) << 4 |
                          (uint)((byte)param_2[iVar4 + 1] >> 4));
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + iVar2;
        } while (iVar4 < param_3 + -3);
      }
      *(undefined1 *)((int)param_1 + 0x4a3) = 0;
      *(undefined1 *)((int)param_1 + 0x4a2) = 0;
      *(undefined1 *)((int)param_1 + 0x4a1) = 0;
      iVar5 = strncmp(acStack_9c,DAT_0000d71c,3);
      if (((iVar5 == 0) || (iVar5 = strncmp(acStack_9c,DAT_0000d720,3), iVar5 == 0)) ||
         ((iVar5 = strncmp(acStack_9c,DAT_0000d724,3), iVar5 == 0 ||
          (iVar5 = strncmp(acStack_9c,DAT_0000d728,3), iVar5 == 0)))) {
        if (*DAT_0000d72c != 0) {
          sprintf(acStack_bc,DAT_0000d730,*param_1);
          FUN_0001565c(acStack_bc,DAT_0000d734);
          FUN_0000cad8(*param_1,DAT_0000d738);
          *(undefined1 *)((int)param_1 + 0x4a1) = 1;
          param_1[0x126] = 0;
        }
        *(undefined1 *)((int)param_1 + 0x4a3) = 1;
      }
      if (((char *)param_1[299] != (char *)0x0) &&
         (iVar5 = strcmp((char *)param_1[299],acStack_9c), iVar5 != 0)) {
        sprintf(acStack_dc,DAT_0000d73c,*param_1);
        FUN_0001565c(acStack_dc,acStack_9c);
        FUN_00015854();
        *(undefined1 *)((int)param_1 + 0x4a2) = 1;
      }
      FUN_00015d0c(*(undefined4 *)(*(int *)(param_1[0x89] + 0x18) + 0xc),0xffffffff);
      if ((void *)param_1[299] != (void *)0x0) {
        free((void *)param_1[299]);
      }
      pcVar3 = strdup(acStack_9c);
      uVar1 = DAT_0000d740;
      param_1[299] = pcVar3;
      FUN_000117f0(0,DAT_0000d744,DAT_0000d748,0xf0,uVar1,param_1[5],acStack_9c);
      FUN_0000d2b0(*(undefined4 *)(param_1[0x89] + 4));
      *(undefined4 *)(*(int *)(param_1[0x89] + 0x18) + DAT_0000d74c) = 1;
    }
    else if (param_4 == '\0' && param_3 == 0xd) {
      iVar4 = 0;
      if (0 < param_3 + -3) {
        do {
          iVar2 = sprintf(acStack_9c + iVar5,DAT_0000d718,
                          ((byte)param_2[iVar4 + 1] & 0xf) << 4 |
                          (uint)((byte)param_2[iVar4 + 1] >> 4));
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + iVar2;
        } while (iVar4 < param_3 + -3);
      }
      if ((void *)param_1[300] != (void *)0x0) {
        free((void *)param_1[300]);
      }
      pcVar3 = strdup(acStack_9c);
      uVar1 = DAT_0000d750;
      param_1[300] = pcVar3;
      FUN_000117f0(0,DAT_0000d744,DAT_0000d748,0xfa,uVar1,param_1[5],acStack_9c);
    }
  }
  return;
}


/* 0000d75c FUN_0000d75c */

void FUN_0000d75c(int param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  size_t __n;
  char acStack_3c [32];
  
  iVar13 = *(int *)(param_1 + 0x18);
  FUN_0000cdc0(*(undefined4 *)(param_1 + 4),param_2,param_3,DAT_0000dcfc);
  iVar12 = DAT_0000dd20;
  iVar2 = DAT_0000dd1c;
  iVar8 = DAT_0000dd18;
  iVar3 = DAT_0000dd10;
  iVar7 = 0;
  __n = param_3;
  if (*param_2 == '`') {
    iVar9 = 0;
    if (0 < (int)param_3) {
      do {
        pcVar5 = param_2 + iVar9;
        iVar9 = iVar9 + 1;
        if (*pcVar5 != '`') break;
        iVar7 = iVar7 + 1;
        __n = __n - 1;
      } while (iVar9 < (int)param_3);
    }
    if ((int)__n < 1) {
      return;
    }
  }
  cVar1 = param_2[iVar7];
  param_2 = param_2 + iVar7;
  if ((cVar1 != ';' && cVar1 != -0x5c) && (cVar1 != '&' && __n == 1)) {
    return;
  }
  if ((cVar1 == -1) && (param_2[1] == '\0' && __n == 2)) {
    return;
  }
  if (cVar1 == ';') {
    sprintf(acStack_3c,DAT_0000dd00,**(undefined4 **)(param_1 + 8));
    FUN_0001565c(acStack_3c,DAT_0000dd04);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000dd08) = 0;
    FUN_00015d0c(*(undefined4 *)(iVar13 + 0xc),0xffffffff);
    *(undefined1 *)(param_1 + 0x26) = 0xff;
    if (*(int *)(iVar13 + DAT_0000dd0c) != 0) {
      FUN_00015d0c(*(undefined4 *)(iVar13 + 4),0xffffffff);
    }
    iVar8 = *(int *)(iVar13 + DAT_0000dd10);
    *(undefined1 *)(iVar13 + DAT_0000dd14) = 0;
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar13 + DAT_0000dd18) = 0;
    *(undefined1 *)(iVar13 + 0x1859) = 0;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 6;
    }
    if (__n != 1) {
      return;
    }
    *(undefined4 *)(iVar13 + DAT_0000dd20) = 1;
    return;
  }
  if (*(int *)(iVar13 + DAT_0000dd20) != 0) {
    iVar8 = *(int *)(iVar13 + DAT_0000dd10);
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar3 + DAT_0000dd18) = 0;
    *(undefined4 *)(iVar13 + iVar12) = 0;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + DAT_0000dd1c) = 6;
    }
    if (*(int *)(iVar3 + DAT_0000dd0c) == 0) {
      return;
    }
    FUN_00015d0c(*(undefined4 *)(iVar3 + 4),0xffffffff);
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 6 && __n == 1) && (cVar1 == '&')) {
    FUN_0000d18c(iVar13);
    uVar11 = 7;
LAB_0000dad4:
    *(undefined4 *)(iVar13 + iVar2) = uVar11;
    return;
  }
  if (*(int *)(iVar13 + DAT_0000dd1c) == 7) {
    if ((*param_2 == -0x68) &&
       ((cVar1 = param_2[1], cVar1 == '\x04' || cVar1 == '\x02' || (cVar1 == '@')))) {
      FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd24);
      FUN_0000d2b0(*(undefined4 *)(param_1 + 4));
      thunk_FUN_00015ac0(*(undefined4 *)(iVar13 + 4));
      iVar3 = DAT_0000dd10;
      thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x484));
      pvVar4 = *(void **)(iVar13 + iVar3);
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
      }
      uVar11 = DAT_0000dd28;
      uVar10 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar13 + iVar3) = 0;
      FUN_000117f0(0,DAT_0000dd2c,DAT_0000dd30,DAT_0000dd34,uVar11,uVar10);
      return;
    }
    *(undefined4 *)(iVar13 + DAT_0000dd18) = 0;
    iVar3 = DAT_0000dd10;
    uVar11 = *(undefined4 *)(iVar13 + 4);
    *(undefined4 *)(iVar13 + DAT_0000dd1c) = 0;
    FUN_00015d0c(uVar11,0xffffffff);
    pvVar4 = *(void **)(iVar13 + iVar3);
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    *(undefined4 *)(iVar13 + iVar3) = 0;
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 0 && __n == 1) && (*param_2 == -0x5c)) {
    FUN_0000d078(iVar13);
    *(undefined1 *)(iVar13 + DAT_0000dd14) = 0;
    *(undefined1 *)(iVar13 + 0x1859) = 0x3f;
    return;
  }
  if ((*(int *)(iVar13 + DAT_0000dd1c) == 1 && __n == 1) && (*param_2 == -0x5c)) {
    FUN_0000cfec(iVar13);
    return;
  }
  iVar12 = *(int *)(iVar13 + DAT_0000dd1c);
  if ((iVar12 != 0) && (iVar12 != 1)) {
    if ((iVar12 == 2 && __n == 1) && (*param_2 == -0x5c)) {
      FUN_0000cf60(iVar13);
      uVar11 = 3;
      goto LAB_0000dad4;
    }
    iVar12 = *(int *)(iVar13 + DAT_0000dd1c);
    if (iVar12 == 3) {
      memcpy((void *)(iVar13 + *(int *)(iVar13 + DAT_0000dd18) * 0x308 + 0x14),param_2,__n);
      if (param_2[1] == '\x0f') {
        FUN_0000ce84(iVar13);
        uVar11 = 4;
LAB_0000db74:
        *(undefined4 *)(iVar13 + iVar2) = uVar11;
        return;
      }
    }
    else if (iVar12 == 4) {
      memcpy((void *)(iVar13 + *(int *)(iVar13 + DAT_0000dd18) * 0x308 + 0x114),param_2,__n);
      if (param_2[3] == '\0') {
        FUN_0000cef4(iVar13,param_2[4]);
        uVar11 = 5;
        goto LAB_0000db74;
      }
    }
    else {
      if (iVar12 != 5) {
        return;
      }
      if ((*param_2 == -0x68) &&
         ((cVar1 = param_2[1], cVar1 == '\x04' || cVar1 == '\x02' || (cVar1 == '@')))) {
        if (*(void **)(iVar13 + DAT_0000dd10) != (void *)0x0) {
          free(*(void **)(iVar13 + DAT_0000dd10));
        }
        *(undefined4 *)(iVar13 + iVar3) = 0;
        pcVar5 = (char *)FUN_00015620(DAT_0000dd38,*(undefined4 *)(param_1 + 4));
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          pcVar6 = strdup(pcVar5);
          *(char **)(iVar13 + iVar3) = pcVar6;
        }
        FUN_000117f0(0,DAT_0000dd2c,DAT_0000dd30,DAT_0000dd40,DAT_0000dd3c,
                     *(undefined4 *)(param_1 + 4),pcVar5);
        thunk_FUN_00015ac0(*(undefined4 *)(iVar13 + 4));
        FUN_000117f0(0,DAT_0000dd2c,DAT_0000dd30,0x180,DAT_0000dd28,*(undefined4 *)(param_1 + 4));
        if (*(int *)(iVar13 + DAT_0000dd10) != 0) {
          *(undefined4 *)(iVar13 + DAT_0000dd0c) = 1;
          uVar11 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(*(int *)(param_1 + 0x18) + DAT_0000dd1c) = 6;
          FUN_0000b058(uVar11);
          return;
        }
        FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd24);
        thunk_FUN_00015ac0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x484));
        return;
      }
      FUN_0000d278(*(undefined4 *)(param_1 + 4),DAT_0000dd44);
      memcpy((void *)(iVar13 + *(int *)(iVar13 + iVar8) * 0x308 + 0x214),param_2,__n);
      FUN_0000d420(*(undefined4 *)(param_1 + 8),param_2,__n,
                   *(undefined1 *)(iVar13 + *(int *)(iVar13 + iVar8) * 0x308 + 0x314));
    }
    *(int *)(iVar13 + iVar8) = *(int *)(iVar13 + iVar8) + 1;
  }
  FUN_0000d2e8(iVar13);
  return;
}


/* 0000dd48 FUN_0000dd48 */

void FUN_0000dd48(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if ((*(int *)(iVar3 + 0xc) == 1) && (*(int *)(iVar3 + 4) < 0)) {
    FUN_0000b440(iVar3);
  }
  thunk_FUN_00015ac0(param_1[3]);
  if (*(char *)(iVar3 + 0x4a2) != '\0') {
    FUN_0000a058(iVar3,0x5d);
  }
  FUN_0000ccf4(iVar3,1);
  iVar2 = *(int *)(iVar3 + 0x4ac);
  *(undefined4 *)((int)param_1 + DAT_0000de14) = 0;
  iVar1 = DAT_0000de18;
  if ((iVar2 != 0) && (*(int *)((int)param_1 + DAT_0000de18) != 0)) {
    FUN_0000a508(iVar3);
    *(undefined4 *)((int)param_1 + iVar1) = 0;
  }
  if (*(int *)(iVar3 + 0x4b0) != 0) {
    FUN_0000a500(iVar3);
    free(*(void **)(iVar3 + 0x4b0));
    *(undefined4 *)(iVar3 + 0x4b0) = 0;
  }
  if (*(char *)(iVar3 + 0x4a2) != '\0') {
    FUN_0000a058(iVar3,10);
  }
  *(undefined1 *)(iVar3 + 0x4a2) = 0;
  return;
}


/* 0000de1c FUN_0000de1c */

int * FUN_0000de1c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  
  __s = (int *)malloc(DAT_0000deac);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000deb0,DAT_0000deb4,DAT_0000deb8);
    return (int *)0x0;
  }
  memset(__s,0,DAT_0000deac);
  *(int **)(param_1 + 0x18) = __s;
  *__s = param_1;
  iVar4 = FUN_00015cb4(500,__s,DAT_0000debc,DAT_0000dec0);
  uVar3 = DAT_0000decc;
  uVar2 = DAT_0000dec8;
  uVar1 = DAT_0000dec4;
  __s[1] = iVar4;
  iVar4 = FUN_00015cb4(uVar3,__s,uVar1,uVar2);
  uVar1 = DAT_0000ded0;
  __s[3] = iVar4;
  FUN_0000d278(*(undefined4 *)(param_1 + 4),uVar1);
  return __s;
}


/* 0000ded4 FUN_0000ded4 */

int * FUN_0000ded4(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *__s;
  int iVar5;
  char acStack_30 [32];
  
  __s = (int *)malloc(DAT_0000e018);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000e01c,DAT_0000e020,0x27);
  }
  else {
    memset(__s,0,DAT_0000e018);
    pcVar1 = DAT_0000e024;
    __s[1] = param_1;
    sprintf(acStack_30,pcVar1,param_1);
    FUN_000117f0(0,DAT_0000e01c,DAT_0000e020,0x2e,DAT_0000e028,acStack_30);
    iVar5 = open(acStack_30,DAT_0000e02c);
    uVar3 = DAT_0000e038;
    uVar2 = DAT_0000e034;
    pcVar1 = DAT_0000e030;
    *__s = iVar5;
    if (iVar5 < 0) {
      perror(pcVar1);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      iVar5 = FUN_00015cb4(500,__s,uVar2,uVar3);
      uVar4 = DAT_0000e044;
      uVar3 = DAT_0000e040;
      uVar2 = DAT_0000e03c;
      __s[4] = iVar5;
      iVar5 = FUN_00015cb4(uVar4,__s,uVar2,uVar3);
      uVar3 = DAT_0000e04c;
      uVar2 = DAT_0000e048;
      __s[5] = iVar5;
      iVar5 = FUN_00015cb4(0x1e,__s,uVar2,uVar3);
      uVar3 = DAT_0000e054;
      uVar2 = DAT_0000e050;
      __s[10] = iVar5;
      iVar5 = FUN_00015cb4(500,__s,uVar2,uVar3);
      uVar2 = DAT_0000e058;
      __s[7] = iVar5;
      FUN_0000eb6c(*__s,1,__s,uVar2);
      *(undefined1 *)((int)__s + 0x26) = 0xff;
    }
  }
  return __s;
}


/* 0000e05c FUN_0000e05c */

void FUN_0000e05c(int *param_1)

{
  int iVar1;
  
  thunk_FUN_00015ac0(param_1[4]);
  if (param_1[8] != 0) {
    write(*param_1,DAT_0000e0a8,3);
  }
  iVar1 = param_1[8];
  param_1[8] = iVar1 + -1;
  if (0 < iVar1 + -1) {
    FUN_00015d0c(param_1[4]);
    return;
  }
  return;
}


/* 0000e0ac FUN_0000e0ac */

void FUN_0000e0ac(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_41c [1024];
  
  if ((*DAT_0000e16c == *param_1) || (0x20 < *DAT_0000e16c)) {
    iVar2 = param_1[5];
    memset(acStack_41c,0,0x400);
    iVar2 = sprintf(acStack_41c,DAT_0000e170,iVar2,param_4);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar1 = sprintf(acStack_41c + iVar2,DAT_0000e174,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + iVar1;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_0000e178,DAT_0000e17c,0x5d,acStack_41c);
  }
  return;
}


/* 0000e2e4 FUN_0000e2e4 */

void FUN_0000e2e4(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  size_t __n;
  int iVar14;
  byte local_a4 [128];
  
  bVar1 = false;
  bVar3 = false;
  iVar13 = param_1[2];
  thunk_FUN_00015ac0(param_1[7]);
  if ((char)param_1[9] != '\0') goto LAB_0000e568;
  iVar14 = iVar13 + 600;
  iVar9 = FUN_00014a8c(iVar14);
  if (iVar9 == 0) {
    return;
  }
  bVar7 = FUN_00014a3c(iVar14);
  if (((iVar9 == 5) && (bVar1 = bVar7 == 0 || bVar7 == 0xa0, bVar7 == 0 || bVar7 == 0xa0)) &&
     (*(char *)((int)param_1 + 0x26) == -1)) {
    *(byte *)((int)param_1 + 0x26) = bVar7;
  }
  if ((5 < iVar9) && ((bVar7 = bVar7 & 0xf0, bVar7 == 0 || bVar7 == 0xa0 || (bVar7 == 0x80)))) {
    bVar3 = true;
  }
  local_a4[0] = FUN_0000a510(iVar13);
  if (0x77 < iVar9) {
    iVar9 = 0x78;
  }
  sVar4 = 1;
  iVar6 = iVar9 + -2;
  iVar9 = iVar9 + -1;
  while (iVar5 = iVar6, __n = sVar4, 0 < iVar9) {
    uVar8 = FUN_00014a3c(iVar14);
    bVar7 = FUN_0000a510(iVar13,uVar8);
    __n = sVar4 + 1;
    bVar2 = bVar3;
    if (__n != 5) {
      bVar2 = false;
    }
    local_a4[sVar4] = bVar7;
    if ((bVar2) && (uVar12 = (uint)local_a4[4], uVar10 = FUN_00014a8c(iVar14), uVar12 == uVar10)) {
      puVar11 = (undefined4 *)param_1[5];
      *(undefined1 *)(param_1 + 9) = 1;
      *puVar11 = DAT_0000e57c;
      FUN_00015d0c(puVar11,0xffffffff);
      break;
    }
    sVar4 = __n;
    iVar6 = iVar5 + -1;
    iVar9 = iVar5;
  }
  *(undefined4 *)(iVar13 + 0x4a4) = 0;
  if (bVar1) {
    if (((local_a4[1] == -0x40 || local_a4[1] == -0x4e) || (local_a4[1] == -0xe)) ||
       (local_a4[1] == -0x50)) {
      *(uint *)(iVar13 + 0x4a4) = (uint)local_a4[4];
    }
    if ((bVar1) && (local_a4[1] == -0x78)) {
      *(undefined1 *)(iVar13 + 0x4b4) = 1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x25) = 0xff;
  if (__n == 0) goto LAB_0000e568;
  FUN_0000e0ac(iVar13,local_a4,__n,DAT_0000e580);
  if ((local_a4[0] & 0xf0) == 0x80) {
    if (((param_1[0x10d] == 0) || (param_1[0x10c] == 0)) || (local_a4[1] != -0x40)) {
      iVar13 = 1;
      goto LAB_0000e500;
    }
    local_a4[0] = local_a4[0] & 0xf;
    param_1[0x10c] = 0;
    param_1[0x10d] = 0;
  }
  else {
    iVar13 = 0;
LAB_0000e500:
    param_1[0x10c] = iVar13;
  }
  write(*param_1,local_a4,__n);
  if (((local_a4[0] & 0xf0) == 0 || (local_a4[0] & 0xf0) == 0xa0) || ((local_a4[0] & 0xf0) == 0x80))
  {
    *(byte *)((int)param_1 + 0x25) = local_a4[1];
  }
  if ((__n == 3) && (iVar13 = memcmp(local_a4,DAT_0000e584,3), iVar13 == 0)) {
    FUN_00015d0c(param_1[4],0xffffffff);
    param_1[8] = 3;
  }
LAB_0000e568:
  FUN_00015d0c(param_1[7],0xffffffff);
  return;
}


/* 0000e588 FUN_0000e588 */

void FUN_0000e588(int param_1)

{
  thunk_FUN_00015ac0(*(undefined4 *)(param_1 + 0x28));
  if (*(int *)(*(int *)(param_1 + 0x18) + DAT_0000e5f4) == 0) {
    FUN_0000e740(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x42c));
  }
  else {
    FUN_0000d75c(param_1,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x42c));
  }
  memset((void *)(param_1 + 0x2c),0,0x400);
  *(undefined4 *)(param_1 + 0x42c) = 0;
  return;
}


/* 0000e740 FUN_0000e740 */

void FUN_0000e740(int *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  size_t __n;
  int iVar9;
  undefined1 auStack_98 [132];
  
  iVar9 = 0;
  FUN_0000e0ac(param_1[2],param_2,param_3,DAT_0000e930);
  cVar2 = *param_2;
  iVar8 = param_3;
  if (cVar2 == '`') {
    iVar5 = 0;
    if (0 < param_3) {
      do {
        pcVar1 = param_2 + iVar5;
        iVar5 = iVar5 + 1;
        if (*pcVar1 != '`') break;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar5 < param_3);
    }
    if (iVar8 < 1) {
      return;
    }
  }
  iVar5 = iVar8;
  if (cVar2 == -1) {
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        pcVar1 = param_2 + iVar6;
        iVar6 = iVar6 + 1;
        if (*pcVar1 != -1) break;
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar6 < iVar8);
    }
    if (iVar5 < 1) {
      return;
    }
  }
  if ((iVar5 == 1) && (cVar2 == -1 || cVar2 == '\0')) {
    return;
  }
  if ((*param_2 == 'm') && (param_2[1] == '\0')) {
    return;
  }
  if ((*param_2 == 'n') && (param_2[1] == '\0')) {
    if (*(char *)(param_1[2] + 0x48a) == '\0') {
      return;
    }
    *(undefined1 *)(param_1[2] + 0x48a) = 0;
  }
  uVar7 = (uint)(1 < iVar5);
  if (*param_2 != 'a') {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  param_1[0x10d] = uVar7;
  if (((*(char *)(param_1[2] + 0x4b4) != '\0' && 2 < iVar5) && (param_2[iVar5 + -2] == -0x61)) &&
     (param_2[iVar5 + -1] == '\f')) {
    *(undefined1 *)(param_1[2] + 0x4b4) = 0;
    iVar9 = iVar5 + iVar9 + -2;
    iVar5 = 2;
  }
  if (((char)param_1[9] == '\x01' && iVar5 == 1) &&
     (param_2[iVar9] == *(char *)((int)param_1 + 0x25))) {
    __n = 0;
    iVar8 = param_1[2];
    thunk_FUN_00015ac0(param_1[5]);
    *(undefined1 *)(param_1 + 9) = 0;
    iVar9 = FUN_00014a8c(iVar8 + 600);
    if (iVar9 != 0) {
      if (0x77 < iVar9) {
        iVar9 = 0x78;
      }
      if (0 < iVar9) {
        do {
          iVar9 = iVar9 + -1;
          uVar3 = FUN_00014a3c(iVar8 + 600);
          auStack_98[__n] = uVar3;
          __n = __n + 1;
        } while (0 < iVar9);
        if (__n != 0) {
          FUN_0000e0ac(iVar8,auStack_98,__n,DAT_0000e24c);
          write(*param_1,auStack_98,__n);
        }
      }
      iVar9 = FUN_00014a8c(iVar8 + 600);
      if (0 < iVar9) {
        puVar4 = (undefined4 *)param_1[5];
        *puVar4 = 10;
        FUN_00015d0c(puVar4,0xffffffff);
      }
    }
    return;
  }
  do {
    if (iVar5 < 1) break;
    iVar8 = FUN_0000e9bc(param_1[2],param_2[iVar9],1);
    iVar5 = iVar5 + -1;
    iVar9 = iVar9 + 1;
  } while (-1 < iVar8);
  thunk_FUN_00015ac0(param_1[4]);
  if (*param_2 == ';') {
    FUN_0000ccf4(param_1[2],0);
    *(undefined1 *)((int)param_1 + 0x26) = 0xff;
  }
  iVar9 = param_1[2];
  if (((*(uint *)(iVar9 + 0x274) & 0xffff) != 0xf2) && (*(char *)(iVar9 + 0x274) != -0x4e)) {
    return;
  }
  iVar8 = *(int *)(iVar9 + 0x474) + iVar9;
  if (*(char *)(iVar8 + 0x272) == -0x70) {
    return;
  }
  if (*(char *)(iVar8 + 0x273) == '\0') {
    return;
  }
  puVar4 = *(undefined4 **)(iVar9 + 0x270);
  *puVar4 = 300;
  FUN_00015d0c(puVar4,0xffffffff);
  return;
}


/* 0000e934 FUN_0000e934 */

size_t FUN_0000e934(int param_1,void *param_2,size_t param_3)

{
  if ((int)(*(int *)(param_1 + 0x474) + param_3) < 0x1e1) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x474) + 0x274),param_2,param_3);
    *(size_t *)(param_1 + 0x474) = *(int *)(param_1 + 0x474) + param_3;
  }
  else {
    FUN_000117f0(0,DAT_0000e9b4,DAT_0000e9b8,DAT_0000e9ac,DAT_0000e9b0,
                 *(undefined4 *)(param_1 + 0x14));
    FUN_0000b058(param_1);
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0000e9bc FUN_0000e9bc */

undefined4 FUN_0000e9bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000e934();
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00015d0c(*(undefined4 *)(param_1 + 0x270),0xffffffff);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000ea08 FUN_0000ea08 */

int FUN_0000ea08(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000ea78) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0000ea7c)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000ea80))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000ea80 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0000ea78);
  }
  return -1;
}


/* 0000ea84 FUN_0000ea84 */

void FUN_0000ea84(int param_1)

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
  
  piVar1 = DAT_0000eb08;
  iVar8 = 0;
  if (0 < *DAT_0000eb08) {
    do {
      piVar2 = DAT_0000eb10;
      iVar6 = iVar8 * 8;
      iVar7 = *piVar1;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar6 + *DAT_0000eb0c)) {
        iVar5 = *DAT_0000eb10;
        iVar3 = iVar6 + *DAT_0000eb14;
        *(undefined4 *)(iVar6 + *DAT_0000eb14) = 0xffffffff;
        *(undefined1 *)(iVar3 + 5) = 0;
        *piVar2 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    } while (iVar8 < iVar7);
  }
  iVar8 = DAT_0000eb18;
  pvVar4 = *(void **)(DAT_0000eb18 + 4);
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


/* 0000eb1c FUN_0000eb1c */

void FUN_0000eb1c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000ea08();
  piVar1 = DAT_0000eb64;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000eb64;
  iVar3 = iVar2 * 8 + *DAT_0000eb68;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000eb68) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 0000eb6c FUN_0000eb6c */

int FUN_0000eb6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar5 = FUN_0000ea08(param_1,param_3,param_4);
  piVar3 = DAT_0000ec84;
  piVar2 = DAT_0000ec80;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0000ec84 + iVar5 * 8;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(char *)(iVar8 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0000ec88 + 0x10;
  __size = iVar5 * 8;
  if (*DAT_0000ec88 < *DAT_0000ec80 + 1) {
    pvVar6 = realloc((void *)*DAT_0000ec84,__size);
    piVar4 = DAT_0000ec8c;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0000ec8c;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,__size);
    piVar3 = DAT_0000ec88;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar10 = *DAT_0000ec84;
  iVar7 = *piVar2;
  iVar8 = *DAT_0000ec8c;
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


/* 0000ec90 FUN_0000ec90 */

void FUN_0000ec90(void)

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
  
  piVar1 = DAT_0000ed5c;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0000ed5c) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0000ed60 + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0000ed5c);
  }
  if (iVar2 < *DAT_0000ed5c) {
    do {
      iVar5 = *DAT_0000ed60;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0000ed64;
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
  *DAT_0000ed68 = 0;
  *DAT_0000ed5c = iVar7;
  return;
}


/* 0000ed6c FUN_0000ed6c */

void FUN_0000ed6c(void)

{
  signal(0xd,DAT_0000eda4);
  FUN_000117f0(0,DAT_0000edac,DAT_0000edb0,0xc9,DAT_0000eda8);
  return;
}


/* 0000edb4 FUN_0000edb4 */

void FUN_0000edb4(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000ee24;
  if (*DAT_0000ee24 != 0) {
    FUN_000117f0(0,DAT_0000ee2c,DAT_0000ee28,0xd7,DAT_0000ee30);
    sendto(*DAT_0000ee34,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000ee38);
  }
  return;
}


/* 0000ee3c FUN_0000ee3c */

void FUN_0000ee3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000ef1c;
  puVar5 = DAT_0000ef1c + 1;
  *DAT_0000ef1c = param_3;
  iVar2 = FUN_0001095c(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_000107d8(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000ef20),DAT_0000ef24,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000edb4(DAT_0000ef20,__n);
    write(0,DAT_0000ef20,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000ef28,DAT_0000ef2c);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000ef20,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


/* 0000ef30 FUN_0000ef30 */

void FUN_0000ef30(void)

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
  __fd = open(DAT_0000efd8,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0000efdc);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0000efe0), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_00016368(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


/* 0000efe4 FUN_0000efe4 */

void FUN_0000efe4(void)

{
  int __fd;
  int iVar1;
  
  FUN_000117f0(0,DAT_0000f038,DAT_0000f03c,DAT_0000f040,DAT_0000f034);
  FUN_00011688();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


/* 0000f044 FUN_0000f044 */

undefined4 FUN_0000f044(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000f964();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000fcec(param_3,param_4);
    FUN_0000fe38(param_3);
  }
  FUN_00014bc0(DAT_0000f0a4);
  signal(0xd,DAT_0000f0a8);
  FUN_000166ac(DAT_0000f0ac);
  return 0;
}


/* 0000f0b0 FUN_0000f0b0 */

void FUN_0000f0b0(int param_1)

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
  
  piVar2 = DAT_0000f1cc;
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0000f1cc;
  }
  if (bVar9) {
    do {
      piVar4 = DAT_0000f1d4;
      piVar3 = DAT_0000f1d0;
      iVar8 = *DAT_0000f1d0;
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
            FUN_000117f0(0,DAT_0000f1d8,DAT_0000f1dc,0x1d4,DAT_0000f1e0,
                         *(undefined4 *)(iVar5 + iVar8));
          }
          iVar8 = FUN_00011b0c(*(undefined4 *)(iVar5 + *piVar4 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar5 + *piVar4 + 4))
                      (*(undefined4 *)(iVar5 + *piVar4),uVar6,*(undefined4 *)(iVar5 + *piVar3));
          }
          FUN_00011b34(*(undefined4 *)(iVar5 + *piVar4 + 4));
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


/* 0000f1e4 FUN_0000f1e4 */

uint FUN_0000f1e4(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0000f2c0;
  uVar6 = *DAT_0000f2c0;
  piVar1 = DAT_0000f2c4;
  while (DAT_0000f2c4 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0000ec90(param_1);
    }
    pnVar4 = DAT_0000f2cc;
    puVar3 = DAT_0000f2c8;
    iVar5 = poll((pollfd *)*DAT_0000f2c8,*DAT_0000f2cc,0);
    if (0 < iVar5) {
      FUN_0000f0b0();
    }
    if (iVar5 < 0) {
      FUN_000118fc(0,DAT_0000f2d0,DAT_0000f2d4,DAT_0000f2d8);
    }
    iVar5 = FUN_00015bc0();
    if (*piVar1 != 0) {
      FUN_0000ec90();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    param_1 = iVar5;
    if (0 < iVar5) {
      param_1 = FUN_0000f0b0();
    }
    if (iVar5 < 0) {
      param_1 = FUN_000118fc(0,DAT_0000f2d0,DAT_0000f2d4,500);
    }
    piVar1 = DAT_0000f2c4;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00015bc0();
  } while (iVar5 < 1000);
  return *DAT_0000f2c0 & 0xffff;
}


/* 0000f33c FUN_0000f33c */

int * FUN_0000f33c(int *param_1,char *param_2,size_t param_3)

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
        goto LAB_0000f39c;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0000f39c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 0000f3c4 FUN_0000f3c4 */

int * FUN_0000f3c4(int *param_1,char param_2)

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


/* 0000f3f4 FUN_0000f3f4 */

undefined4 * FUN_0000f3f4(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000f458;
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


/* 0000f45c FUN_0000f45c */

int FUN_0000f45c(char *param_1,undefined4 *param_2,char param_3)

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


/* 0000f4b8 FUN_0000f4b8 */

undefined4 FUN_0000f4b8(int param_1,char *param_2,size_t param_3)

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
    if ((uVar2 & 3) != 0) goto LAB_0000f530;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_0000f530:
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


/* 0000f588 FUN_0000f588 */

undefined4 FUN_0000f588(int param_1,byte *param_2,size_t param_3)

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
    if ((unaff_r10 & 3) != 0) goto LAB_0000f5f0;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0000f5f0:
  piVar2 = DAT_0000f6e0;
  bVar1 = *(byte *)(*DAT_0000f6e0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000f6e0 + (uint)*param_2 * 2);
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


/* 0000f6e4 FUN_0000f6e4 */

undefined4 FUN_0000f6e4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 0000f710 FUN_0000f710 */

undefined4 FUN_0000f710(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 0000f744 FUN_0000f744 */

undefined4 FUN_0000f744(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0000f77c FUN_0000f77c */

undefined4 FUN_0000f77c(undefined4 *param_1,char *param_2)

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
  
  __s = (undefined4 *)FUN_0000f3f4(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0000f95c;
    uVar7 = *DAT_0000f95c;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0000f6e4(__s,DAT_0000f960);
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
      iVar5 = FUN_0000f6e4(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0000f710(__s,lVar6);
    }
    else {
      iVar5 = FUN_0000f6e4(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0000f45c(param_2,&local_1c,0x2c);
          FUN_0000f4b8(__s,param_2,uVar7);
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
        uVar7 = FUN_0000f45c(param_2,&local_18,0x2c);
        iVar5 = FUN_0000f4b8(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0000f588(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0000f744(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 0000f964 FUN_0000f964 */

int FUN_0000f964(int param_1,int param_2,undefined4 param_3)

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
              goto LAB_0000fb1c;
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
            puVar3 = (undefined4 *)FUN_0000f33c(param_3,pcVar8,sVar2);
            if (puVar3 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar3[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                fprintf((FILE *)*DAT_0000fb64,DAT_0000fb6c,*puVar3);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                __stream = (FILE *)*DAT_0000fb64;
                pcVar8 = DAT_0000fb68;
LAB_0000fae8:
                fprintf(__stream,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar4 = FUN_0000f77c(puVar3,pcVar1);
            if (iVar4 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar5 == 0) goto LAB_0000fb1c;
          do {
            pbVar9 = pbVar10 + 1;
            iVar4 = FUN_0000f3c4(param_3,*pbVar10);
            iVar7 = iVar11 + 1;
            if (iVar4 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = FUN_0000f77c(iVar4,DAT_0000fb70);
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar9 != 0) || (param_1 <= iVar7)) {
                uVar6 = (uint)*pbVar10;
                __stream = (FILE *)*DAT_0000fb64;
                pcVar8 = DAT_0000fb74;
                goto LAB_0000fae8;
              }
              FUN_0000f77c(iVar4,*(undefined4 *)(param_2 + iVar7 * 4));
              iVar11 = iVar7;
            }
            pbVar10 = pbVar9;
          } while (*pbVar9 != 0);
        }
      }
      else {
        bVar5 = 0;
LAB_0000fb1c:
        iVar4 = FUN_0000f33c(param_3,bVar5,bVar5);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fputs(DAT_0000fb78,(FILE *)*DAT_0000fb64);
        }
        FUN_0000f77c(iVar4,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 0000fb7c FUN_0000fb7c */

void FUN_0000fb7c(undefined4 param_1,FILE *param_2)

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
  while (pcVar7 = fgets((char *)&local_420,DAT_0000fce8,param_2), piVar3 = DAT_0000fcdc,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0000fcdc + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0000fcdc + (uint)*__s * 2);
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
        piVar2 = DAT_0000fcdc;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0000f33c(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000fce0,DAT_0000fce4,0);
      }
      else {
        iVar8 = FUN_0000f3f4(*puVar6);
        if (iVar8 == 0) {
          FUN_0000f77c(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


/* 0000fcec FUN_0000fcec */

void FUN_0000fcec(int *param_1,undefined4 param_2)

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
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0000fec0(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0000fec0(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0000fe28);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0000fb7c(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0000fe2c);
  sprintf(acStack_98,DAT_0000fe30,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000fe28);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000fb7c(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0000fe34,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000fe28);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000fb7c(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 0000fe38 FUN_0000fe38 */

void FUN_0000fe38(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0000f3f4(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0000f77c(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 0000fec0 FUN_0000fec0 */

undefined4 FUN_0000fec0(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0000f3f4();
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


/* 0000ff58 FUN_0000ff58 */

undefined4 FUN_0000ff58(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0000fec0(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000117f0(0,DAT_00010044,DAT_00010048,DAT_0001004c,DAT_00010050,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010054);
    uVar3 = DAT_00010058;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_000117f0(0,DAT_00010044,DAT_00010048,DAT_0001005c,DAT_00010050,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_00010060;
    }
    FUN_000117f0(iVar1,DAT_00010044,DAT_00010048,uVar3,DAT_00010064,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 00010068 FUN_00010068 */

void FUN_00010068(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_000100cc;
  uStack_58 = DAT_000100cc[1];
  FUN_000117f0(0,DAT_000100d4,DAT_000100d8,0x1a,DAT_000100d0);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_000100dc,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 000100e0 FUN_000100e0 */

void FUN_000100e0(void)

{
  undefined4 *puVar1;
  time_t tVar2;
  tm *ptVar3;
  int iVar4;
  int local_c;
  
  puVar1 = DAT_00010184;
  thunk_FUN_00015ac0(*DAT_00010184);
  if (*DAT_00010188 == '\0') {
    tVar2 = time((time_t *)0x0);
    local_c = tVar2 + *DAT_00010190;
    ptVar3 = localtime(&local_c);
    if ((ptVar3->tm_hour != (uint)*DAT_00010194) || (ptVar3->tm_min != (uint)*DAT_00010198)) {
      FUN_00015d0c(*puVar1,0xffffffff);
      return;
    }
  }
  else {
    iVar4 = *DAT_0001018c;
    *DAT_0001018c = iVar4 + -0x3c;
    if (0 < iVar4 + -0x3c) {
      return;
    }
  }
  FUN_00010068();
  return;
}


/* 0001019c FUN_0001019c */

void FUN_0001019c(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  char *pcVar4;
  undefined4 uVar5;
  int extraout_r3;
  int iVar6;
  
  pcVar2 = (char *)FUN_00015588(DAT_000102e0);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_000102e4);
  uVar5 = DAT_000102ec;
  pcVar2 = DAT_000102e8;
  if (iVar3 != 0) {
    *DAT_000102e8 = '\0';
    __s = (char *)FUN_00015588(uVar5);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        *pcVar2 = '\x01';
        iVar3 = atoi(__s);
        piVar1 = DAT_000102f8;
        iVar3 = iVar3 * 0x3c;
        iVar6 = extraout_r3;
        if (iVar3 < 0xe10) {
          iVar6 = 0xe10;
        }
        *DAT_000102f8 = iVar3;
        if (iVar3 < 0xe10) {
          *piVar1 = iVar6;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar3 = atoi(__s);
        *DAT_000102f0 = (byte)iVar3;
        iVar3 = atoi(pcVar4 + 1);
        *DAT_000102f4 = (byte)iVar3;
      }
    }
    if (*pcVar2 == '\0') {
      if (0x17 < *DAT_000102f0) {
        *DAT_000102f0 = 4;
      }
      if (0x3b < *DAT_000102f4) {
        *DAT_000102f4 = 0;
      }
      uVar5 = FUN_00015cb4(DAT_00010300,0,DAT_00010304,DAT_000102fc);
      *DAT_00010308 = uVar5;
      *DAT_0001030c = 0;
    }
    else {
      uVar5 = FUN_00015cb4(DAT_00010310,0,DAT_00010304,DAT_000102fc);
      *DAT_00010308 = uVar5;
    }
    FUN_00015d0c(*DAT_00010308,0xffffffff);
    return;
  }
  return;
}


/* 00010314 FUN_00010314 */

int FUN_00010314(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_00010850();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010394();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00010390,DAT_0001038c);
        iVar1 = -1;
      }
      else {
        FUN_00010410(iVar1,DAT_0001038c,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 00010394 FUN_00010394 */

char * FUN_00010394(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_00010408,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_0001040c);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 00010410 FUN_00010410 */

undefined4 FUN_00010410(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_00010554;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_00010558,
     __addr == (void *)0xffffffff)) {
LAB_00010544:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_00010574();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_00010688(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0001055c;
      pcVar2 = DAT_00010560;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_000106c4(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0001055c;
        pcVar2 = DAT_00010564;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_000106cc(iVar4);
          if (iVar1 != 0) {
            FUN_000106e0((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_00010570;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_00010544;
          }
          __stream = (FILE *)*DAT_0001055c;
          pcVar2 = DAT_0001056c;
        }
        else {
          __stream = (FILE *)*DAT_0001055c;
          pcVar2 = DAT_00010568;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


/* 00010574 FUN_00010574 */

undefined4 FUN_00010574(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_00010660,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010670;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010674;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_00010664;
          __s = DAT_0001067c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_00010684,(FILE *)*DAT_00010664);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_00010664;
          __s = DAT_00010680;
        }
      }
      else {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010678;
      }
    }
    else {
      __stream = (FILE *)*DAT_00010664;
      __s = DAT_0001066c;
    }
  }
  else {
    __stream = (FILE *)*DAT_00010664;
    __s = DAT_00010668;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 00010688 FUN_00010688 */

int FUN_00010688(int param_1,int param_2)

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


/* 000106c4 FUN_000106c4 */

undefined4 FUN_000106c4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 000106cc FUN_000106cc */

void FUN_000106cc(int param_1)

{
  FUN_000163b4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 000106e0 FUN_000106e0 */

void FUN_000106e0(int param_1,int param_2,int param_3)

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
  piVar2 = DAT_000107cc;
  *DAT_000107cc = (int)pvVar4;
  pcVar5 = DAT_000107d0;
  if (pvVar4 == (void *)0x0) {
LAB_000107a8:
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
      pcVar5 = DAT_000107d4;
      if (*piVar1 == 0) goto LAB_000107a8;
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


/* 000107d8 FUN_000107d8 */

undefined4 FUN_000107d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0001084c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0001084c != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0001084c;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x00010848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 00010850 FUN_00010850 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00010850(void)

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
  sprintf(acStack_110,DAT_00010940,_Var2);
  __stream = fopen(acStack_110,DAT_00010944);
  puVar1 = DAT_00010948;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0001094c,DAT_00010950,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_00010948 = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_00010958,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0001094c,DAT_00010954,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0001095c FUN_0001095c */

int FUN_0001095c(int param_1,int *param_2,int param_3,int param_4)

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
      if ((int *)*DAT_000109b8 < piVar1) {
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


/* 000109bc FUN_000109bc */

void FUN_000109bc(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0001095c(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 000109e0 FUN_000109e0 */

int FUN_000109e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_000109bc(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_000107d8(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_00010a4c;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


/* 00010a50 FUN_00010a50 */

undefined4 * FUN_00010a50(void)

{
  undefined4 *__s;
  undefined4 local_10;
  
  local_10 = 0;
  __s = (undefined4 *)FUN_00016210(&local_10,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_10;
  }
  return __s;
}


/* 00010ab0 FUN_00010ab0 */

void FUN_00010ab0(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 00010ae0 FUN_00010ae0 */

undefined4 FUN_00010ae0(int param_1,int param_2,undefined4 param_3)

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
    __s = (void *)FUN_00016210(param_1,0xc);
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
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00010bb4;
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
      goto LAB_00010bb4;
    }
    *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
LAB_00010bb4:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 00010bc8 FUN_00010bc8 */

int FUN_00010bc8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = FUN_00015ee0(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)FUN_00016210(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    FUN_00015f58(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00010cb8;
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
      goto LAB_00010cb8;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_00010cb8:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00010ccc FUN_00010ccc */

undefined4 FUN_00010ccc(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00016210(param_1,0xc);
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


/* 00010d44 FUN_00010d44 */

int FUN_00010d44(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  
  iVar1 = FUN_00015ee0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00016210(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    FUN_00015f58(param_2,iVar1);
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


/* 00010dec FUN_00010dec */

undefined4 FUN_00010dec(int param_1,int param_2)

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


/* 00010ec8 FUN_00010ec8 */

undefined4 FUN_00010ec8(int param_1,uint param_2)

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


/* 00011018 FUN_00011018 */

undefined4 FUN_00011018(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00011028 FUN_00011028 */

undefined4 FUN_00011028(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 00011030 FUN_00011030 */

undefined4 FUN_00011030(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 00011038 FUN_00011038 */

undefined4 FUN_00011038(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_00010ccc(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_00010d44(param_2,*piVar2);
      if ((iVar1 == 0) || (iVar1 = FUN_00015f80(*piVar2,iVar1,piVar2[1]), iVar1 < 0)) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 000110a8 FUN_000110a8 */

int FUN_000110a8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_00011134;
  iVar3 = 0;
  fprintf((FILE *)*DAT_00011134,DAT_00011138,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0001113c,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 00011140 FUN_00011140 */

undefined4 FUN_00011140(void)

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
  iVar4 = FUN_000128f4(DAT_00011638,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0001163c,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_00012984(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_00011648;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_00011640;
    pcVar8 = DAT_00011644;
  }
  else {
    iVar6 = FUN_000110a8(iVar4,DAT_00011648,DAT_0001164c,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_00011640;
      pcVar8 = DAT_00011650;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_00011654,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_00011640;
        uVar9 = 0x57;
        goto LAB_000115f4;
      }
      sVar7 = write(iVar4,DAT_0001165c,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_00011640;
        pcVar8 = DAT_00011650;
      }
      else {
        iVar6 = FUN_000110a8(iVar4,pcVar8,DAT_0001164c,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_00011640;
          pcVar8 = DAT_00011650;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_00011660,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_00011640;
            uVar9 = 0x68;
            goto LAB_000115f4;
          }
          sVar7 = write(iVar4,DAT_00011664,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_00011640;
            pcVar8 = DAT_00011650;
          }
          else {
            iVar6 = FUN_000110a8(iVar4,pcVar8,DAT_0001164c,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_00011640;
              pcVar8 = DAT_00011650;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_00011660,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_00011640;
                uVar9 = 0x79;
                goto LAB_000115f4;
              }
              sVar7 = write(iVar4,DAT_00011668,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_00011640;
                pcVar8 = DAT_00011650;
              }
              else {
                iVar6 = FUN_000110a8(iVar4,pcVar8,DAT_0001164c,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_00011640;
                  pcVar8 = DAT_00011650;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_00011660,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_00011640;
                    uVar9 = 0x8a;
                    goto LAB_000115f4;
                  }
                  sVar7 = write(iVar4,DAT_0001166c,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_00011640;
                    pcVar8 = DAT_00011650;
                  }
                  else {
                    iVar6 = FUN_000110a8(iVar4,pcVar8,DAT_0001164c,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_00011640;
                      pcVar8 = DAT_00011650;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_00011670,3);
                      __src = DAT_00011678;
                      psVar3 = DAT_00011674;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_00011640;
                        uVar9 = 0x9b;
LAB_000115f4:
                        fprintf(pFVar5,DAT_00011658,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_00011674;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_00011678,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_00011678);
                        *DAT_00011674 = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_00011648;
                      piVar1 = DAT_0001167c;
                      for (iVar11 = *(int *)*DAT_0001167c; DAT_00011648 = pcVar12,
                          DAT_0001167c = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_00011648;
                        piVar1 = DAT_0001167c;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_00011640;
                      memcpy(pcVar12 + iVar6 + 2,DAT_00011680,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_00011650;
                      }
                      else {
                        iVar13 = FUN_000110a8(iVar4,pcVar12,DAT_0001164c,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_00011660,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_00011684,7);
                            FUN_000110a8(iVar4,pcVar12,DAT_0001164c,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_000115f4;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_00011650;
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


/* 00011688 FUN_00011688 */

void FUN_00011688(void)

{
  fsync(*DAT_00011694);
  return;
}


/* 00011698 FUN_00011698 */

void FUN_00011698(void)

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
  
  piVar3 = DAT_00011754;
  puVar2 = DAT_00011750;
  puVar1 = DAT_0001174c;
  sVar7 = *DAT_00011750 - *DAT_0001174c;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_00011758,(FILE *)*DAT_0001175c);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_00011760),__n);
  uVar4 = DAT_00011764;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0000eb1c(*piVar3,0,uVar4);
  return;
}


/* 00011768 FUN_00011768 */

void FUN_00011768(void *param_1,size_t param_2)

{
  write(*DAT_00011784,param_1,param_2);
  return;
}


/* 000117f0 FUN_000117f0 */

void FUN_000117f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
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
  
  if (*DAT_000118ec <= param_1) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    local_88c = time((time_t *)0x0);
    ptVar2 = localtime(&local_88c);
    gettimeofday(&tStack_894,(__timezone_ptr_t)0x0);
    vsnprintf(acStack_424,DAT_000118f0,param_5,&stack0x00000004);
    local_25 = 0;
    iVar4 = ptVar2->tm_min;
    iVar6 = ptVar2->tm_hour;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_0001644c(tStack_894.tv_usec,1000);
    iVar4 = snprintf(acStack_888,DAT_000118f4,DAT_000118f8,iVar6,iVar4,iVar5,uVar3,param_2,param_3,
                     param_4,acStack_424);
    if (0 < iVar4) {
      FUN_00011768(acStack_888,iVar4);
    }
    *piVar1 = iVar7;
  }
  return;
}


/* 000118fc FUN_000118fc */

void FUN_000118fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_000119a4 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_120,0xff,DAT_000119a8,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4,pcVar3);
    FUN_00011768(acStack_120,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


/* 000119ac FUN_000119ac */

void FUN_000119ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_00011a10 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_00011a14,param_2,param_3,param_4);
    FUN_00011768(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 00011a18 FUN_00011a18 */

void FUN_00011a18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_00011ab4 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_120,0xff,DAT_00011ab8,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_00011768(acStack_120,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


/* 00011b0c FUN_00011b0c */

int FUN_00011b0c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00011b2c;
  iVar2 = *DAT_00011b2c;
  *(undefined4 *)(DAT_00011b30 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


/* 00011b34 FUN_00011b34 */

void FUN_00011b34(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00011b60;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_00011b64 + iVar1 * 4 + -4)) {
    *DAT_00011b60 = iVar1 + -1;
  }
  return;
}


/* 00011b68 FUN_00011b68 */

void FUN_00011b68(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_00011bf0;
  puVar2 = DAT_00011bec;
  fputs(DAT_00011bf4,(FILE *)*DAT_00011bec);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_00011bf8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_000107d8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_00011bfc;
    }
    fprintf((FILE *)*puVar2,DAT_00011c00,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


/* 00011c04 FUN_00011c04 */

void FUN_00011c04(undefined4 *param_1)

{
  *param_1 = DAT_00011c34;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = DAT_00011c38;
  param_1[2] = DAT_00011c3c;
  param_1[3] = DAT_00011c40;
  return;
}


/* 00011c44 FUN_00011c44 */

void FUN_00011c44(int param_1,void *param_2,uint param_3)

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
    if (param_3 < uVar2) goto LAB_00011cfc;
    memcpy(__dest,param_2,uVar2);
    FUN_00011db0(param_1,param_1 + 0x18);
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    FUN_00011db0(param_1,(void *)(param_1 + 0x18));
    param_2 = (void *)((int)param_2 + 0x40);
  }
  __dest = (void *)(param_1 + 0x18);
LAB_00011cfc:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 00011d04 FUN_00011d04 */

void FUN_00011d04(void *param_1,undefined4 *param_2)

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
    FUN_00011db0(param_2,param_2 + 6);
    __n_00 = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n_00);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_00011db0(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 00011db0 FUN_00011db0 */

void FUN_00011db0(int *param_1,int *param_2)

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
  uVar18 = *param_1 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar2 + DAT_0001278c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar3 = param_2[1];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar3 + DAT_00012790;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar4 = param_2[2];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar4 + DAT_00012794;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar5 = param_2[3];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar5 + DAT_00012798;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar6 = param_2[4];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar6 + DAT_0001279c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar13 = param_2[5];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar13 + DAT_000127a0;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar7 = param_2[6];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar7 + DAT_000127a4;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar20 = param_2[7];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar20 + DAT_000127a8;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar14 = param_2[8];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar14 + DAT_000127ac;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar8 = param_2[9];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar8 + DAT_000127b0;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar11 = param_2[10];
  uVar17 = (uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar11) - 0xa44f;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar9 = param_2[0xb];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar9 + DAT_000127b4;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar19 = param_2[0xc];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar19 + DAT_000127b8;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar12 = param_2[0xd];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar12 + DAT_000127bc;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar10 = param_2[0xe];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar10 + DAT_000127c0;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar1 = param_2[0xf];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar1 + DAT_000127c4;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar3 + DAT_000127c8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar7 + DAT_000127cc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar9 + DAT_000127d0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar2 + DAT_000127d4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar13 + DAT_000127d8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar11 + DAT_000127dc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar1 + DAT_000127e0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar6 + DAT_000127e4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar8 + DAT_000127e8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar10 + DAT_000127ec;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar5 + DAT_000127f0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar14 + DAT_000127f4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar12 + DAT_000127f8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar4 + DAT_000127fc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar20 + DAT_00012800;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar19 + DAT_00012804;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar13 + DAT_00012808;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar14 + DAT_0001280c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar9 + DAT_00012810;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar10 + DAT_00012814;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar3 + DAT_00012818;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar6 + DAT_0001281c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar20 + DAT_00012820;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar11 + DAT_00012824;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar12 + DAT_00012828;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar2 + DAT_0001282c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar5 + DAT_00012830;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar7 + DAT_00012834;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar8 + DAT_00012838;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar19 + DAT_0001283c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar1 + DAT_00012840;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar4 + DAT_00012844;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar2 + DAT_00012848;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar20 + DAT_0001284c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar10 + DAT_00012850;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar13 + DAT_00012854;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar19 + DAT_00012858;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar5 + DAT_0001285c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar11 + DAT_00012860;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar3 + DAT_00012864;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar14 + DAT_00012868;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar1 + DAT_0001286c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar7 + DAT_00012870;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar12 + DAT_00012874;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar6 + DAT_00012878;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar9 + DAT_0001287c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar4 + DAT_00012880;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar8 + DAT_00012884;
  param_1[3] = param_1[3] + uVar15;
  *param_1 = *param_1 + uVar18;
  param_1[1] = param_1[1] + (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  param_1[2] = param_1[2] + uVar17;
  return;
}


/* 00012888 FUN_00012888 */

void FUN_00012888(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_6c [88];
  
  FUN_00011c04(auStack_6c);
  FUN_00011c44(auStack_6c,param_1,param_2);
  FUN_00011d04(param_3,auStack_6c);
  return;
}


/* 000128cc FUN_000128cc */

char * FUN_000128cc(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_000128f0,0xff);
  pcVar2 = DAT_000128f0;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 000128f4 FUN_000128f4 */

undefined4 FUN_000128f4(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_000128cc();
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


/* 00012948 FUN_00012948 */

undefined4 FUN_00012948(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_8;
  }
  return uVar2;
}


/* 00012984 FUN_00012984 */

int FUN_00012984(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000152b4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000118fc(bVar2,DAT_00012ab0,DAT_00012ab4,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000118fc(0);
    if (bVar2) {
      FUN_000117f0(0,DAT_00012ab0,DAT_00012ab4,0x61,DAT_00012ab8,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 00012abc FUN_00012abc */

int FUN_00012abc(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  
  bVar2 = false;
  iVar1 = FUN_000152b4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000118fc(bVar2,DAT_00012bbc,DAT_00012bc0,0x74);
        return -1;
      }
    }
    iVar1 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar1) && (iVar1 = bind(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000118fc(0);
    if (bVar2) {
      close(param_1);
    }
  }
  return -1;
}


/* 00012bc4 FUN_00012bc4 */

int FUN_00012bc4(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_00012abc();
  if (((-1 < __fd) && (iVar1 = FUN_000152b4(param_2,param_3), iVar1 != 0)) &&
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
    FUN_000118fc(0,DAT_00012c7c,DAT_00012c80,uVar2);
  }
  return -1;
}


/* 00012c84 FUN_00012c84 */

int FUN_00012c84(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_000152b4(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000118fc(bVar2,DAT_00012d40,DAT_00012d44,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_000118fc(0,DAT_00012d40,DAT_00012d44,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 00012d48 FUN_00012d48 */

int FUN_00012d48(int param_1,sockaddr *param_2,socklen_t param_3)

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
  iVar1 = FUN_000152b4(param_2,param_3);
  if (iVar1 == 0) {
    FUN_000119ac(0,DAT_00012fb4,DAT_00012fb8,0xd9);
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
      FUN_000118fc(bVar7,DAT_00012fb4,DAT_00012fb8,0xe4);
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
        goto LAB_00012f98;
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
          if (uVar2 <= DAT_00012fc0) {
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
            goto LAB_00012f98;
          }
        } while (iVar1 < 100);
        if (iVar1 != 100) {
          return param_1;
        }
        iVar1 = 0;
        goto LAB_00012f98;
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
LAB_00012f98:
  FUN_000118fc(iVar1);
  if (bVar7) {
    close(param_1);
  }
  return -1;
}


/* 00012fcc FUN_00012fcc */

/* WARNING: Type propagation algorithm not settling */

int FUN_00012fcc(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000118fc(bVar2,DAT_000130c8,DAT_000130cc,0x144);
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
  FUN_000118fc(0);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 000130d8 FUN_000130d8 */

/* WARNING: Type propagation algorithm not settling */

int FUN_000130d8(int param_1,char *param_2)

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
      FUN_000118fc(0,DAT_000131c0,DAT_000131c4,DAT_000131bc);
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
    FUN_000118fc(0,DAT_000131c0,DAT_000131c4,DAT_000131c8);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 000131cc FUN_000131cc */

/* WARNING: Type propagation algorithm not settling */

int FUN_000131cc(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000118fc(0,DAT_000132ac,DAT_000132b0,0x188);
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
    FUN_000118fc(0,DAT_000132ac,DAT_000132b0,DAT_000132b4);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00013514 FUN_00013514 */

ssize_t FUN_00013514(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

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
    FUN_000118fc(0,DAT_00013628,DAT_0001362c,0x208);
  }
  else {
    iVar3 = FUN_000136e0(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_000119ac(0,DAT_00013628,DAT_0001362c,DAT_00013630);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00014f70(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_00014f20(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_000118fc(0,DAT_00013628,DAT_0001362c,DAT_00013634);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_00013a04(iVar3);
    }
  }
  return sVar4;
}


/* 00013638 FUN_00013638 */

int FUN_00013638(int param_1,undefined4 param_2,int param_3)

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


/* 00013690 FUN_00013690 */

undefined4 FUN_00013690(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 000136e0 FUN_000136e0 */

uint FUN_000136e0(int param_1,uint param_2)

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
    iVar2 = ioctl(param_1,DAT_000139e4,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar11 != 0)) {
        FUN_000119ac(0,DAT_000139e8,DAT_000139ec,DAT_000139f0);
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
            iVar2 = FUN_00013690(local_d4,puVar7 + 4);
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
              ioctl(param_1,DAT_000139f4,&local_54);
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
                    ioctl(param_1,DAT_000139f8,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_000139fc,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00013a00,&local_54);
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


/* 00013a04 FUN_00013a04 */

void FUN_00013a04(void *param_1)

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


/* 00013bac FUN_00013bac */

char * FUN_00013bac(int param_1)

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
  
  puVar1 = DAT_00013d3c;
  __stream = fopen((char *)*DAT_00013d3c,DAT_00013d40);
  if (__stream == (FILE *)0x0) {
    FUN_000117f0(0,DAT_00013d4c,DAT_00013d50,DAT_00013d54,DAT_00013d48,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_00013d44 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_00013d5c,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_00013d58,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_000117f0(0,DAT_00013d4c,DAT_00013d50,DAT_00013d6c,DAT_00013d68);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_00013d44,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_00013d44;
    if (*DAT_00013d44 == '\0') {
      FUN_000117f0(0,DAT_00013d4c,DAT_00013d50,DAT_00013d64,DAT_00013d60);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


/* 00013d70 FUN_00013d70 */

char * FUN_00013d70(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_000136e0(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_00013bac(param_2);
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
          FUN_00014fe4(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_00013a04(pcVar2);
  return __dest;
}


/* 00013e34 FUN_00013e34 */

void FUN_00013e34(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00013f24,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_00013f28);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00013f2c);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00013f30);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00013f34);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_00013f38);
  }
  puts(DAT_00013f3c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00013f40,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00013f44,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00013f48,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00015094(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00013f4c,uVar1);
    return;
  }
  return;
}


/* 00013f50 FUN_00013f50 */

undefined1 * FUN_00013f50(undefined4 param_1,uint param_2)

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
  
  __s = DAT_0001427c;
  iVar1 = FUN_000152b4(DAT_0001427c,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_00014280 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_000119ac(0,DAT_00014284,DAT_00014288,DAT_0001428c);
  }
  else {
    pcVar2 = getenv(DAT_00014290);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_00014294), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_00014298;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0001429c);
    }
    local_84 = 0x10;
    iVar1 = FUN_00015268(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_000117f0(0,DAT_00014284,DAT_00014288,DAT_000142a4,DAT_000142a0);
    }
    else {
      FUN_000117f0(0,DAT_00014284,DAT_00014288,DAT_000142ac,DAT_000142a8,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_00012d48(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_000118fc(0,DAT_00014284,DAT_00014288,DAT_000142b0);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_000142bc;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_000142b4;
        if (sVar4 < 0) {
LAB_00014144:
          FUN_000118fc(0,DAT_00014284,DAT_00014288,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_000142b8;
        if (iVar5 < 0) goto LAB_00014144;
        if (iVar5 < 1) {
          FUN_000119ac(0,DAT_00014284,DAT_00014288,DAT_000142c0);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) {
            uVar6 = 0x3d4;
            goto LAB_00014144;
          }
          iVar5 = strncmp(acStack_78,DAT_000142c4,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_000142c8;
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


/* 000142cc FUN_000142cc */

undefined1 * FUN_000142cc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000143f0;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000143f0,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000143f4);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000143f8);
    lVar4 = DAT_000143fc;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00015edc(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00015094(DAT_000143f0,0x10);
      FUN_000117f0(0,DAT_000143e4,DAT_000143e8,DAT_0001440c,DAT_00014408,uVar5);
      return DAT_000143f0;
    }
    FUN_000117f0(0,DAT_000143e4,DAT_000143e8,DAT_00014404,DAT_00014400,iVar3);
  }
  else {
    FUN_000119ac(0,DAT_000143e4,DAT_000143e8,DAT_000143ec);
  }
  return (undefined1 *)0x0;
}


/* 00014410 FUN_00014410 */

int FUN_00014410(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00013f50();
  if ((iVar1 == 0) && (iVar1 = FUN_000142cc(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0001444c FUN_0001444c */

undefined4 FUN_0001444c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00014540;
  if (iVar1 < 0) {
LAB_00014520:
    FUN_000119ac(0,DAT_00014538,DAT_0001453c,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00014544,acStack_3c);
    if (iVar1 < 0) {
      FUN_000117f0();
    }
    else {
      uVar2 = FUN_00014f20(auStack_2c,DAT_00014538,DAT_0001453c,DAT_00014548);
      iVar1 = FUN_00015030(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00014550;
      if (iVar1 < 0) goto LAB_00014520;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014554 FUN_00014554 */

undefined4 FUN_00014554(int param_1,undefined1 *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_0001475c);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_000152b4(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_00013d70(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_00014f20(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_00015030(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_00013a04(iVar1);
            return 0;
          }
          FUN_00013a04(iVar1);
        }
      }
      else {
        uVar5 = FUN_0001444c(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_00014f48(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_000117f0(0,DAT_0001474c,DAT_00014750,DAT_00014768,DAT_00014764,iVar1);
            FUN_00014f70(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_00014f20(local_9c);
          uVar3 = FUN_00015094(local_9c,uVar3);
          FUN_000117f0(0,DAT_0001474c,DAT_00014750,DAT_00014770,DAT_0001476c,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_00015030(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_000119ac(0);
  return 0xffffffff;
}


/* 0001477c FUN_0001477c */

undefined4 FUN_0001477c(byte *param_1,undefined1 *param_2)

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
  if ((*(byte *)(*DAT_000148b8 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 000148bc FUN_000148bc */

int FUN_000148bc(undefined4 param_1)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_000118fc(0,DAT_000149c0,DAT_000149c4,0x40);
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
      FUN_000118fc(0,DAT_000149c0,DAT_000149c4,0x50);
    }
    close(__fd);
  }
  return -1;
}


/* 000149c8 FUN_000149c8 */

void FUN_000149c8(uint *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if ((int)param_1[3] < (int)param_1[1]) {
    *(undefined1 *)(param_1[2] + (*param_1 & 0xffff)) = param_2;
    uVar1 = FUN_000165bc((*param_1 & 0xffff) + 1,param_1[1]);
    param_1[3] = param_1[3] + 1;
    *(char *)((int)param_1 + 1) = (char)((ushort)uVar1 >> 8);
    *(char *)param_1 = (char)uVar1;
    return;
  }
  if ((char)param_1[4] != -1) {
    *(char *)(param_1 + 4) = (char)param_1[4] + '\x01';
  }
  return;
}


/* 00014a3c FUN_00014a3c */

undefined1 FUN_00014a3c(uint *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = param_1[3];
  if (0 < (int)uVar2) {
    uVar3 = *(undefined1 *)(param_1[2] + (*param_1 >> 0x10));
    uVar1 = FUN_000165bc((*param_1 >> 0x10) + 1,param_1[1]);
    param_1[3] = uVar2 - 1;
    *(char *)((int)param_1 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)param_1 + 2) = (char)uVar1;
  }
  return uVar3;
}


/* 00014a8c FUN_00014a8c */

undefined4 FUN_00014a8c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00014ab4 FUN_00014ab4 */

void FUN_00014ab4(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  param_1[0x10] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* 00014ac0 FUN_00014ac0 */

void FUN_00014ac0(int param_1,int param_2,char *param_3)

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


/* 00014bc0 FUN_00014bc0 */

void FUN_00014bc0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 00014bd0 FUN_00014bd0 */

void FUN_00014bd0(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00015ac0();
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


/* 00014c08 FUN_00014c08 */

void FUN_00014c08(int *param_1)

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
    iVar1 = FUN_00011b0c(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_00011b34(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00015ac0();
  }
                    /* WARNING: Could not recover jumptable at 0x00014ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


/* 00014c64 FUN_00014c64 */

undefined4 FUN_00014c64(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00015cb4(0,param_1,DAT_00014cb0,DAT_00014cb4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00015d0c(*param_1,0xffffffff);
  return uVar2;
}


/* 00014cd0 FUN_00014cd0 */

undefined4 FUN_00014cd0(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00014db0();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  memset(__s + 4,0,0x50);
  thunk_FUN_000109bc(__s + 4,0x14);
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_00014c64(param_1);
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


/* 00014db0 FUN_00014db0 */

void FUN_00014db0(int param_1,int param_2,int param_3)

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
                    /* WARNING: Could not recover jumptable at 0x00014e3c. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x00014dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 00014f20 FUN_00014f20 */

undefined4 FUN_00014f20(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 00014f48 FUN_00014f48 */

uint FUN_00014f48(uint *param_1)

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


/* 00014f70 FUN_00014f70 */

undefined4 FUN_00014f70(uint *param_1,undefined4 param_2)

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


/* 00014fa8 FUN_00014fa8 */

void FUN_00014fa8(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_00014f20(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 00014fe4 FUN_00014fe4 */

size_t FUN_00014fe4(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_000152b4(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_00014f20(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 00015030 FUN_00015030 */

uint FUN_00015030(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_000152b4(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_00014f20(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 00015094 FUN_00015094 */

char * FUN_00015094(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_00015120,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_00015120, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_00015124);
      strcat(DAT_00015120,acStack_10);
      pcVar1 = DAT_00015120;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 00015128 FUN_00015128 */

undefined4 FUN_00015128(byte *param_1,undefined1 *param_2)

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
  if ((*(byte *)(*DAT_00015264 + (uint)*param_1 * 2) & 0x20) != 0) {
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


/* 00015268 FUN_00015268 */

undefined4 FUN_00015268(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_00015128(param_1,&local_90);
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


/* 000152b4 FUN_000152b4 */

undefined4 FUN_000152b4(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_000119ac(0,DAT_000152fc,DAT_00015300,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00015304 FUN_00015304 */

uint FUN_00015304(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_000152b4();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 00015348 FUN_00015348 */

int FUN_00015348(char *param_1)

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
    fprintf((FILE *)*DAT_00015430,DAT_00015434,pcVar2);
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


/* 00015438 FUN_00015438 */

ssize_t FUN_00015438(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000154f0;
  if (*DAT_000154f0 < 0) {
    memset(&cStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000154f4,_Var2);
    iVar3 = FUN_00015348(&cStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_34);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000154f8,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 000154fc FUN_000154fc */

ssize_t FUN_000154fc(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_00015584;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_00015584) {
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


/* 00015588 FUN_00015588 */

char * FUN_00015588(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_00015614;
  memset(DAT_00015614,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00015618,param_1);
  iVar1 = FUN_00015438(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000154fc(pcVar2,DAT_0001561c);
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


/* 00015620 FUN_00015620 */

void FUN_00015620(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_118 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0xff,param_1,&uStack_c);
  FUN_00015588(acStack_118);
  return;
}


/* 0001565c FUN_0001565c */

int FUN_0001565c(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000156e4,0x200,DAT_000156e0,param_1,param_2);
  iVar1 = FUN_00015438(DAT_000156e4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000154fc(DAT_000156e4,0x200);
  iVar1 = strncmp(DAT_000156e4,DAT_000156e8,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000156ec FUN_000156ec */

undefined4 FUN_000156ec(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_00015438(DAT_000157c4,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_000157c8, iVar2 = FUN_000154fc(DAT_000157c8,DAT_000157cc), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_000157d0,pcVar3);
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
        iVar2 = (*param_1)(param_2,DAT_000157d4,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 00015854 FUN_00015854 */

int FUN_00015854(void)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000158c0,DAT_000158bc);
  iVar1 = FUN_00015438(DAT_000158c0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000158c4,(FILE *)*DAT_000158c8);
    return -1;
  }
  FUN_000154fc(DAT_000158c0,0x200);
  iVar1 = strncmp(DAT_000158c0,DAT_000158cc,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000159c8 FUN_000159c8 */

undefined4 FUN_000159c8(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((param_1 <= param_3) && (uVar1 = 0xffffffff, param_3 <= param_1)) &&
      (uVar1 = 1, param_2 <= param_4)) && (uVar1 = 0xffffffff, param_4 <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 000159f8 FUN_000159f8 */

void FUN_000159f8(int param_1,int param_2,int param_3,int param_4,int *param_5)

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


/* 00015a30 FUN_00015a30 */

undefined4 FUN_00015a30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_00015abc;
  iVar3 = *DAT_00015abc;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_000159c8(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_000159c8(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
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


/* 00015ac0 FUN_00015ac0 */

undefined4 FUN_00015ac0(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00015b1c;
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
    *DAT_00015b1c = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00015b20 FUN_00015b20 */

void FUN_00015b20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_00015bbc;
  if (DAT_00015bbc < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000163b4(uVar4,1000);
  iVar3 = FUN_000164fc(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_00015a30(param_1);
  return;
}


/* 00015bc0 FUN_00015bc0 */

int FUN_00015bc0(void)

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
  if (DAT_00015cac < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00015cb0;
    __ptr = (int *)*DAT_00015cb0;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_000159c8(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00015b20(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_000159f8(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_0001644c(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


/* 00015cb4 FUN_00015cb4 */

undefined4 *
FUN_00015cb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 00015cf4 FUN_00015cf4 */

void FUN_00015cf4(void *param_1)

{
  FUN_00015ac0();
  free(param_1);
  return;
}


/* 00015d0c FUN_00015d0c */

void FUN_00015d0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_00015ac0();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00015b20();
    return;
  }
  return;
}


/* 00015d44 FUN_00015d44 */

void FUN_00015d44(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00015cf4(param_1[2]);
  free(param_1);
  return;
}


/* 00015d6c FUN_00015d6c */

void FUN_00015d6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00015cb4(param_1,param_2,param_3,DAT_00015db0);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00015d0c(uVar2,1);
  return;
}


/* 00015db4 FUN_00015db4 */

void FUN_00015db4(void)

{
  if (*(code **)PTR_DAT_00015de4 != (code *)0x0) {
    (**(code **)PTR_DAT_00015de4)(*(undefined4 *)PTR_DAT_00015de8);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00015dec);
  return;
}


/* 00015e2c FUN_00015e2c */

void FUN_00015e2c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0001644c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0001644c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00015ea4);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 00015ea8 FUN_00015ea8 */

void FUN_00015ea8(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 00015edc FUN_00015edc */

void FUN_00015edc(void)

{
  return;
}


/* 00015ee0 FUN_00015ee0 */

void * FUN_00015ee0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


/* 00015f58 FUN_00015f58 */

void FUN_00015f58(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 00015f80 FUN_00015f80 */

undefined4 FUN_00015f80(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 00015fc8 FUN_00015fc8 */

void * FUN_00015fc8(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_00015f80(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 00016210 FUN_00016210 */

int * FUN_00016210(int *param_1,int param_2)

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
    if (DAT_00016328 < uVar5) {
      FUN_000117f0(0,DAT_00016330,DAT_00016334,0x6d,DAT_0001632c,DAT_00016328,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = piVar4[2];
      while (uVar2 < uVar5) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_000162bc;
        uVar2 = piVar4[2];
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = piVar4[2];
        piVar4[2] = piVar4[2] - uVar5;
        return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
      }
    }
LAB_000162bc:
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


/* 00016338 FUN_00016338 */

void FUN_00016338(int *param_1)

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


/* 00016368 FUN_00016368 */

int FUN_00016368(byte *param_1,int param_2)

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


/* 000163b4 FUN_000163b4 */

uint FUN_000163b4(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_00016690();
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


/* 0001644c FUN_0001644c */

uint FUN_0001644c(uint param_1,uint param_2)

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
    FUN_00016690();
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


/* 000164fc FUN_000164fc */

uint FUN_000164fc(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_00016690();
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


/* 000165bc FUN_000165bc */

uint FUN_000165bc(uint param_1,uint param_2)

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
    FUN_00016690();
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


/* 00016690 FUN_00016690 */

void FUN_00016690(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 000166ac FUN_000166ac */

void FUN_000166ac(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000166d4 + 0x166c0 + DAT_000166d8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 000166dc FUN_000166dc */

void FUN_000166dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_00016710;
  __ptr = DAT_00016710 + -1;
  if ((code *)DAT_00016710[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_00016710[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00015cf4(puVar1[1]);
  free(__ptr);
  return;
}


/* 0001671c _DT_FINI */

void _DT_FINI(void)

{
  FUN_00009574();
  return;
}


