/* 00014e10 set_uart_bps */

void set_uart_bps(int *param_1,uint param_2)

{
  tcflag_t local_38 [2];
  uint local_30;
  tcflag_t local_2c;
  
  memset(local_38,0,0x24);
  tcgetattr(*param_1,(termios *)local_38);
  local_38[0] = 0;
  local_38[1] = 0;
  local_2c = 0;
  local_30 = param_2 | 0x8b0;
  tcsetattr(*param_1,0,(termios *)local_38);
  tcflush(*param_1,0);
  return;
}


