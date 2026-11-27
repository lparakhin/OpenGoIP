/* 000168a0 FUN_000168a0 */

void FUN_000168a0(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(char *)(param_1 + 0x174) == '\0') {
    send_simdata_buffer();
    gsm_write(param_1,param_2);
    return;
  }
  pcVar1 = strdup(param_2);
  datalist_append(*(undefined4 *)(param_1 + 0x14c),pcVar1);
  return;
}


