/* 00014ab4 httpdAddVariable */

undefined4 httpdAddVariable(int param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  undefined4 *__s;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*param_2 == '\t' || *param_2 == ' ') {
    do {
      param_2 = param_2 + 1;
    } while (*param_2 == '\t' || *param_2 == ' ');
  }
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar2 = strdup(param_2);
  *__s = pcVar2;
  pcVar2 = strdup(param_3);
  puVar4 = *(undefined4 **)(param_1 + DAT_00014b8c);
  __s[1] = pcVar2;
  puVar5 = (undefined4 *)0x0;
  while( true ) {
    puVar1 = puVar4;
    if (puVar1 == (undefined4 *)0x0) {
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + DAT_00014b8c) = __s;
      }
      else {
        puVar5[3] = __s;
      }
      return 0;
    }
    iVar3 = strcmp((char *)*puVar1,param_2);
    if (iVar3 == 0) break;
    puVar4 = (undefined4 *)puVar1[3];
    puVar5 = puVar1;
  }
  while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    puVar1 = (undefined4 *)puVar4[2];
  }
  puVar5[2] = __s;
  return 0;
}


