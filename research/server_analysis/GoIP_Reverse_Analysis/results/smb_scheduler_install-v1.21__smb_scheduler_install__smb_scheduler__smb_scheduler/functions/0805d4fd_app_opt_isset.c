/* FUNCTION app_opt_isset @ 0805d4fd */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_14;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)app_getopt(param_1,0);
  if (local_8 == (char *)0x0) {
    dlog(0,"app_opt_isset","app.c",0x43d,"%s not set",param_1);
    local_14 = 0;
  }
  else {
    iVar1 = strcasecmp(local_8,"true");
    if (iVar1 == 0) {
      dlog(0,"app_opt_isset","app.c",0x442,"%s is set",param_1);
      local_14 = 1;
    }
    else {
      lVar2 = strtol(local_8,&local_c,0);
      if ((local_c == local_8) || (lVar2 == 0)) {
        dlog(0,"app_opt_isset","app.c",0x448,"%s not set",param_1);
        local_14 = 0;
      }
      else {
        dlog(0,"app_opt_isset","app.c",0x44c,"%s is set",param_1);
        local_14 = 1;
      }
    }
  }
  return local_14;
}



