/* 000137ac FUN_000137ac */

void FUN_000137ac(int param_1,uint param_2)

{
  termios local_50;
  
  memset(&local_50,0,0x3c);
  tcgetattr(*(int *)(param_1 + 8),&local_50);
  local_50.c_iflag = 0;
  local_50.c_oflag = 0;
  local_50.c_lflag = 0;
  local_50.c_cflag = param_2 | 0x8b0;
  tcsetattr(*(int *)(param_1 + 8),0,&local_50);
  tcflush(*(int *)(param_1 + 8),0);
  memset((void *)(param_1 + 0xc),0,0x800);
  return;
}


