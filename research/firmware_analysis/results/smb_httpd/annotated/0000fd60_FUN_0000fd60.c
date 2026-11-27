/* 0000fd60 FUN_0000fd60 */

void FUN_0000fd60(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_98 [40];
  char acStack_70 [80];
  
  if (*(char *)(param_1 + DAT_0000ff30) == '\0') {
    *(undefined1 *)(param_1 + DAT_0000ff30) = 1;
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff34 /* "HTTP/1.0 " */,9);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x314d),sVar1);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x2d4d),sVar1);
    FUN_0000fd10(param_1,acStack_98,0);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff38 /* "Date: " */,6);
    sVar1 = strlen(acStack_98);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff40 /* "Connection: close\n" */,0x12);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff44 /* "Content-Type: " */,0xe);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x354d),sVar1);
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    if (0 < param_2) {
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff48 /* "Content-Length: " */,0x10);
      snprintf(acStack_70,0x50,DAT_0000ff4c,param_2);
      sVar1 = strlen(acStack_70);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_70,sVar1);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
      FUN_0000fd10(param_1,acStack_98,param_3);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff50 /* "Last-Modified: " */,0xf);
      sVar1 = strlen(acStack_98);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
    }
    FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000ff3c,1);
  }
  return;
}


