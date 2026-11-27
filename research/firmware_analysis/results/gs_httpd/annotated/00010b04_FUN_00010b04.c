/* 00010b04 FUN_00010b04 */

byte * FUN_00010b04(undefined4 param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  char *__src;
  uint uVar3;
  byte *local_28;
  
  while( true ) {
    uVar3 = (uint)*param_2;
    iVar1 = isspace(uVar3);
    if (iVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  if (uVar3 == 0x22 || uVar3 == 0x27) {
    pbVar2 = (byte *)FUN_0001096c(param_2,param_3);
    if (uVar3 != 0x22) {
      return pbVar2;
    }
    __src = (char *)gettext(param_3);
  }
  else {
    iVar1 = isdigit(uVar3);
    if (iVar1 != 0) {
      strtol((char *)param_2,(char **)&local_28,0);
      for (; param_2 < local_28; param_2 = param_2 + 1) {
        *param_3 = *param_2;
        param_3 = param_3 + 1;
      }
      *param_3 = 0;
      return param_2;
    }
    pbVar2 = (byte *)FUN_00010a34(param_2,param_3);
    if (pbVar2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    __src = (char *)csp_getvar(param_1,param_3);
    if (__src == (char *)0x0) {
      *param_3 = 0;
      return pbVar2;
    }
  }
  strncpy((char *)param_3,__src,0x100);
  return pbVar2;
}


