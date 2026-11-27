/* 0001b68c set_tty_bps */

void set_tty_bps(int param_1,uint param_2)

{
  tcflag_t local_38 [2];
  uint local_30;
  tcflag_t local_2c;
  
  memset(local_38,0,0x24);
  tcgetattr(*(int *)(param_1 + 0xc),(termios *)local_38);
  local_38[0] = 0;
  local_38[1] = 0;
  local_2c = 0;
  local_30 = param_2 | 0x8b0;
  tcsetattr(*(int *)(param_1 + 0xc),0,(termios *)local_38);
  tcflush(*(int *)(param_1 + 0xc),0);
  memset((void *)(param_1 + 0x10),0,0x800);
  return;
}


