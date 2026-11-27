/* 0001d32c FUN_0001d32c */

void FUN_0001d32c(void)

{
  __sighandler_t __handler;
  
  __handler = DAT_0001d368;
  signal(4,DAT_0001d368);
  signal(0xb,__handler);
  signal(6,__handler);
  signal(7,__handler);
  return;
}


