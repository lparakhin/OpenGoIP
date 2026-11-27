/* 0000f60c FUN_0000f60c */

undefined4 FUN_0000f60c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  timeval local_14;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  FUN_0001d444(param_1,param_2,DAT_0000f6c8,DAT_0000f6c4 /* "smbsvr" */);
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  srandom(local_14.tv_sec ^ local_14.tv_usec);
  iVar1 = FUN_0001e2c0(DAT_0000f6cc /* "daemon" */,0);
  if ((iVar1 == 0) || (iVar1 = FUN_0001fd58(1), -1 < iVar1)) {
    FUN_0000b464();
    FUN_0001bddc();
    FUN_0001d5e4();
    uVar4 = 0;
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    printf(DAT_0000f6d0 /* "Set Daemon Error:%s\n" */,pcVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


