/* 0000a24c FUN_0000a24c */

undefined4 FUN_0000a24c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 local_24;
  in_addr local_20;
  
  pcVar4 = (char *)FUN_0000faf8(DAT_0000a364 /* "SMPP_PORT" */);
  uVar7 = (undefined2)DAT_0000a368;
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    iVar5 = atoi(pcVar4);
    uVar7 = (undefined2)iVar5;
  }
  memset(&local_24,0,0x10);
  local_24 = CONCAT13((char)uVar7,CONCAT12((char)((ushort)uVar7 >> 8),2));
  iVar5 = FUN_0000db24(0xffffffff,&local_24,0x10);
  if (iVar5 < 0) {
    uVar1 = local_24 & 0xffff0000;
    uVar2 = local_24 >> 0x18;
    pcVar4 = inet_ntoa(local_20);
    fprintf((FILE *)*DAT_0000a36c,DAT_0000a370 /* "cannot bind address: %s:%d: %m\n" */,pcVar4,uVar1 >> 8 & 0xff00 | uVar2);
  }
  else {
    iVar6 = listen(iVar5,5);
    uVar3 = DAT_0000a374;
    if (-1 < iVar6) {
      *(int *)(param_1 + 0xfcc) = iVar5;
      FUN_0000b4e4(iVar5,1,param_1,uVar3);
      return 0;
    }
    fprintf((FILE *)*DAT_0000a36c,DAT_0000a378 /* "cannot listen: %m\n" */);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


