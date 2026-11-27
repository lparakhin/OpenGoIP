/* 000167d0 app_getopt */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00015cf0();
  if ((param_2 & 2) != 0) {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = uVar2;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar1 + 4) & 0x80) != 0) {
      iVar3 = 0;
      if (0 < (int)param_3) {
        do {
          if (*(int *)(*(int *)(iVar1 + 0xc) + iVar3 * 4) == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_3);
      }
      return *(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar3 * 4);
    }
    if (param_3 != (undefined4 *)0x0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0xc);
}


