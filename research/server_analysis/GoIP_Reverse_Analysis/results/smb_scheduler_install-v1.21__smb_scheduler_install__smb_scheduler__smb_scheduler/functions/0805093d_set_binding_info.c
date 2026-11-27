/* FUNCTION set_binding_info @ 0805093d */

void set_binding_info(undefined4 param_1,uint param_2,uint param_3)

{
  char local_64 [32];
  char local_44 [32];
  char *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  ulong local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  local_20 = param_2 % 100;
  if (param_3 == 0) {
    for (local_1c = 1; local_1c < 9; local_1c = local_1c + 1) {
      for (local_18 = 1; local_18 < 9; local_18 = local_18 + 1) {
        local_24 = (char *)get_syscfg("TM%d_LINE%d_BINDING",local_1c,local_18);
        if (((local_24 != (char *)0x0) && (*local_24 != '\0')) &&
           (local_8 = strtoul(local_24 + 9,(char **)0x0,0), local_8 == local_20)) {
          sprintf(local_44,"TM%d_LINE%d_BINDING",local_1c,local_18);
          setsyscfg(local_44,&DAT_0806522c);
          break;
        }
      }
    }
  }
  else {
    local_14 = 0;
    local_10 = param_3 % 100;
    local_c = param_3 / 100;
    for (local_1c = 1; local_1c < 9; local_1c = local_1c + 1) {
      local_24 = (char *)get_syscfg("M%d_ID",local_1c);
      if (((local_24 != (char *)0x0) && (*local_24 != '\0')) &&
         (local_14 = strtoul(local_24,(char **)0x0,0), local_c == local_14)) {
        sprintf(local_44,"TM%d_LINE%d_BINDING",local_1c,local_10);
        sprintf(local_64,"SIM Slot %d",local_20);
        setsyscfg(local_44,local_64);
        return;
      }
    }
  }
  return;
}



