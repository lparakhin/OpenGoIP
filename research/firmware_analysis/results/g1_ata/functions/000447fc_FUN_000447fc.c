/* 000447fc FUN_000447fc */

/* WARNING: Control flow encountered bad instruction data */

void FUN_000447fc(void)

{
  if (*(code **)(DAT_00044830 + -4) == (code *)0xffffffff) {
    return;
  }
  (**(code **)(DAT_00044830 + -4))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


