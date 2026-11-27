/* 0003c2ac cdma_pdu_decode_to_utf8 */

undefined4 cdma_pdu_decode_to_utf8(char *param_1,int param_2)

{
  char *__dest;
  size_t local_14;
  
  __dest = (char *)(param_2 + 0x6e);
  local_14 = DAT_0003c320;
  memset(__dest,0,DAT_0003c320);
  if (*(int *)(param_2 + 8) == 1) {
    strncpy(__dest,param_1,local_14);
  }
  else {
    ucs2toutf8(param_2,param_1,param_2 + 0xc,__dest,&local_14);
  }
  return *(undefined4 *)(param_2 + 8);
}


