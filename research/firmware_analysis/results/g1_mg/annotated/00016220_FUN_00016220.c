/* 00016220 FUN_00016220 */

undefined4 FUN_00016220(void)

{
  undefined1 *puVar1;
  char *__s;
  char *pcVar2;
  int iVar3;
  hostent *phVar4;
  
  __s = (char *)FUN_000190b0(DAT_0001631c /* "stun-server" */,0);
  puVar1 = DAT_00016320;
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    return 0xffffffff;
  }
  DAT_00016320[1] = 0;
  *puVar1 = 2;
  pcVar2 = strchr(__s,0x3a);
  if (pcVar2 == (char *)0x0) {
    puVar1[2] = 0xd;
    puVar1[3] = 0x96;
  }
  else {
    *pcVar2 = '\0';
    iVar3 = atoi(pcVar2 + 1);
    puVar1[3] = (char)iVar3;
    puVar1[2] = (char)((uint)iVar3 >> 8);
  }
  iVar3 = inet_aton(__s,DAT_00016324);
  if (iVar3 == 0) {
    iVar3 = 9;
    do {
      phVar4 = gethostbyname(__s);
      if (phVar4 != (hostent *)0x0) break;
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
    if (iVar3 < 1) {
      return 0xffffffff;
    }
    if (phVar4->h_addrtype != 2) {
      return 0xffffffff;
    }
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)*phVar4->h_addr_list;
  }
  return 0;
}


