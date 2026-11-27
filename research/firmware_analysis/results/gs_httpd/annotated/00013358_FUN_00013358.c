/* 00013358 FUN_00013358 */

void FUN_00013358(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char acStack_118 [256];
  
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  snprintf(acStack_118,0x100,DAT_000133a4 /* Location: http://%s/%s */,param_2,param_3);
  httpdAddHeader(param_1,acStack_118);
  return;
}


