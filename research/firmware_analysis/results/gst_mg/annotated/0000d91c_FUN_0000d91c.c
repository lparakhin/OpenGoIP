/* 0000d91c FUN_0000d91c */

int FUN_0000d91c(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c1c4(*(undefined1 *)(param_1 + iVar2));
      iVar2 = iVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


