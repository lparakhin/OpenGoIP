/* 00024770 FUN_00024770 */

int FUN_00024770(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  
  if (*param_3 != '\0') {
    param_2 = param_3;
  }
  sVar1 = strlen(param_2);
  if (sVar1 != 0) {
    for (; 0 < (int)sVar1; sVar1 = sVar1 - sVar3) {
      pcVar2 = strchr(param_2,0x7c);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      if (*param_2 == '\0') {
        return -1;
      }
      sVar3 = strlen(param_2);
      iVar4 = FUN_00024454(param_1,param_2);
      if (-1 < iVar4) {
        return iVar4;
      }
      if (pcVar2 == (char *)0x0) {
        return -1;
      }
      param_2 = pcVar2 + 1;
    }
  }
  return -1;
}


