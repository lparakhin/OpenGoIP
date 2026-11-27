/* FUNCTION set_module_state @ 08051e1b */

void set_module_state(uint param_1,undefined4 param_2)

{
  char local_28 [32];
  uint local_8;
  
  local_8 = param_1 % 100;
  sprintf(local_28,"S%d_L",local_8);
  setsyscfg(local_28,param_2);
  return;
}



