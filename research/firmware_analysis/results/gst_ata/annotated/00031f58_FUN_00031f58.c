/* 00031f58 FUN_00031f58 */

undefined4 FUN_00031f58(void)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  iVar1 = DAT_00031fac;
  if (*(int *)(DAT_00031fac + 8) == -1) {
    __s1 = (char *)FUN_00054aa0(DAT_00031fb0 /* "IVR_ENABLE" */);
    if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,DAT_00031fb4), iVar2 != 0)) {
      *(undefined4 *)(DAT_00031fac + 8) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 1;
    }
  }
  return *(undefined4 *)(DAT_00031fac + 8);
}


