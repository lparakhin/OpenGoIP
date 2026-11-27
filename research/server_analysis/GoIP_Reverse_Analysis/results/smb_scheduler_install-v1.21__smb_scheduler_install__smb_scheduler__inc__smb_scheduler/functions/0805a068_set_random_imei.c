/* FUNCTION set_random_imei @ 0805a068 */

void set_random_imei(undefined4 param_1,int param_2)

{
  long param3;
  long lVar1;
  char *pcVar2;
  char local_90 [128];
  int local_10;
  
  local_10 = 0;
  memset(local_90,0,0x80);
  if (*(char *)(param_2 + 0x32) == '\x01') {
    if (*(int *)(param_2 + 0x58) != 0) {
      free(*(void **)(param_2 + 0x58));
    }
    param3 = random();
    lVar1 = random();
    sprintf(local_90,"%.4d%.10d",lVar1 % 10000,param3);
    pcVar2 = strdup(local_90);
    *(char **)(param_2 + 0x58) = pcVar2;
    local_10 = get_dev(param_1,*(undefined4 *)(param_2 + 0x28),1);
    if (local_10 != 0) {
      if (*(int *)(local_10 + 0x30) != 0) {
        free(*(void **)(local_10 + 0x30));
      }
      pcVar2 = strdup(local_90);
      *(char **)(local_10 + 0x30) = pcVar2;
    }
  }
  return;
}



