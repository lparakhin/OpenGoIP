/* 00016f30 FUN_00016f30 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00016f30(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *pFVar3;
  char *pcVar4;
  int iVar5;
  FILE *__stream;
  uint local_32c [2];
  char acStack_324 [256];
  undefined1 local_224 [256];
  undefined1 local_124 [8];
  char acStack_11c [256];
  
  _Var2 = getpid();
  sprintf(acStack_11c,DAT_00016fe8 /* /proc/%d/maps */,_Var2);
  pFVar3 = fopen(acStack_11c,DAT_00016fec);
  puVar1 = DAT_00016ff4;
  if (pFVar3 == (FILE *)0x0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00016ff0 /* cannot open %s\n */,acStack_11c);
    pcVar4 = (char *)0xffffffff;
  }
  else {
    *DAT_00016ff4 = 0;
    while( true ) {
      pcVar4 = fgets(acStack_324,0x100,pFVar3);
      if (pcVar4 == (char *)0x0) break;
      local_32c[0] = 0;
      local_32c[1] = 0;
      local_124[0] = 0;
      local_224[0] = 0;
      iVar5 = sscanf(acStack_324,DAT_00016ff8 /* %p-%p %s %*x %*s %*d %s */,local_32c + 1,local_32c,local_124,local_224);
      if (iVar5 < 3) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00016ffc /* invalid line:\n%s */,acStack_324);
      }
      else if (*puVar1 < local_32c[0]) {
        *puVar1 = local_32c[0];
      }
    }
  }
  return pcVar4;
}


