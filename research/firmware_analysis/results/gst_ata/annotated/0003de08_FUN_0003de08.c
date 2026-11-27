/* 0003de08 FUN_0003de08 */

void FUN_0003de08(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__nptr;
  undefined4 in_r3;
  long lVar4;
  
  iVar1 = DAT_0003dee4;
  thunk_FUN_00054f38(*DAT_0003dee0);
  piVar2 = DAT_0003deec;
  if (*(int *)(iVar1 + 4) == 0) {
    lVar4 = *DAT_0003dee8 * 0x3c;
    FUN_000520dc(0,DAT_0003def8 /* "machine_limit_updating" */,DAT_0003def4 /* "machine_limit.c" */,0x4e,DAT_0003def0 /* "pre_machine_limit=%d machine_limit=%d" */,*(undefined4 *)(iVar1 + 8),
                 *DAT_0003deec,in_r3);
    if (*(int *)(iVar1 + 8) != *piVar2) {
      FUN_0003dd94();
    }
    uVar3 = DAT_0003defc /* "M_LIMIT_WARN_INT" */;
    *(int *)(DAT_0003dee4 + 8) = *DAT_0003deec;
    __nptr = (char *)FUN_00054aa0(uVar3);
    if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
      lVar4 = strtol(__nptr,(char **)0x0,0);
    }
    if (*DAT_0003deec < lVar4) {
      FUN_0003dc40();
    }
  }
  FUN_00055218(*DAT_0003dee0,0xffffffff);
  return;
}


