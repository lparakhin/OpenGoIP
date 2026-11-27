/* 0001666c _httpd_readLine */

undefined4 _httpd_readLine(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_21;
  
  iVar3 = 0;
  pcVar2 = param_2;
  if (0 < param_3) {
    do {
      iVar1 = _httpd_readChar(param_1,&local_21);
      if (iVar1 < 1) {
        return 0;
      }
      pcVar2 = param_2;
      if (local_21 == '\n') break;
      if (local_21 != '\r') {
        iVar3 = iVar3 + 1;
        pcVar2 = param_2 + 1;
        *param_2 = local_21;
      }
      param_2 = pcVar2;
    } while (iVar3 < param_3);
  }
  *pcVar2 = '\0';
  return 1;
}


