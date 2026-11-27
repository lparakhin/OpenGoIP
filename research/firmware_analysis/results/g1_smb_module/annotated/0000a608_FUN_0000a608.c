/* 0000a608 FUN_0000a608 */

void FUN_0000a608(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_0000a6d0 == *param_1) || (*DAT_0000a6d4 < *DAT_0000a6d0)) {
    memset(acStack_418,0,0x400);
    iVar3 = 0;
    iVar1 = sprintf(acStack_418,DAT_0000a6d8 /* "channel%d seq=%d %s SIMDATA=" */,param_1[5],param_4,param_5);
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_418 + iVar1,DAT_0000a6dc /* "%02x " */,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000116e0(0,DAT_0000a6e0 /* "dump_msg" */,DAT_0000a6e4 /* "cli.c" */,0x8b,acStack_418);
  }
  return;
}


