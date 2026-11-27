/* 0002ca58 FUN_0002ca58 */

undefined4 FUN_0002ca58(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined3 local_8c;
  undefined1 uStack_89;
  char acStack_88 [124];
  
  pcVar2 = (char *)FUN_00040e80(DAT_0002cb88);
  pcVar2 = strdup(pcVar2);
  FUN_0003e1e4(0,DAT_0002cb90 /* "init_tz" */,DAT_0002cb94 /* "main.c" */,DAT_0002cb98,DAT_0002cb8c /* "init time zone: %s" */,pcVar2);
  if ((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) {
    FUN_0003e40c(0,DAT_0002cb90 /* "init_tz" */,DAT_0002cb94 /* "main.c" */,DAT_0002cb9c);
  }
  else {
    if (cVar1 == '-' || cVar1 == '+') {
      if (*pcVar2 == '+') {
        uVar5 = 0x2d;
      }
      else {
        uVar5 = 0x2b;
      }
      _local_8c = CONCAT13(uVar5,(int3)DAT_0002cba0);
      strcpy(acStack_88,pcVar2 + 1);
      free(pcVar2);
      pcVar2 = strdup((char *)&local_8c);
    }
    else {
      pcVar3 = strchr(pcVar2,0x2b);
      pcVar4 = strchr(pcVar2,0x2d);
      if (pcVar3 == (char *)0x0) {
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '+';
        }
      }
      else {
        *pcVar3 = '-';
      }
    }
    FUN_0003e1e4(0,DAT_0002cb90 /* "init_tz" */,DAT_0002cb94 /* "main.c" */,DAT_0002cba8,DAT_0002cba4 /* "set time zone: %s" */,pcVar2);
    setenv(DAT_0002cb88,pcVar2,0);
    tzset();
    free(pcVar2);
  }
  return 0;
}


