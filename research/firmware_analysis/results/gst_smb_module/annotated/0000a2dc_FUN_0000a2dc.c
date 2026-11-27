/* 0000a2dc FUN_0000a2dc */

void FUN_0000a2dc(int param_1,undefined4 param_2)

{
  char acStack_38 [36];
  
  memset((void *)(param_1 + 4),0,0x6e);
  *(undefined2 *)(param_1 + 4) = 1;
  snprintf(acStack_38,0x20,DAT_0000a33c /* "/tmp/.smb%d" */,param_2);
  strncpy((char *)(param_1 + 6),acStack_38,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x6e;
  return;
}


