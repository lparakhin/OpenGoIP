/* 00021448 FUN_00021448 */

void FUN_00021448(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x5c4);
  iVar1 = strncmp((char *)(iVar2 + 0x210),DAT_0002149c /* "G610" */,4);
  if ((iVar1 != 0) && (*DAT_000214a0 == 0)) {
    return;
  }
  if (*DAT_000214a4 != 0) {
    return;
  }
  FUN_00009d30(iVar2,DAT_000214a8 /* "AT+CLCC=1" */,0xffffffff);
  return;
}


