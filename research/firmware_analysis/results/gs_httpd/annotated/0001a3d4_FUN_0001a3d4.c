/* 0001a3d4 FUN_0001a3d4 */

undefined4 FUN_0001a3d4(undefined4 param_1,char *param_2,size_t param_3)

{
  FILE *__stream;
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  char acStack_58 [60];
  
  snprintf(acStack_58,0x3c,DAT_0001a460 /* /usr/share/locale/%s/HTTP_CHARSET */,param_1);
  __stream = fopen(acStack_58,DAT_0001a464);
  uVar1 = 0xffffffff;
  if (__stream != (FILE *)0x0) {
    memset(param_2,0,param_3);
    fgets(param_2,param_3 - 1,__stream);
    fclose(__stream);
    if (*param_2 != '\0') {
      sVar2 = strlen(param_2);
      pbVar4 = (byte *)(param_2 + sVar2);
      while( true ) {
        pbVar4 = pbVar4 + -1;
        iVar3 = isspace((uint)*pbVar4);
        if (iVar3 == 0) break;
        *pbVar4 = 0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


