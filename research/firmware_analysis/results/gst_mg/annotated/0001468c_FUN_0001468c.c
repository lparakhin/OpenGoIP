/* 0001468c FUN_0001468c */

undefined4 FUN_0001468c(undefined4 param_1)

{
  size_t __n;
  void *__s;
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  __s = malloc(DAT_00014708);
  __n = DAT_00014708;
  *DAT_0001470c = __s;
  memset(__s,0,__n);
  *(undefined4 *)((int)__s + 4) = param_1;
  iVar2 = 0;
  pvVar3 = __s;
  do {
    iVar2 = iVar2 + 1;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0xffffffff;
    *(undefined4 *)((int)pvVar3 + 0x14) = 0xff0000;
    *(uint *)((int)pvVar3 + 0x1c) = *(uint *)((int)pvVar3 + 0x1c) | 1;
    pvVar3 = (void *)((int)pvVar3 + 0x4e4);
  } while (iVar2 != 4);
  iVar2 = FUN_0001462c(__s);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


