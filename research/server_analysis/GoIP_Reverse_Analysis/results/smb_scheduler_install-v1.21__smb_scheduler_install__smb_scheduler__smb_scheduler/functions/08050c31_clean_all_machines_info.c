/* FUNCTION clean_all_machines_info @ 08050c31 */

void clean_all_machines_info(void)

{
  char local_2c [32];
  int local_c;
  int local_8;
  
  for (local_c = 1; local_c < 9; local_c = local_c + 1) {
    for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
      sprintf(local_2c,"TM%d_LINE%d_BINDING",local_c,local_8);
      setsyscfg(local_2c,&DAT_0806522c);
    }
  }
  for (local_c = 1; local_c < 9; local_c = local_c + 1) {
    for (local_8 = 1; local_8 < 9; local_8 = local_8 + 1) {
      sprintf(local_2c,"TM%d_LINE%d_LOGIN",local_c,local_8);
      setsyscfg(local_2c,"Offline");
    }
  }
  return;
}



