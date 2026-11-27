/* FUNCTION check_file @ 080486c4 */

undefined4 check_file(char *param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_5330;
  char local_5324 [256];
  char local_5224 [255];
  char acStack_5125 [257];
  undefined1 local_5024 [10240];
  byte local_2824 [10240];
  byte *local_24;
  byte *local_20;
  FILE *local_1c;
  FILE *local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  memset(local_2824,0,0x2800);
  memset(local_5024,0,0x2800);
  local_10 = 0;
  if ((param_4 == 0) && (pcVar2 = strstr(param_2,param_3), pcVar2 == (char *)0x0)) {
    return 0xffffffff;
  }
  sprintf(local_5224,"%s/%s",param_1,param_2);
  local_1c = fopen(local_5224,"r");
  if (local_1c == (FILE *)0x0) {
    if (debug != 0) {
      printf("file %s cannot be opened\n",param_2);
    }
    local_5330 = 0xffffffff;
  }
  else {
    if (debug != 0) {
      printf("filename :%s\n",local_5224);
    }
    local_18 = fopen("/tmp/.localaaaaa","wb");
    if (local_18 == (FILE *)0x0) {
      fclose(local_1c);
      if (debug != 0) {
        printf("file %s cannot be opened\n",param_2);
      }
      local_5330 = 0xffffffff;
    }
    else {
      local_24 = local_2824;
      while (pcVar2 = fgets((char *)local_24,0x2800,local_1c), pcVar2 != (char *)0x0) {
        local_20 = local_24;
        while (iVar3 = isspace((int)(char)*local_20), iVar3 != 0) {
          local_20 = local_20 + 1;
        }
        if (param_4 == 1) {
          iVar3 = 0xc;
          bVar7 = false;
          bVar8 = true;
          pbVar5 = local_20;
          pbVar6 = (byte *)"DocumentRoot";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = *pbVar5 < *pbVar6;
            bVar8 = *pbVar5 == *pbVar6;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
          } while (bVar8);
          if ((!bVar7 && !bVar8) != bVar7) goto LAB_08048955;
          local_20 = local_20 + 0xc;
          local_14 = 0;
          memset(local_5324,0,0x100);
          for (; (*local_20 != 0x22 && (*local_20 != 0)); local_20 = local_20 + 1) {
          }
          if (*local_20 == 0x22) {
            local_20 = local_20 + 1;
            if (debug != 0) {
              puts((char *)local_20);
            }
            sscanf((char *)local_20,"%[^\"]",local_5324);
            if (debug != 0) {
              printf("DocumentRoot :\'%s\'\n",local_5324);
            }
            param_4 = 2;
          }
        }
        else {
LAB_08048955:
          if (param_4 != 1) {
            bVar7 = param_4 < 4;
            bVar8 = param_4 == 4;
            if (!bVar8) {
              iVar3 = 10;
              pbVar5 = local_20;
              pbVar6 = (byte *)"<Directory";
              do {
                if (iVar3 == 0) break;
                iVar3 = iVar3 + -1;
                bVar7 = *pbVar5 < *pbVar6;
                bVar8 = *pbVar5 == *pbVar6;
                pbVar5 = pbVar5 + 1;
                pbVar6 = pbVar6 + 1;
              } while (bVar8);
              if ((!bVar7 && !bVar8) == bVar7) {
                memset(acStack_5125 + 1,0,0x100);
                for (; (*local_20 != 0x22 && (*local_20 != 0)); local_20 = local_20 + 1) {
                }
                if (*local_20 == 0x22) {
                  local_20 = local_20 + 1;
                  if (debug != 0) {
                    puts((char *)local_20);
                  }
                  sscanf((char *)local_20,"%[^\"]",acStack_5125 + 1);
                  pcVar2 = acStack_5125;
                  uVar4 = 0xffffffff;
                  do {
                    pcVar2 = pcVar2 + 1;
                    if (uVar4 == 0) break;
                    uVar4 = uVar4 - 1;
                  } while (*pcVar2 != '\0');
                  if (acStack_5125[~uVar4] != '/') {
                    pcVar2 = acStack_5125;
                    uVar4 = 0xffffffff;
                    do {
                      pcVar2 = pcVar2 + 1;
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                    } while (*pcVar2 != '\0');
                    acStack_5125[~uVar4] = '/';
                  }
                  if (debug != 0) {
                    uVar4 = 0xffffffff;
                    pcVar2 = local_5324;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar2;
                      pcVar2 = pcVar2 + 1;
                    } while (cVar1 != '\0');
                    iVar3 = strncmp(acStack_5125 + 1,local_5324,~uVar4 - 1);
                    printf("dir name=%s, root_dir=%s, %d\n",acStack_5125 + 1,local_5324,
                           (uint)(iVar3 == 0));
                  }
                  if (param_4 == 2) {
                    uVar4 = 0xffffffff;
                    pcVar2 = local_5324;
                    do {
                      if (uVar4 == 0) break;
                      uVar4 = uVar4 - 1;
                      cVar1 = *pcVar2;
                      pcVar2 = pcVar2 + 1;
                    } while (cVar1 != '\0');
                    iVar3 = strncmp(acStack_5125 + 1,local_5324,~uVar4 - 1);
                    if (iVar3 == 0) {
                      param_4 = 3;
                    }
                  }
                }
              }
              else {
                iVar3 = strncmp((char *)local_20,"</Directory>",0xc);
                if (iVar3 == 0) {
                  if (((param_4 == 0) || (param_4 == 3)) && (acStack_5125[1] != '\0')) {
                    if (param_4 == 3) {
                      param_4 = 4;
                    }
                    if (debug != 0) {
                      printf("    php_admin_value open_basedir %s\n",acStack_5125 + 1);
                    }
                    fprintf(local_18,"    php_admin_value open_basedir %s\n",acStack_5125 + 1);
                  }
                  else if (param_4 == 0) {
                    fclose(local_1c);
                    fclose(local_18);
                    return 0xffffffff;
                  }
                }
                else {
                  iVar3 = strncmp((char *)local_20,"php_admin_value",0xf);
                  if ((iVar3 == 0) && ((param_4 == 0 || (param_4 == 3)))) {
                    fclose(local_1c);
                    fclose(local_18);
                    return 0xffffffff;
                  }
                }
              }
            }
          }
        }
        fputs((char *)local_2824,local_18);
      }
      fclose(local_1c);
      fclose(local_18);
      rename("/tmp/.localaaaaa",local_5224);
      local_5330 = 0;
    }
  }
  return local_5330;
}



