/* 0002ecdc FUN_0002ecdc */

undefined4 FUN_0002ecdc(byte *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  bVar2 = *param_1;
  do {
    uVar4 = (uint)bVar2;
    if (uVar4 == 0) {
      return 1;
    }
    if ((uVar4 + 0x20 & 0xff) < 0x10) {
      pbVar3 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar4 = *param_1 & 0x3f | (*pbVar3 & 0x3f | (uVar4 & 0xf) << 6) << 6;
LAB_0002ed4c:
      iVar5 = 0;
      iVar6 = DAT_0002eda4;
      do {
        puVar1 = (undefined1 *)(iVar6 + 1);
        iVar6 = iVar6 + 2;
        if (CONCAT11(*puVar1,*(undefined1 *)(DAT_0002eda4 + iVar5 * 2)) == uVar4) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x80);
      if (iVar5 == 0x80) {
        return 0;
      }
    }
    else {
      if ((uVar4 + 0x40 & 0xff) < 0x20) {
        param_1 = param_1 + 1;
        uVar4 = *param_1 & 0x3f | (uVar4 & 0x1f) << 6;
        goto LAB_0002ed4c;
      }
      if ((bVar2 & 0x80) != 0) {
        return 0;
      }
    }
    param_1 = param_1 + 1;
    bVar2 = *param_1;
  } while( true );
}


