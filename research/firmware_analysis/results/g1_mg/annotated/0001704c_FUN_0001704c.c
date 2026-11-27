/* 0001704c FUN_0001704c */

undefined4 FUN_0001704c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar4;
  
  switch(param_1) {
  case 0:
    puVar2 = DAT_00017100;
    uVar3 = DAT_00017104;
    goto LAB_0001707c;
  case 1:
    iVar1 = FUN_0001530c();
    bVar4 = iVar1 < 0;
    puVar2 = extraout_r2;
    uVar3 = extraout_r3;
    if (!bVar4) {
      puVar2 = DAT_00017100;
      uVar3 = DAT_00017114;
    }
    break;
  case 2:
    iVar1 = FUN_00015aa0(param_2);
    bVar4 = iVar1 < 0;
    puVar2 = extraout_r2_00;
    uVar3 = extraout_r3_00;
    if (!bVar4) {
      puVar2 = DAT_00017100;
      uVar3 = DAT_00017118;
    }
    break;
  case 3:
    iVar1 = FUN_00016220();
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00016750(param_2);
    puVar2 = DAT_00017100;
    uVar3 = DAT_0001711c;
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    goto LAB_0001707c;
  default:
    fprintf((FILE *)*DAT_0001710c,DAT_00017110 /* "unknown arg: %d\n" */,param_1);
    return 0xffffffff;
  }
  if (bVar4) {
    return 0xffffffff;
  }
LAB_0001707c:
  *puVar2 = uVar3;
  *DAT_00017108 = puVar2;
  return 0;
}


