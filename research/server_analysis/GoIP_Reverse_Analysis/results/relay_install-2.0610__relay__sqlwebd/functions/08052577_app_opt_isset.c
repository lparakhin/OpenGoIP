/* FUNCTION app_opt_isset @ 08052577 */

int app_opt_isset(char *optname)

{
  int iVar1;
  long lVar2;
  int local_14;
  char *local_c;
  char *local_8;
  
                    /* Unresolved local var: char * value@[???]
                       Unresolved local var: char * ep@[???]
                       Unresolved local var: long i@[???] */
  local_8 = app_getopt(optname,0);
  if (local_8 == (char *)0x0) {
    dlog(0,"app_opt_isset","app.c",0x540,"%s not set",optname);
    local_14 = 0;
  }
  else {
    iVar1 = strcasecmp(local_8,"true");
    if (iVar1 == 0) {
      dlog(0,"app_opt_isset","app.c",0x545,"%s is set",optname);
      local_14 = 1;
    }
    else {
      lVar2 = strtol(local_8,&local_c,0);
      if ((local_c == local_8) || (lVar2 == 0)) {
        dlog(0,"app_opt_isset","app.c",0x54b,"%s not set",optname);
        local_14 = 0;
      }
      else {
        dlog(0,"app_opt_isset","app.c",0x54f,"%s is set",optname);
        local_14 = 1;
      }
    }
  }
  return local_14;
}



