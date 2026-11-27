/* 00025c30 keycode_conver */

char keycode_conver(char param_1)

{
  char cVar1;
  
  cVar1 = '\v';
  if (param_1 != '#') {
    cVar1 = '\n';
    if (param_1 != '*') {
      cVar1 = param_1 + -0x30;
    }
  }
  return cVar1;
}


