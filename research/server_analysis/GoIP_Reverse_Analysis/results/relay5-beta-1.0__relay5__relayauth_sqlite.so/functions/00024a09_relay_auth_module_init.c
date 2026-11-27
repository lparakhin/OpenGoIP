/* FUNCTION relay_auth_module_init @ 00024a09 */

int relay_auth_module_init(RAMBOS module,char *arg)

{
  int iVar1;
  char *pcVar2;
  int local_14;
  pthread_t local_10;
  parameters *local_c;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: pthread_t tid@[???] */
  pcVar2 = arg;
  fprintf(*(FILE **)PTR_stderr_000658f8,"relay_auth_module_init() called: %s\n",arg);
  if (arg == (char *)0x0) {
    fprintf(*(FILE **)PTR_stderr_000658f8,"test: no password given!\n",pcVar2);
    local_14 = -1;
  }
  else {
    local_c = parse_argument(module,arg);
    if (local_c == (parameters *)0x0) {
      fprintf(*(FILE **)PTR_stderr_000658f8,"Argument error!\n",pcVar2);
      local_14 = -1;
    }
    else {
      strcpy(module->name,"module_base_on_sqlite");
      module->priv_data = local_c;
      module->getpasswd = rambos_getPasswdByUsername;
      iVar1 = pthread_create(&local_10,(pthread_attr_t *)0x0,start_update_data,local_c);
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        fprintf(*(FILE **)PTR_stderr_000658f8,"Create thread error!\n");
        local_14 = -1;
      }
    }
  }
  return local_14;
}



