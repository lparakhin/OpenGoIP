/* 00019dfc hmac_sha */

void hmac_sha(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_188 [96];
  undefined1 auStack_128 [20];
  byte local_114 [68];
  byte local_d0 [68];
  undefined1 auStack_8c [96];
  
  if (0x40 < (int)param_4) {
    SHAInit(auStack_188);
    SHAUpdate(auStack_188,param_3,param_4);
    param_3 = auStack_128;
    param_4 = 0x14;
    SHAFinal(param_3,auStack_188);
  }
  memset(local_d0,0,0x41);
  memset(local_114,0,0x41);
  memmove(local_d0,param_3,param_4);
  memmove(local_114,param_3,param_4);
  iVar1 = 0;
  do {
    local_d0[iVar1] = local_d0[iVar1] ^ 0x36;
    local_114[iVar1] = local_114[iVar1] ^ 0x5c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  SHAInit(auStack_8c);
  SHAUpdate(auStack_8c,local_d0,0x40);
  SHAUpdate(auStack_8c,param_1,param_2);
  SHAFinal(param_5,auStack_8c);
  SHAInit(auStack_8c);
  SHAUpdate(auStack_8c,local_114,0x40);
  SHAUpdate(auStack_8c,param_5,0x14);
  SHAFinal(param_5,auStack_8c);
  return;
}


