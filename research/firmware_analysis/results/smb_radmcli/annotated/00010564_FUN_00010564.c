/* 00010564 FUN_00010564 */

undefined4 FUN_00010564(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0000d4c4(0,DAT_000105ac /* "is_valid_addr" */,DAT_000105b0 /* "sockaddr.c" */,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


