/* 0000b924 FUN_0000b924 */

undefined4 FUN_0000b924(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000c194();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000c51c(param_3,param_4);
    FUN_0000c668(param_3);
  }
  FUN_0000f198(DAT_0000b984);
  signal(0xd,DAT_0000b988);
  FUN_00010aa8(DAT_0000b98c);
  return 0;
}


