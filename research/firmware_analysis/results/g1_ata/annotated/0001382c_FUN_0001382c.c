/* 0001382c FUN_0001382c */

undefined4 FUN_0001382c(void)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE_00;
  
  __nptr = (char *)FUN_00040e80(DAT_0001389c /* "SBPS" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    *DAT_000138a0 = iVar1;
  }
  uVar2 = DAT_000138a8;
  iVar1 = *DAT_000138a0;
  if (iVar1 == 0x2580) {
    return 0xd;
  }
  if (iVar1 < 0x2581) {
    if (iVar1 == 0x480) {
      *DAT_000138a0 = DAT_000138a4;
      return uVar2;
    }
  }
  else if (iVar1 == 0x9600) {
                    /* WARNING: Could not recover jumptable at 0x00013890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0xf);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00013898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE_00)(0xf);
  return uVar2;
}


