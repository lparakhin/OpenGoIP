/* 0000cbf4 FUN_0000cbf4 */

void FUN_0000cbf4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char acStack_10c [256];
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  snprintf(acStack_10c,0x100,DAT_0000cc40 /* "Location: http://%s/%s" */,param_2,param_3);
  FUN_0000ea48(param_1,acStack_10c);
  return;
}


