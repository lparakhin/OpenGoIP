/* 000100d8 FUN_000100d8 */

void FUN_000100d8(int param_1,int param_2)

{
  void *__src;
  long lVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  char acStack_98 [64];
  undefined1 auStack_58 [16];
  char acStack_48 [16];
  undefined1 auStack_38 [16];
  timeval local_28;
  
  memset(auStack_38,0,0x10);
  if (*DAT_0001024c == 0) {
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    srandom(local_28.tv_usec + local_28.tv_sec);
    memset(acStack_98,0,0x40);
    __src = (void *)FUN_00031390(DAT_00010250 /* "LINE%d_GSM_IMEI" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    memcpy(auStack_38,__src,8);
    if (*DAT_00010254 == 0) {
      lVar1 = random();
      FUN_00058768(lVar1,DAT_00010264);
      sprintf(acStack_98,DAT_00010268 /* "AT+GTSET=\"GTIMEI\",\"%s%.6d\"" */,auStack_38,extraout_r1_00);
    }
    else {
      memset(acStack_48,0,0x10);
      memset(auStack_58,0,0x10);
      lVar1 = random();
      FUN_00058768(lVar1,DAT_00010258);
      sprintf(acStack_48,DAT_0001025c /* "%s%.7d" */,auStack_38,extraout_r1);
      FUN_000323c0(acStack_48,auStack_58);
      sprintf(acStack_98,DAT_00010260 /* "AT+EGMR=1,7,\"%s\"" */,auStack_58);
    }
    FUN_00009fbc(param_1,acStack_98,2000);
    if (param_2 != 0) {
      uVar2 = DAT_00010270 /* "AT+GSN" */;
      if (*DAT_0001026c != 0) {
        uVar2 = DAT_00010274 /* "AT+QGSN" */;
      }
      FUN_00009d44(param_1,uVar2,2000);
      FUN_00055218(*(undefined4 *)(param_1 + 0x144),0xffffffff);
    }
  }
  return;
}


