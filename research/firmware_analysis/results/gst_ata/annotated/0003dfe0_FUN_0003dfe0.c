/* 0003dfe0 FUN_0003dfe0 */

void FUN_0003dfe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_000520dc(0,DAT_0003e060 /* "handle_kill" */,DAT_0003e064 /* "main.c" */,DAT_0003e068,DAT_0003e05c /* "SIGKILL handler" */,param_2,param_3);
  piVar1 = DAT_0003e06c;
  for (iVar3 = 0; piVar2 = DAT_0003e06c, iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    FUN_00022df0(iVar3,DAT_0003e070 /* "GSMDropCall" */,0);
  }
  for (iVar3 = 0; iVar3 < *piVar2; iVar3 = iVar3 + 1) {
    FUN_00022d38(iVar3);
    FUN_000263b8();
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


