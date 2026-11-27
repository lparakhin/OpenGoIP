/* FUNCTION dump_module @ 00024b1e */

void dump_module(RAMBOS module)

{
  undefined4 *puVar1;
  
                    /* Unresolved local var: parameters * params@[???] */
  puVar1 = module->priv_data;
  fprintf(*(FILE **)PTR_stderr_000658f8,
          "relay auth module base on sqlite:\n\tname: %s\n\tparams:\n\t\tdbname: %s\n\t\ttbname: %s\n\t\tuser column: %s\n\t\tpassword column: %s\n"
          ,module->name,(char *)*puVar1,(char *)puVar1[1],(char *)puVar1[2],(char *)puVar1[3]);
  return;
}



