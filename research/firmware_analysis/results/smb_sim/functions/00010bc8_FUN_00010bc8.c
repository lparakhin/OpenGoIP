/* 00010bc8 FUN_00010bc8 */

int FUN_00010bc8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = FUN_00015ee0(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)FUN_00016210(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    FUN_00015f58(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00010cb8;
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
      goto LAB_00010cb8;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_00010cb8:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


