/* 0004df90 FUN_0004df90 */

char FUN_0004df90(char *param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = '\0';
  for (; param_2 != 0; param_2 = param_2 - 1 & 0xff) {
    cVar1 = cVar1 + *param_1;
    param_1 = param_1 + 1;
  }
  return -cVar1;
}


