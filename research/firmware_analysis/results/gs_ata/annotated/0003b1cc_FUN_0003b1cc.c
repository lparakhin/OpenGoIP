/* 0003b1cc FUN_0003b1cc */

int FUN_0003b1cc(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int local_18;
  int local_14;
  
  local_18 = 0;
  bVar1 = *param_1;
  if (bVar1 == 0x91) {
    *param_3 = 0x2b;
    local_18 = 1;
  }
  else if ((bVar1 != 0xa1 && bVar1 != 0x81) && ((bVar1 & 0xf0) == 0xd0)) {
    local_14 = param_2 + -1;
    local_18 = 0x20;
    memset(param_3,0,0x20);
    iVar3 = bit7toascii(0,param_1 + 1,&local_14,param_3,&local_18);
    return iVar3;
  }
  local_14 = param_2 + -1;
  pbVar2 = param_1 + 1;
  while (0 < local_14) {
    local_14 = local_14 + -1;
    iVar3 = sprintf(param_3 + local_18,DAT_0003b324 /* %x%x */,*pbVar2 & 0xf,(uint)(*pbVar2 >> 4));
    local_18 = local_18 + iVar3;
    pbVar2 = pbVar2 + 1;
  }
  if (param_3[local_18 + -1] == 'f') {
    param_3[local_18 + -1] = 0;
    local_18 = local_18 + -1;
  }
  return local_18;
}


