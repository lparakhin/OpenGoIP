/* 00051b04 FUN_00051b04 */

int FUN_00051b04(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_00051b90,DAT_00051b94 /* "tcp_gets(): %d\n" */,param_2);
  iVar3 = DAT_00051b9c;
  iVar1 = DAT_00051b98;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_00051b98;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_00051b98 + iVar5) = 0;
  fprintf((FILE *)*DAT_00051b90,DAT_00051ba0 /* "tcp_gets(): %s\n" */,iVar2);
  return iVar5;
}


