/* 00009d80 FUN_00009d80 */

undefined4 FUN_00009d80(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  int local_1c;
  int local_18;
  
  switch(param_1) {
  case 0x81:
  case 0x83:
  case 0x85:
    iVar1 = strncmp(param_2,param_3,DAT_0000a018);
    if (iVar1 == 0) {
      cVar2 = '1';
LAB_00009e18:
      *param_4 = cVar2;
      param_4[1] = '\0';
      return 0;
    }
    break;
  case 0x82:
    iVar1 = strncmp(param_2,param_3,DAT_0000a018);
    if (iVar1 == 0) {
      cVar2 = '0';
      goto LAB_00009e18;
    }
    break;
  case 0x8b:
    strcpy(param_4,param_2);
    strcat(param_4,param_3);
    return 0;
  }
  FUN_0001666c(param_2);
  FUN_0001666c(param_3);
  iVar1 = FUN_00009d18(param_2,&local_18);
  if ((iVar1 < 0) || (iVar1 = FUN_00009d18(param_3,&local_1c), iVar1 < 0)) {
    if (param_1 == 0x81) {
      cVar2 = '0';
    }
    else {
      if (param_1 != 0x82) {
        return 0xffffffff;
      }
      cVar2 = '1';
    }
    *param_4 = cVar2;
    param_4[1] = '\0';
    return 0;
  }
  if (param_1 != 0x85) {
    if (param_1 < 0x86) {
      if (param_1 != 0x82) {
        if (param_1 < 0x83) {
          if ((param_1 != 0xc) && (param_1 != 0x81)) {
            return 0xffffffff;
          }
        }
        else if ((param_1 != 0x83) && (param_1 != 0x84)) {
          return 0xffffffff;
        }
      }
    }
    else if (param_1 != 0x88) {
      if (param_1 < 0x89) {
        if ((param_1 != 0x86) && (param_1 != 0x87)) {
          return 0xffffffff;
        }
      }
      else if (param_1 != 0x89) {
        if (param_1 != 0x8a) {
          return 0xffffffff;
        }
        FUN_000168a0(local_18,local_1c);
      }
    }
  }
  sprintf(param_4,DAT_0000a01c);
  return 0;
}


