/* 00013bac FUN_00013bac */

char * FUN_00013bac(int param_1)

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
  
  puVar1 = DAT_00013d3c;
  __stream = fopen((char *)*DAT_00013d3c,DAT_00013d40);
  if (__stream == (FILE *)0x0) {
    FUN_000117f0(0,DAT_00013d4c /* "findsaddr" */,DAT_00013d50 /* "net.c" */,DAT_00013d54,DAT_00013d48 /* "open %s: %m\n" */,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_00013d44 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_00013d5c /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_00013d58 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_000117f0(0,DAT_00013d4c /* "findsaddr" */,DAT_00013d50 /* "net.c" */,DAT_00013d6c,DAT_00013d68 /* "junk in buffer" */);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_00013d44,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_00013d44;
    if (*DAT_00013d44 == '\0') {
      FUN_000117f0(0,DAT_00013d4c /* "findsaddr" */,DAT_00013d50 /* "net.c" */,DAT_00013d64,DAT_00013d60 /* "no matching route!" */);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


