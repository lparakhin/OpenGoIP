/* 0000c324 FUN_0000c324 */

void FUN_0000c324(int param_1)

{
  char *pcVar1;
  char *__src;
  char acStack_50 [44];
  undefined1 auStack_24 [16];
  socklen_t local_14;
  
  if (*(char *)(param_1 + 0x1840) == '\0') {
    pcVar1 = acStack_50;
    local_14 = 0x10;
    getsockname(*(int *)(param_1 + 8),(sockaddr *)auStack_24,&local_14);
    if ((ushort)(auStack_24._2_2_ << 8 | (ushort)auStack_24._2_2_ >> 8) == 0x50) {
      __src = inet_ntoa((in_addr)auStack_24._4_4_);
      strcpy(acStack_50,__src);
    }
    else {
      pcVar1 = inet_ntoa((in_addr)auStack_24._4_4_);
      sprintf(acStack_50,DAT_0000c3d8 /* "%s:%d" */,pcVar1,
              ((ushort)auStack_24._2_2_ & 0xff) << 8 | (uint)((ushort)auStack_24._2_2_ >> 8));
      pcVar1 = acStack_50;
    }
  }
  else {
    pcVar1 = (undefined1 *)(param_1 + 0x1840);
  }
  FUN_0000c23c(param_1,pcVar1);
  return;
}


