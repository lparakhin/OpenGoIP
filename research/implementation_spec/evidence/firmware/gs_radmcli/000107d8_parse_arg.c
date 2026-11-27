/* 000107d8 parse_arg */

undefined4 parse_arg(char *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  char *local_24;
  int local_20;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar2 = strspn(param_1,DAT_000109a4 /* 1234567890 */);
  sVar3 = strlen(param_1);
  if (sVar2 == sVar3) {
    iVar4 = atoi(param_1);
    uVar1 = htons((uint16_t)iVar4);
    param_2[2] = (char)uVar1;
    param_2[3] = (char)(uVar1 >> 8);
  }
  else {
    sVar2 = strspn(param_1,DAT_000109a8 /* 1234567890. */);
    sVar3 = strlen(param_1);
    if (sVar2 != sVar3) {
      return 0xffffffff;
    }
    local_20 = 0;
    for (local_24 = param_1; *local_24 != '\0'; local_24 = local_24 + 1) {
      if (*local_24 == '.') {
        if (local_20 == 3) {
          *local_24 = '\0';
          local_24 = local_24 + 1;
          break;
        }
        local_20 = local_20 + 1;
      }
    }
    iVar4 = inet_aton(param_1,(in_addr *)(param_2 + 4));
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    param_2[1] = 0;
    if (*local_24 != '\0') {
      iVar4 = atoi(local_24);
      uVar1 = htons((uint16_t)iVar4);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
    }
  }
  return 0;
}


