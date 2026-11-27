/* 00013338 FUN_00013338 */

undefined4 FUN_00013338(undefined4 param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  int *piVar2;
  FILE *__stream;
  undefined4 uVar3;
  size_t sVar4;
  byte *pbVar5;
  char acStack_4c [60];
  
  snprintf(acStack_4c,0x3c,DAT_000133f8 /* "/usr/share/locale/%s/HTTP_CHARSET" */,param_1);
  __stream = fopen(acStack_4c,DAT_000133fc);
  if (__stream == (FILE *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(param_2,0,param_3);
    fgets(param_2,param_3 - 1,__stream);
    fclose(__stream);
    if (*param_2 != '\0') {
      sVar4 = strlen(param_2);
      piVar2 = DAT_00013400;
      pbVar5 = (byte *)(param_2 + (sVar4 - 1));
      bVar1 = *(byte *)(*DAT_00013400 + (uint)*pbVar5 * 2);
      while ((bVar1 & 0x20) != 0) {
        *pbVar5 = 0;
        pbVar5 = pbVar5 + -1;
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


