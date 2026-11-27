/* 000093fc FUN_000093fc */

void FUN_000093fc(int param_1)

{
  void *pvVar1;
  
  pvVar1 = DAT_00009458 /* "idle" */;
  if (param_1 != 0) {
    pvVar1 = DAT_00009454 /* "working" */;
  }
  printf(DAT_0000945c /* "try to send fifo:%s\n" */,pvVar1);
  if (*DAT_00009460 < 0) {
    puts(DAT_00009464 /* "can not open fifo" */);
  }
  if (param_1 == 0) {
    return;
  }
  write(*DAT_00009460,DAT_00009454 /* "working" */,7);
  return;
}


