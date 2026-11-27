/* 00011030 FUN_00011030 */

undefined4 FUN_00011030(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  char *__locale;
  
  iVar2 = 5;
  __locale = (char *)*param_2;
  if (__locale == (char *)0x0) {
    return 0xffffffff;
  }
  __s1 = (char *)param_2[1];
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00011110 /* "LC_ALL" */);
    if (iVar1 == 0) {
      iVar2 = 6;
    }
    else {
      iVar1 = strcmp(__s1,DAT_00011114 /* "LC_COLLATE" */);
      if (iVar1 == 0) {
        iVar2 = 4;
      }
      else {
        iVar1 = strcmp(__s1,DAT_00011118 /* "LC_CTYPE" */);
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar1 = strcmp(__s1,DAT_0001111c /* "LC_MESSAGES" */);
          if (iVar1 != 0) {
            iVar2 = strcmp(__s1,DAT_00011120 /* "LC_MONETARY" */);
            if (iVar2 == 0) {
              iVar2 = 2;
            }
            else {
              iVar2 = strcmp(__s1,DAT_00011124 /* "LC_NUMERIC" */);
              if (iVar2 == 0) {
                iVar2 = 1;
              }
              else {
                iVar2 = strcmp(__s1,DAT_00011128 /* "LC_TIME" */);
                if (iVar2 != 0) {
                  return 0xffffffff;
                }
                iVar2 = 3;
              }
            }
          }
        }
      }
    }
  }
  setlocale(iVar2,__locale);
  return 0;
}


