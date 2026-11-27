/* 0002adb0 FUN_0002adb0 */

int FUN_0002adb0(char *param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  int *piVar1;
  void *__s;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_0003e1e4(0,DAT_0002aed4 /* "lic_create" */,DAT_0002aed8 /* "lic.c" */,0xfb,DAT_0002aed0 /* "ip:%s, port:%d, key:%s" */,param_1,param_2,param_3);
  __s = malloc(0x30);
  piVar1 = DAT_0002aedc;
  *DAT_0002aedc = (int)__s;
  memset(__s,0,0x30);
  iVar5 = *piVar1;
  *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
  pcVar2 = strdup(param_3);
  iVar7 = *piVar1;
  *(char **)(iVar5 + 0x10) = pcVar2;
  *(undefined4 *)(iVar7 + 0x1c) = 1;
  pcVar2 = strdup(param_4);
  iVar6 = *piVar1;
  *(char **)(iVar7 + 0x14) = pcVar2;
  uVar3 = FUN_000415a8(param_5 * 1000,iVar6,DAT_0002aee0,DAT_0002aee4 /* "lic_register" */);
  uVar4 = DAT_0002aee8;
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x20) = uVar3;
  uVar4 = FUN_000415a8(2000,iVar5,uVar4,DAT_0002aeec /* "lic_non_response" */);
  uVar3 = *(undefined4 *)(*piVar1 + 0x20);
  *(undefined4 *)(iVar5 + 0x24) = uVar4;
  FUN_00041600(uVar3,0xffffffff);
  iVar6 = *piVar1;
  pcVar2 = strdup(param_1);
  iVar5 = *piVar1;
  *(char **)(iVar6 + 0x28) = pcVar2;
  *(undefined4 *)(iVar5 + 0x2c) = param_2;
  FUN_0002ac88(iVar5,param_1,param_2);
  FUN_0002a694(*piVar1);
  return *piVar1;
}


