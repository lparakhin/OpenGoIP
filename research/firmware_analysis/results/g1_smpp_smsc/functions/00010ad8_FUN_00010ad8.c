/* 00010ad8 FUN_00010ad8 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00010ad8(void)

{
  if (*(code **)(DAT_00010b0c + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00010b0c + -4))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


