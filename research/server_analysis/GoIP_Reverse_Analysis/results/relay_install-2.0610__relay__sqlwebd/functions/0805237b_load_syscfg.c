/* FUNCTION load_syscfg @ 0805237b */

void load_syscfg(app_option *options)

{
  char *value;
  app_optent *paVar1;
  app_option *local_8;
  
                    /* Unresolved local var: app_option * option@[???] */
  for (local_8 = options; local_8->long_name != (char *)0x0; local_8 = local_8 + 1) {
    if (local_8->equiv_env != (char *)0x0) {
                    /* Unresolved local var: char * value@[???] */
      value = getsyscfg(local_8->equiv_env);
      if ((value != (char *)0x0) && (*value != '\0')) {
                    /* Unresolved local var: app_optent * ent@[???] */
        paVar1 = find_optent(local_8->long_name);
        if ((paVar1 == (app_optent *)0x0) || (paVar1->value == (void *)0x0)) {
          setopt_arg(local_8,value);
        }
      }
    }
  }
  return;
}



