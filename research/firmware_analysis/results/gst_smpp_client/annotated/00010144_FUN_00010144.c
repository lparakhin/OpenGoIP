/* 00010144 FUN_00010144 */

undefined4 FUN_00010144(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    FUN_0000dcb8(0,DAT_00010184 /* "is_valid_addr" */,DAT_00010188 /* "sockaddr.c" */,0xb4,param_4);
  }
  return 0;
}


