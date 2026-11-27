/* 00009c04 FUN_00009c04 */

void FUN_00009c04(int *param_1,int param_2)

{
  char *__format;
  size_t __n;
  int iVar1;
  char acStack_90 [128];
  
  memset(acStack_90,0,0x80);
  if (param_2 == 0) {
    iVar1 = param_1[1];
    __format = DAT_00009c88 /* "mstop %d" */;
  }
  else {
    iVar1 = param_1[1];
    __format = DAT_00009c84 /* "remote %d" */;
  }
  snprintf(acStack_90,0x80,__format,iVar1);
  __n = strlen(acStack_90);
  sendto(*param_1,acStack_90,__n,0,(sockaddr *)(param_1 + 9),0x70);
  return;
}


