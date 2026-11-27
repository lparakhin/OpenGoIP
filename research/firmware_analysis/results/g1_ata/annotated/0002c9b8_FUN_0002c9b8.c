/* 0002c9b8 FUN_0002c9b8 */

void FUN_0002c9b8(void)

{
  int *piVar1;
  char *__nptr;
  int iVar2;
  
  __nptr = (char *)FUN_00040e80(DAT_0002ca48 /* "ASR_RST" */);
  iVar2 = 0;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar2 = atoi(__nptr);
    iVar2 = iVar2 * 60000;
  }
  piVar1 = DAT_0002ca4c;
  if (iVar2 < 1) {
    FUN_000415e8(*DAT_0002ca4c);
    *piVar1 = 0;
    return;
  }
  if ((int *)*DAT_0002ca4c == (int *)0x0) {
    iVar2 = FUN_000415a8(iVar2,0,DAT_0002ca50,DAT_0002ca54 /* "reset_asr" */);
    *piVar1 = iVar2;
  }
  else {
    *(int *)*DAT_0002ca4c = iVar2;
  }
  FUN_00041600(*piVar1,0xffffffff);
  return;
}


