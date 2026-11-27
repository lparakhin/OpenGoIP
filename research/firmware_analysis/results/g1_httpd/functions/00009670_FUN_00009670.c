/* 00009670 FUN_00009670 */

void FUN_00009670(void)

{
  if (DAT_000096b0 != (code *)0x0) {
    (*DAT_000096b0)(DAT_000096b4,DAT_000096b8);
  }
  if (*DAT_000096bc != 0) {
    if (DAT_000096c0 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_000207e4)();
      return;
    }
    return;
  }
  return;
}


