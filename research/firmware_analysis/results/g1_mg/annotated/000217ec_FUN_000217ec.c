/* 000217ec FUN_000217ec */

/* WARNING: Control flow encountered bad instruction data */

void FUN_000217ec(void)

{
  if (*(code **)(DAT_00021820 + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00021820 + -4))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


