/* 0002bd68 FUN_0002bd68 */

void FUN_0002bd68(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  char *__nptr;
  int iVar5;
  
  puVar1 = DAT_0002be2c;
  thunk_FUN_0004137c(*DAT_0002be2c);
  piVar3 = DAT_0002be38;
  piVar2 = DAT_0002be34;
  if (*DAT_0002be30 == 0) {
    iVar5 = *DAT_0002be44 * 0x3c;
    FUN_0003e1e4(0,DAT_0002be3c /* "machine_limit_updating" */,DAT_0002be40 /* "machine_limit.c" */,0x4f,DAT_0002be48 /* "pre_machine_limit=%d machine_limit=%d" */,*DAT_0002be38,*DAT_0002be34);
    if (*piVar3 != *piVar2) {
      FUN_0002bce8();
    }
    uVar4 = DAT_0002be4c /* "M_LIMIT_WARN_INT" */;
    *piVar3 = *piVar2;
    __nptr = (char *)FUN_00040e80(uVar4);
    if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
      iVar5 = strtol(__nptr,(char **)0x0,0);
    }
    if (*piVar2 < iVar5) {
      FUN_0002bb9c();
    }
  }
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


