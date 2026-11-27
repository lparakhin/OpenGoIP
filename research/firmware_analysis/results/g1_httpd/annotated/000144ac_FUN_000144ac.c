/* 000144ac FUN_000144ac */

undefined4 FUN_000144ac(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_0001453c /* "/var/respawnd" */,DAT_00014538);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014540 /* "killall watchdog\n" */,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00014548,DAT_00014544 /* "cannot write to /var/respawnd: %m\n" */);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_0001454c /* "/tmp/svcctl" */,DAT_00014538);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014550 /* "start reboot\n" */,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00014548,DAT_00014554 /* "cannot write to /tmp/svcctl: %m\n" */);
    }
    close(iVar1);
  }
  return 0;
}


