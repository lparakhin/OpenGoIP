/* 0000ad08 FUN_0000ad08 */

undefined8 FUN_0000ad08(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  thunk_FUN_00014320(param_1[0x11]);
  if (param_1[3] != 1) {
    FUN_0000f144(param_1[1],param_1,DAT_0000ae14);
    close(param_1[1]);
    iVar1 = DAT_0000ae18;
    iVar2 = param_1[2];
    param_1[2] = iVar2 + 100;
    if (iVar1 < iVar2 + 100) {
      param_1[2] = *param_1 + *DAT_0000ae1c;
    }
    iVar1 = FUN_000132ac((short)param_1[2]);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      free(param_1);
      FUN_000105b8(0,DAT_0000ae24 /* "cli_change_local_port" */,DAT_0000ae28 /* "cli.c" */,DAT_0000ae2c,DAT_0000ae20 /* "listen sock failed!: %m" */);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    param_2 = param_1[5];
    piVar3 = DAT_0000ae30 /* "cli%d change local port:%d" */;
    FUN_000105b8(0,DAT_0000ae24 /* "cli_change_local_port" */,DAT_0000ae28 /* "cli.c" */,DAT_0000ae34,DAT_0000ae30 /* "cli%d change local port:%d" */,param_2,param_1[2],param_4);
    FUN_0000f184(param_1[1],1,param_1,DAT_0000ae14);
    FUN_000145c8(param_1[0x11],0xffffffff);
    FUN_0000ab98(param_1,param_1[7],param_1[3]);
    FUN_0000bfe4(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return CONCAT44(param_2,piVar3);
}


