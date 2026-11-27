/* 00025b74 FUN_00025b74 */

int FUN_00025b74(void)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  
  piVar1 = DAT_00025bc0;
  if (*DAT_00025bc0 == -1) {
    __s1 = (char *)FUN_00040e80(DAT_00025bc4 /* "IVR_ENABLE" */);
    if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,DAT_00025bc8), iVar2 != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    *piVar1 = iVar2;
  }
  return *DAT_00025bc0;
}


