/* 0000e66c FUN_0000e66c */

void FUN_0000e66c(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[2];
  thunk_FUN_000159b0(*param_1);
  __s1 = (char *)FUN_00015510(DAT_0000e6f4 /* "LINE%d_GSM_STATUS" */,*puVar3);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0000e6f8 /* "LOGIN" */), iVar1 != 0)) &&
     (*(char *)(puVar3 + 0x22a) == '\0')) {
    FUN_0000bb60(puVar3);
    FUN_0000a4d0(puVar3,DAT_0000e6fc /* "MSRB" */,4);
    uVar2 = param_1[1];
    **(undefined4 **)(puVar3[0x224] + 4) = DAT_0000e700;
    FUN_00015bfc(uVar2,0xffffffff);
  }
  FUN_00015bfc(*param_1,0xffffffff);
  return;
}


