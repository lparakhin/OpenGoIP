/* 00041684 FUN_00041684 */

undefined4 FUN_00041684(int param_1,byte *param_2,int *param_3,byte *param_4,int *param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x514) != 0)) {
    FUN_000415ac(param_1,param_2,0,*(int *)(param_1 + 0x514),param_4);
    param_2 = param_2 + *param_2 + 1;
  }
  uVar3 = DAT_000417e4;
  if (param_2 == (byte *)0x0) {
    iVar5 = 0;
    iVar6 = iVar5;
  }
  else if (param_4 == (byte *)0x0 || *param_3 == 0) {
    iVar5 = 0;
    iVar6 = iVar5;
  }
  else {
    iVar5 = *param_5;
    iVar6 = iVar5;
    if (iVar5 != 0) {
      iVar5 = 0;
      for (iVar6 = 0; (iVar5 < *param_3 && (iVar6 < *param_5)); iVar6 = iVar6 + iVar4 + 1) {
        uVar2 = *(ushort *)(param_2 + iVar5);
        uVar7 = ((uint)uVar2 << 8 | (uint)(uVar2 >> 8)) << 0x10;
        uVar1 = (uint)uVar2 << 8 & 0xffff | (uint)(uVar2 >> 8);
        if (uVar1 < 0x80) {
          *param_4 = (byte)(uVar2 >> 8);
          iVar4 = 0;
        }
        else if (uVar3 < uVar1) {
          *param_4 = ~((byte)~(byte)(((uVar7 >> 0x1c) << 0x1b) >> 0x18) >> 3);
          iVar4 = 2;
        }
        else {
          *param_4 = ~((byte)~(byte)(((uVar7 >> 0x16) << 0x1a) >> 0x18) >> 2);
          iVar4 = 1;
        }
        uVar7 = (iVar4 + -1) * 6;
        pbVar8 = param_4 + 1;
        for (iVar9 = iVar4; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pbVar8 = ~((byte)~(byte)((((int)uVar1 >> (uVar7 & 0xff) & 0x3fU) << 0x19) >> 0x18) >> 1);
          uVar7 = uVar7 - 6;
          pbVar8 = pbVar8 + 1;
        }
        param_4 = param_4 + 1 + iVar4;
        iVar5 = iVar5 + 2;
      }
    }
  }
  *param_5 = iVar6;
  *param_3 = iVar5;
  return 0;
}


