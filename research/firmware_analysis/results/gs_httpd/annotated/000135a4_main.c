/* 000135a4 main */

undefined4 main(int param_1,char **param_2)

{
  char *__path;
  undefined4 *puVar1;
  int iVar2;
  FILE *pFVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_34;
  undefined4 local_30;
  
  uVar7 = 0;
  signal(0x11,(__sighandler_t)0x1);
  pcVar4 = DAT_00013854;
  local_30 = 0;
  local_34 = 0x50;
  signal(0xd,(__sighandler_t)0x1);
  iVar6 = 0;
  uVar5 = DAT_00013858 /* index.html */;
  while (iVar2 = getopt(param_1,param_2,DAT_0001385c /* h:p:r:i:c: */), iVar2 != -1) {
    switch(iVar2) {
    case 99:
      puVar1 = (undefined4 *)_reent_optarg();
      uVar7 = *puVar1;
      break;
    default:
      iVar6 = iVar6 + 1;
      break;
    case 0x68:
      puVar1 = (undefined4 *)_reent_optarg();
      local_30 = *puVar1;
      break;
    case 0x69:
      puVar1 = (undefined4 *)_reent_optarg();
      uVar5 = *puVar1;
      break;
    case 0x70:
      puVar1 = (undefined4 *)_reent_optarg();
      local_34 = atoi((char *)*puVar1);
      break;
    case 0x72:
      puVar1 = (undefined4 *)_reent_optarg();
      pcVar4 = (char *)*puVar1;
    }
  }
  if (iVar6 == 0) {
    iVar6 = csp_init();
    __path = DAT_00013870;
    if (iVar6 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001386c /* csp init failed!\n */;
    }
    else {
      pcVar4 = realpath(pcVar4,DAT_00013870);
      if ((pcVar4 == (char *)0x0) || (iVar6 = chdir(__path), iVar6 < 0)) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013874 /* web base dir not exist: %s\n */,__path);
        return 0xffffffff;
      }
      iVar6 = FUN_0001353c(uVar5);
      if (-1 < iVar6) {
        pcVar4 = (char *)getsyscfg(DAT_0001387c /* LANG */);
        setlocale(6,pcVar4);
        iVar6 = httpdCreate(local_30,local_34);
        if (iVar6 != 0) {
          uVar5 = _reent_stderr();
          httpdSetAccessLog(iVar6,uVar5);
          uVar5 = _reent_stderr();
          httpdSetErrorLog(iVar6,uVar5);
          httpdSetFileBase(iVar6,__path);
          httpdAddCContent(iVar6,DAT_00013888,DAT_00013858 /* index.html */,1,0,DAT_00013884);
          FUN_000130a0(iVar6,__path,uVar7);
          do {
            while( true ) {
              while( true ) {
                iVar2 = httpdGetConnection(iVar6,0);
                if (iVar2 != 0) break;
                pFVar3 = (FILE *)_reent_stderr();
                fprintf(pFVar3,DAT_0001388c /* False Alarm ... \n */);
              }
              if (-1 < iVar2) break;
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00013890 /* Error ... \n */);
            }
            iVar2 = httpdReadRequest(iVar6);
            if (-1 < iVar2) {
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00013894 /* httpdProcessRequest: %s\n */,iVar6 + 0x1440);
              httpdProcessRequest(iVar6);
            }
            httpdEndRequest(iVar6);
          } while( true );
        }
        perror(DAT_00013880 /* Can't create server */);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pFVar3 = (FILE *)_reent_stderr();
      pcVar4 = DAT_00013878 /* cannot resolve default page\n */;
    }
    fprintf(pFVar3,pcVar4);
    return 0xffffffff;
  }
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00013860 /* usage: [-h <host IP>] [ -p <port >] [-r <document root>]\n */);
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00013864 /* \nLibHTTPD version %s\n\n */,DAT_00013868 /* 1.3 */);
                    /* WARNING: Subroutine does not return */
  exit(1);
}


