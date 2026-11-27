/* 000138c4 FUN_000138c4 */

undefined4 FUN_000138c4(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_00013950 /* "/var/respawnd" */,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013958 /* "killall watchdog\n" */,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_00013960 /* "cannot write to /var/respawnd: %m\n" */);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_00013964 /* "/tmp/svcctl" */,DAT_00013954);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00013968 /* "start reboot\n" */,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001395c,DAT_0001396c /* "cannot write to /tmp/svcctl: %m\n" */);
    }
    close(iVar1);
  }
  return 0;
}


