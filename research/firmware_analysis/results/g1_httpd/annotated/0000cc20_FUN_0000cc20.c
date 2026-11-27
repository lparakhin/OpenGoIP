/* 0000cc20 FUN_0000cc20 */

void FUN_0000cc20(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char acStack_10c [256];
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  snprintf(acStack_10c,0x100,DAT_0000cc6c /* "Location: http://%s/%s" */,param_2,param_3);
  FUN_0000ea74(param_1,acStack_10c);
  return;
}


