/* 0000fc0c FUN_0000fc0c */

void FUN_0000fc0c(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *__dest;
  char *pcVar3;
  char local_4c [52];
  
  __dest = local_4c;
  if (param_2 != (char *)0x0) {
    memset(local_4c,0,0x32);
    pcVar3 = (char *)0x0;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      if (cVar1 == '=') {
        *__dest = '\0';
        pcVar3 = param_2 + 1;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = FUN_0000fafc(pcVar3);
        FUN_0000dc70(param_1,local_4c,uVar2);
        __dest = local_4c;
        pcVar3 = (char *)0x0;
      }
      else if (pcVar3 == (char *)0x0) {
        *__dest = cVar1;
        if (*__dest == '.') {
          memcpy(__dest,DAT_0000fd0c /* "_dot_" */,6);
          __dest = __dest + 5;
        }
        else {
          __dest = __dest + 1;
        }
      }
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    *param_2 = '\0';
    uVar2 = FUN_0000fafc(pcVar3);
    FUN_0000dc70(param_1,local_4c,uVar2);
  }
  return;
}


