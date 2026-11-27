/* 00025d74 FUN_00025d74 */

undefined4 FUN_00025d74(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_0002540c(DAT_00025db8 /* "LINE%d_P_DPRST" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,DAT_00025dbc), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x82c) = uVar2;
  return *(undefined4 *)(param_1 + 0x82c);
}


