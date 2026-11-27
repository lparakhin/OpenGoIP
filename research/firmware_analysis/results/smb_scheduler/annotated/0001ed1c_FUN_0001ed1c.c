/* 0001ed1c FUN_0001ed1c */

int FUN_0001ed1c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = FUN_00023fcc(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)FUN_000242fc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    FUN_00024044(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0001ee0c;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if (param_2 < iVar3) {
      iVar2 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar3) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar2 < iVar3);
      }
      __s[2] = iVar4;
      goto LAB_0001ee0c;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_0001ee0c:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


