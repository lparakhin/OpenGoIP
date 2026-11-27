/* 000104f8 FUN_000104f8 */

undefined4 FUN_000104f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  char *__locale;
  
  __locale = (char *)*param_2;
  if (__locale == (char *)0x0) {
    return 0xffffffff;
  }
  __s1 = (char *)param_2[1];
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_000105d8 /* "LC_ALL" */);
    if (iVar1 == 0) {
      iVar1 = 6;
      goto LAB_000105c0;
    }
    iVar1 = strcmp(__s1,DAT_000105dc /* "LC_COLLATE" */);
    if (iVar1 == 0) {
      iVar1 = 4;
      goto LAB_000105c0;
    }
    iVar1 = strcmp(__s1,DAT_000105e0 /* "LC_CTYPE" */);
    if (iVar1 == 0) goto LAB_000105c0;
    iVar1 = strcmp(__s1,DAT_000105e4 /* "LC_MESSAGES" */);
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_000105e8 /* "LC_MONETARY" */);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = strcmp(__s1,DAT_000105ec /* "LC_NUMERIC" */);
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = strcmp(__s1,DAT_000105f0 /* "LC_TIME" */);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = 3;
        }
      }
      goto LAB_000105c0;
    }
  }
  iVar1 = 5;
LAB_000105c0:
  setlocale(iVar1,__locale);
  return 0;
}


