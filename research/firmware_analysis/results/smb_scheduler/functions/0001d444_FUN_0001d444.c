/* 0001d444 FUN_0001d444 */

undefined4 FUN_0001d444(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0001dd64();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0001e0ec(param_3,param_4);
    FUN_0001e238(param_3);
  }
  FUN_00022cac(DAT_0001d4a4);
  signal(0xd,DAT_0001d4a8);
  FUN_00024798(DAT_0001d4ac);
  return 0;
}


