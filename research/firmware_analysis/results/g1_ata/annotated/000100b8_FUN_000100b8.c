/* 000100b8 FUN_000100b8 */

void FUN_000100b8(int param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  
  pcVar1 = strchr(param_2,0x2c);
  if ((pcVar1 == (char *)0x0) && (pcVar1 = strchr(param_2,0x20), pcVar1 == (char *)0x0)) {
    return;
  }
  *pcVar1 = '\0';
  uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  bVar3 = (uVar2 & 0x8000) != 0;
  if (bVar3) {
    uVar2 = uVar2 & 0x7fff;
  }
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  else if (599 < (int)uVar2) {
    uVar2 = 600;
  }
  FUN_0000ffbc(param_1,param_2,uVar2,bVar3);
  *(undefined4 *)(param_1 + 0x540) = 1;
  return;
}


