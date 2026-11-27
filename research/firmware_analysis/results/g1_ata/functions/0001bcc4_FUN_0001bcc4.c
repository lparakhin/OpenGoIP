/* 0001bcc4 FUN_0001bcc4 */

undefined4 FUN_0001bcc4(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_10c [256];
  
  memset(acStack_10c,0,0x100);
  sprintf(acStack_10c,DAT_0001bd6c,param_1);
  pcVar1 = strchr(acStack_10c,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strchr(acStack_10c,0x78);
  uVar2 = 0;
  if ((pcVar1 == (char *)0x0) &&
     (pcVar1 = strchr(acStack_10c,0x58), uVar2 = 0, pcVar1 == (char *)0x0)) {
    pcVar1 = strchr(acStack_10c,0x5b);
    if (pcVar1 == (char *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


