/* 00010cdc smpp_api_init */

undefined4 smpp_api_init(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  FILE *pFVar6;
  int iVar7;
  undefined2 local_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  in_addr local_20;
  
  pcVar3 = (char *)getsyscfg(DAT_00010e00 /* SMPP_PORT */);
  uVar2 = (uint16_t)DAT_00010e04;
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
    iVar5 = atoi(pcVar3);
    uVar2 = (uint16_t)iVar5;
  }
  memset(&local_24,0,0x10);
  _local_24 = CONCAT22(_uStack_22,2);
  uVar2 = htons(uVar2);
  _local_24 = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)uVar2,local_24));
  iVar5 = tcp_bind(0xffffffff,&local_24,0x10);
  if (iVar5 < 0) {
    pFVar6 = (FILE *)_reent_stderr();
    pcVar3 = inet_ntoa(local_20);
    uVar2 = ntohs((uint16_t)((uint)_local_24 >> 0x10));
    fprintf(pFVar6,DAT_00010e08 /* cannot bind address: %s:%d: %m\n */,pcVar3,(uint)uVar2);
  }
  else {
    iVar7 = listen(iVar5,5);
    uVar1 = DAT_00010e0c;
    if (-1 < iVar7) {
      *(int *)(param_1 + 0xfcc) = iVar5;
      register_sock(iVar5,1,param_1,uVar1);
      return 0;
    }
    pFVar6 = (FILE *)_reent_stderr();
    fprintf(pFVar6,DAT_00010e10 /* cannot listen: %m\n */);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


