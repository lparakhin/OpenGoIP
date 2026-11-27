/* 00019b5c FUN_00019b5c */

void FUN_00019b5c(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 1) {
    return;
  }
  iVar1 = (param_2 >> 2) - 1;
  if (iVar1 == -1) {
    return;
  }
  do {
    iVar1 = iVar1 + -1;
    uVar2 = (*param_1 & 0xff00ff) << 8 | (*param_1 & 0xff00ff00) >> 8;
    *param_1 = uVar2 >> 0x10 | uVar2 << 0x10;
    param_1 = param_1 + 1;
  } while (iVar1 != -1);
  return;
}


