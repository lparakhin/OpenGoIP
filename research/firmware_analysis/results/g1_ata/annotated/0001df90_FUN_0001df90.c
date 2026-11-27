/* 0001df90 FUN_0001df90 */

void FUN_0001df90(undefined4 param_1,int param_2)

{
  void *__src;
  long lVar1;
  undefined4 uVar2;
  char *__format;
  char *__s;
  timeval local_98;
  char acStack_90 [16];
  char acStack_80 [16];
  undefined1 auStack_70 [16];
  char acStack_60 [64];
  
  __s = acStack_80;
  memset(auStack_70,0,0x10);
  memset(__s,0,0x10);
  if (*DAT_0001e0c4 == 0) {
    gettimeofday(&local_98,(__timezone_ptr_t)0x0);
    srandom(local_98.tv_sec + local_98.tv_usec);
    memset(acStack_60,0,0x40);
    __src = (void *)FUN_0002540c(DAT_0001e0c8 /* "LINE%d_GSM_IMEI" */,param_2 + 1);
    memcpy(auStack_70,__src,8);
    lVar1 = random();
    uVar2 = FUN_000446dc(lVar1,DAT_0001e0cc);
    sprintf(__s,DAT_0001e0d0 /* "%s%.6d" */,auStack_70,uVar2);
    __format = DAT_0001e0d8 /* "AT+GTSET=\"GTIMEI\",\"%.14s\"" */;
    if (*DAT_0001e0d4 != 0) {
      memset(acStack_90,0,0x10);
      FUN_000260b0(__s,acStack_90);
      __format = DAT_0001e0dc /* "AT+EGMR=1,7,\"%s\"" */;
      __s = acStack_90;
    }
    sprintf(acStack_60,__format,__s);
    FUN_00009d30(param_1,acStack_60,DAT_0001e0e0);
    uVar2 = DAT_0001e0ec /* "AT+GSN" */;
    if (*DAT_0001e0e4 != 0) {
      uVar2 = DAT_0001e0e8 /* "AT+QGSN" */;
    }
    FUN_00009d30(param_1,uVar2,2000);
  }
  return;
}


