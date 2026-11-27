/* 0004134c FUN_0004134c */

undefined4 FUN_0004134c(byte *param_1)

{
  byte bVar1;
  ushort *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  
  do {
    while( true ) {
      uVar5 = (uint)*param_1;
      if (uVar5 == 0) {
        return 1;
      }
      if (0xf < (uVar5 + 0x20 & 0xff)) break;
      pbVar3 = param_1 + 2;
      uVar5 = param_1[1] & 0x3f | (uVar5 & 0xf) << 6;
      bVar1 = param_1[2];
LAB_00041304:
      iVar4 = 0;
      puVar2 = DAT_00041368;
      while (puVar2 = puVar2 + 1, (uint)*puVar2 != (bVar1 & 0x3f | uVar5 << 6)) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0x80) {
          return 0;
        }
      }
      param_1 = pbVar3 + 1;
    }
    if ((uVar5 + 0x40 & 0xff) < 0x20) {
      bVar1 = param_1[1];
      pbVar3 = param_1 + 1;
      uVar5 = uVar5 & 0x1f;
      goto LAB_00041304;
    }
    if ((*param_1 & 0x80) != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while( true );
}


