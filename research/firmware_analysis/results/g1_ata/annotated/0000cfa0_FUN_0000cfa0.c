/* 0000cfa0 FUN_0000cfa0 */

void FUN_0000cfa0(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong uVar8;
  timeval local_184;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined1 auStack_16c [4];
  int local_168;
  undefined1 auStack_164 [4];
  char acStack_160 [32];
  char acStack_140 [32];
  char acStack_120 [256];
  
  iVar7 = 0;
  uVar8 = 0;
  puVar6 = *(undefined4 **)(param_1 + 0x178);
  memset(acStack_120,0,0x100);
  local_168 = 0;
  local_170 = 0;
  local_174 = 0;
  local_178 = 0;
  local_17c = 0;
  sscanf(param_2,DAT_0000d3a8 /* "%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d" */,auStack_164,&local_168,auStack_16c,auStack_16c,auStack_16c,auStack_16c
         ,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_170,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_164,&local_174,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_178,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,
         &local_17c);
  __s1 = (char *)FUN_0002540c(DAT_0000d3ac /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if (((__s1 != (char *)0x0) && (*__s1 != '\0')) && (iVar1 = strcmp(__s1,DAT_0000d3b0 /* "UNLOCK" */), iVar1 != 0))
  {
    uVar8 = strtoul(__s1,(char **)0x0,0);
  }
  if (puVar6 == (undefined4 *)0x0) {
    snprintf(acStack_140,0x20,DAT_0000d3b4 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    sprintf(acStack_120,DAT_0000d3b8 /* "%d,%d,%d,%d,%d,%d" */,uVar8,local_168,local_170,local_174,local_178,local_17c);
    FUN_00040f18(acStack_140,acStack_120);
  }
  else {
    gettimeofday(&local_184,(__timezone_ptr_t)0x0);
    srandom(local_184.tv_sec + local_184.tv_usec);
    uVar3 = extraout_r3;
    if (uVar8 != 0) {
      uVar3 = 1;
    }
    puVar6[0x13] = 0;
    iVar1 = 0;
    if (uVar8 != 0) {
      puVar6[0x13] = uVar3;
      puVar6[8] = uVar8;
    }
    if (local_168 != 0) {
      iVar4 = puVar6[0x13];
      puVar6[0x13] = iVar4 + 1;
      puVar6[iVar4 + 8] = local_168;
    }
    if (local_170 != 0) {
      iVar4 = puVar6[0x13];
      puVar6[0x13] = iVar4 + 1;
      puVar6[iVar4 + 8] = local_170;
    }
    if (local_174 != 0) {
      iVar4 = puVar6[0x13];
      puVar6[0x13] = iVar4 + 1;
      puVar6[iVar4 + 8] = local_174;
    }
    if (local_178 != 0) {
      iVar4 = puVar6[0x13];
      puVar6[0x13] = iVar4 + 1;
      puVar6[iVar4 + 8] = local_178;
    }
    if (local_17c != 0) {
      iVar4 = puVar6[0x13];
      puVar6[0x13] = iVar4 + 1;
      puVar6[iVar4 + 8] = local_17c;
    }
    puVar6[0x14] = puVar6[0x13];
    printf(DAT_0000d3bc /* "channel%d BCCH:" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    puVar5 = puVar6;
    if (0 < (int)puVar6[0x13]) {
      do {
        printf(DAT_0000d3c0 /* "%d " */,puVar5[8]);
        iVar4 = sprintf(acStack_120 + iVar7,DAT_0000d3c4 /* "%d," */,puVar5[8]);
        iVar1 = iVar1 + 1;
        iVar7 = iVar7 + iVar4;
        puVar5 = puVar5 + 1;
      } while (iVar1 < (int)puVar6[0x13]);
    }
    putchar(10);
    FUN_00032d28(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    if (iVar7 != 0) {
      snprintf(acStack_160,0x20,DAT_0000d3b4 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      FUN_00040f18(acStack_160,acStack_120);
      FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_0000d3c8 /* "BCCHLIST %s" */,acStack_120);
      FUN_000329f8(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    }
    if ((*(char *)(puVar6 + 0x26) == '\x01') && ((int)puVar6[0x25] <= (int)puVar6[0x13])) {
      puVar6[0x13] = puVar6[0x25];
    }
    FUN_0003e1e4(0,DAT_0000d3d8 /* "basest_parse_m35" */,DAT_0000d3d0 /* "basest.c" */,DAT_0000d3d4,DAT_0000d3cc /* "basest->num=%d max_poll_bst=%d" */,puVar6[0x13],puVar6[0x25]);
    lVar2 = random();
    uVar3 = FUN_000446dc(lVar2,puVar6[0x13]);
    iVar7 = *(int *)(param_1 + 0x178);
    puVar6[0x15] = uVar3;
    puVar6[0x28] = 0;
    FUN_00041600(*(undefined4 *)(iVar7 + 4),0xffffffff);
    iVar7 = puVar6[0x30];
    if (*DAT_0000d3dc < (int)puVar6[0x13]) {
      *DAT_0000d3dc = puVar6[0x13];
    }
    else {
      *DAT_0000d3dc = *DAT_0000d3dc;
    }
    if (iVar7 != 0) {
      puVar6[0x30] = 0;
      puVar6[0x29] = 1;
      FUN_0000c9f8(*puVar6);
    }
  }
  return;
}


