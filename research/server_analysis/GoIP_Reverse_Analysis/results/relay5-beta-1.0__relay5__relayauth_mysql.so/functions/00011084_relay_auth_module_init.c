/* FUNCTION relay_auth_module_init @ 00011084 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int relay_auth_module_init(RAMBOM module,char *arg)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int local_24;
  pthread_t local_18;
  parameters *local_14;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: pthread_t tid@[???] */
  fprintf(*(FILE **)PTR_stderr_000127cc,"relay_auth_module_init() called: %s\n",arg);
  if (arg == (char *)0x0) {
    fwrite("test: no password given!\n",1,0x19,*(FILE **)PTR_stderr_000127cc);
    local_24 = -1;
  }
  else {
    local_14 = parse_argument(module,arg);
    if (local_14 == (parameters *)0x0) {
      fwrite("Argument error!\n",1,0x10,*(FILE **)PTR_stderr_000127cc);
      local_24 = -1;
    }
    else {
      pcVar2 = "module_base_on_mysql";
      pcVar3 = module->name;
      for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      module->priv_data = local_14;
      module->getpasswd = rambom_getPasswdByUsername;
      iVar1 = pthread_create(&local_18,(pthread_attr_t *)0x0,start_update_data,local_14);
      if (iVar1 == 0) {
        local_24 = 0;
      }
      else {
        fwrite("Create thread error!\n",1,0x15,*(FILE **)PTR_stderr_000127cc);
        local_24 = -1;
      }
    }
  }
  return local_24;
}



