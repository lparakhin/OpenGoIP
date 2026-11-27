/* 0000d384 FUN_0000d384 */

undefined4 FUN_0000d384(int param_1,char *param_2,char *param_3)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  char *__s_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  do {
    __s_00 = param_2;
    param_2 = __s_00 + 1;
  } while (*__s_00 == ' ' || *__s_00 == '\t');
  __s = (undefined4 *)malloc(0x10);
  memset(__s,0,0x10);
  pcVar1 = strdup(__s_00);
  *__s = pcVar1;
  pcVar1 = strdup(param_3);
  iVar2 = DAT_0000d444;
  __s[1] = pcVar1;
  puVar4 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(param_1 + iVar2);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + DAT_0000d444) = __s;
      }
      else {
        puVar4[3] = __s;
      }
      return 0;
    }
    iVar2 = strcmp((char *)*puVar3,__s_00);
    if (iVar2 == 0) break;
    puVar4 = puVar3;
    puVar3 = (undefined4 *)puVar3[3];
  }
  do {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)puVar4[2];
  } while (puVar3 != (undefined4 *)0x0);
  puVar4[2] = __s;
  return 0;
}


