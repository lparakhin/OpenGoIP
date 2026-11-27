/* 0000e704 FUN_0000e704 */

void FUN_0000e704(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)FUN_00015510(DAT_0000e780 /* "LINE%d_GSM_STATUS" */,*puVar3);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_0000e784 /* "LOGIN" */);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar3 + 0x22a) != '\0') {
    return;
  }
  FUN_0000bb60(puVar3);
  FUN_0000a4d0(puVar3,DAT_0000e788 /* "MHRB" */,4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  **(undefined4 **)(puVar3[0x224] + 4) = DAT_0000e78c;
  FUN_00015bfc(uVar2,0xffffffff);
  return;
}


