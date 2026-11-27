/* 00031a9c restricted_dial_plan */

undefined4 restricted_dial_plan(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x818) == -1) {
    __s1 = (char *)get_syscfg(DAT_00031aec /* LINE%d_P_DPRST */,*(int *)(param_1 + 0x2ac) + 1);
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,DAT_00031af0), iVar1 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x818) = uVar2;
  }
  return *(undefined4 *)(param_1 + 0x818);
}


