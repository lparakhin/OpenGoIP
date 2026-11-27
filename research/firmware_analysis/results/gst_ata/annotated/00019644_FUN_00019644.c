/* 00019644 FUN_00019644 */

void FUN_00019644(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char acStack_108 [256];
  
  memset(acStack_108,0,0x100);
  sVar2 = strlen(param_1);
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < (int)sVar2; iVar4 = iVar4 + 1) {
    cVar1 = param_1[iVar4];
    if ((cVar1 != '(' && cVar1 != '+') && (cVar1 != ')')) {
      acStack_108[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    }
  }
  memcpy(param_1,acStack_108,0x100);
  return;
}


