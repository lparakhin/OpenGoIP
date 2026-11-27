/* 0003dc40 FUN_0003dc40 */

void FUN_0003dc40(void)

{
  int iVar1;
  undefined4 uVar2;
  char *__src;
  char acStack_d0 [128];
  char acStack_50 [64];
  
  iVar1 = FUN_0002311c();
  if (0 < *DAT_0003dce8) {
    *DAT_0003dce8 = *DAT_0003dce8 + -1;
    uVar2 = FUN_00054aa0(DAT_0003dcec);
    sprintf(acStack_d0,DAT_0003dcf4 /* "Machine %s have %d minutes to be expired!\n" */,uVar2,*DAT_0003dcf0);
    __src = (char *)FUN_00054aa0(DAT_0003dcf8 /* "M_LIMIT_WARN_NUM" */);
    if ((__src != (char *)0x0) && (*__src != '\0')) {
      strcpy(acStack_50,__src);
      iVar1 = *(int *)(iVar1 + 0x60c);
      FUN_0003202c(*(undefined4 *)(iVar1 + 0x10c),DAT_0003dcfc /* "SMS" */);
      (**(code **)(iVar1 + 0x980))(iVar1,acStack_50,acStack_d0,0,0);
    }
  }
  return;
}


