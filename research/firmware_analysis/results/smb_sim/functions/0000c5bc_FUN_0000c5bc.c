/* 0000c5bc FUN_0000c5bc */

undefined4
FUN_0000c5bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000ded4();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_0000de1c();
    iVar1 = FUN_0000ba98(iVar1,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


