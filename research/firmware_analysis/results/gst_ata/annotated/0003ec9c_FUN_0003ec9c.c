/* 0003ec9c FUN_0003ec9c */

void FUN_0003ec9c(void)

{
  int iVar1;
  char *__nptr;
  ulong uVar2;
  undefined4 uVar3;
  
  __nptr = (char *)FUN_00054aa0(DAT_0003ed10 /* "DTMF_MIN_GAP" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    *(ulong *)(DAT_0003ed14 + 0x14) = uVar2;
  }
  iVar1 = DAT_0003ed14;
  if (400 < *(int *)(DAT_0003ed14 + 0x14)) {
    *(undefined4 *)(DAT_0003ed14 + 0x14) = 400;
  }
  if (*(int *)(DAT_0003ed14 + 0x14) < 200) {
    *(undefined4 *)(DAT_0003ed14 + 0x14) = 200;
  }
  uVar3 = FUN_00058548(*(undefined4 *)(iVar1 + 0x14),10);
  *(undefined4 *)(iVar1 + 0x14) = uVar3;
  return;
}


