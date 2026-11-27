/* 00028b7c FUN_00028b7c */

void FUN_00028b7c(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_0002540c(DAT_00028bd4 /* "L%d_CALLER_ANONYMOUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00028bd8);
    uVar2 = DAT_00028be0 /* "AT+CLIR=1" */;
    if (iVar1 == 0) goto LAB_00028bcc;
  }
  uVar2 = DAT_00028be4 /* "AT+CLIR=0" */;
LAB_00028bcc:
  FUN_00009d30(param_1,uVar2,DAT_00028bdc);
  return;
}


