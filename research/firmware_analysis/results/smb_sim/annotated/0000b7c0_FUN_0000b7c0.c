/* 0000b7c0 FUN_0000b7c0 */

void FUN_0000b7c0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  param_1[0x12e] = 0;
  if (param_1[3] == 1) {
    FUN_00009b18();
    FUN_00015d0c(param_1[0x91],1);
    return;
  }
  FUN_0000eb1c(param_1[1],param_1,DAT_0000b8e0);
  close(param_1[1]);
  iVar4 = param_1[2];
  param_1[2] = iVar4 + 200;
  if (DAT_0000b8e4 < iVar4 + 200) {
    param_1[2] = *DAT_0000b8e8 + *param_1;
  }
  iVar4 = FUN_000148bc(param_1[2] & 0xffff);
  uVar3 = DAT_0000b8f4;
  uVar2 = DAT_0000b8f0 /* "cli.c" */;
  uVar1 = DAT_0000b8ec /* "cli_change_local_port" */;
  param_1[1] = iVar4;
  if (-1 < iVar4) {
    FUN_000117f0(0,uVar1,uVar2,uVar3,DAT_0000b900 /* "cli%d change local port %d, sock=%d" */,param_1[5],param_1[2],iVar4);
    FUN_0000eb6c(param_1[1],1,param_1,DAT_0000b8e0);
    param_1[0x12f] = 0;
    FUN_0000a278(param_1);
    *(undefined1 *)((int)param_1 + 0x48b) = 10;
    return;
  }
  free(param_1);
  FUN_000117f0(0,DAT_0000b8ec /* "cli_change_local_port" */,DAT_0000b8f0 /* "cli.c" */,DAT_0000b8fc,DAT_0000b8f8 /* "listen sock failed!: %m" */);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


