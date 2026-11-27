/* 000153dc FUN_000153dc */

int FUN_000153dc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int local_24;
  
  local_24 = 0;
  pFVar1 = (FILE *)_reent_stderr();
  fprintf(pFVar1,DAT_000154cc /* tcp_gets(): %d\n */,param_4);
  while( true ) {
    if (param_3 <= local_24) {
      return local_24;
    }
    sVar2 = read(param_1,(void *)(param_2 + local_24),1);
    if (sVar2 != 1) break;
    if (*(char *)(param_2 + local_24) == '\n') {
      *(undefined1 *)(param_2 + local_24) = 0;
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_000154d0 /* tcp_gets(): %s\n */,param_2);
      return local_24;
    }
    local_24 = local_24 + 1;
  }
  return -1;
}


