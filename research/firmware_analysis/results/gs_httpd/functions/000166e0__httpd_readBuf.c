/* 000166e0 _httpd_readBuf */

undefined4 _httpd_readBuf(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_21;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = _httpd_readChar(param_1,&local_21);
      if (iVar1 < 1) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      *param_2 = local_21;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}


