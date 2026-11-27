/* 0002ea7c FUN_0002ea7c */

void FUN_0002ea7c(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *__s;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  __s = (undefined4 *)malloc(0x18);
  memset(__s,0,0x18);
  uVar2 = DAT_0002eb44;
  uVar1 = DAT_0002eb40 /* "M25_wait_cdr_del" */;
  uVar3 = DAT_0002eb3c;
  *__s = param_1;
  uVar3 = FUN_000415a8(uVar2,__s,uVar3,uVar1);
  __s[4] = uVar3;
  FUN_00041600(uVar3,1);
  pcVar4 = strdup(param_2);
  __s[2] = pcVar4;
  FUN_0003e1e4(0,DAT_0002eb50 /* "M25_wait_cdr_create" */,DAT_0002eb4c /* "pdu.c" */,0x37,DAT_0002eb48 /* "line:%d, dec_num:%s" */,param_1,param_2);
  iVar5 = *DAT_0002eb54;
  if (iVar5 == 0) {
    *DAT_0002eb54 = (int)__s;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x14);
    while (iVar6 != 0) {
      iVar5 = *(int *)(iVar5 + 0x14);
      iVar6 = *(int *)(iVar5 + 0x14);
    }
    *(undefined4 **)(iVar5 + 0x14) = __s;
  }
  return;
}


