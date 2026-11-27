/* 0001cb6c sigalarm_handler */

void sigalarm_handler(void)

{
  if (*DAT_0001cbb8 != 0) {
    (*(code *)*DAT_0001cbb8)(*DAT_0001cbbc);
  }
  signal(0xe,DAT_0001cbc0);
  return;
}


