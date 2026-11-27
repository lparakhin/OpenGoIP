/* 000151a4 FUN_000151a4 */

undefined4 FUN_000151a4(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0001189c(0,DAT_000151ec /* "is_valid_addr" */,DAT_000151f0 /* "sockaddr.c" */,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


