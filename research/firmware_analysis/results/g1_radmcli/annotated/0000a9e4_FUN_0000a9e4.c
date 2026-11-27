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
  uVar5 = DAT_0000aacc /* "radmc_keepalive" */;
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
    FUN_0000d530(0,DAT_0000aad4 /* "radmc_create" */,DAT_0000aad8 /* "radmc.c" */,0x124);
    FUN_0000a39c(__s);
    return (void *)0x0;
  }
  return __s;
}


