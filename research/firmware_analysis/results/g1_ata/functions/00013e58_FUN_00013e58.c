/* 00013e58 FUN_00013e58 */

void FUN_00013e58(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char local_110 [256];
  
  iVar4 = 0;
  memset(local_110,0,0x100);
  sVar2 = strlen(param_1);
  iVar3 = 0;
  if (0 < (int)sVar2) {
    do {
      cVar1 = param_1[iVar3];
      iVar3 = iVar3 + 1;
      if ((cVar1 != '+' && cVar1 != '(') && (cVar1 != ')')) {
        local_110[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
    } while (iVar3 < (int)sVar2);
  }
  memcpy(param_1,local_110,0x100);
  return;
}


