/* 0000ff0c FUN_0000ff0c */

int FUN_0000ff0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000ff70,DAT_0000ff6c,param_3,param_4,param_4);
  iVar1 = FUN_0000fa94(DAT_0000ff70,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ff78,(FILE *)*DAT_0000ff74);
    return -1;
  }
  FUN_0000fc1c(0x200);
  iVar1 = strncmp(DAT_0000ff70,DAT_0000ff7c,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


