/* 00047750 pack_event */

int pack_event(char *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = -1;
  if (param_1 != (char *)0x0) {
    iVar2 = add_type_line(param_1,param_2,param_2);
    strcpy(param_1 + iVar2,param_3);
    sVar1 = strlen(param_1);
    iVar2 = add_endofmsg(param_1 + sVar1);
    iVar2 = sVar1 + iVar2;
  }
  return iVar2;
}


