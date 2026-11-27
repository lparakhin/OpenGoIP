/* 0000f9c8 FUN_0000f9c8 */

undefined4 FUN_0000f9c8(void)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *__s;
  int iVar6;
  undefined2 uVar7;
  char acStack_120 [256];
  
  iVar6 = 0;
  uVar7 = 0x438;
  pcVar2 = (char *)FUN_000190b0(DAT_0000faf8 /* "relay-port" */,0);
  __s = DAT_0000fafc;
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
    uVar7 = (undefined2)iVar3;
  }
  memset(__s,0,0x50);
LAB_0000fa10:
  pcVar2 = (char *)FUN_000190b0(DAT_0000fb00 /* "relay-server" */,1,iVar6);
  iVar6 = iVar6 + 1;
  if (pcVar2 == (char *)0x0) {
    if (*(short *)*DAT_0000fb04 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
    return uVar5;
  }
  strcpy(acStack_120,pcVar2);
  pcVar2 = strchr(acStack_120,0x3a);
  uVar1 = uVar7;
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    iVar3 = atoi(pcVar2 + 1);
    uVar1 = (undefined2)iVar3;
  }
  iVar3 = inet_aton(acStack_120,(in_addr *)(__s + 4));
  if (iVar3 == 0) goto code_r0x0000fa74;
  goto LAB_0000faa4;
code_r0x0000fa74:
  iVar3 = 4;
  do {
    iVar4 = FUN_0001b550(acStack_120,__s,0x10);
    if (-1 < iVar4) break;
    iVar3 = iVar3 + -1;
  } while (0 < iVar3);
  if (-1 < iVar3) {
LAB_0000faa4:
    *__s = 2;
    __s[3] = (char)uVar1;
    __s[1] = 0;
    __s[2] = (char)((ushort)uVar1 >> 8);
    __s = __s + 0x10;
  }
  goto LAB_0000fa10;
}


