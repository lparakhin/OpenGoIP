/* FUNCTION md5cmp @ 0805f714 */

undefined4 md5cmp(char *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 local_80;
  byte local_7c [32];
  uchar local_5c [64];
  uint local_1c;
  int local_18;
  byte *local_14;
  size_t local_10;
  
  local_1c = *(uint *)(param_2 + 4);
  local_18 = *(int *)(param_2 + 0xcU);
  uVar3 = (int *)0xfffffffb < (int *)(param_2 + 0xcU);
  local_14 = (byte *)(param_2 + 0x10);
  uVar4 = local_14 == (byte *)0x0;
  local_10 = snprintf((char *)local_5c,0x40,"%s%d%x",param_1,local_18,local_1c);
  MD5(local_5c,local_10,local_7c);
  iVar1 = 0x10;
  pbVar2 = local_7c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar3 = *pbVar2 < *local_14;
    uVar4 = *pbVar2 == *local_14;
    pbVar2 = pbVar2 + 1;
    local_14 = local_14 + 1;
  } while ((bool)uVar4);
  if ((!(bool)uVar3 && !(bool)uVar4) == (bool)uVar3) {
    local_80 = 0;
  }
  else {
    local_80 = 0xffffffff;
  }
  return local_80;
}



