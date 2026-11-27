/* 00017674 _httpd_checkLastModified */

int _httpd_checkLastModified(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_40 [40];
  
  _httpd_formatTimeString(param_1,acStack_40,param_2);
  iVar1 = strcmp(acStack_40,(char *)(param_1 + 0x2440));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


