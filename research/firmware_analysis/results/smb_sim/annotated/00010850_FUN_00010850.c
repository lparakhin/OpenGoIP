/* 00010850 FUN_00010850 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00010850(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint local_320 [2];
  char acStack_318 [256];
  undefined1 local_218 [256];
  undefined1 local_118 [8];
  char acStack_110 [256];
  
  _Var2 = getpid();
  sprintf(acStack_110,DAT_00010940 /* "/proc/%d/maps" */,_Var2);
  __stream = fopen(acStack_110,DAT_00010944);
  puVar1 = DAT_00010948;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0001094c,DAT_00010950 /* "cannot open %s\n" */,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_00010948 = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_00010958 /* "%p-%p %s %*x %*s %*d %s" */,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0001094c,DAT_00010954 /* "invalid line:\n%s" */,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


