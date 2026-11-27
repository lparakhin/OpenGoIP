/* 0000f6c8 FUN_0000f6c8 */

void FUN_0000f6c8(void)

{
  if ((code *)*DAT_0000f6f4 != (code *)0x0) {
    (*(code *)*DAT_0000f6f4)(DAT_0000f6f4[1]);
  }
  signal(0xe,DAT_0000f6f8);
  return;
}


