/* 000164b0 FUN_000164b0 */

void FUN_000164b0(undefined4 param_1,FILE *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  FILE *__stream;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *__s;
  byte local_42c [1024];
  
  memset(local_42c,0,0x400);
  while (pcVar4 = fgets((char *)local_42c,DAT_000165d8,param_2), __s = local_42c,
        pcVar4 != (char *)0x0) {
    while( true ) {
      uVar5 = (uint)*__s;
      iVar1 = isspace(uVar5);
      if (iVar1 == 0) break;
      __s = __s + 1;
    }
    if (uVar5 != 0 && uVar5 != 0x23) {
      sVar2 = strlen((char *)__s);
      pbVar6 = __s + (sVar2 - 1);
      while (iVar1 = isspace((uint)*pbVar6), iVar1 != 0) {
        pbVar6 = pbVar6 + -1;
      }
      *pbVar6 = 0;
      pbVar6 = (byte *)strchr((char *)__s,0x3d);
      pbVar7 = pbVar6;
      if (pbVar6 != (byte *)0x0) {
        pbVar7 = pbVar6 + 1;
        *pbVar6 = 0;
        while( true ) {
          pbVar6 = pbVar6 + -1;
          iVar1 = isspace((uint)*pbVar6);
          if (iVar1 == 0) break;
          *pbVar6 = 0;
        }
      }
      puVar3 = (undefined4 *)FUN_00015c24(param_1,__s,0);
      if (puVar3 == (undefined4 *)0x0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_000165a0 /* invalid line %d\n */,0);
      }
      else {
        iVar1 = FUN_00015cf0(*puVar3);
        if (iVar1 == 0) {
          FUN_00016068(puVar3,pbVar7);
        }
      }
    }
  }
  return;
}


