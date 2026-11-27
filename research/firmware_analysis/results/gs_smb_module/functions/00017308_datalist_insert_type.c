/* 00017308 datalist_insert_type */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  bool bVar6;
  
  iVar1 = type_create(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    type_free(param_3,iVar1);
    return 0;
  }
  __s[1] = iVar1;
  *__s = param_3;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 **)(param_1 + 0x10) = __s;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = 0;
      bVar6 = false;
      bVar5 = 0 < iVar2;
      iVar4 = *(int *)(param_1 + 0xc);
      while ((bVar5 != bVar6 && (iVar3 != param_2))) {
        iVar3 = iVar3 + 1;
        bVar6 = SBORROW4(iVar3,iVar2);
        bVar5 = iVar3 - iVar2 < 0;
        iVar4 = *(int *)(iVar4 + 8);
      }
      __s[2] = iVar4;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(undefined4 **)(param_1 + 0x10) = __s;
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


