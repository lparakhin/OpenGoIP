/* 0000f1e0 FUN_0000f1e0 */

undefined4 FUN_0000f1e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000fb00();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000fe88(param_3,param_4);
    FUN_0000ffd4(param_3);
  }
  FUN_00014ab0(DAT_0000f240);
  signal(0xd,DAT_0000f244);
  FUN_0001659c(DAT_0000f248);
  return 0;
}


