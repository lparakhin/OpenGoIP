/* 0001cef8 strto16bit */

int strto16bit(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    *param_1 = *param_2;
    param_1[1] = '\0';
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  param_1[1] = '\0';
  return iVar2;
}


