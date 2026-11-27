/* 0000a528 FUN_0000a528 */

void FUN_0000a528(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_0000a5e8 == *param_1) || (*DAT_0000a5ec < *DAT_0000a5e8)) {
    memset(acStack_418,0,0x400);
    iVar1 = sprintf(acStack_418,DAT_0000a5f0 /* "channel%d seq=%d %s SIMDATA=" */,param_1[5],param_4,param_5);
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar2 = sprintf(acStack_418 + iVar1,DAT_0000a5f4 /* "%02x " */,(uint)*(byte *)(param_2 + iVar3));
      iVar1 = iVar1 + iVar2;
    }
    FUN_000105b8(0,DAT_0000a5f8 /* "dump_msg" */,DAT_0000a5fc /* "cli.c" */,0x8b,acStack_418);
  }
  return;
}


