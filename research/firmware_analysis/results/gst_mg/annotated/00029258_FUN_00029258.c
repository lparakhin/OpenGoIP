/* 00029258 FUN_00029258 */

char * FUN_00029258(int param_1)

{
  uint uVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_250;
  uint local_24c;
  char acStack_244 [256];
  char acStack_144 [256];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  __stream = fopen(DAT_000293c8 /* "/proc/net/route" */,DAT_000293c4);
  if (__stream == (FILE *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    local_250 = 0;
    *(undefined1 *)(DAT_000293cc + 0x100) = 0;
    local_24c = 0xffffffff;
    iVar4 = 0;
    while( true ) {
      pcVar2 = fgets(acStack_144,0x100,__stream);
      iVar4 = iVar4 + 1;
      if (pcVar2 == (char *)0x0) break;
      if ((((iVar4 != 1) || (iVar3 = strncmp(acStack_144,DAT_000293d0 /* "Iface" */,5), iVar3 != 0)) &&
          (iVar3 = sscanf(acStack_144,DAT_000293d4 /* "%s %x %x %d %d %d %d %x" */,acStack_244,local_2c,&local_34,auStack_38,
                          auStack_3c,auStack_40,auStack_44,&local_30), uVar1 = local_30, iVar3 == 8)
          ) && ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0] &&
                 (local_250 == 0 || local_250 < local_30)) &&
                (uVar5 = local_34, local_34 < local_24c)))) {
        strcpy(DAT_000293d8,acStack_244);
        local_250 = uVar1;
        local_24c = uVar5;
      }
    }
    fclose(__stream);
    pcVar2 = DAT_000293d8;
    if (*(char *)(DAT_000293cc + 0x100) == '\0') {
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


