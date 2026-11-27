/* FUNCTION app_opt_isset @ 08054955 */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  char *local_10;
  char *local_c;
  long local_8;
  
  local_c = (char *)app_getopt(param_1,0);
  if (local_c == (char *)0x0) {
    dlog(0,"app_opt_isset","app.c",0x43d,"%s not set",param_1);
    local_18 = 0;
  }
  else {
    iVar1 = strcasecmp(local_c,"true");
    if (iVar1 == 0) {
      dlog(0,"app_opt_isset","app.c",0x442,"%s is set",param_1);
      local_18 = 1;
    }
    else {
      local_8 = strtol(local_c,&local_10,0);
      if ((local_10 == local_c) || (local_8 == 0)) {
        dlog(0,"app_opt_isset","app.c",0x448,"%s not set",param_1);
        local_18 = 0;
      }
      else {
        dlog(0,"app_opt_isset","app.c",0x44c,"%s is set",param_1);
        local_18 = 1;
      }
    }
  }
  return local_18;
}



