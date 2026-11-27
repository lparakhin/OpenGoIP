/* 00009dd8 FUN_00009dd8 */

undefined4 FUN_00009dd8(char *param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  size_t sVar3;
  size_t sVar4;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  int iVar5;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar3 = strspn(param_1,DAT_00009ed0 /* "1234567890" */);
  sVar4 = strlen(param_1);
  if (sVar3 == sVar4) {
    iVar5 = atoi(param_1);
    uVar2 = (undefined2)iVar5;
  }
  else {
    sVar3 = strspn(param_1,DAT_00009ed4 /* "1234567890." */);
    if (sVar3 != sVar4) {
      return 0xffffffff;
    }
    iVar5 = 0;
    pcVar1 = param_1;
    do {
      pcVar7 = pcVar1;
      if (*pcVar7 == '.') {
        bVar8 = iVar5 == 3;
        cVar6 = '.';
        if (bVar8) {
          cVar6 = '\0';
        }
        iVar5 = iVar5 + 1;
        if (bVar8) {
          *pcVar7 = cVar6;
          break;
        }
      }
      pcVar1 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    iVar5 = inet_aton(param_1,(in_addr *)(param_2 + 4));
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    param_2[1] = 0;
    if (pcVar7[1] == '\0') {
      return 0;
    }
    iVar5 = atoi(pcVar7 + 1);
    uVar2 = (undefined2)iVar5;
  }
  param_2[3] = (char)uVar2;
  param_2[2] = (char)((ushort)uVar2 >> 8);
  return 0;
}


