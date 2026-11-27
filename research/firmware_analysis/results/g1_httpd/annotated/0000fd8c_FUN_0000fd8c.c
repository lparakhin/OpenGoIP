/* 0000fd8c FUN_0000fd8c */

void FUN_0000fd8c(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_98 [40];
  char acStack_70 [80];
  
  if (*(char *)(param_1 + DAT_0000ff5c) == '\0') {
    *(undefined1 *)(param_1 + DAT_0000ff5c) = 1;
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff60 /* "HTTP/1.0 " */,9);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x314d),sVar1);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x2d4d),sVar1);
    FUN_0000fd3c(param_1,acStack_98,0);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff64 /* "Date: " */,6);
    sVar1 = strlen(acStack_98);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff68,1);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff6c /* "Connection: close\n" */,0x12);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff70 /* "Content-Type: " */,0xe);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x354d),sVar1);
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff68,1);
    if (0 < param_2) {
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff74 /* "Content-Length: " */,0x10);
      snprintf(acStack_70,0x50,DAT_0000ff78,param_2);
      sVar1 = strlen(acStack_70);
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),acStack_70,sVar1);
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff68,1);
      FUN_0000fd3c(param_1,acStack_98,param_3);
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff7c /* "Last-Modified: " */,0xf);
      sVar1 = strlen(acStack_98);
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
      FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff68,1);
    }
    FUN_0000f5f4(*(undefined4 *)(param_1 + 8),DAT_0000ff68,1);
  }
  return;
}


