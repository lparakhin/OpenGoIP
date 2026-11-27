/* 0000a414 FUN_0000a414 */

void FUN_0000a414(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_0000a49c /* "LINE%d_%s" */,*param_1,DAT_0000a4a0 /* "SMB_LOGIN" */);
  FUN_00013f14(acStack_30,DAT_0000a4a4);
  if (param_1[3] == 1) {
    FUN_0000f144(param_1[1],param_1,DAT_0000a4a8);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    FUN_000107e4(0,DAT_0000a4ac /* "logout_timeout" */,DAT_0000a4b0 /* "cli.c" */,0x97);
    FUN_000145c8(param_1[0x12],1);
  }
  return;
}


