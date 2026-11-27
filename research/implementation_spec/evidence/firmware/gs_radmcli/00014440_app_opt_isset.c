/* 00014440 app_opt_isset */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_24;
  char *local_1c;
  char *local_18;
  undefined4 local_14;
  
  local_14 = param_1;
  local_18 = (char *)app_getopt(param_1,0);
  if (local_18 == (char *)0x0) {
    dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x43e,DAT_00014598 /* %s not set */,local_14);
    local_24 = 0;
  }
  else {
    iVar1 = strcasecmp(local_18,DAT_000145a4 /* true */);
    if (iVar1 == 0) {
      dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x443,DAT_000145a8 /* %s is set */,local_14);
      local_24 = 1;
    }
    else {
      lVar2 = strtol(local_18,&local_1c,0);
      if ((local_1c == local_18) || (lVar2 == 0)) {
        dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x449,DAT_00014598 /* %s not set */,local_14);
        local_24 = 0;
      }
      else {
        dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x44d,DAT_000145a8 /* %s is set */,local_14);
        local_24 = 1;
      }
    }
  }
  return local_24;
}


