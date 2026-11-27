/* 0001b70c get_bps */

undefined4 get_bps(void)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  
  __s = (char *)getsyscfg(DAT_0001b784 /* SBPS */);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    iVar3 = atoi(__s);
    *DAT_0001b788 = iVar3;
  }
  uVar1 = DAT_0001b790;
  puVar4 = (undefined1 *)*DAT_0001b788;
  if (puVar4 == (undefined1 *)0x2580) {
    return 0xd;
  }
  if ((int)puVar4 < 0x2581) {
    if (puVar4 == (undefined1 *)0x480) {
      *DAT_0001b788 = DAT_0001b78c;
      return uVar1;
    }
  }
  else if (puVar4 == &DAT_00009600) {
    return 0xf;
  }
  return 0xf;
}


