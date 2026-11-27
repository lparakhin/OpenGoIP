/* 00054e64 FUN_00054e64 */

void FUN_00054e64(void)

{
  if ((code *)*DAT_00054e90 != (code *)0x0) {
    (*(code *)*DAT_00054e90)(DAT_00054e90[1]);
  }
  signal(0xe,DAT_00054e94);
  return;
}


