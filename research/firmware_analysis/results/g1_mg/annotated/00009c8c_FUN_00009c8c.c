/* 00009c8c FUN_00009c8c */

void FUN_00009c8c(int *param_1)

{
  size_t __n;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  snprintf(acStack_90,0x80,DAT_00009cf4 /* "fax %d" */,param_1[1]);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


