/* 00021d90 FUN_00021d90 */

char * FUN_00021d90(int param_1)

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
  
  puVar1 = DAT_00021f20;
  __stream = fopen((char *)*DAT_00021f20,DAT_00021f24);
  if (__stream == (FILE *)0x0) {
    FUN_0001f944(0,DAT_00021f30 /* "findsaddr" */,DAT_00021f34 /* "net.c" */,DAT_00021f38,DAT_00021f2c /* "open %s: %m\n" */,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_00021f28 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_00021f40 /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_00021f3c /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_0001f944(0,DAT_00021f30 /* "findsaddr" */,DAT_00021f34 /* "net.c" */,DAT_00021f50,DAT_00021f4c /* "junk in buffer" */);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_00021f28,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_00021f28;
    if (*DAT_00021f28 == '\0') {
      FUN_0001f944(0,DAT_00021f30 /* "findsaddr" */,DAT_00021f34 /* "net.c" */,DAT_00021f48,DAT_00021f44 /* "no matching route!" */);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


