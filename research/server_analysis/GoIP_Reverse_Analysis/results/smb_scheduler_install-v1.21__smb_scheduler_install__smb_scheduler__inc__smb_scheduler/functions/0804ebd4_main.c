/* FUNCTION main @ 0804ebd4 */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *param1;
  timeval local_1c;
  int local_14;
  undefined4 *puStack_10;
  
  puStack_10 = &param_1;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  app_init(param_1,param_2,&options,"smbsvr");
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  srandom(local_1c.tv_usec ^ local_1c.tv_sec);
  local_14 = app_getopt("daemon",0);
  if ((local_14 == 0) || (iVar1 = kdaemon(1,1), -1 < iVar1)) {
    groups_init();
    svr_create();
    app_run();
    return 0;
  }
  piVar2 = __errno_location();
  param1 = strerror(*piVar2);
  printf("Set Daemon Error:%s\n",param1);
  return 0xffffffff;
}



