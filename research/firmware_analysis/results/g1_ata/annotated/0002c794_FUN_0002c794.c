/* 0002c794 FUN_0002c794 */

void FUN_0002c794(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00040e80(DAT_0002c7c4 /* "GSM_MTPY" */);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_0002c7c8);
    if (iVar1 == 0) {
      *DAT_0002c7cc = 1;
    }
    return;
  }
  return;
}


