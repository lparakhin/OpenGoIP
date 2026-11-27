/* 0003209c FUN_0003209c */

undefined4 FUN_0003209c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  iVar1 = DAT_000320fc;
  if (*(int *)(param_1 + DAT_000320fc) == -1) {
    __s1 = (char *)FUN_00031390(DAT_00032100 /* "LINE%d_P_DPRST" */,*(int *)(param_1 + 0x2ac) + 1,param_3,0xffffffff,
                                param_4);
    if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,DAT_00032104), iVar2 != 0)) {
      *(undefined4 *)(param_1 + DAT_000320fc) = 0;
    }
    else {
      *(undefined4 *)(param_1 + iVar1) = 1;
    }
  }
  return *(undefined4 *)(param_1 + DAT_000320fc);
}


