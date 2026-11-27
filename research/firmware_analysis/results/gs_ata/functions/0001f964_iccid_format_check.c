/* 0001f964 iccid_format_check */

undefined4 iccid_format_check(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  sVar2 = strlen(param_1);
  if ((int)sVar2 < 0xc) {
    return 0xffffffff;
  }
  iVar3 = 0;
  if (0 < (int)sVar2) {
    do {
      pcVar1 = param_1 + iVar3;
      iVar3 = iVar3 + 1;
      if (*pcVar1 != '0' && *pcVar1 != ' ') {
        return 0;
      }
    } while (iVar3 < (int)sVar2);
  }
  return 0xffffffff;
}


