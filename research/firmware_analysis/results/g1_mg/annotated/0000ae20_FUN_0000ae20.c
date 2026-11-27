/* 0000ae20 FUN_0000ae20 */

void FUN_0000ae20(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = strncmp(param_1,DAT_0000aea4 /* "unix:" */,5);
  pcVar3 = param_1 + 5;
  if (iVar1 != 0) {
    iVar1 = strncmp(param_1,DAT_0000aea8 /* "tcp:" */,4);
    if (iVar1 == 0) {
      FUN_0000ad18(param_1 + 4);
      return;
    }
    pcVar2 = strchr(param_1,0x2f);
    pcVar3 = param_1;
    if (pcVar2 == (char *)0x0) {
      FUN_0000ad18(param_1);
      return;
    }
  }
  FUN_0000acf8(pcVar3);
  return;
}


