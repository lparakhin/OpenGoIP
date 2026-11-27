/* FUNCTION groups_init @ 0804bbc4 */

void groups_init(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x400; local_8 = local_8 + 1) {
    *(undefined4 *)(groups + local_8 * 4) = 0;
  }
  return;
}



