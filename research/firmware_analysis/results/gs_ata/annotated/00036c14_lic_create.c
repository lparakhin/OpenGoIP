/* 00036c14 lic_create */

int lic_create(char *param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  int *piVar1;
  void *__s;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __debug_log(4,DAT_00036d30 /* lic_create */,DAT_00036d34 /* lic.c */,0xfc,DAT_00036d2c /* ip:%s, port:%d, key:%s */,param_1,param_2,param_3);
  __s = malloc(0x30);
  piVar1 = DAT_00036d38;
  *DAT_00036d38 = (int)__s;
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
  uVar3 = create_timer(param_5 * 1000,iVar6,DAT_00036d3c);
  uVar4 = DAT_00036d40;
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x20) = uVar3;
  uVar4 = create_timer(2000,iVar5,uVar4);
  uVar3 = *(undefined4 *)(*piVar1 + 0x20);
  *(undefined4 *)(iVar5 + 0x24) = uVar4;
  start_timer(uVar3,0xffffffff);
  iVar6 = *piVar1;
  pcVar2 = strdup(param_1);
  iVar5 = *piVar1;
  *(char **)(iVar6 + 0x28) = pcVar2;
  *(undefined4 *)(iVar5 + 0x2c) = param_2;
  server_info_init(iVar5,param_1,param_2);
  lic_register(*piVar1);
  return *piVar1;
}


