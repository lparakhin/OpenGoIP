/* 00018f20 FUN_00018f20 */

void FUN_00018f20(int param_1,uint param_2)

{
  termios local_4c;
  
  memset(&local_4c,0,0x3c);
  tcgetattr(*(int *)(param_1 + 0xc),&local_4c);
  local_4c.c_iflag = 0;
  local_4c.c_oflag = 0;
  local_4c.c_lflag = 0;
  local_4c.c_cflag = param_2 | 0x8b0;
  tcsetattr(*(int *)(param_1 + 0xc),0,&local_4c);
  tcflush(*(int *)(param_1 + 0xc),0);
  memset((void *)(param_1 + 0x10),0,0x800);
  return;
}


