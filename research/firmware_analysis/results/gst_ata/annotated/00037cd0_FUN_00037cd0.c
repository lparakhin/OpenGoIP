/* 00037cd0 FUN_00037cd0 */

void FUN_00037cd0(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_00031390(DAT_00037d20 /* "L%d_CALLER_ANONYMOUS" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,DAT_00037d24), uVar2 = DAT_00037d28 /* "AT+CLIR=1" */, iVar1 != 0)
     ) {
    uVar2 = DAT_00037d2c /* "AT+CLIR=0" */;
  }
  FUN_00009d44(param_1,uVar2,DAT_00037d30);
  return;
}


