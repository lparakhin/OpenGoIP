/* 000233a0 FUN_000233a0 */

undefined4 FUN_000233a0(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0001fb00(0,DAT_000233e8 /* "is_valid_addr" */,DAT_000233ec /* "sockaddr.c" */,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


