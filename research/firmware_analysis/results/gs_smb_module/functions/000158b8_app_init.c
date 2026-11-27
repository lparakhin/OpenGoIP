/* 000158b8 app_init */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_00016254(param_1,param_2,param_3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_000165e4(param_3,param_4);
    FUN_00016748(param_3);
  }
  scheduler_init(DAT_00015920);
  signal(0xd,DAT_00015924);
  atexit(DAT_00015928);
  return 0;
}


