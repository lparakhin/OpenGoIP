/* 0001bf9c is_valid_addr */

undefined4 is_valid_addr(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    logfail(0,DAT_0001bfec /* is_valid_addr */,DAT_0001bff0 /* sockaddr.c */,0xb4);
  }
  return 0;
}


