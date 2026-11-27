/* 000159a0 httpdSetCookie */

void httpdSetCookie(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_000159e8 /* Set-Cookie: %s=%s; path=/; */,param_2,param_3);
  httpdAddHeader(param_1,acStack_418);
  return;
}


