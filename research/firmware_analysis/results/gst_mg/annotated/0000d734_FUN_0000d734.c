/* 0000d734 FUN_0000d734 */

int FUN_0000d734(short *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c150((int)*param_1);
      *(undefined1 *)(param_2 + iVar2) = uVar1;
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


