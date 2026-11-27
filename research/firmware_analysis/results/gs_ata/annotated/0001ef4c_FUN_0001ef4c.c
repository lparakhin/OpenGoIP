/* 0001ef4c FUN_0001ef4c */

void FUN_0001ef4c(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [4];
  int local_44;
  char acStack_40 [32];
  char acStack_20 [16];
  
  iVar3 = *param_1;
  sscanf(param_2,DAT_0001f07c /* %d,%d */,&local_44,auStack_48);
  sprintf(acStack_20,DAT_0001f080,local_44);
  sprintf(acStack_40,DAT_0001f088 /* LINE%d_%s */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001f084 /* GSM_SIGNAL */);
  setsyscfg(acStack_40,acStack_20);
  if (local_44 == 99) {
    *(undefined1 *)(iVar3 + 0x7f8) = 0;
  }
  if ((((local_44 < 99) && (*(int *)(*(int *)(iVar3 + 0x5ac) + 0x18c) != 1)) &&
      (*(char *)(iVar3 + 0x7f8) == '\0')) &&
     ((iVar1 = strncmp((char *)(*(int *)(iVar3 + 0x5ac) + 0x1d8),DAT_0001f08c /* G610 */,5), iVar1 == 0 ||
      (*DAT_0001f090 != 0)))) {
    *(undefined1 *)(iVar3 + 0x7f8) = 1;
    smb_write(iVar3,DAT_0001f094 /* REGSTART */,8);
  }
  iVar1 = *(int *)(iVar3 + 0x5ac);
  if (((*(byte *)(iVar1 + 0x22f) < 10) && (local_44 < 10)) &&
     ((iVar2 = *(int *)(iVar1 + 0x160), iVar2 != 0 && (*(char *)(iVar2 + 0x98) == '\x01')))) {
    *(undefined4 *)(iVar2 + 0xa4) = 1;
  }
  *(undefined1 *)(iVar1 + 0x22f) = (undefined1)local_44;
  smb_log(iVar3,DAT_0001f098 /* CSQ %d */,local_44);
  return;
}


