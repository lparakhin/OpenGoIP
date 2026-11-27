/* 00011420 FUN_00011420 */

uint FUN_00011420(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_28;
  
  pbVar5 = (byte *)*param_2;
  local_28 = 0;
  while( true ) {
    bVar1 = *pbVar5;
    iVar2 = isspace((uint)bVar1);
    if (iVar2 == 0) break;
    pbVar5 = pbVar5 + 1;
  }
  pbVar7 = pbVar5;
  if ((bVar1 == 0x24) && (pbVar5[1] == 0x28)) {
    pbVar5 = pbVar5 + 2;
    pcVar3 = strchr((char *)pbVar5,0x29);
    if (pcVar3 == (char *)0x0) {
      sVar4 = strlen((char *)pbVar5);
      pbVar6 = pbVar5 + sVar4;
    }
    else {
      pbVar6 = (byte *)(pcVar3 + 1);
      *pcVar3 = '\0';
    }
    pbVar5 = (byte *)FUN_00010d28(param_1,pbVar5);
    if (pbVar5 == (byte *)0x0) {
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_000114c8 /* eval_expr() failed */);
    }
  }
  else {
    while ((uVar8 = (uint)*pbVar7, uVar8 != 0 && (iVar2 = isspace(uVar8), iVar2 == 0))) {
      pbVar7 = pbVar7 + 1;
    }
    pbVar6 = pbVar7;
    if (uVar8 != 0) {
      pbVar6 = pbVar7 + 1;
      *pbVar7 = 0;
    }
  }
  if (((pbVar5 != (byte *)0x0) && (iVar2 = FUN_00010664(pbVar5,&local_28), iVar2 < 0)) &&
     (local_28 = (uint)*pbVar5, local_28 != 0)) {
    local_28 = 1;
  }
  *param_2 = pbVar6;
  return local_28;
}


