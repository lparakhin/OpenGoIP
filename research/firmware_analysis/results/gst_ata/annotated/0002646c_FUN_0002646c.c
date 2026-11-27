/* 0002646c FUN_0002646c */

void FUN_0002646c(undefined4 param_1,int param_2)

{
  void *__src;
  long lVar1;
  undefined4 extraout_r1;
  char *__format;
  undefined4 uVar2;
  char *__s;
  char acStack_98 [64];
  char acStack_58 [16];
  char acStack_48 [16];
  undefined1 auStack_38 [16];
  timeval local_28;
  
  __s = acStack_48;
  memset(auStack_38,0,0x10);
  memset(__s,0,0x10);
  if (*DAT_000265b0 == 0) {
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    srandom(local_28.tv_usec + local_28.tv_sec);
    memset(acStack_98,0,0x40);
    __src = (void *)FUN_00031390(DAT_000265b4 /* "LINE%d_GSM_IMEI" */,param_2 + 1);
    memcpy(auStack_38,__src,8);
    lVar1 = random();
    FUN_00058768(lVar1,DAT_000265b8);
    sprintf(__s,DAT_000265bc /* "%s%.6d" */,auStack_38,extraout_r1);
    __format = DAT_000265c8 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
    if (*DAT_000265c0 != 0) {
      memset(acStack_58,0,0x10);
      FUN_000323c0(__s,acStack_58);
      __format = DAT_000265c4 /* "AT+EGMR=1,7,\"%s\"" */;
      __s = acStack_58;
    }
    sprintf(acStack_98,__format,__s);
    FUN_00009d44(param_1,acStack_98,DAT_000265cc);
    uVar2 = DAT_000265d4 /* "AT+GSN" */;
    if (*DAT_000265d0 != 0) {
      uVar2 = DAT_000265d8 /* "AT+QGSN" */;
    }
    FUN_00009d44(param_1,uVar2,2000);
  }
  return;
}


