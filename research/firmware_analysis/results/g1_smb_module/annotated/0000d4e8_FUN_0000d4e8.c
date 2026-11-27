/* 0000d4e8 FUN_0000d4e8 */

void FUN_0000d4e8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  thunk_FUN_000159b0(param_1[0x11]);
  if (param_1[3] != 1) {
    FUN_0000ecb8(param_1[1],param_1,DAT_0000d604);
    close(param_1[1]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    if (DAT_0000d608 < iVar4 + 100) {
      param_1[2] = *DAT_0000d60c + *param_1;
    }
    iVar4 = FUN_000147ac(param_1[2] & 0xffff);
    uVar3 = DAT_0000d618;
    uVar2 = DAT_0000d614 /* "cli.c" */;
    uVar1 = DAT_0000d610 /* "cli_change_local_port" */;
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      free(param_1);
      FUN_000116e0(0,DAT_0000d610 /* "cli_change_local_port" */,DAT_0000d614 /* "cli.c" */,DAT_0000d620,DAT_0000d61c /* "listen sock failed!: %m" */);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    FUN_000116e0(0,uVar1,uVar2,uVar3,DAT_0000d624 /* "cli%d change local port:%d" */,param_1[5],param_1[2]);
    FUN_0000ed08(param_1[1],1,param_1,DAT_0000d604);
    FUN_00015bfc(param_1[0x11],0xffffffff);
    FUN_0000d36c(param_1,param_1[7],param_1[3]);
    FUN_0000aed8(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return;
}


