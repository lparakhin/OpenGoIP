/* 00009fe8 FUN_00009fe8 */

char * FUN_00009fe8(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  cVar1 = *param_1;
  if (cVar1 == '=') {
    uVar3 = 0x81;
  }
  else {
    if (cVar1 == '!') {
      if (param_1[1] != '=') {
        return (char *)0x0;
      }
      uVar3 = 0x82;
LAB_0000a08c:
      param_1 = param_1 + 1;
      *param_2 = uVar3;
      goto LAB_0000a0c0;
    }
    if (cVar1 == '+') {
      uVar3 = 0x87;
    }
    else if (cVar1 == '-') {
      if (param_1[1] == 'g') {
        pcVar2 = param_1 + 2;
        if (*pcVar2 == 'e') {
          uVar3 = 0x83;
          param_1 = pcVar2;
        }
        else {
          if (*pcVar2 != 't') {
            uVar3 = 0x84;
            goto LAB_0000a08c;
          }
          uVar3 = 0x84;
          param_1 = pcVar2;
        }
      }
      else if (param_1[1] == 'l') {
        pcVar2 = param_1 + 2;
        if (*pcVar2 == 'e') {
          uVar3 = 0x85;
          param_1 = pcVar2;
        }
        else {
          if (*pcVar2 != 't') {
            uVar3 = 0x86;
            goto LAB_0000a08c;
          }
          uVar3 = 0x86;
          param_1 = pcVar2;
        }
      }
      else {
        uVar3 = 0x88;
      }
    }
    else if (cVar1 == '*') {
      uVar3 = 0x89;
    }
    else if (cVar1 == '/') {
      uVar3 = 0x8a;
    }
    else {
      if (cVar1 != '#') {
        return (char *)0x0;
      }
      uVar3 = 0x8b;
    }
  }
  *param_2 = uVar3;
LAB_0000a0c0:
  return param_1 + 1;
}


