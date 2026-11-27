/* 0000ce3c FUN_0000ce3c */

undefined4 FUN_0000ce3c(int param_1,char **param_2)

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
  signal(0xe,DAT_0000d0d4);
  iVar6 = 0x50;
  iVar4 = 0;
  pcVar3 = DAT_0000d0d8;
  uVar7 = DAT_0000d0dc /* "index.html" */;
  while (iVar2 = getopt(param_1,param_2,DAT_0000d0e4 /* "h:p:r:i:c:" */), puVar1 = DAT_0000d0e8, iVar2 != -1) {
    switch(iVar2) {
    case 99:
      uVar5 = *DAT_0000d0e0;
      break;
    default:
      iVar4 = iVar4 + 1;
      break;
    case 0x68:
      uVar8 = *DAT_0000d0e0;
      break;
    case 0x69:
      uVar7 = *DAT_0000d0e0;
      break;
    case 0x70:
      iVar6 = atoi((char *)*DAT_0000d0e0);
      break;
    case 0x72:
      pcVar3 = (char *)*DAT_0000d0e0;
    }
  }
  if (iVar4 != 0) {
    fputs(DAT_0000d0ec /* "usage: [-h <host IP>] [ -p <port >] [-r <document root>]\n" */,(FILE *)*DAT_0000d0e8);
    fprintf((FILE *)*puVar1,DAT_0000d0f0 /* "\nLibHTTPD version %s\n\n" */,DAT_0000d0f4 /* "1.3" */);
LAB_0000d014:
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar4 = FUN_0000c638();
  if (iVar4 < 0) {
    __stream = (FILE *)*DAT_0000d0e8;
    pcVar3 = DAT_0000d0f8 /* "csp init failed!\n" */;
  }
  else {
    pcVar3 = realpath(pcVar3,DAT_0000d0fc);
    if ((pcVar3 == (char *)0x0) || (iVar4 = chdir(DAT_0000d0fc), iVar4 < 0)) {
      fprintf((FILE *)*DAT_0000d0e8,DAT_0000d100 /* "web base dir not exist: %s\n" */,DAT_0000d0fc);
      return 0xffffffff;
    }
    iVar4 = FUN_0000cddc(uVar7);
    if (-1 < iVar4) {
      pcVar3 = (char *)FUN_0000d388(DAT_0000d108 /* "LANG" */);
      setlocale(6,pcVar3);
      iVar6 = FUN_0000ddc8(uVar8,iVar6);
      puVar1 = DAT_0000d0e8;
      if (iVar6 != 0) {
        FUN_0000eed0(iVar6,*DAT_0000d0e8);
        FUN_0000eee0(iVar6,*puVar1);
        FUN_0000e660(iVar6,DAT_0000d0fc);
        FUN_0000e82c(iVar6,DAT_0000d114,DAT_0000d0dc /* "index.html" */,1,0,DAT_0000d110);
        FUN_0000c978(iVar6,DAT_0000d0fc,uVar5);
        do {
          while( true ) {
            iVar4 = FUN_0000df58(iVar6,0);
            pcVar3 = DAT_0000d118 /* "False Alarm ... \n" */;
            if ((iVar4 != 0) && (pcVar3 = DAT_0000d11c /* "Error ... \n" */, -1 < iVar4)) break;
            fputs(pcVar3,(FILE *)*DAT_0000d0e8);
          }
          iVar4 = FUN_0000e0a0(iVar6);
          if (-1 < iVar4) {
            FUN_0000ed74(iVar6);
          }
          FUN_0000e5a8(iVar6);
        } while( true );
      }
      perror(DAT_0000d10c /* "Can't create server" */);
      goto LAB_0000d014;
    }
    __stream = (FILE *)*DAT_0000d0e8;
    pcVar3 = DAT_0000d104 /* "cannot resolve default page\n" */;
  }
  fputs(pcVar3,__stream);
  return 0xffffffff;
}


