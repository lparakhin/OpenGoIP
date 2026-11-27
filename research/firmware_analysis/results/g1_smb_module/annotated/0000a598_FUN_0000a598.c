/* 0000a598 FUN_0000a598 */

void FUN_0000a598(int param_1,undefined4 param_2)

{
  char acStack_38 [32];
  
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  snprintf(acStack_38,0x20,DAT_0000a604 /* "/tmp/.smb%d" */,param_2);
  strncpy((char *)(param_1 + 6),acStack_38,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


