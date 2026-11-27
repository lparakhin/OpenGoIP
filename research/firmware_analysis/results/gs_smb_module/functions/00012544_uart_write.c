/* 00012544 uart_write */

void uart_write(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;
  
  stop_timer(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = 1;
  while( true ) {
    iVar1 = QueueSize(param_1 + 0x58);
    if ((iVar1 < 1) || (iVar2 < 1)) break;
    local_11 = QueueOutput(param_1 + 0x58);
    send_net_msg(*(undefined4 *)(param_1 + 0x20),&local_11,1);
    iVar2 = iVar2 + -1;
  }
  start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


