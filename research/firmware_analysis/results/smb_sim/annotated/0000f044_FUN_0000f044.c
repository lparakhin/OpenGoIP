/* 0000f044 FUN_0000f044 */

undefined4 FUN_0000f044(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000f964();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000fcec(param_3,param_4);
    FUN_0000fe38(param_3);
  }
  FUN_00014bc0(DAT_0000f0a4);
  signal(0xd,DAT_0000f0a8);
  FUN_000166ac(DAT_0000f0ac);
  return 0;
}


