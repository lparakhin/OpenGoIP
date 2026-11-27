/* 00012880 FUN_00012880 */

undefined4 FUN_00012880(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_418 [1028];
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*param_2 == 0) {
LAB_000128e4:
    uVar2 = 0xffffffff;
  }
  else {
    while (*param_2 != 0) {
      iVar1 = FUN_000125f4(uVar2,auStack_418,0x400);
      if (iVar1 < 0) goto LAB_000128e4;
      FUN_00009e5c(param_1,*param_2,auStack_418);
      param_2 = param_2 + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


