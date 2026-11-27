/* 00012628 sim_no_response */

void sim_no_response(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  stop_timer(*(undefined4 *)(param_1 + 0x40));
  uVar3 = DAT_000126c4;
  uVar2 = DAT_000126c0 /* cli.c */;
  uVar1 = DAT_000126bc /* sim_no_response */;
  iVar4 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar4 + 1;
  if (iVar4 < 3) {
    dlog(0,uVar1,uVar2,uVar3,DAT_000126c8 /* cli %d no response resend */,*(undefined4 *)(param_1 + 0x14));
    send_uart_msg(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    start_timer(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


