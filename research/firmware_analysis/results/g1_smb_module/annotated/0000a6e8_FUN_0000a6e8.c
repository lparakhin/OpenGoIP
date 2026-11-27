/* 0000a6e8 FUN_0000a6e8 */

void FUN_0000a6e8(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_0000a774 /* "LINE%d_%s" */,*param_1,DAT_0000a770 /* "SMB_LOGIN" */);
  FUN_0001554c(acStack_30,DAT_0000a778);
  if (param_1[3] == 1) {
    FUN_0000ecb8(param_1[1],param_1,DAT_0000a77c);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    FUN_00011908(0,DAT_0000a780 /* "logout_timeout" */,DAT_0000a784 /* "cli.c" */,0x97);
    FUN_00015bfc(param_1[0x12],1);
  }
  return;
}


