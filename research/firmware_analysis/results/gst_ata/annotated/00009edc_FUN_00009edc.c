/* 00009edc FUN_00009edc */

void FUN_00009edc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00009c44(param_2,param_3,param_4,param_5,param_6,param_2,param_3);
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    FUN_000234fc(*(undefined4 *)(param_1 + 0x154),iVar1);
    return;
  }
  return;
}


