/* 000146b0 register_cli */

int register_cli(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x20) {
    iVar1 = *(int *)(DAT_000146e8 + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_000146e8 + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


