/* FUNCTION setopt_arg @ 0805c9b0 */

undefined4 setopt_arg(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *local_14;
  char *local_10;
  undefined4 *local_c;
  
  local_c = (undefined4 *)find_optent(*param_1);
  if (local_c == (undefined4 *)0x0) {
    local_c = malloc(0x18);
    memset(local_c,0,0x18);
    puVar1 = local_c;
    if (*param_1 != 0) {
      pcVar2 = strdup((char *)*param_1);
      *puVar1 = pcVar2;
    }
    local_c[1] = param_1[3];
    local_c[5] = app_optlist;
    app_optlist = local_c;
  }
  if ((param_1[3] & 0x80U) == 0) {
    if (param_1[3] == 0) {
      set_value(local_c,&DAT_08065ad8);
    }
    else if (param_1[3] == 2) {
      local_10 = (char *)strtol(param_2,&local_14,0);
      if ((local_14 == param_2) || (*local_14 != '\0')) {
        return 0xffffffff;
      }
      iVar3 = set_value(local_c,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = set_long_vector(local_c,local_10);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = set_value(local_c,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 0) {
    iVar3 = inc_vector(local_c);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  else if ((param_1[3] & 0xffffff7fU) == 2) {
    while (*param_2 != '\0') {
      local_14 = (char *)parse_list(param_2,&local_10,0x2c);
      iVar3 = add_value(local_c,param_2,local_14);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = add_long_vector(local_c,param_2,local_14);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      param_2 = local_10;
    }
  }
  else {
    while (*param_2 != '\0') {
      local_10 = (char *)parse_list(param_2,&local_14,0x2c);
      add_value(local_c,param_2,local_10);
      param_2 = local_14;
    }
    local_c[4] = local_c[3];
  }
  return 0;
}



