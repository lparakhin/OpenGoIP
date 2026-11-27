/* 00018630 ifi_select */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  void *pvVar3;
  char *local_30;
  char *local_2c;
  char *local_24;
  
  local_24 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_30 = (char *)0x0;
  }
  else {
    if ((*param_2 == 2) &&
       (__s2 = (char *)findsaddr(param_2), local_2c = pcVar1, __s2 != (char *)0x0)) {
      for (; local_2c != (char *)0x0; local_2c = *(char **)(local_2c + 0x2c)) {
        iVar2 = strcmp(local_2c,__s2);
        if (iVar2 == 0) {
          local_24 = (char *)malloc(0x30);
          if (local_24 != (char *)0x0) {
            memset(local_24,0,0x30);
            strcpy(local_24,local_2c);
            pvVar3 = malloc(0x10);
            *(void **)(local_24 + 0x1c) = pvVar3;
            sockcpy(*(undefined4 *)(local_24 + 0x1c),*(undefined4 *)(local_2c + 0x1c));
          }
          break;
        }
      }
    }
    free_ifi_info(pcVar1);
    local_30 = local_24;
  }
  return local_30;
}


