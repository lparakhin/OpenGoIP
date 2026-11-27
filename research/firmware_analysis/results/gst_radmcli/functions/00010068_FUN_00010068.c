/* 00010068 FUN_00010068 */

void FUN_00010068(void)

{
  if ((code *)*DAT_00010094 != (code *)0x0) {
    (*(code *)*DAT_00010094)(DAT_00010094[1]);
  }
  signal(0xe,DAT_00010098);
  return;
}


