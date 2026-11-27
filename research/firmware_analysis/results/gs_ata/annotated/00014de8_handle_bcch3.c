/* 00014de8 handle_bcch3 */

void handle_bcch3(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  *pcVar1 = '\0';
  uVar2 = strtoul(param_2 + 7,(char **)0x0,0);
  if (uVar2 != DAT_00014e44) {
    return;
  }
  basest_unlock(*param_1,1);
  return;
}


