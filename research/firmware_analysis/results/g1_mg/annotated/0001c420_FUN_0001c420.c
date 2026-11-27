/* 0001c420 FUN_0001c420 */

FILE * FUN_0001c420(int param_1)

{
  FILE *pFVar1;
  uint uVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_244;
  uint local_240;
  undefined1 auStack_23c [4];
  undefined1 auStack_238 [4];
  undefined1 auStack_234 [4];
  undefined1 auStack_230 [4];
  uint local_22c;
  uint local_228;
  char acStack_224 [256];
  char acStack_124 [256];
  
  __stream = fopen((char *)*DAT_0001c580,DAT_0001c584);
  pFVar1 = DAT_0001c588;
  local_244 = 0xffffffff;
  if (__stream != (FILE *)0x0) {
    iVar5 = 0;
    *(char *)&DAT_0001c588->_flags = '\0';
    uVar6 = 0;
    while( true ) {
      pcVar3 = fgets(acStack_124,0x100,__stream);
      iVar5 = iVar5 + 1;
      if (pcVar3 == (char *)0x0) break;
      if ((((iVar5 != 1) || (iVar4 = strncmp(acStack_124,DAT_0001c58c /* "Iface" */,5), iVar4 != 0)) &&
          (iVar4 = sscanf(acStack_124,DAT_0001c590 /* "%s %x %x %d %d %d %d %x" */,acStack_224,&local_228,&local_22c,auStack_230,
                          auStack_234,auStack_238,auStack_23c,&local_240), uVar2 = local_240,
          iVar4 == 8)) &&
         ((((*(uint *)(param_1 + 4) & local_240) == local_228 && (uVar6 < local_240 || uVar6 == 0))
          && (local_22c < local_244)))) {
        strcpy((char *)DAT_0001c588,acStack_224);
        local_244 = local_22c;
        uVar6 = uVar2;
      }
    }
    fclose(__stream);
    __stream = DAT_0001c588;
    if ((char)pFVar1->_flags == '\0') {
      __stream = (FILE *)0x0;
    }
  }
  return __stream;
}


