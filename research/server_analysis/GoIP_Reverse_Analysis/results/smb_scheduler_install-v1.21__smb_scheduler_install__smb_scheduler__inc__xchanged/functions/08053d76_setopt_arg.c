/* FUNCTION setopt_arg @ 08053d76 */

undefined4 setopt_arg(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *local_20;
  char *local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  
  local_14 = (undefined4 *)find_optent(*param_1);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = malloc(0x18);
    *local_14 = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    local_14[5] = 0;
    if (*param_1 != 0) {
      pcVar1 = strdup((char *)*param_1);
      *local_14 = pcVar1;
    }
    local_14[1] = param_1[3];
    local_14[5] = app_optlist;
    app_optlist = local_14;
  }
  if ((param_1[3] & 0x80U) == 0) {
    if (param_1[3] == 0) {
      set_value(local_14,&DAT_0805f0a0);
    }
    else if (param_1[3] == 2) {
      local_8 = strtol(param_2,&local_20,0);
      if ((local_20 == param_2) || (*local_20 != '\0')) {
        return 0xffffffff;
      }
      iVar2 = set_value(local_14,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = set_long_vector(local_14,local_8);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar2 = set_value(local_14,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 0) {
    iVar2 = inc_vector(local_14);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 2) {
    while (*param_2 != '\0') {
      local_10 = parse_list(param_2,&local_18,0x2c);
      iVar2 = add_value(local_14,param_2,local_10);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = add_long_vector(local_14,param_2,local_10);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      param_2 = local_18;
    }
  }
  else {
    while (*param_2 != '\0') {
      local_c = parse_list(param_2,&local_1c,0x2c);
      add_value(local_14,param_2,local_c);
      param_2 = local_1c;
    }
    local_14[4] = local_14[3];
  }
  return 0;
}



