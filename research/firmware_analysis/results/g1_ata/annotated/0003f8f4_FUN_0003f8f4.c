/* 0003f8f4 FUN_0003f8f4 */

char * FUN_0003f8f4(int param_1)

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
  
  puVar1 = DAT_0003fa84;
  __stream = fopen((char *)*DAT_0003fa84,DAT_0003fa88);
  if (__stream == (FILE *)0x0) {
    FUN_0003e1e4(0,DAT_0003fa94 /* "findsaddr" */,DAT_0003fa98 /* "net.c" */,DAT_0003fa9c,DAT_0003fa90 /* "open %s: %m\n" */,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_0003fa8c = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_0003faa4 /* "Iface" */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_0003faa0 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_0003e1e4(0,DAT_0003fa94 /* "findsaddr" */,DAT_0003fa98 /* "net.c" */,0x32c,DAT_0003fab0 /* "junk in buffer" */);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_0003fa8c,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_0003fa8c;
    if (*DAT_0003fa8c == '\0') {
      FUN_0003e1e4(0,DAT_0003fa94 /* "findsaddr" */,DAT_0003fa98 /* "net.c" */,DAT_0003faac,DAT_0003faa8 /* "no matching route!" */);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


