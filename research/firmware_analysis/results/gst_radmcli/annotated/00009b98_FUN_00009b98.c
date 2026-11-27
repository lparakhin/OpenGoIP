/* 00009b98 FUN_00009b98 */

undefined4 FUN_00009b98(char *param_1,undefined2 *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *__nptr;
  int iVar3;
  char *pcVar4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar1 = strspn(param_1,DAT_00009c84 /* "1234567890" */);
  sVar2 = strlen(param_1);
  __nptr = param_1;
  if (sVar1 != sVar2) {
    sVar1 = strspn(param_1,DAT_00009c88 /* "1234567890." */);
    if (sVar1 != sVar2) {
      return 0xffffffff;
    }
    iVar3 = 0;
    pcVar4 = param_1;
    while( true ) {
      __nptr = pcVar4;
      pcVar4 = __nptr + 1;
      if (*__nptr == '\0') break;
      if (*__nptr == '.') {
        if (iVar3 == 3) {
          *__nptr = '\0';
          __nptr = pcVar4;
          break;
        }
        iVar3 = iVar3 + 1;
      }
    }
    iVar3 = inet_aton(param_1,(in_addr *)(param_2 + 2));
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    if (*__nptr == '\0') {
      return 0;
    }
  }
  iVar3 = atoi(__nptr);
  param_2[1] = (ushort)(iVar3 << 8) | (ushort)(byte)((uint)iVar3 >> 8);
  return 0;
}


