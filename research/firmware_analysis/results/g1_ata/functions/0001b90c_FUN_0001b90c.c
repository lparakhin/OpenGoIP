/* 0001b90c FUN_0001b90c */

void FUN_0001b90c(void)

{
  int __fd;
  ssize_t sVar1;
  undefined1 auStack_1010 [4096];
  
  memset(DAT_0001b9bc,0,0x2000);
  __fd = open(DAT_0001b9c0,0);
  if (-1 < __fd) {
    memset(auStack_1010,0,0x1000);
    sVar1 = read(__fd,auStack_1010,0x1000);
    close(__fd);
    if (sVar1 == 0) {
      FUN_0003e1e4(0,DAT_0001b9c4,DAT_0001b9c8,0x5c,DAT_0001b9cc);
    }
    else {
      FUN_0001b6a8(auStack_1010,DAT_0001b9bc,DAT_0001b9c8,0x5c);
      *DAT_0001b9d0 = 1;
    }
  }
  return;
}


