/* 0001cb38 sigalarm_handler */

void sigalarm_handler(void)

{
  if ((code *)*DAT_0001cb74 != (code *)0x0) {
    (*(code *)*DAT_0001cb74)(*DAT_0001cb78);
  }
  signal(0xe,DAT_0001cb7c);
  return;
}


