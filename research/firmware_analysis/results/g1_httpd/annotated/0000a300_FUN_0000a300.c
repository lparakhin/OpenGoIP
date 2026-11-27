/* 0000a300 FUN_0000a300 */

char * FUN_0000a300(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *param_1;
  if (cVar1 == '=') {
    uVar2 = 0x81;
  }
  else if ((cVar1 == '!') && (param_1[1] == '=')) {
    param_1 = param_1 + 1;
    uVar2 = 0x82;
  }
  else if (cVar1 == '+') {
    uVar2 = 0x87;
  }
  else if (cVar1 == '-') {
    if (param_1[1] == 'g') {
      if (param_1[2] == 'e') {
        param_1 = param_1 + 2;
        uVar2 = 0x83;
      }
      else {
        if (param_1[2] == 't') {
          param_1 = param_1 + 2;
        }
        else {
          param_1 = param_1 + 1;
        }
        uVar2 = 0x84;
      }
    }
    else if (param_1[1] == 'l') {
      if (param_1[2] == 'e') {
        param_1 = param_1 + 2;
        uVar2 = 0x85;
      }
      else {
        if (param_1[2] == 't') {
          param_1 = param_1 + 2;
        }
        else {
          param_1 = param_1 + 1;
        }
        uVar2 = 0x86;
      }
    }
    else {
      uVar2 = 0x88;
    }
  }
  else if (cVar1 == '*') {
    uVar2 = 0x89;
  }
  else if (cVar1 == '/') {
    uVar2 = 0x8a;
  }
  else {
    if (cVar1 != '#') {
      return (char *)0x0;
    }
    uVar2 = 0x8b;
  }
  *param_2 = uVar2;
  return param_1 + 1;
}


