/* 00010930 set_default_path */

void set_default_path(int param_1,undefined4 param_2)

{
  char acStack_34 [32];
  
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  snprintf(acStack_34,0x20,DAT_0001099c /* /tmp/.smb%d */,param_2);
  strncpy((char *)(param_1 + 6),acStack_34,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


