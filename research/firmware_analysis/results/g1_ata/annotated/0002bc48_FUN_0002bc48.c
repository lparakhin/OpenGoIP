/* 0002bc48 FUN_0002bc48 */

undefined4 FUN_0002bc48(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_0002bcd8;
  uVar5 = 0;
  if ((0 < param_1) && (*DAT_0002bcd4 != 1)) {
    iVar4 = FUN_0004456c(param_1,0x3c);
    uVar3 = DAT_0002bce4 /* "machine_limit_handler" */;
    uVar2 = DAT_0002bce0 /* "machine_limit.c" */;
    uVar5 = DAT_0002bcdc /* "machine_limit=%d" */;
    iVar4 = *piVar1 - (iVar4 + 1);
    *piVar1 = iVar4;
    FUN_0003e1e4(0,uVar3,uVar2,0x2e,uVar5,iVar4);
    if (*piVar1 < 1) {
      *piVar1 = 0;
      FUN_0001af5c();
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


