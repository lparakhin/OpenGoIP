/* 00012810 play_ivr */

void play_ivr(int param_1)

{
  _ivr(param_1,(void *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x118));
  memset((void *)(param_1 + 0x98),0,0x80);
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}


