/* 0000dc9c FUN_0000dc9c */

undefined4 FUN_0000dc9c(int param_1,char *param_2,char *param_3)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*param_2 == '\t' || *param_2 == ' ') {
    do {
      param_2 = param_2 + 1;
    } while (*param_2 == '\t' || *param_2 == ' ');
  }
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar1 = strdup(param_2);
  *__s = pcVar1;
  pcVar1 = strdup(param_3);
  puVar3 = *(undefined4 **)(param_1 + DAT_0000dd68);
  __s[1] = pcVar1;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = puVar3;
      iVar2 = strcmp((char *)*puVar4,param_2);
      if (iVar2 == 0) {
        do {
          puVar3 = puVar4;
          puVar4 = (undefined4 *)puVar3[2];
        } while (puVar4 != (undefined4 *)0x0);
        puVar3[2] = __s;
        return 0;
      }
      puVar3 = (undefined4 *)puVar4[3];
    } while ((undefined4 *)puVar4[3] != (undefined4 *)0x0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[3] = __s;
      return 0;
    }
  }
  *(undefined4 **)(param_1 + DAT_0000dd68) = __s;
  return 0;
}


