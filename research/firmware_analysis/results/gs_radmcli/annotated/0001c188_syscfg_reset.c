/* 0001c188 syscfg_reset */

undefined4 syscfg_reset(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_18;
  
  iVar1 = sprintf(DAT_0001c228,DAT_0001c22c /* %%reset */);
  iVar1 = FUN_0001baf4(DAT_0001c228,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c230 /* write failed!\n */);
    local_18 = 0xffffffff;
  }
  else {
    FUN_0001bbfc(DAT_0001c228,0x200);
    iVar1 = strncmp(DAT_0001c228,DAT_0001c234 /* !OK */,3);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


