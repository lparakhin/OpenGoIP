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
  uVar4 = FUN_00010398(iVar3,__s,DAT_0000a83c,DAT_0000a840 /* "radmc_keepalive" */);
  *(undefined4 *)((int)__s + 0x3c) = uVar4;
  iVar3 = FUN_0000a2dc(__s);
  if (iVar3 < 0) {
    FUN_0000cc74(0,DAT_0000a844 /* "radmc_create" */,DAT_0000a848 /* "radmc.c" */,0x124);
    FUN_0000a23c(__s);
    __s = (void *)0x0;
  }
  return __s;
}


