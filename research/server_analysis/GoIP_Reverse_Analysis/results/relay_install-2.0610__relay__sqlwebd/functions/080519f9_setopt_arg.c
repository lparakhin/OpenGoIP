/* FUNCTION setopt_arg @ 080519f9 */

int setopt_arg(app_option *option,char *value)

{
  uint uVar1;
  int iVar2;
  char *local_10;
  char *local_c;
  app_optent *local_8;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  local_8 = find_optent(option->long_name);
  if (local_8 == (app_optent *)0x0) {
    local_8 = malloc(0x18);
    memset(local_8,0,0x18);
    if (option->long_name != (char *)0x0) {
      local_8->name = option->long_name;
    }
    local_8->type = option->arg_type;
    local_8->next = app_optlist;
    app_optlist = local_8;
  }
  if ((option->arg_type & 0x80U) == 0) {
    if (option->arg_type == 0) {
      set_value(local_8,"");
    }
    else if (option->arg_type == 2) {
                    /* Unresolved local var: char * ep@[???]
                       Unresolved local var: long l@[???] */
      local_c = (char *)strtol(value,&local_10,0);
      if ((local_10 == value) || (*local_10 != '\0')) {
        return -1;
      }
      iVar2 = set_value(local_8,value);
      if (iVar2 < 0) {
        return -1;
      }
      iVar2 = set_long_vector(local_8,(long)local_c);
      if (iVar2 < 0) {
        return -1;
      }
    }
    else {
      iVar2 = set_value(local_8,value);
      if (iVar2 < 0) {
        return -1;
      }
    }
  }
  else {
    uVar1 = option->arg_type & 0xffffff7f;
    if (uVar1 == 0) {
      iVar2 = inc_vector(local_8);
      if (iVar2 < 0) {
        return -1;
      }
    }
    else if (uVar1 == 2) {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
      while (*value != '\0') {
        local_10 = (char *)parse_list(value,&local_c,',');
        iVar2 = add_value(local_8,value,(int)local_10);
        if (iVar2 < 0) {
          return -1;
        }
        iVar2 = add_long_vector(local_8,value,(int)local_10);
        if (iVar2 < 0) {
          return -1;
        }
        value = local_c;
      }
    }
    else {
                    /* Unresolved local var: char * np@[???]
                       Unresolved local var: int len@[???] */
      while (*value != '\0') {
        local_c = (char *)parse_list(value,&local_10,',');
        add_value(local_8,value,(int)local_c);
        value = local_10;
      }
      local_8->vector = local_8->value;
    }
  }
  return 0;
}



