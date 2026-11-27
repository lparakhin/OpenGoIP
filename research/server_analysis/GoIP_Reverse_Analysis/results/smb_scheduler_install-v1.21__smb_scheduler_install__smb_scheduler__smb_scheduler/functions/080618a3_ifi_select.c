/* FUNCTION ifi_select @ 080618a3 */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  void *pvVar3;
  char *local_1c;
  char *local_18;
  char *local_10;
  
  local_10 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_1c = (char *)0x0;
  }
  else {
    if ((*param_2 == 2) && (__s2 = (char *)findsaddr(param_2), __s2 != (char *)0x0)) {
      for (local_18 = pcVar1; local_18 != (char *)0x0; local_18 = *(char **)(local_18 + 0x2c)) {
        iVar2 = strcmp(local_18,__s2);
        if (iVar2 == 0) {
          local_10 = malloc(0x30);
          if (local_10 != (char *)0x0) {
            bzero(local_10,0x30);
            strcpy(local_10,local_18);
            pvVar3 = malloc(0x10);
            *(void **)(local_10 + 0x1c) = pvVar3;
            sockcpy(*(undefined4 *)(local_10 + 0x1c),*(undefined4 *)(local_18 + 0x1c));
          }
          break;
        }
      }
    }
    free_ifi_info(pcVar1);
    local_1c = local_10;
  }
  return local_1c;
}



