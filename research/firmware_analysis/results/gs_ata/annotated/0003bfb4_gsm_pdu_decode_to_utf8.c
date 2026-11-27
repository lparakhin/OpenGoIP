/* 0003bfb4 gsm_pdu_decode_to_utf8 */

undefined4 gsm_pdu_decode_to_utf8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t __n;
  byte *pbVar4;
  byte *__dest;
  size_t local_24;
  uint local_20;
  
  __n = DAT_0003c154;
  __dest = (byte *)(param_2 + 0x6e);
  local_24 = DAT_0003c154;
  memset(__dest,0,DAT_0003c154);
  pbVar1 = (byte *)pdu_strtoul(param_1);
  local_20 = (uint)*pbVar1;
  pbVar1 = pbVar1 + 1;
  *(byte *)(param_2 + 3) = *pbVar1;
  FUN_0003b1cc(pbVar1,local_20,param_2 + 0x30);
  pbVar1 = pbVar1 + local_20;
  *(byte *)(param_2 + 1) = *pbVar1;
  local_20 = ((int)((uint)pbVar1[1] + (pbVar1[1] & 1)) >> 1) + 1;
  FUN_0003b1cc(pbVar1 + 2,local_20,param_2 + 0x10);
  pbVar4 = pbVar1 + 2 + local_20;
  *(byte *)(param_2 + 5) = *pbVar4;
  *(byte *)(param_2 + 6) = pbVar4[1];
  FUN_0003b328(pbVar4 + 2,param_2 + 0x50);
  pbVar1 = pbVar4 + 10;
  local_20 = (uint)pbVar4[9];
  if ((*(byte *)(param_2 + 6) & 0xc) == 8) {
    ucs2toutf8(param_2,pbVar1,&local_20,__dest,&local_24);
    uVar2 = delete_udh(pbVar1);
    ucs2str_to_gb2312str(uVar2,&local_20,param_2 + 0x1b8,&local_24);
    *(undefined4 *)(param_2 + 8) = 8;
  }
  else {
    if ((*(byte *)(param_2 + 6) & 0xc) == 0) {
      uVar3 = local_20 & 7;
      if ((pbVar4[9] & 7) != 0) {
        uVar3 = 1;
      }
      local_24 = local_20;
      local_20 = uVar3 + ((int)(local_20 * 7) >> 3);
      bit7toascii(param_2,pbVar1,&local_20,__dest,&local_24);
      pbVar1 = __dest;
    }
    else {
      strncpy((char *)__dest,(char *)pbVar1,local_20);
      __n = local_20;
    }
    strncpy((char *)(param_2 + 0x1b8),(char *)pbVar1,__n);
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return *(undefined4 *)(param_2 + 8);
}


