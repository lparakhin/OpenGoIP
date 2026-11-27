/* 000254b0 FUN_000254b0 */

undefined4 FUN_000254b0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar4 = 0;
  iVar3 = 0;
  while ((*(char **)(param_1 + iVar4) == (char *)0x0 ||
         (iVar2 = strcmp(*(char **)(param_1 + iVar4),param_2), iVar1 = DAT_00025518, iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x20c;
    if (iVar3 == 0x80) {
      return 0xffffffff;
    }
  }
  *(int *)(param_1 + DAT_00025518) = iVar3;
  *(undefined4 *)(param_1 + iVar1 + 4) = 0;
  return 0;
}


