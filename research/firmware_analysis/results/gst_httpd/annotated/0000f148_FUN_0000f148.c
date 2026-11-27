/* 0000f148 FUN_0000f148 */

void FUN_0000f148(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *__dest;
  char *pcVar4;
  char local_54 [56];
  
  if (param_2 != (char *)0x0) {
    memset(local_54,0,0x32);
    __dest = local_54;
    pcVar4 = (char *)0x0;
    while( true ) {
      pcVar3 = param_2 + 1;
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      if (cVar1 == '=') {
        *__dest = '\0';
        param_2 = pcVar3;
        pcVar4 = pcVar3;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = FUN_0000f05c(pcVar4);
        FUN_0000d384(param_1,local_54,uVar2);
        pcVar4 = (char *)0x0;
        param_2 = pcVar3;
        __dest = local_54;
      }
      else {
        param_2 = pcVar3;
        if (pcVar4 == (char *)0x0) {
          *__dest = cVar1;
          if (cVar1 == '.') {
            strcpy(__dest,DAT_0000f21c /* "_dot_" */);
            __dest = __dest + 5;
          }
          else {
            __dest = __dest + 1;
          }
        }
      }
    }
    *param_2 = '\0';
    uVar2 = FUN_0000f05c(pcVar4);
    FUN_0000d384(param_1,local_54,uVar2);
  }
  return;
}


