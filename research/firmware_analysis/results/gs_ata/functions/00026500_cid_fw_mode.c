/* 00026500 cid_fw_mode */

int cid_fw_mode(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_000265a4;
  if (*DAT_000265a4 != -1) {
    return *DAT_000265a4;
  }
  pcVar2 = (char *)getsyscfg(DAT_000265a8);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_000265ac), iVar3 == 0)) {
    pcVar2 = (char *)getsyscfg(DAT_000265b0);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_000265b4), iVar3 != 0)) {
      *piVar1 = 1;
    }
    else {
      *piVar1 = 0;
    }
    return *DAT_000265a4;
  }
  pcVar2 = (char *)getsyscfg(DAT_000265b8);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_000265bc), iVar3 != 0)) {
    *piVar1 = 1;
  }
  else {
    *piVar1 = 0;
  }
  return *DAT_000265a4;
}


