/* 0000dcfc FUN_0000dcfc */

undefined4
FUN_0000dcfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_0000dd60 < param_1) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0000cbdc(0,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


