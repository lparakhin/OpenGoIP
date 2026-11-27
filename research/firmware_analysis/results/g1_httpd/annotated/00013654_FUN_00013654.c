/* 00013654 FUN_00013654 */

int FUN_00013654(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_414 [1024];
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (*param_2 == 0) {
LAB_00013674:
    iVar1 = -1;
  }
  else {
    do {
      iVar1 = FUN_000135f4(uVar2,auStack_414,0x400);
      if (iVar1 < 0) goto LAB_00013674;
      FUN_000098f8(param_1,*param_2,auStack_414);
      param_2 = param_2 + 1;
      iVar1 = *param_2;
    } while (iVar1 != 0);
  }
  return iVar1;
}


