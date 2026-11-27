/* 000138f4 parse_quote */

byte * parse_quote(byte *param_1,uint param_2,byte *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  
  param_2 = param_2 & 0xff;
  bVar4 = *param_1;
  while (uVar2 = (uint)bVar4, uVar2 != 0) {
    bVar5 = uVar2 == param_2;
    iVar1 = uVar2 - param_2;
    if (!bVar5) {
      iVar1 = param_4;
    }
    if ((bVar5 || param_4 == 0) || iVar1 < 0 != (bVar5 && SBORROW4(uVar2,param_2))) break;
    *param_3 = bVar4;
    param_1 = param_1 + 1;
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
    bVar4 = *param_1;
  }
  *param_3 = 0;
  pbVar3 = param_1 + 1;
  if (*param_1 != param_2) {
    pbVar3 = param_1;
  }
  return pbVar3;
}


