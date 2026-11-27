/* 0000ca9c FUN_0000ca9c */

void FUN_0000ca9c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  undefined1 uStack_1018;
  undefined1 local_1017;
  undefined1 auStack_1016 [4094];
  
  uStack_1018 = (undefined1)param_3;
  local_1017 = (undefined1)(param_3 >> 8);
  memcpy(auStack_1016,param_2,param_3);
  sVar1 = send(*(int *)(param_1 + 0x3c),&uStack_1018,param_3 + 2,0x100);
  if (sVar1 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


