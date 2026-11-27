/* 000125b4 net_write */

void net_write(int param_1)

{
  void *__src;
  
  __src = (void *)(param_1 + 0x47c);
  stop_timer(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  clean_rsmsg(param_1);
  send_uart_msg(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


