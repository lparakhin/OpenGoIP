/* 00015eec httpdForceAuthenticate */

void httpdForceAuthenticate(undefined4 param_1,undefined4 param_2)

{
  char acStack_11c [256];
  
  httpdSetResponse(param_1,DAT_00015f40 /* 401 Please Authenticate */);
  snprintf(acStack_11c,0xff,DAT_00015f44 /* WWW-Authenticate: Basic realm="%s"\n */,param_2);
  httpdAddHeader(param_1,acStack_11c);
  httpdOutput(param_1,DAT_00015f48);
  return;
}


