/* FUNCTION create_auth_module @ 0804935f */

relay_auth_module * create_auth_module(char *param)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  relay_auth_module *prVar4;
  relay_auth_module *local_2c;
  char *local_20;
  relay_auth_module_init_t local_1c;
  
                    /* Unresolved local var: char * mname@[???]
                       Unresolved local var: char * arg@[???]
                       Unresolved local var: relay_auth_module_init_t init_p@[???]
                       Unresolved local var: relay_auth_module * m@[???]
                       Unresolved local var: int i@[???] */
  local_1c = (relay_auth_module_init_t)0x0;
  local_20 = strchr(param,0x3a);
  if (local_20 != (char *)0x0) {
    *local_20 = '\0';
    local_20 = local_20 + 1;
  }
  bVar1 = false;
  do {
    if (bVar1) {
LAB_080493d8:
      if (local_1c == (relay_auth_module_init_t)0x0) {
                    /* Unresolved local var: void * handle@[???]
                       Unresolved local var: char * error@[???] */
        iVar2 = dlopen(param,1);
        if (iVar2 == 0) {
          pcVar3 = (char *)dlerror();
          fprintf(stderr,"cannot load auth module: %s\n",pcVar3);
          return (relay_auth_module *)0x0;
        }
        dlerror();
        local_1c = (relay_auth_module_init_t)dlsym(iVar2,"relay_auth_module_init");
        pcVar3 = (char *)dlerror();
        if (pcVar3 != (char *)0x0) {
          fprintf(stderr,"cannot find relay_auth_module_init(): %s\n",pcVar3);
          dlclose(iVar2);
          return (relay_auth_module *)0x0;
        }
      }
      local_2c = malloc(0x2c);
      if (local_2c == (relay_auth_module *)0x0) {
        local_2c = (relay_auth_module *)0x0;
      }
      else {
        prVar4 = local_2c;
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          prVar4->next = (relay_auth_module *)0x0;
          prVar4 = (relay_auth_module *)prVar4->name;
        }
        iVar2 = (*local_1c)(local_2c,local_20);
        if (iVar2 < 0) {
          free(local_2c);
          local_2c = (relay_auth_module *)0x0;
        }
      }
      return local_2c;
    }
    iVar2 = strcmp(param,builtin_auth_modules[0].name);
    if (iVar2 == 0) {
      local_1c = builtin_auth_modules[0].init;
      goto LAB_080493d8;
    }
    bVar1 = true;
  } while( true );
}



