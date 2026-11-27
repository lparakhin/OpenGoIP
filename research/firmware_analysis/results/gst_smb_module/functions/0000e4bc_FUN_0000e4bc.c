/* 0000e4bc FUN_0000e4bc */

void FUN_0000e4bc(int *param_1,uint param_2)

{
  termios local_4c;
  
  memset(&local_4c,0,0x3c);
  tcgetattr(*param_1,&local_4c);
  local_4c.c_iflag = 0;
  local_4c.c_oflag = 0;
  local_4c.c_lflag = 0;
  local_4c.c_cflag = param_2 | 0x8b0;
  tcsetattr(*param_1,0,&local_4c);
  tcflush(*param_1,0);
  return;
}


