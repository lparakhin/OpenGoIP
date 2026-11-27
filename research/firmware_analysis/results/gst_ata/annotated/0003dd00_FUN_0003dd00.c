/* 0003dd00 FUN_0003dd00 */

undefined8 FUN_0003dd00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((0 < param_1) && (*(int *)(DAT_0003dd80 + 4) != 1)) {
    iVar2 = FUN_00058548(param_1,0x3c);
    param_1 = DAT_0003dd88 /* "machine_limit=%d" */;
    piVar1 = DAT_0003dd84;
    iVar2 = (*DAT_0003dd84 + -1) - iVar2;
    *DAT_0003dd84 = iVar2;
    FUN_000520dc(0,DAT_0003dd8c /* "machine_limit_handler" */,DAT_0003dd90 /* "machine_limit.c" */,0x2d,param_1,iVar2,param_3);
    if (*piVar1 < 1) {
      *piVar1 = 0;
      FUN_00023094();
      uVar3 = 0xffffffff;
      goto LAB_0003dd7c;
    }
  }
  uVar3 = 0;
LAB_0003dd7c:
  return CONCAT44(param_1,uVar3);
}


