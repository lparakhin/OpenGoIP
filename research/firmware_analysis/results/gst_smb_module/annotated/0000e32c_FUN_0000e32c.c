/* 0000e32c FUN_0000e32c */

void FUN_0000e32c(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
  thunk_FUN_00014320(*param_1);
  __s1 = (char *)FUN_00013ed4(DAT_0000e3b4 /* "LINE%d_GSM_STATUS" */,*puVar2);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0000e3b8 /* "LOGIN" */), iVar1 != 0)) &&
     (*(char *)(puVar2 + 0x22a) == '\0')) {
    FUN_0000b32c(puVar2);
    FUN_000096d0(puVar2,DAT_0000e3bc /* "MSRB" */,4);
    **(undefined4 **)(puVar2[0x224] + 4) = DAT_0000e3c0;
    FUN_000145c8(param_1[1],0xffffffff);
  }
  FUN_000145c8(*param_1,0xffffffff);
  return;
}


