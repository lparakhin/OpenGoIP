/* 0000df64 FUN_0000df64 */

undefined4
FUN_0000df64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (param_1 <= *DAT_0000dfd0) {
    iVar1 = FUN_0000d678(0,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


