/* 000194ac ata_restart */

void ata_restart(void)

{
  stop_timer(*DAT_000194c4);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


