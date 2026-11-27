/* 00009674 FUN_00009674 */

void FUN_00009674(void)

{
  int iVar1;
  undefined4 uVar2;
  
  open(DAT_000096e0 /* "/etc/ramdcli" */,0x800);
  iVar1 = open(DAT_000096e0 /* "/etc/ramdcli" */,DAT_000096e4);
  *DAT_000096e8 = iVar1;
  if (iVar1 < 0) {
    perror(DAT_000096ec /* "Failed to open fifo" */);
  }
  uVar2 = FUN_00010f28(DAT_000096f8,0,DAT_000096f0,DAT_000096f4 /* "fwd_count_timeout" */);
  *DAT_000096fc = uVar2;
  FUN_00010f80(uVar2,1);
  fputs(DAT_00009704 /* "fwd_count_timer_init\n" */,(FILE *)*DAT_00009700);
  return;
}


