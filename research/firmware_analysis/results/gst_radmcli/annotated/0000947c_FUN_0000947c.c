/* 0000947c FUN_0000947c */

void FUN_0000947c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  open(DAT_000094e8 /* "/etc/ramdcli" */,0x800);
  iVar1 = open(DAT_000094e8 /* "/etc/ramdcli" */,DAT_000094ec);
  *DAT_000094f0 = iVar1;
  if (iVar1 < 0) {
    perror(DAT_000094f4 /* "Failed to open fifo" */);
  }
  uVar2 = FUN_00010398(DAT_00009500,0,DAT_000094f8,DAT_000094fc /* "fwd_count_timeout" */);
  *(undefined4 *)(DAT_00009504 + 4) = uVar2;
  FUN_000103e4(uVar2,1);
  fputs(DAT_0000950c /* "fwd_count_timer_init\n" */,(FILE *)*DAT_00009508);
  return;
}


