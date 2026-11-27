/* FUNCTION ___eprintf @ 00407c90 */

void ___eprintf(char *param_1)

{
  fprintf((FILE *)(_iob_exref + 0x40),param_1);
  fflush((FILE *)(_iob_exref + 0x40));
                    /* WARNING: Subroutine does not return */
  abort();
}



