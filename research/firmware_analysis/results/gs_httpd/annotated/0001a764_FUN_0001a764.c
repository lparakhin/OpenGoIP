/* 0001a764 FUN_0001a764 */

undefined4 FUN_0001a764(undefined4 param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_12c [14];
  char acStack_11e [7];
  char acStack_117 [6];
  char acStack_111 [229];
  
  pFVar2 = (FILE *)_reent_stderr();
  fprintf(pFVar2,DAT_0001a8e8 /* boundary: "%s"\n */,param_2);
  do {
    iVar3 = FUN_0001a640(param_1,acStack_12c,0x100);
    if (iVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001a900 /* readline failed!\n */;
      goto LAB_0001a90c;
    }
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_0001a8ec /* readline: "%s"\n */,acStack_12c);
    pcVar4 = strstr(acStack_12c,param_2);
  } while (pcVar4 == (char *)0x0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    while( true ) {
      iVar3 = FUN_0001a640(param_1,acStack_12c,0x100);
      if (iVar3 < 1) break;
      iVar3 = strncasecmp(acStack_12c,DAT_0001a8f0 /* Content-Type:  */,0xe);
      if (iVar3 == 0) {
        strcpy(param_4,acStack_11e);
      }
      else {
        iVar3 = strncasecmp(acStack_12c,DAT_0001a8f4 /* Content-Transfer-Encoding:  */,0x1b);
        if (iVar3 == 0) {
          strcpy(param_5,acStack_111);
        }
        else {
          iVar3 = strncasecmp(acStack_12c,DAT_0001a8f8 /* Content-Disposition:  */,0x15);
          if ((iVar3 == 0) && (pcVar4 = strstr(acStack_117,DAT_0001a8fc /* name= */), pcVar4 != (char *)0x0)) {
            pcVar6 = pcVar4 + 5;
            if (pcVar4[5] == '\"') {
              pcVar6 = pcVar4 + 6;
            }
            iVar3 = 0;
            cVar1 = *pcVar6;
            while ((cVar1 != '\0' && cVar1 != '\"' && (cVar1 != ';'))) {
              *(char *)(param_3 + iVar3) = *pcVar6;
              pcVar6 = pcVar6 + 1;
              iVar3 = iVar3 + 1;
              cVar1 = *pcVar6;
            }
            *(undefined1 *)(param_3 + iVar3) = 0;
          }
        }
      }
    }
    if (iVar3 < 0) {
      pFVar2 = (FILE *)_reent_stderr();
      pcVar4 = DAT_0001a918 /* readline failed 2!\n */;
LAB_0001a90c:
      fprintf(pFVar2,pcVar4);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


