/* 00040bac FUN_00040bac */

undefined4 FUN_00040bac(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0003e3a0(0,DAT_00040bf4 /* "is_valid_addr" */,DAT_00040bf8 /* "sockaddr.c" */,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


