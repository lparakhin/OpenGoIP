/* 0002eda8 FUN_0002eda8 */

void * FUN_0002eda8(char *param_1)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char local_20 [3];
  char local_1d;
  undefined1 local_1c;
  
  pvVar1 = DAT_0002ee40;
  iVar5 = 0;
  iVar4 = 0;
  memset(DAT_0002ee40,0,0x400);
  sVar2 = strlen(param_1);
  if (0 < (int)sVar2) {
    do {
      local_20[2] = param_1[iVar4];
      local_20[0] = '0';
      local_20[1] = 0x78;
      local_1d = param_1[iVar4 + 1];
      iVar4 = iVar4 + 2;
      local_1c = 0;
      lVar3 = strtol(local_20,(char **)0x0,0);
      *(char *)((int)pvVar1 + iVar5) = (char)lVar3;
      iVar5 = iVar5 + 1;
    } while (iVar4 < (int)sVar2);
  }
  return DAT_0002ee40;
}


