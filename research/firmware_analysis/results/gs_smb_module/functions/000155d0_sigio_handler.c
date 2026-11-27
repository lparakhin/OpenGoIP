/* 000155d0 sigio_handler */

void sigio_handler(void)

{
  signal(0xd,DAT_0001560c);
  dlog(0,DAT_00015614,DAT_00015618,0xc9,DAT_00015610);
  return;
}


