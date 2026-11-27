/* 0001502c handle_uart_callback */

void handle_uart_callback(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,DAT_000150bc /* RST */);
  if (iVar1 == 0) {
    dlog(0,DAT_000150c4 /* handle_uart_callback */,DAT_000150c8 /* uart.c */,99,DAT_000150c0 /* id=%d RST received! */,**(undefined4 **)(param_1 + 8));
    simReset(*(undefined4 *)(param_1 + 8));
    return;
  }
  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      handle_module_msg(*(undefined4 *)(param_1 + 8),param_2[iVar1],1);
      iVar1 = iVar1 + 1;
    } while (0 < param_3);
  }
  return;
}


