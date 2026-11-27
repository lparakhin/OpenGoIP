/* FUNCTION dump_module @ 000111de */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void dump_module(RAMBOM module)

{
  undefined4 *puVar1;
  
                    /* Unresolved local var: parameters * params@[???] */
  puVar1 = module->priv_data;
  fprintf(*(FILE **)PTR_stderr_000127cc,
          "relay auth module base on sqlite:\n\tname: %s\n\tparams:\n\t\thost: %s\n\t\tuser: %s\n\t\tpasswd: %s\n\t\tdbname: %s\n\t\ttbname: %s\n\t\tuser column: %s\n\t\tpassword column: %s\n"
          ,module->name,(char *)*puVar1,(char *)puVar1[1],(char *)puVar1[2],(char *)puVar1[3],
          (char *)puVar1[4],(char *)puVar1[5],(char *)puVar1[6]);
  return;
}



