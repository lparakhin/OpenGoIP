/* 0001588c FUN_0001588c */

byte * FUN_0001588c(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  while( true ) {
    uVar2 = (uint)*param_1;
    if (uVar2 == 0) break;
    bVar3 = uVar2 == param_2;
    iVar1 = uVar2 - param_2;
    if (!bVar3) {
      iVar1 = param_4;
    }
    if ((bVar3 || param_4 == 0) || iVar1 < 0 != (bVar3 && SBORROW4(uVar2,param_2))) break;
    *param_3 = *param_1;
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
  }
  *param_3 = 0;
  if (*param_1 == param_2) {
    param_1 = param_1 + 1;
  }
  return param_1;
}


