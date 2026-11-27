/* 00018f9c FUN_00018f9c */

undefined4 FUN_00018f9c(void)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  
  __nptr = (char *)FUN_00054aa0(DAT_00018ff8 /* "SBPS" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    *DAT_00018ffc = iVar1;
  }
  uVar2 = DAT_00019004;
  if (*DAT_00018ffc == 0x480) {
    *DAT_00018ffc = DAT_00019000;
    return uVar2;
  }
  if (*DAT_00018ffc == 0x2580) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


