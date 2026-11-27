/* 000173b0 _httpd_sendStatic */

void _httpd_sendStatic(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = _httpd_checkLastModified(param_1,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    _httpd_send304(param_1);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  sVar2 = strlen(param_2);
  _httpd_sendHeaders(param_1,uVar3,sVar2);
  httpdOutput(param_1,param_2);
  return;
}


