/* FUNCTION gen_num @ 08059d9b */

char * gen_num(char *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *local_5c;
  char cStack_4d;
  undefined4 local_4c [16];
  char *local_c;
  
  puVar4 = local_4c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    local_5c = param_1;
  }
  else {
    local_c = strstr(param_1,param_2);
    if (local_c == (char *)0x0) {
      strcpy((char *)local_4c,param_1);
    }
    else {
      uVar3 = 0xffffffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *param_2;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      sprintf((char *)local_4c,"%s%s",param_3,local_c + (~uVar3 - 2));
    }
    local_5c = (char *)local_4c;
    if (param_4 != 0) {
      uVar3 = 0xffffffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *param_3;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      local_5c = local_5c + (~uVar3 - 1);
    }
  }
  return local_5c;
}



