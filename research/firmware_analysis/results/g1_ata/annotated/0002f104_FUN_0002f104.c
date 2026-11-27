/* 0002f104 FUN_0002f104 */

undefined4 FUN_0002f104(int param_1,ushort *param_2,int *param_3,byte *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x514) != 0)) {
    FUN_0002f000(param_1,param_2,0);
    param_2 = (ushort *)((int)param_2 + (byte)*param_2 + 1);
  }
  if ((((param_2 != (ushort *)0x0) && (*param_3 != 0 && param_4 != (byte *)0x0)) && (*param_5 != 0))
     && ((0 < *param_3 && (0 < *param_5)))) {
    do {
      uVar1 = *param_2;
      uVar3 = (uint)uVar1 << 0x10;
      uVar3 = uVar3 >> 8 & 0xff00 | uVar3 >> 0x18;
      param_2 = param_2 + 1;
      if (uVar3 < 0x80) {
        *param_4 = (byte)(uVar1 >> 8);
        iVar2 = 0;
      }
      else if (uVar3 < 0x800) {
        *param_4 = ~((byte)~(byte)((((uVar3 << 0x10) >> 0x16) << 0x1a) >> 0x18) >> 2);
        iVar2 = 1;
      }
      else {
        *param_4 = ~((byte)~(byte)((((uVar3 << 0x10) >> 0x1c) << 0x1b) >> 0x18) >> 3);
        iVar2 = 2;
      }
      param_4 = param_4 + 1;
      iVar6 = iVar6 + 1;
      if (iVar2 != 0) {
        uVar4 = iVar2 * 6;
        pbVar5 = param_4;
        do {
          uVar4 = uVar4 - 6;
          iVar2 = iVar2 + -1;
          param_4 = pbVar5 + 1;
          *pbVar5 = ~((byte)~(byte)((((int)uVar3 >> (uVar4 & 0xff) & 0x3fU) << 0x19) >> 0x18) >> 1);
          iVar6 = iVar6 + 1;
          pbVar5 = param_4;
        } while (0 < iVar2);
      }
      iVar7 = iVar7 + 2;
    } while ((iVar7 < *param_3) && (iVar6 < *param_5));
  }
  *param_5 = iVar6;
  *param_3 = iVar7;
  return 0;
}


