/* 0002604c FUN_0002604c */

void FUN_0002604c(int param_1,uint param_2)

{
  bool bVar1;
  char local_14 [4];
  
  memcpy(local_14,DAT_00026104,2);
  bVar1 = param_2 == 0x12;
  if (param_2 < 0x13) {
    bVar1 = *(int *)(param_1 + 0x4fc) == 0;
  }
  if (!bVar1) {
    return;
  }
  if (param_2 - 3 < 10) {
    local_14[0] = (char)param_2 + '-';
  }
  else if (param_2 == 0xd) {
    local_14[0] = '*';
  }
  else {
    if (param_2 != 0xe) goto LAB_000260d4;
    local_14[0] = '#';
  }
  FUN_0004de34(param_1);
LAB_000260d4:
  FUN_000520dc(0,DAT_00026118 /* "fxo_channel_processKey" */,DAT_0002611c /* "fxo.c" */,0x238,DAT_00026114 /* "key=%d %c" */,param_2,local_14[0]);
  return;
}


