/* FUNCTION find_option @ 080519dd */

app_option * find_option(app_option *options,char *name,int n)

{
  size_t sVar1;
  int iVar2;
  app_option *local_8;
  
  do {
    if (options->long_name == (char *)0x0) {
      if (name == (char *)0x0) {
        local_8 = options;
      }
      else {
        local_8 = (app_option *)0x0;
      }
      return local_8;
    }
    if (n < 1) {
      if ((name != (char *)0x0) && (iVar2 = strcmp(options->long_name,name), iVar2 == 0)) {
        return options;
      }
    }
    else {
      sVar1 = strlen(options->long_name);
      if ((sVar1 == n) && (iVar2 = strncmp(options->long_name,name,n), iVar2 == 0)) {
        return options;
      }
    }
    options = options + 1;
  } while( true );
}



