/* 0000e790 FUN_0000e790 */

void FUN_0000e790(int *param_1,uint param_2)

{
  termios local_50;
  
  memset(&local_50,0,0x3c);
  tcgetattr(*param_1,&local_50);
  local_50.c_iflag = 0;
  local_50.c_oflag = 0;
  local_50.c_lflag = 0;
  local_50.c_cflag = param_2 | 0x8b0;
  tcsetattr(*param_1,0,&local_50);
  tcflush(*param_1,0);
  return;
}


