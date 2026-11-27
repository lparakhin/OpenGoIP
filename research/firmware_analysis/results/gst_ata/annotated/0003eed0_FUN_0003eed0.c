/* 0003eed0 FUN_0003eed0 */

undefined4 FUN_0003eed0(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_90 [3];
  undefined1 local_8d;
  char acStack_8c [128];
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0003f010);
  pcVar2 = strdup(pcVar2);
  FUN_000520dc(0,DAT_0003f018 /* "init_tz" */,DAT_0003f01c /* "main.c" */,0x1b4,DAT_0003f014 /* "init time zone: %s" */,pcVar2);
  if ((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) {
    FUN_00052308(0,DAT_0003f018 /* "init_tz" */,DAT_0003f01c /* "main.c" */,DAT_0003f020);
  }
  else {
    if (cVar1 == '+' || cVar1 == '-') {
      strcpy(acStack_90,DAT_0003f024 /* "STD" */);
      if (cVar1 == '+') {
        local_8d = 0x2d;
      }
      else {
        local_8d = 0x2b;
      }
      strcpy(acStack_8c,pcVar2 + 1);
      free(pcVar2);
      pcVar2 = strdup(acStack_90);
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
    FUN_000520dc(0,DAT_0003f018 /* "init_tz" */,DAT_0003f01c /* "main.c" */,DAT_0003f02c,DAT_0003f028 /* "set time zone: %s" */,pcVar2);
    setenv(DAT_0003f010,pcVar2,0);
    tzset();
    free(pcVar2);
  }
  return 0;
}


