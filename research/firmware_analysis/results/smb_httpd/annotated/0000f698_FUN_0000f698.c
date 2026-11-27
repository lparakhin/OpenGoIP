/* 0000f698 FUN_0000f698 */

undefined4 FUN_0000f698(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_15;
  
  iVar3 = 0;
  pcVar2 = param_2;
  if (0 < param_3) {
    do {
      iVar1 = FUN_0000f604(param_1,&local_15);
      if (iVar1 < 1) {
        return 0;
      }
      if (local_15 == '\n') {
        *pcVar2 = '\0';
        return 1;
      }
      param_2 = pcVar2;
      if (local_15 != '\r') {
        iVar3 = iVar3 + 1;
        param_2 = pcVar2 + 1;
        *pcVar2 = local_15;
      }
      pcVar2 = param_2;
    } while (iVar3 < param_3);
  }
  *param_2 = '\0';
  return 1;
}


