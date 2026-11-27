/* 00009b50 FUN_00009b50 */

void FUN_00009b50(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_00009c10 == *param_1) || (0x20 < *DAT_00009c10)) {
    memset(acStack_418,0,0x400);
    iVar3 = 0;
    iVar1 = sprintf(acStack_418,DAT_00009c14 /* "channel%d seq=%d %s SIMDATA=" */,param_1[5],param_4,param_5);
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_418 + iVar1,DAT_00009c18 /* "%02x " */,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_00009c1c /* "dump_msg" */,DAT_00009c20 /* "cli.c" */,0x88,acStack_418);
  }
  return;
}


