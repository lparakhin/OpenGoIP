/* 00017e00 file_input_open */

undefined4 * file_input_open(char *param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *__s;
  
  iVar1 = access(param_1,4);
  if (iVar1 < 0) {
    return (undefined4 *)0x0;
  }
  pFVar2 = fopen(param_1,DAT_00017ea4);
  puVar3 = (undefined4 *)malloc(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    pcVar4 = strrchr(param_1,0x2f);
    if (pcVar4 == (char *)0x0) {
      __s = param_1;
      param_1 = (char *)0x0;
    }
    else {
      __s = pcVar4 + 1;
      *pcVar4 = '\0';
    }
    puVar3[4] = pFVar2;
    puVar3[3] = 0;
    pcVar4 = strdup(__s);
    puVar3[1] = pcVar4;
    if (param_1 != (char *)0x0) {
      pcVar4 = strdup(param_1);
      puVar3[2] = pcVar4;
    }
    *puVar3 = DAT_00017ea8;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


