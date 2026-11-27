/* 0001175c get_file */

undefined4 get_file(char param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*DAT_000117a8 != '\0') {
    pcVar2 = DAT_000117a8 + 4;
    do {
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (DAT_000117a8[iVar1] == param_1) {
        return *(undefined4 *)pcVar2;
      }
      pcVar2 = pcVar2 + 8;
    } while (DAT_000117a8[iVar3 * 8] != '\0');
  }
  return 0;
}


