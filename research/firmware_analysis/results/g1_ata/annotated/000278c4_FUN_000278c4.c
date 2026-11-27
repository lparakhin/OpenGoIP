/* 000278c4 FUN_000278c4 */

void FUN_000278c4(int param_1)

{
  char *__nptr;
  int iVar1;
  int iVar2;
  
  __nptr = (char *)FUN_0002540c(DAT_0002792c /* "L%d_GSM_CW" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  iVar1 = 0;
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    iVar2 = 1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x1c0) = 1;
      goto LAB_00027924;
    }
  }
  iVar2 = iVar1;
  *(int *)(param_1 + 0x1c0) = iVar2;
LAB_00027924:
  FUN_0002e4c0(param_1,iVar2);
  return;
}


