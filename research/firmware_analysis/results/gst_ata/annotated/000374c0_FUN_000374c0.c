/* 000374c0 FUN_000374c0 */

void FUN_000374c0(int param_1)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  
  __nptr = (char *)FUN_00031390(DAT_00037514 /* "L%d_GSM_CW" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((__nptr == (char *)0x0) || (*__nptr == '\0')) || (iVar1 = atoi(__nptr), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar2;
  FUN_00040134(param_1);
  return;
}


