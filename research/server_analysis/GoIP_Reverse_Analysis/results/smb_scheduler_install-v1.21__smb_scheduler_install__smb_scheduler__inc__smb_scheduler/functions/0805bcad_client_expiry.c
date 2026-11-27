/* FUNCTION client_expiry @ 0805bcad */

void client_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_1c;
  int local_18;
  
  iVar1 = *param_1;
  if ((*(char *)((int)param_1 + 0x32) == '\x01') && ((char)param_1[0x29] == '\x03')) {
    iVar2 = get_dev(iVar1,param_1[10],1);
    if (*(int *)(iVar2 + 0x30) != 0) {
      free(*(void **)(iVar2 + 0x30));
    }
    *(undefined4 *)(iVar2 + 0x30) = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    local_1c = param_1[10];
  }
  else {
    local_1c = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_18 = param_1[10];
  }
  else {
    local_18 = 0;
  }
  send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_18,local_1c,"client_expiry"
                );
  cli_expiry(param_1);
  return;
}



