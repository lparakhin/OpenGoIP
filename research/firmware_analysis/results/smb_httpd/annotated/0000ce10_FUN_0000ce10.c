/* 0000ce10 FUN_0000ce10 */

undefined4 FUN_0000ce10(int param_1,char **param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar5 = 0;
  uVar8 = 0;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(0xe,DAT_0000d0a8);
  iVar6 = 0x50;
  iVar4 = 0;
  pcVar3 = DAT_0000d0ac;
  uVar7 = DAT_0000d0b0 /* "index.html" */;
  while (iVar2 = getopt(param_1,param_2,DAT_0000d0b8 /* "h:p:r:i:c:" */), puVar1 = DAT_0000d0bc, iVar2 != -1) {
    switch(iVar2) {
    case 99:
      uVar5 = *DAT_0000d0b4;
      break;
    default:
      iVar4 = iVar4 + 1;
      break;
    case 0x68:
      uVar8 = *DAT_0000d0b4;
      break;
    case 0x69:
      uVar7 = *DAT_0000d0b4;
      break;
    case 0x70:
      iVar6 = atoi((char *)*DAT_0000d0b4);
      break;
    case 0x72:
      pcVar3 = (char *)*DAT_0000d0b4;
    }
  }
  if (iVar4 != 0) {
    fputs(DAT_0000d0c0 /* "usage: [-h <host IP>] [ -p <port >] [-r <document root>]\n" */,(FILE *)*DAT_0000d0bc);
    fprintf((FILE *)*puVar1,DAT_0000d0c4 /* "\nLibHTTPD version %s\n\n" */,DAT_0000d0c8 /* "1.3" */);
LAB_0000cfe8:
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar4 = FUN_0000c60c();
  if (iVar4 < 0) {
    __stream = (FILE *)*DAT_0000d0bc;
    pcVar3 = DAT_0000d0cc /* "csp init failed!\n" */;
  }
  else {
    pcVar3 = realpath(pcVar3,DAT_0000d0d0);
    if ((pcVar3 == (char *)0x0) || (iVar4 = chdir(DAT_0000d0d0), iVar4 < 0)) {
      fprintf((FILE *)*DAT_0000d0bc,DAT_0000d0d4 /* "web base dir not exist: %s\n" */,DAT_0000d0d0);
      return 0xffffffff;
    }
    iVar4 = FUN_0000cdb0(uVar7);
    if (-1 < iVar4) {
      pcVar3 = (char *)FUN_0000d35c(DAT_0000d0dc /* "LANG" */);
      setlocale(6,pcVar3);
      iVar6 = FUN_0000dd9c(uVar8,iVar6);
      puVar1 = DAT_0000d0bc;
      if (iVar6 != 0) {
        FUN_0000eea4(iVar6,*DAT_0000d0bc);
        FUN_0000eeb4(iVar6,*puVar1);
        FUN_0000e634(iVar6,DAT_0000d0d0);
        FUN_0000e800(iVar6,DAT_0000d0e8,DAT_0000d0b0 /* "index.html" */,1,0,DAT_0000d0e4);
        FUN_0000c94c(iVar6,DAT_0000d0d0,uVar5);
        do {
          while( true ) {
            iVar4 = FUN_0000df2c(iVar6,0);
            pcVar3 = DAT_0000d0ec /* "False Alarm ... \n" */;
            if ((iVar4 != 0) && (pcVar3 = DAT_0000d0f0 /* "Error ... \n" */, -1 < iVar4)) break;
            fputs(pcVar3,(FILE *)*DAT_0000d0bc);
          }
          iVar4 = FUN_0000e074(iVar6);
          if (-1 < iVar4) {
            FUN_0000ed48(iVar6);
          }
          FUN_0000e57c(iVar6);
        } while( true );
      }
      perror(DAT_0000d0e0 /* "Can't create server" */);
      goto LAB_0000cfe8;
    }
    __stream = (FILE *)*DAT_0000d0bc;
    pcVar3 = DAT_0000d0d8 /* "cannot resolve default page\n" */;
  }
  fputs(pcVar3,__stream);
  return 0xffffffff;
}


