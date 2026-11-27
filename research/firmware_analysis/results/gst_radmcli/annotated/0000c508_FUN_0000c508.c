/* 0000c508 FUN_0000c508 */

int FUN_0000c508(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_0000c594,DAT_0000c598 /* "tcp_gets(): %d\n" */,param_2);
  iVar3 = DAT_0000c5a0;
  iVar1 = DAT_0000c59c;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_0000c59c;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_0000c59c + iVar5) = 0;
  fprintf((FILE *)*DAT_0000c594,DAT_0000c5a4 /* "tcp_gets(): %s\n" */,iVar2);
  return iVar5;
}


