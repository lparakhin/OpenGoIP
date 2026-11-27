/* 0003cba4 FUN_0003cba4 */

undefined4 FUN_0003cba4(char *param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  int iVar1;
  void *__s;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_000520dc(0,DAT_0003ccb8 /* "lic_create" */,DAT_0003ccbc /* "lic.c" */,0xfc,DAT_0003ccb4 /* "ip:%s, port:%d, key:%s" */,param_1,param_2,param_3);
  __s = malloc(0x30);
  iVar1 = DAT_0003ccc0;
  *(void **)(DAT_0003ccc0 + 8) = __s;
  memset(__s,0,0x30);
  *(undefined4 *)((int)__s + 0x18) = 0xffffffff;
  pcVar2 = strdup(param_3);
  iVar4 = *(int *)(iVar1 + 8);
  *(char **)((int)__s + 0x10) = pcVar2;
  *(undefined4 *)(iVar4 + 0x1c) = 1;
  pcVar2 = strdup(param_4);
  *(char **)(iVar4 + 0x14) = pcVar2;
  iVar4 = *(int *)(iVar1 + 8);
  uVar3 = FUN_000551cc(param_5 * 1000,iVar4,DAT_0003ccc4,DAT_0003ccc8 /* "lic_register" */);
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  iVar5 = *(int *)(iVar1 + 8);
  uVar3 = FUN_000551cc(2000,iVar5,DAT_0003cccc,DAT_0003ccd0 /* "lic_non_response" */);
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar5 + 0x24) = uVar3;
  FUN_00055218(*(undefined4 *)(iVar4 + 0x20),0xffffffff);
  iVar4 = *(int *)(iVar1 + 8);
  pcVar2 = strdup(param_1);
  *(char **)(iVar4 + 0x28) = pcVar2;
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + 0x2c) = param_2;
  FUN_0003c740(iVar4,param_1,param_2);
  FUN_0003c84c(*(undefined4 *)(iVar1 + 8));
  return *(undefined4 *)(iVar1 + 8);
}


