/* 00012704 FUN_00012704 */

int FUN_00012704(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_128 [14];
  char acStack_11a [7];
  char acStack_113 [6];
  char acStack_10d [233];
  
  do {
    iVar2 = FUN_000125f4(param_1,acStack_128,0x100);
    pcVar3 = DAT_00012864 /* "readline failed!\n" */;
    if (iVar2 < 0) goto LAB_00012844;
    pcVar3 = strstr(acStack_128,param_2);
  } while (pcVar3 == (char *)0x0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    while( true ) {
      iVar2 = FUN_000125f4(param_1,acStack_128,0x100);
      if (iVar2 < 1) break;
      iVar2 = strncasecmp(acStack_128,DAT_00012868 /* "Content-Type: " */,0xe);
      pcVar3 = param_4;
      pcVar4 = acStack_11a;
      if ((iVar2 == 0) ||
         (iVar2 = strncasecmp(acStack_128,DAT_0001286c /* "Content-Transfer-Encoding: " */,0x1b), pcVar3 = param_5, pcVar4 = acStack_10d
         , iVar2 == 0)) {
        strcpy(pcVar3,pcVar4);
      }
      else {
        iVar2 = strncasecmp(acStack_128,DAT_00012870 /* "Content-Disposition: " */,0x15);
        if ((iVar2 == 0) && (pcVar3 = strstr(acStack_113,DAT_00012874 /* "name=" */), pcVar3 != (char *)0x0)) {
          pcVar4 = pcVar3 + 5;
          if (pcVar3[5] == '\"') {
            pcVar4 = pcVar3 + 6;
          }
          for (iVar2 = 0; (cVar1 = pcVar4[iVar2], cVar1 != '\"' && cVar1 != '\0' && (cVar1 != ';'));
              iVar2 = iVar2 + 1) {
            *(char *)(param_3 + iVar2) = cVar1;
          }
          *(undefined1 *)(param_3 + iVar2) = 0;
        }
      }
    }
    pcVar3 = DAT_00012878 /* "readline failed 2!\n" */;
    if (iVar2 != 0) {
LAB_00012844:
      fputs(pcVar3,(FILE *)*DAT_0001287c);
      iVar2 = -1;
    }
  }
  return iVar2;
}


