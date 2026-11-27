/* 00029230 FUN_00029230 */

void FUN_00029230(int param_1)

{
  char cVar1;
  char *__nptr;
  ulong uVar2;
  
  uVar2 = 0;
  if (*DAT_00029308 == 0) {
LAB_000292c8:
    __nptr = (char *)FUN_0002540c(DAT_00029318 /* "GSM%d_POWER" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
LAB_000292dc:
    if (__nptr == (char *)0x0) goto LAB_00029300;
    cVar1 = *__nptr;
  }
  else {
    if ((*DAT_0002930c != 0x10) || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) != 1)) {
      if ((*DAT_00029308 == 0) ||
         ((*DAT_0002930c != 0x10 || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) != 2))))
      goto LAB_000292c8;
      __nptr = (char *)FUN_00040e80(DAT_00029314 /* "GSM2_POWER" */);
      goto LAB_000292dc;
    }
    __nptr = (char *)FUN_00040e80(DAT_00029310 /* "GSM3_POWER" */);
    if (__nptr == (char *)0x0) goto LAB_00029300;
    cVar1 = *__nptr;
  }
  if (cVar1 != '\0') {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
  }
LAB_00029300:
  *(ulong *)(param_1 + 0x23c) = uVar2;
  return;
}


