/* 00010a5c FUN_00010a5c */

void FUN_00010a5c(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_00010ae8 /* LINE%d_%s */,*param_1,DAT_00010ae4 /* SMB_LOGIN */);
  setsyscfg(acStack_30,DAT_00010aec);
  if (param_1[3] == 1) {
    unregister_sock(param_1[1],param_1,DAT_00010af0);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    checkpoint(0,DAT_00010af4 /* logout_timeout */,DAT_00010af8 /* cli.c */,0x97);
    start_timer(param_1[0x12],1);
  }
  return;
}


