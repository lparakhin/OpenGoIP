/* 000377f4 machine_limit_handler */

undefined4 machine_limit_handler(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_00037884;
  uVar5 = 0;
  if ((0 < param_1) && (*DAT_00037880 != 1)) {
    iVar4 = __divsi3(param_1,0x3c);
    uVar3 = DAT_00037890 /* machine_limit_handler */;
    uVar2 = DAT_0003788c /* machine_limit.c */;
    uVar5 = DAT_00037888 /* machine_limit=%d */;
    iVar4 = *piVar1 - (iVar4 + 1);
    *piVar1 = iVar4;
    __debug_log(4,uVar3,uVar2,0x2e,uVar5,iVar4);
    if (*piVar1 < 1) {
      *piVar1 = 0;
      all_lines_disable();
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


