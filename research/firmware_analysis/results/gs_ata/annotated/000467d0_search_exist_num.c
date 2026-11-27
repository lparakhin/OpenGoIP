/* 000467d0 search_exist_num */

int search_exist_num(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = datalist_first();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = datalist_itdata(iVar1);
    iVar3 = strcmp(*(char **)(iVar2 + 8),param_2);
    if (iVar3 == 0) break;
    iVar1 = datalist_next(iVar1);
  }
  return iVar2;
}


