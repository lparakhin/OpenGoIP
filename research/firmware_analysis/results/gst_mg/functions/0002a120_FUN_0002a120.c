/* 0002a120 FUN_0002a120 */

void FUN_0002a120(void)

{
  __sighandler_t __handler;
  
  __handler = DAT_0002a15c;
  signal(4,DAT_0002a15c);
  signal(0xb,__handler);
  signal(6,__handler);
  signal(7,__handler);
  return;
}


