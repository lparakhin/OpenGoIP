/* 00037660 FUN_00037660 */

void FUN_00037660(int param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00031390(DAT_00037714 /* "L%d_NWSCAN" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (*DAT_00037718 == 0) {
    return;
  }
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_0003771c);
  if (((iVar1 != 0) && (iVar1 = strcmp(__s1,DAT_00037724), iVar1 != 0)) &&
     (iVar1 = strcmp(__s1,DAT_0003772c), iVar1 != 0)) {
    strcmp(__s1,DAT_00037734);
  }
  FUN_00009d44(param_1);
  return;
}


