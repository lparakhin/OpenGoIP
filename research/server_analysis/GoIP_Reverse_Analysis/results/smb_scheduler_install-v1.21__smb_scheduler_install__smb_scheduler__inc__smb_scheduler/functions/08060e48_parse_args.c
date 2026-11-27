/* FUNCTION parse_args @ 08060e48 */

int parse_args(int param_1,int param_2,undefined4 param_3)

{
  uchar *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int local_1c;
  uchar *local_18;
  int local_10;
  
  local_1c = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar4 = local_1c + 1;
          if (param_1 <= iVar4) {
            return 0;
          }
          pcVar3 = *(char **)(iVar4 * 4 + param_2);
          if (*pcVar3 == '-') break;
          iVar7 = find_option(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
          }
          setopt_arg(iVar7,*(undefined4 *)(iVar4 * 4 + param_2));
          local_1c = iVar4;
        }
        local_18 = (uchar *)(pcVar3 + 1);
        if (*local_18 == '-') break;
        local_1c = iVar4;
        if (*local_18 == '\0') {
          iVar7 = find_option(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
          }
          setopt_arg(iVar7,*(undefined4 *)(iVar4 * 4 + param_2));
        }
        else {
          while (*local_18 != '\0') {
            puVar1 = local_18 + 1;
            iVar4 = find_option_short(param_3,(int)(char)*local_18);
            if (iVar4 == 0) {
              return local_1c;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = setopt_arg(iVar4,&DAT_0806aeb8);
              local_18 = puVar1;
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*puVar1 != '\0') || (param_1 <= local_1c + 1)) {
                fprintf(stderr,"option \"-%c\" require an argument\n",*local_18);
                return -1;
              }
              local_1c = local_1c + 1;
              setopt_arg(iVar4,*(undefined4 *)(local_1c * 4 + param_2));
              local_18 = puVar1;
            }
          }
        }
      }
      pcVar3 = pcVar3 + 2;
      if (*pcVar3 != '\0') break;
      local_1c = local_1c + 2;
      if (local_1c < param_1) {
        iVar4 = find_option(param_3,0,0);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fwrite("Warning: no argument needed!\n",1,0x1d,stderr);
        }
        setopt_arg(iVar4,*(undefined4 *)(local_1c * 4 + param_2));
      }
    }
    pcVar5 = strchr(pcVar3,0x3d);
    if (pcVar5 == (char *)0x0) {
      uVar8 = 0xffffffff;
      pcVar9 = pcVar3;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      local_10 = ~uVar8 - 1;
    }
    else {
      local_10 = (int)pcVar5 - (int)pcVar3;
    }
    puVar6 = (undefined4 *)find_option(param_3,pcVar3,local_10);
    if (puVar6 == (undefined4 *)0x0) {
      return iVar4;
    }
    if ((puVar6[3] & 0xffffff7f) == 0) {
      if (pcVar5 != (char *)0x0) {
        fprintf(stderr,"Warning: option \"--%s\" should not have an argument\n",(char *)*puVar6);
      }
      iVar7 = setopt_arg(puVar6,0);
      local_1c = iVar4;
      if (iVar7 < 0) {
        return -1;
      }
    }
    else if (pcVar5 == (char *)0x0) {
      local_1c = local_1c + 2;
      if ((local_1c == param_1) ||
         ((**(char **)(local_1c * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_1c * 4 + param_2) + 1) != '\0')))) {
        fprintf(stderr,"option \"%s\" require an argument\n",*(char **)(local_1c * 4 + param_2));
        return -1;
      }
      iVar4 = setopt_arg(puVar6,*(undefined4 *)(local_1c * 4 + param_2));
      if (iVar4 < 0) {
        return -1;
      }
    }
    else {
      iVar7 = setopt_arg(puVar6,pcVar5 + 1);
      local_1c = iVar4;
      if (iVar7 < 0) {
        return -1;
      }
    }
  } while( true );
}



