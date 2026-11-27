/* FUNCTION clean_all_machines_info @ 08051e77 */

void clean_all_machines_info(void)

{
  char local_28 [32];
  int local_8;
  
  for (local_8 = 1; local_8 < 0x81; local_8 = local_8 + 1) {
    sprintf(local_28,"S%d_B",local_8);
    setsyscfg(local_28,&DAT_0806a681);
    sprintf(local_28,"S%d_L",local_8);
    setsyscfg(local_28,&DAT_0806a682);
  }
  return;
}



