/* 0000e2a0 FUN_0000e2a0 */

void FUN_0000e2a0(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)FUN_00013ed4(DAT_0000e31c /* "LINE%d_GSM_STATUS" */,*puVar2);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_0000e320 /* "LOGIN" */);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar2 + 0x22a) != '\0') {
    return;
  }
  FUN_0000b32c(puVar2);
  FUN_000096d0(puVar2,DAT_0000e324 /* "MHRB" */,4);
  **(undefined4 **)(puVar2[0x224] + 4) = DAT_0000e328;
  FUN_000145c8(*(undefined4 *)(param_1 + 4),0xffffffff);
  return;
}


