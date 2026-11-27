/* 0000cdc0 FUN_0000cdc0 */

void FUN_0000cdc0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_41c [1024];
  
  if (*DAT_0000ce70 != 0) {
    memset(acStack_41c,0,0x400);
    iVar1 = sprintf(acStack_41c,DAT_0000ce74 /* "cli%d %s: " */,param_1,param_4);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_41c + iVar1,DAT_0000ce78 /* "%02x " */,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_0000ce7c /* "data_dump" */,DAT_0000ce80 /* "sim_reader.c" */,0x3a,acStack_41c);
  }
  return;
}


