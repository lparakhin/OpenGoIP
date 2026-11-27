/* 0001193c radmc_timeout_callback */

void radmc_timeout_callback(undefined4 param_1)

{
  int iVar1;
  
  checkpoint(0,DAT_00011998 /* radmc_timeout_callback */,DAT_0001199c /* radmc.c */,0xeb);
  radmc_reset(param_1);
  iVar1 = radmc_reconnect(param_1);
  if (iVar1 < 0) {
    checkpoint(0,DAT_00011998 /* radmc_timeout_callback */,DAT_0001199c /* radmc.c */,0xee);
  }
  return;
}


