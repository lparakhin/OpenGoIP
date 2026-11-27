/* 00017848 FUN_00017848 */

int FUN_00017848(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int iVar3;
  
  iVar3 = 0;
  pFVar1 = (FILE *)_reent_stderr();
  fprintf(pFVar1,DAT_000178d0 /* tcp_gets(): %d\n */,param_4);
  while( true ) {
    if (param_3 <= iVar3) {
      return iVar3;
    }
    sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
    if (sVar2 != 1) break;
    if (*(char *)(param_2 + iVar3) == '\n') {
      *(undefined1 *)(param_2 + iVar3) = 0;
      pFVar1 = (FILE *)_reent_stderr(1);
      fprintf(pFVar1,DAT_000178d4 /* tcp_gets(): %s\n */,param_2);
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return -1;
}


