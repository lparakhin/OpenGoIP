/* FUNCTION dev_imei_imsi @ 0804a4e9 */

void dev_imei_imsi(int param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int local_10;
  bool local_5;
  
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    local_5 = true;
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x2c),param_3);
    local_5 = iVar2 == 0;
    free(*(void **)(iVar1 + 0x2c));
  }
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    pcVar3 = strdup(param_3);
    *(char **)(iVar1 + 0x2c) = pcVar3;
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    local_5 = (bool)(local_5 + '\x01');
  }
  else {
    iVar2 = strcmp(*(char **)(iVar1 + 0x30),param_4);
    if (iVar2 == 0) {
      local_5 = (bool)(local_5 + '\x01');
    }
    free(*(void **)(iVar1 + 0x30));
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    pcVar3 = strdup(param_4);
    *(char **)(iVar1 + 0x30) = pcVar3;
  }
  if (local_5 == false) {
    return;
  }
  cli_update(param_1,param_2,1);
  return;
}



