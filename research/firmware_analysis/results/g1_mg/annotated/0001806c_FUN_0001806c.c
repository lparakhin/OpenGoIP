/* 0001806c FUN_0001806c */

undefined4 FUN_0001806c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  *DAT_000180d4 = param_4;
  if (param_3 != 0) {
    iVar1 = FUN_00018b1c();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_00018ed0(param_3,param_4);
    FUN_00019018(param_3);
  }
  FUN_00017f58();
  FUN_0001cd64(DAT_000180d8);
  FUN_00017f3c();
  FUN_000217bc(DAT_000180dc);
  return 0;
}


