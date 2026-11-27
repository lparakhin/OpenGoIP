/* 0001424c FUN_0001424c */

void FUN_0001424c(void)

{
  if ((code *)*DAT_00014278 != (code *)0x0) {
    (*(code *)*DAT_00014278)(DAT_00014278[1]);
  }
  signal(0xe,DAT_0001427c);
  return;
}


