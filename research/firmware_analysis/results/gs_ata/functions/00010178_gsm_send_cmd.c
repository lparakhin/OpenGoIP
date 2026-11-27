/* 00010178 gsm_send_cmd */

void gsm_send_cmd(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1000;
  stop_timer(*(undefined4 *)(param_1 + 0x114));
  if ((*(int *)(param_1 + 0x168) == 0) &&
     (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x148)), iVar1 != 0)) {
    puVar2 = (undefined4 *)datalist_itdata();
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    if (puVar2[4] == 0) {
      if (*(char *)(puVar2 + 3) == '\0') {
        gsm_write(param_1,*puVar2);
      }
      else {
        gsm_write2(param_1);
      }
    }
    else {
      gsm_write3(param_1,*puVar2,puVar2[4],*(char *)(puVar2 + 3));
    }
    uVar4 = puVar2[1];
    if ((char *)puVar2[2] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[2]);
      *(char **)(param_1 + 0x168) = pcVar3;
      pcVar3 = strdup((char *)*puVar2);
      *(char **)(param_1 + 0x16c) = pcVar3;
      start_timer(*(undefined4 *)(param_1 + 0x118),0xffffffff);
    }
    if ((char *)puVar2[5] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[5]);
      *(char **)(param_1 + 0x170) = pcVar3;
    }
    datalist_remove_data(*(undefined4 *)(param_1 + 0x148),puVar2);
    cmd_destory(puVar2);
  }
  set_timer_interval(*(undefined4 *)(param_1 + 0x114),uVar4);
  start_timer(*(undefined4 *)(param_1 + 0x114),1);
  return;
}


