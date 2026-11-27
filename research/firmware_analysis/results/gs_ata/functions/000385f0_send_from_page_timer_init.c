/* 000385f0 send_from_page_timer_init */

void send_from_page_timer_init(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = create_timer(DAT_00038614,param_1,DAT_00038610);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  return;
}


