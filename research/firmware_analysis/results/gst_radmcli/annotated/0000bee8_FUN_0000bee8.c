/* 0000bee8 FUN_0000bee8 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_0000bee8(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  char acStack_338 [256];
  undefined1 local_238 [256];
  char acStack_138 [256];
  undefined1 local_38 [8];
  uint local_30 [3];
  
  _Var2 = getpid();
  sprintf(acStack_138,DAT_0000bfd4 /* "/proc/%d/maps" */,_Var2);
  __stream = fopen(acStack_138,DAT_0000bfd8);
  puVar1 = DAT_0000bfe4;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0000bfdc,DAT_0000bfe0 /* "cannot open %s\n" */,acStack_138);
    pcVar3 = (char *)0xffffffff;
  }
  else {
    *DAT_0000bfe4 = 0;
    while (pcVar3 = fgets(acStack_338,0x100,__stream), pcVar3 != (char *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_38[0] = 0;
      local_238[0] = 0;
      iVar4 = sscanf(acStack_338,DAT_0000bfe8 /* "%p-%p %s %*x %*s %*d %s" */,local_30 + 1,local_30,local_38,local_238);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0000bfdc,DAT_0000bfec /* "invalid line:\n%s" */,acStack_338);
      }
      else if (*puVar1 < local_30[0]) {
        *puVar1 = local_30[0];
      }
    }
  }
  return pcVar3;
}


