/* FUNCTION parse_args @ 0805cc03 */

int parse_args(int param_1,int param_2,undefined4 param_3)

{
  uchar *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t local_14;
  uchar *local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = local_8 + 1;
          if (param_1 <= iVar3) {
            return 0;
          }
          pcVar2 = *(char **)(iVar3 * 4 + param_2);
          if (*pcVar2 == '-') break;
          iVar6 = find_option(param_3,0,0);
          if (*(int *)(iVar6 + 0xc) == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(iVar6,*(undefined4 *)(iVar3 * 4 + param_2));
          local_8 = iVar3;
        }
        local_c = (uchar *)(pcVar2 + 1);
        if (*local_c == '-') break;
        local_8 = iVar3;
        if (*local_c == '\0') {
          iVar6 = find_option(param_3,0,0);
          if (*(int *)(iVar6 + 0xc) == 0) {
            fprintf(stderr,"Warning: no argument needed!\n");
          }
          setopt_arg(iVar6,*(undefined4 *)(iVar3 * 4 + param_2));
        }
        else {
          while (*local_c != '\0') {
            puVar1 = local_c + 1;
            iVar3 = find_option_short(param_3,(int)(char)*local_c);
            if (iVar3 == 0) {
              return local_8;
            }
            if ((*(uint *)(iVar3 + 0xc) & 0xffffff7f) == 0) {
              iVar3 = setopt_arg(iVar3,&DAT_08065ad8);
              local_c = puVar1;
              if (iVar3 < 0) {
                return -1;
              }
            }
            else {
              if ((*puVar1 != '\0') || (param_1 <= local_8 + 1)) {
                fprintf(stderr,"option \"-%c\" require an argument\n",*local_c);
                return -1;
              }
              local_8 = local_8 + 1;
              setopt_arg(iVar3,*(undefined4 *)(local_8 * 4 + param_2));
              local_c = puVar1;
            }
          }
        }
      }
      pcVar2 = pcVar2 + 2;
      if (*pcVar2 != '\0') break;
      local_8 = local_8 + 2;
      if (local_8 < param_1) {
        iVar3 = find_option(param_3,0,0);
        if (*(int *)(iVar3 + 0xc) == 0) {
          fprintf(stderr,"Warning: no argument needed!\n");
        }
        setopt_arg(iVar3,*(undefined4 *)(local_8 * 4 + param_2));
      }
    }
    pcVar4 = strchr(pcVar2,0x3d);
    if (pcVar4 == (char *)0x0) {
      local_14 = strlen(pcVar2);
    }
    else {
      local_14 = (int)pcVar4 - (int)pcVar2;
    }
    puVar5 = (undefined4 *)find_option(param_3,pcVar2,local_14);
    if (puVar5 == (undefined4 *)0x0) break;
    if ((puVar5[3] & 0xffffff7f) == 0) {
      if (pcVar4 != (char *)0x0) {
        fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",(char *)*puVar5);
      }
      iVar6 = setopt_arg(puVar5,0);
      local_8 = iVar3;
      if (iVar6 < 0) {
        return -1;
      }
    }
    else if (pcVar4 == (char *)0x0) {
      local_8 = local_8 + 2;
      if ((local_8 == param_1) ||
         ((**(char **)(local_8 * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_8 * 4 + param_2) + 1) != '\0')))) {
        fprintf(stderr,"option \"%s\" require an argument\n",*(char **)(local_8 * 4 + param_2));
        return -1;
      }
      iVar3 = setopt_arg(puVar5,*(undefined4 *)(local_8 * 4 + param_2));
      if (iVar3 < 0) {
        return -1;
      }
    }
    else {
      iVar6 = setopt_arg(puVar5,pcVar4 + 1);
      local_8 = iVar3;
      if (iVar6 < 0) {
        return -1;
      }
    }
  }
  return iVar3;
}



