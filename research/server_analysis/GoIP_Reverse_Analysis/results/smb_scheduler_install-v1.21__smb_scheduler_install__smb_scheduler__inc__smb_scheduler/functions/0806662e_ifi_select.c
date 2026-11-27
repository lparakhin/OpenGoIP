/* FUNCTION ifi_select @ 0806662e */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *local_1c;
  char *local_14;
  char *local_c;
  
  local_14 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_1c = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      pcVar2 = (char *)findsaddr(param_2);
      if (pcVar2 != (char *)0x0) {
        for (local_c = pcVar1; local_c != (char *)0x0; local_c = *(char **)(local_c + 0x2c)) {
          iVar3 = strcmp(local_c,pcVar2);
          if (iVar3 == 0) {
            local_14 = malloc(0x30);
            if (local_14 != (char *)0x0) {
              pcVar2 = local_14;
              for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                pcVar2[0] = '\0';
                pcVar2[1] = '\0';
                pcVar2[2] = '\0';
                pcVar2[3] = '\0';
                pcVar2 = pcVar2 + 4;
              }
              strcpy(local_14,local_c);
              pvVar4 = malloc(0x10);
              *(void **)(local_14 + 0x1c) = pvVar4;
              sockcpy(*(undefined4 *)(local_14 + 0x1c),*(undefined4 *)(local_c + 0x1c));
            }
            break;
          }
        }
      }
    }
    free_ifi_info(pcVar1);
    local_1c = local_14;
  }
  return local_1c;
}



