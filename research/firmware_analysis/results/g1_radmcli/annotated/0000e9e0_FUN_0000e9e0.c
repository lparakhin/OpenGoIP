/* 0000e9e0 FUN_0000e9e0 */

char * FUN_0000e9e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_22c;
  uint local_228;
  uint local_224;
  char acStack_220 [256];
  char acStack_120 [256];
  
  puVar1 = DAT_0000eb70;
  __stream = fopen((char *)*DAT_0000eb70,DAT_0000eb74);
  if (__stream == (FILE *)0x0) {
    FUN_0000d3ac(0,DAT_0000eb80 /* "findsaddr" */,DAT_0000eb84 /* "net.c" */,DAT_0000eb88,DAT_0000eb7c /* "open %s: %m\n" */,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_0000eb78 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_0000eb90 /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_0000eb8c /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_0000d3ac(0,DAT_0000eb80 /* "findsaddr" */,DAT_0000eb84 /* "net.c" */,0x32c,DAT_0000eb9c /* "junk in buffer" */);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_0000eb78,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_0000eb78;
    if (*DAT_0000eb78 == '\0') {
      FUN_0000d3ac(0,DAT_0000eb80 /* "findsaddr" */,DAT_0000eb84 /* "net.c" */,DAT_0000eb98,DAT_0000eb94 /* "no matching route!" */);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


