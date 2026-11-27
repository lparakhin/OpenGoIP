/* 00015e64 httpdAuthenticate */

bool httpdAuthenticate(int param_1,undefined4 param_2)

{
  bool bVar1;
  char acStack_120 [256];
  
  bVar1 = *(int *)(param_1 + DAT_00015e94) == 0;
  if (bVar1) {
    httpdSetResponse(param_1,DAT_00015edc /* 401 Please Authenticate */);
    snprintf(acStack_120,0xff,DAT_00015ee0 /* WWW-Authenticate: Basic realm="%s"\n */,param_2);
    httpdAddHeader(param_1,acStack_120);
    httpdOutput(param_1,DAT_00015ee4);
  }
  return !bVar1;
}


