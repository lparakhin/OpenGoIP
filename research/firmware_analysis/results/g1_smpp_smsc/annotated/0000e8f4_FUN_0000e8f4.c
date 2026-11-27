/* 0000e8f4 FUN_0000e8f4 */

byte * FUN_0000e8f4(int param_1)

{
  uint uVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_22c;
  uint local_228;
  uint local_224;
  char acStack_220 [256];
  char acStack_120 [256];
  
  __stream = fopen((char *)*DAT_0000ea24,DAT_0000ea28);
  if (__stream == (FILE *)0x0) {
    pbVar4 = (byte *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_0000ea2c = 0;
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar3 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar3 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar2 = strncmp(acStack_120,DAT_0000ea34 /* "Iface" */,5), iVar2 != 0)) {
        iVar2 = sscanf(acStack_120,DAT_0000ea30 /* "%s %x %x %*s %*s %*s %*s %x" */,acStack_220,&local_224,&local_228,&local_22c);
        uVar1 = local_22c;
        if (iVar2 != 4) {
          return (byte *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy((char *)DAT_0000ea2c,acStack_220);
          uVar6 = uVar1;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pbVar4 = (byte *)(uint)*DAT_0000ea2c;
    if ((byte *)(uint)*DAT_0000ea2c != (byte *)0x0) {
      pbVar4 = DAT_0000ea2c;
    }
  }
  return pbVar4;
}


