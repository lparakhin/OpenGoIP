/* FUNCTION set_module_state @ 08050b48 */

void set_module_state(uint param_1,undefined4 param_2)

{
  char local_38 [32];
  char *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = param_1 % 100;
  local_10 = param_1 / 100;
  local_8 = 0;
  local_c = 1;
  while( true ) {
    if (8 < local_c) {
      return;
    }
    local_18 = (char *)get_syscfg("M%d_ID",local_c);
    if ((local_18 != (char *)0x0) && (*local_18 != '\0')) {
      local_8 = strtoul(local_18,(char **)0x0,0);
    }
    if (local_10 == local_8) break;
    local_c = local_c + 1;
  }
  sprintf(local_38,"TM%d_LINE%d_LOGIN",local_c,local_14);
  setsyscfg(local_38,param_2);
  return;
}



