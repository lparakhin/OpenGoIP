/* 00010270 FUN_00010270 */

void FUN_00010270(void)

{
  if ((code *)*DAT_0001029c != (code *)0x0) {
    (*(code *)*DAT_0001029c)(DAT_0001029c[1]);
  }
  signal(0xe,DAT_000102a0);
  return;
}


