/* 00010d28 FUN_00010d28 */

undefined4 FUN_00010d28(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  FILE *pFVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_2c;
  int local_28;
  
  do {
    pcVar2 = DAT_00010ee8;
    local_2c = 0;
    while( true ) {
      bVar1 = *param_2;
      iVar3 = isspace((uint)bVar1);
      if (iVar3 == 0) break;
      param_2 = param_2 + 1;
    }
    if (bVar1 == 0x21) {
      local_2c = 7;
    }
    pbVar4 = (byte *)FUN_00010b04(param_1,param_2,pcVar2);
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
    if ((local_2c != 0) && (iVar3 = FUN_000106c8(local_2c,pcVar2,0,pcVar2), iVar3 < 0)) {
      pFVar5 = (FILE *)_reent_stderr();
      fprintf(pFVar5,DAT_00010eec /* do op(%d, %s, NULL, %s) failed\n */,local_2c,pcVar2,pcVar2);
      return 0;
    }
    while( true ) {
      uVar7 = (uint)*pbVar4;
      iVar3 = isspace(uVar7);
      if (iVar3 == 0) break;
      pbVar4 = pbVar4 + 1;
    }
    while( true ) {
      if (uVar7 == 0) {
        return DAT_00010f28;
      }
      if (uVar7 == 0x3f) break;
      pbVar4 = (byte *)get_op(pbVar4,&local_2c);
      uVar8 = DAT_00010ef8;
      if (pbVar4 == (byte *)0x0) {
        pFVar5 = (FILE *)_reent_stderr();
        fprintf(pFVar5,DAT_00010ef0 /* get op(%s, %d) failed\n */,0,local_2c);
        return 0;
      }
      if ((local_2c & 0x80) == 0) {
        uVar8 = 0;
      }
      else {
        pbVar4 = (byte *)FUN_00010b04(param_1,pbVar4,DAT_00010ef8);
        if (pbVar4 == (byte *)0x0) {
          return 0;
        }
      }
      pcVar6 = DAT_00010ee8;
      iVar3 = FUN_000106c8(local_2c,pcVar2,uVar8,DAT_00010ee8);
      if (iVar3 < 0) {
        pFVar5 = (FILE *)_reent_stderr();
        fprintf(pFVar5,DAT_00010ef4 /* do op(%d, %s, %s, %s) failed\n */,local_2c,pcVar2,uVar8,pcVar6);
        return 0;
      }
      while( true ) {
        uVar7 = (uint)*pbVar4;
        iVar3 = isspace(uVar7);
        if (iVar3 == 0) break;
        pbVar4 = pbVar4 + 1;
      }
    }
    pcVar6 = strchr((char *)(pbVar4 + 1),0x3a);
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    *pcVar6 = '\0';
    iVar3 = FUN_00010664(pcVar2,&local_28);
    if (iVar3 < 0) {
      if (*pcVar2 == '\0') {
        local_28 = 0;
      }
      else {
        local_28 = 1;
      }
    }
    param_2 = pbVar4 + 1;
    if (local_28 == 0) {
      param_2 = (byte *)(pcVar6 + 1);
    }
  } while( true );
}


