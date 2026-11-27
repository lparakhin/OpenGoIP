/* 00027a18 FUN_00027a18 */

void FUN_00027a18(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  
  if (*DAT_00027a7c != 0) {
    return;
  }
  __s1 = (char *)FUN_00040e80(DAT_00027a80);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00027a84);
    if (iVar1 == 0) {
      FUN_00009d30(param_1,DAT_00027a88,2000);
      return;
    }
  }
  FUN_00009d30(param_1,DAT_00027a8c,2000);
  return;
}


