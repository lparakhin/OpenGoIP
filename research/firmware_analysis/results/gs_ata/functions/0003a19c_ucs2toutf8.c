/* 0003a19c ucs2toutf8 */

undefined4 ucs2toutf8(undefined4 param_1,uint16_t *param_2,int *param_3,byte *param_4,int *param_5)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  iVar5 = 0;
  uVar7 = (uint)(byte)*param_2;
  if (uVar7 - 5 < 2) {
    if ((byte)param_2[1] == 3) {
      long_sms_parser();
      param_2 = param_2 + 3;
      goto LAB_0003a20c;
    }
    if ((uVar7 - 5 < 2) && ((byte)param_2[1] == 4)) {
      long_sms_parser();
      param_2 = (uint16_t *)((int)param_2 + 7);
      goto LAB_0003a20c;
    }
  }
  if (uVar7 == 8) {
    param_2 = (uint16_t *)((int)param_2 + 9);
  }
LAB_0003a20c:
  if ((((param_2 != (uint16_t *)0x0) && (*param_3 != 0 && param_4 != (byte *)0x0)) &&
      (*param_5 != 0)) && ((0 < *param_3 && (0 < *param_5)))) {
    do {
      uVar1 = ntohs(*param_2);
      uVar7 = (uint)uVar1;
      param_2 = param_2 + 1;
      if (uVar7 < 0x80) {
        *param_4 = (byte)uVar1;
        iVar2 = 0;
      }
      else if (uVar7 < 0x800) {
        *param_4 = ~((byte)~(byte)((((uVar7 << 0x10) >> 0x16) << 0x1a) >> 0x18) >> 2);
        iVar2 = 1;
      }
      else {
        *param_4 = ~((byte)~(byte)((((uVar7 << 0x10) >> 0x1c) << 0x1b) >> 0x18) >> 3);
        iVar2 = 2;
      }
      param_4 = param_4 + 1;
      iVar5 = iVar5 + 1;
      if (iVar2 != 0) {
        uVar3 = iVar2 * 6;
        pbVar4 = param_4;
        do {
          uVar3 = uVar3 - 6;
          iVar2 = iVar2 + -1;
          param_4 = pbVar4 + 1;
          *pbVar4 = ~((byte)~(byte)((((int)uVar7 >> (uVar3 & 0xff) & 0x3fU) << 0x19) >> 0x18) >> 1);
          iVar5 = iVar5 + 1;
          pbVar4 = param_4;
        } while (0 < iVar2);
      }
      iVar6 = iVar6 + 2;
    } while ((iVar6 < *param_3) && (iVar5 < *param_5));
  }
  *param_5 = iVar5;
  *param_3 = iVar6;
  return 0;
}


