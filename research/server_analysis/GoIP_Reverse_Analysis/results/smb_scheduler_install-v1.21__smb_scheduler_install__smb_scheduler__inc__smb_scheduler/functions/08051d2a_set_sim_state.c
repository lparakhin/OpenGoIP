/* FUNCTION set_sim_state @ 08051d2a */

void set_sim_state(uint param_1,undefined4 param_2)

{
  char local_28 [32];
  uint local_8;
  
  local_8 = param_1 % 100;
  sprintf(local_28,"S%d_OL",local_8);
  setsyscfg(local_28,param_2);
  return;
}



