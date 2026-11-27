/* FUNCTION reopen_sock @ 0805af2b */

undefined4 reopen_sock(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  dlog(0,"reopen_sock","svr.c",0x525,"reopen sock!");
  unregister_sock(*param_1,param_1,svr_callback);
  close(*param_1);
  iVar1 = socket_init(param_1[1] & 0xffff);
  *param_1 = iVar1;
  if (*param_1 < 0) {
    free(param_1);
    dlog(0,"reopen_sock","svr.c",0x52a,"listen sock failed!: %m");
    local_8 = 0xffffffff;
  }
  else {
    param_1[0xe] = 0x32;
    register_sock(*param_1,1,param_1,svr_callback);
    local_8 = 0;
  }
  return local_8;
}



