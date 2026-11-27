/* 0000f270 FUN_0000f270 */

void FUN_0000f270(int param_1,int param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_98 [80];
  char acStack_48 [44];
  
  if (*(char *)(param_1 + DAT_0000f440) == '\0') {
    *(undefined1 *)(param_1 + DAT_0000f440) = 1;
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f444 /* "HTTP/1.0 " */,9);
    sVar1 = strlen((char *)(param_1 + 0x314d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x314d),sVar1);
    sVar1 = strlen((char *)(param_1 + 0x2d4d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x2d4d),sVar1);
    FUN_0000f220(param_1,acStack_48,0);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f448 /* "Date: " */,6);
    sVar1 = strlen(acStack_48);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_48,sVar1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f450 /* "Connection: close\n" */,0x12);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f454 /* "Content-Type: " */,0xe);
    sVar1 = strlen((char *)(param_1 + 0x354d));
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),(char *)(param_1 + 0x354d),sVar1);
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    if (0 < param_2) {
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f458 /* "Content-Length: " */,0x10);
      snprintf(acStack_98,0x50,DAT_0000f45c,param_2);
      sVar1 = strlen(acStack_98);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_98,sVar1);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
      FUN_0000f220(param_1,acStack_48,param_3);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f460 /* "Last-Modified: " */,0xf);
      sVar1 = strlen(acStack_48);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),acStack_48,sVar1);
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
    }
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000f44c,1);
  }
  return;
}


