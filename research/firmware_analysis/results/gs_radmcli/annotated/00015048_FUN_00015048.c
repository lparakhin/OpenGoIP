/* 00015048 FUN_00015048 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00015048(void)

{
  __pid_t _Var1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  undefined4 local_330;
  uint local_320 [2];
  char acStack_318 [256];
  undefined1 local_218 [256];
  undefined1 local_118 [8];
  char acStack_110 [256];
  
  _Var1 = getpid();
  sprintf(acStack_110,DAT_000151a4 /* /proc/%d/maps */,_Var1);
  pFVar2 = fopen(acStack_110,DAT_000151a8);
  if (pFVar2 == (FILE *)0x0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_000151ac /* cannot open %s\n */,acStack_110);
    local_330 = 0xffffffff;
  }
  else {
    *DAT_000151b0 = 0;
    while (pcVar3 = fgets(acStack_318,0x100,pFVar2), pcVar3 != (char *)0x0) {
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      local_218[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_000151b4 /* %p-%p %s %*x %*s %*d %s */,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_000151b8 /* invalid line:\n%s */,acStack_318);
      }
      else if (*DAT_000151b0 < local_320[0]) {
        *DAT_000151b0 = local_320[0];
      }
    }
    local_330 = 0;
  }
  return local_330;
}


