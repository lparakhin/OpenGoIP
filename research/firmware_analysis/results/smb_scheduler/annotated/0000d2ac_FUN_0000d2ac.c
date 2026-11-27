/* 0000d2ac FUN_0000d2ac */

int * FUN_0000d2ac(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)0x0;
  if (param_3 != 0) {
    piVar1 = *(int **)(DAT_0000d3a4 + param_2 * 4);
    if ((piVar1 == (int *)0x0) || (*piVar1 != param_2)) {
      piVar1 = (int *)FUN_0000ba84(param_1,0,param_2,0,5,0,param_3);
      if (piVar1 != (int *)0x0) {
        FUN_0000b490(param_2,piVar1);
      }
    }
    else {
      FUN_0000d3c4(piVar1[0xf]);
      piVar1[0xf] = param_3;
      uVar2 = FUN_00023da0(DAT_0000d3b0,piVar1,DAT_0000d3a8,DAT_0000d3ac /* "bind_timing" */);
      *(undefined4 *)(param_3 + 0x50) = uVar2;
      uVar2 = FUN_00023da0(*(int *)(param_3 + 0x58) * 1000,piVar1,DAT_0000d3b4,DAT_0000d3b8 /* "handle_gsm_logout" */);
      *(undefined4 *)(param_3 + 0x60) = uVar2;
      uVar2 = FUN_00023da0(DAT_0000d3b0,piVar1,DAT_0000d3bc,DAT_0000d3c0 /* "unuse_time_timing" */);
      *(undefined4 *)(param_3 + 0x40) = uVar2;
      FUN_00023df8(uVar2,0xffffffff);
    }
  }
  return piVar1;
}


