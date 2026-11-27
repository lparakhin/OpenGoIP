/* 0004107c FUN_0004107c */

undefined8 FUN_0004107c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *__s;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = param_1;
  pcVar4 = param_2;
  __s = (undefined4 *)malloc(0x18);
  memset(__s,0,0x18);
  uVar2 = DAT_0004112c;
  uVar1 = DAT_00041128 /* "M25_wait_cdr_del" */;
  uVar3 = DAT_00041124;
  *__s = param_1;
  uVar3 = FUN_000551cc(uVar2,__s,uVar3,uVar1,uVar7,pcVar4,param_3,param_4);
  __s[4] = uVar3;
  FUN_00055218(uVar3,1);
  pcVar4 = strdup(param_2);
  uVar3 = DAT_00041130 /* "line:%d, dec_num:%s" */;
  __s[2] = pcVar4;
  FUN_000520dc(0,DAT_00041138 /* "M25_wait_cdr_create" */,DAT_00041134 /* "pdu.c" */,0x37,uVar3,param_1,param_2);
  iVar5 = *DAT_0004113c;
  if (*DAT_0004113c == 0) {
    *DAT_0004113c = (int)__s;
  }
  else {
    do {
      iVar6 = iVar5;
      iVar5 = *(int *)(iVar6 + 0x14);
    } while (iVar5 != 0);
    *(undefined4 **)(iVar6 + 0x14) = __s;
  }
  return CONCAT44(param_1,uVar3);
}


