/* 00034fbc FUN_00034fbc */

void FUN_00034fbc(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_b8 [128];
  undefined1 auStack_38 [36];
  
  pcVar1 = (char *)FUN_00031390(DAT_000350a0 /* "GPRS_URL" */);
  memset(acStack_b8,0,0x80);
  memset(auStack_38,0,0x20);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00034b44(pcVar1,DAT_000350a4);
    strncpy(acStack_b8,pcVar1,0x80);
    if (*(int *)(param_1 + 0x1ac) == 1) {
      FUN_000520dc(0,DAT_000350b8 /* "url_next_start" */,DAT_000350bc /* "gprs.c" */,0x8c,DAT_000350b4 /* "try url %s" */,acStack_b8);
      FUN_00034cc8(param_1,auStack_38,acStack_b8);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x974);
      uVar2 = FUN_000551cc(DAT_000350b0,param_1,DAT_000350a8,DAT_000350ac /* "url_next_start" */);
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x974) + 0x20),1);
    }
  }
  return;
}


