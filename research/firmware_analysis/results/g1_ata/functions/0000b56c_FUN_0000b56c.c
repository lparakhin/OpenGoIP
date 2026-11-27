/* 0000b56c FUN_0000b56c */

void FUN_0000b56c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char *__s2;
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char acStack_98 [128];
  
  thunk_FUN_0004137c(*param_1);
  FUN_0000b474(param_1);
  __s2 = DAT_0000b638;
  memset(acStack_98,0,0x80);
  pcVar1 = (char *)FUN_00040e80(DAT_0000b63c);
  iVar2 = strcmp(pcVar1,__s2);
  pcVar1 = DAT_0000b640;
  if (iVar2 == 0) {
    pcVar1 = __s2;
  }
  sprintf(acStack_98,DAT_0000b644,param_1[0x27],param_2,pcVar1,param_3);
  FUN_0003e1e4(0,DAT_0000b64c,DAT_0000b650,0x114,DAT_0000b648,acStack_98);
  sVar3 = strlen(acStack_98);
  FUN_0000afac(param_1,acStack_98,sVar3);
  return;
}


