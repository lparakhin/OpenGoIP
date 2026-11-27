/* 00013520 FUN_00013520 */

undefined4 FUN_00013520(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  FILE *__stream;
  char acStack_120 [14];
  char acStack_112 [7];
  char acStack_10b [6];
  char acStack_105 [229];
  
  do {
    iVar2 = FUN_00013408(param_1,acStack_120,0x100);
    if (iVar2 < 0) {
      __stream = (FILE *)*DAT_000136b8;
      pcVar3 = DAT_000136c0 /* "readline failed!\n" */;
      goto LAB_00013690;
    }
    pcVar3 = strstr(acStack_120,param_2);
  } while (pcVar3 == (char *)0x0);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    while( true ) {
      iVar2 = FUN_00013408(param_1,acStack_120,0x100);
      if (iVar2 < 1) break;
      iVar2 = strncasecmp(acStack_120,DAT_000136a8 /* "Content-Type: " */,0xe);
      if (iVar2 == 0) {
        pcVar4 = acStack_112;
        pcVar3 = param_4;
LAB_000135c0:
        strcpy(pcVar3,pcVar4);
      }
      else {
        iVar2 = strncasecmp(acStack_120,DAT_000136ac /* "Content-Transfer-Encoding: " */,0x1b);
        if (iVar2 == 0) {
          pcVar4 = acStack_105;
          pcVar3 = param_5;
          goto LAB_000135c0;
        }
        iVar2 = strncasecmp(acStack_120,DAT_000136b0 /* "Content-Disposition: " */,0x15);
        if ((iVar2 == 0) && (pcVar3 = strstr(acStack_10b,DAT_000136b4 /* "name=" */), pcVar3 != (char *)0x0)) {
          pcVar4 = pcVar3 + 5;
          if (pcVar3[5] == '\"') {
            pcVar4 = pcVar3 + 6;
          }
          cVar1 = *pcVar4;
          iVar2 = 0;
          if (cVar1 != '\0' && cVar1 != '\"') {
            do {
              if (cVar1 == ';') break;
              *(char *)(param_3 + iVar2) = cVar1;
              iVar2 = iVar2 + 1;
              pcVar4 = pcVar4 + 1;
              cVar1 = *pcVar4;
            } while (cVar1 != '\0' && cVar1 != '\"');
          }
          *(undefined1 *)(param_3 + iVar2) = 0;
        }
      }
    }
    if (iVar2 < 0) {
      __stream = (FILE *)*DAT_000136b8;
      pcVar3 = DAT_000136bc /* "readline failed 2!\n" */;
LAB_00013690:
      fputs(pcVar3,__stream);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


