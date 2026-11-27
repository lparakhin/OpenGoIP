/* 000142c0 FUN_000142c0 */

undefined4 FUN_000142c0(void)

{
  int iVar1;
  ssize_t sVar2;
  
  iVar1 = open(DAT_00014350 /* "/var/respawnd" */,DAT_0001434c);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014354 /* "killall watchdog\n" */,0x11);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001435c,DAT_00014358 /* "cannot write to /var/respawnd: %m\n" */);
    }
    close(iVar1);
  }
  iVar1 = open(DAT_00014360 /* "/tmp/svcctl" */,DAT_0001434c);
  if (-1 < iVar1) {
    sVar2 = write(iVar1,DAT_00014364 /* "start reboot\n" */,0xd);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_0001435c,DAT_00014368 /* "cannot write to /tmp/svcctl: %m\n" */);
    }
    close(iVar1);
  }
  return 0;
}


