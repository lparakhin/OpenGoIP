/* 0001ce98 FUN_0001ce98 */

undefined4 FUN_0001ce98(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  char acStack_120 [256];
  
  pcVar2 = (char *)FUN_000258d4(DAT_0001cfb8 /* "relay-port" */,0);
  iVar3 = DAT_0001cfbc;
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
  }
  memset(DAT_0001cfc0,0,0x50);
  pcVar2 = (char *)FUN_000258d4(DAT_0001cfc4 /* "relay-server" */,1,0);
  iVar1 = 1;
  puVar8 = DAT_0001cfc0;
  do {
    if (pcVar2 == (char *)0x0) {
      if (*(short *)*DAT_0001cfc8 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      return uVar7;
    }
    strcpy(acStack_120,pcVar2);
    pcVar2 = strchr(acStack_120,0x3a);
    iVar4 = iVar3;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      iVar4 = atoi(pcVar2 + 1);
    }
    iVar5 = inet_aton(acStack_120,(in_addr *)(puVar8 + 2));
    if (iVar5 == 0) {
      iVar5 = 4;
      do {
        iVar6 = FUN_0002843c(acStack_120,puVar8,0x10);
        if (-1 < iVar6) break;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar7 = DAT_0001cfc4 /* "relay-server" */;
    *puVar8 = 2;
    puVar8[1] = (ushort)(iVar4 << 8) | (ushort)(byte)((uint)iVar4 >> 8);
    pcVar2 = (char *)FUN_000258d4(uVar7,1,iVar1);
    puVar8 = puVar8 + 8;
    iVar1 = iVar1 + 1;
  } while( true );
}


