/* 00009c8c FUN_00009c8c */

byte * FUN_00009c8c(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  
  puVar2 = DAT_00009d5c;
  pbVar5 = DAT_00009d58;
  while (bVar1 = *param_1, bVar1 != 0) {
    if ((bVar1 == 0x24) && (param_1[1] == 0x7b)) {
      param_1 = param_1 + 2;
      pbVar3 = pbVar5;
      while( true ) {
        uVar4 = (uint)*param_1;
        if (uVar4 == 0x7d || uVar4 == 0) break;
        *pbVar3 = *param_1;
        param_1 = param_1 + 1;
        pbVar3 = pbVar3 + 1;
      }
      *pbVar3 = 0;
      if (uVar4 == 0x7d) {
        param_1 = param_1 + 1;
      }
      fprintf((FILE *)*puVar2,DAT_00009d60 /* "getsyscfg: %s\n" */,pbVar5,uVar4,param_4);
      pbVar3 = (byte *)FUN_0000fca4(pbVar5);
      if (pbVar3 != (byte *)0x0) {
        while( true ) {
          if (*pbVar3 == 0) break;
          *pbVar5 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          pbVar5 = pbVar5 + 1;
        }
      }
    }
    else {
      *pbVar5 = bVar1;
      param_1 = param_1 + 1;
      pbVar5 = pbVar5 + 1;
    }
  }
  *pbVar5 = 0;
  fprintf((FILE *)*DAT_00009d5c,DAT_00009d64 /* "build id=%s\n" */,DAT_00009d58,DAT_00009d5c,param_4);
  return DAT_00009d58;
}


