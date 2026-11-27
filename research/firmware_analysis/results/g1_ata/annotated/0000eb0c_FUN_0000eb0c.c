/* 0000eb0c FUN_0000eb0c */

void FUN_0000eb0c(int param_1,int param_2)

{
  void *__src;
  long lVar1;
  undefined4 uVar2;
  timeval local_98;
  undefined1 auStack_90 [16];
  char acStack_80 [16];
  undefined1 auStack_70 [16];
  char acStack_60 [64];
  
  memset(auStack_70,0,0x10);
  if (*DAT_0000ec74 == 0) {
    gettimeofday(&local_98,(__timezone_ptr_t)0x0);
    srandom(local_98.tv_sec + local_98.tv_usec);
    memset(acStack_60,0,0x40);
    __src = (void *)FUN_0002540c(DAT_0000ec78 /* "LINE%d_GSM_IMEI" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    memcpy(auStack_70,__src,8);
    if (*DAT_0000ec7c == 0) {
      lVar1 = random();
      uVar2 = FUN_000446dc(lVar1,DAT_0000ec8c);
      sprintf(acStack_60,DAT_0000ec90 /* "AT+GTSET=\"GTIMEI\",\"%s%.6d\"" */,auStack_70,uVar2);
    }
    else {
      memset(acStack_80,0,0x10);
      memset(auStack_90,0,0x10);
      lVar1 = random();
      uVar2 = FUN_000446dc(lVar1,DAT_0000ec80);
      sprintf(acStack_80,DAT_0000ec84 /* "%s%.7d" */,auStack_70,uVar2);
      FUN_000260b0(acStack_80,auStack_90);
      sprintf(acStack_60,DAT_0000ec88 /* "AT+EGMR=1,7,\"%s\"" */,auStack_90);
    }
    FUN_00009f54(param_1,acStack_60,2000);
    if (param_2 != 0) {
      uVar2 = DAT_0000ec9c /* "AT+GSN" */;
      if (*DAT_0000ec94 != 0) {
        uVar2 = DAT_0000ec98 /* "AT+QGSN" */;
      }
      FUN_00009d30(param_1,uVar2,2000);
      FUN_00041600(*(undefined4 *)(param_1 + 0x144),0xffffffff);
    }
  }
  return;
}


