/* 00047334 conn_readline */

undefined1 * conn_readline(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_3 < 2 || param_2 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar1 = conn_readchar(param_1);
  if (iVar1 == -1) {
    return (undefined1 *)0x0;
  }
  puVar3 = param_2;
  puVar2 = param_2;
  if (iVar1 != 10) {
    do {
      param_3 = param_3 + -1;
      puVar3 = puVar2 + 1;
      *puVar2 = (char)iVar1;
      if (param_3 < 2) break;
      iVar1 = conn_readchar(param_1);
      puVar2 = puVar3;
    } while (iVar1 != 10 && iVar1 != -1);
  }
  if ((param_2 < puVar3) && (puVar3[-1] == '\r')) {
    puVar3 = puVar3 + -1;
  }
  *puVar3 = 0;
  return param_2;
}


