/* 0004d9d0 FUN_0004d9d0 */

void FUN_0004d9d0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  char acStack_138 [128];
  char acStack_b8 [128];
  char local_38 [32];
  
  pcVar7 = acStack_138;
  memset(local_38,0,0x20);
  iVar3 = strcmp(param_2,DAT_0004dc64 /* "@eth0_ip" */);
  if (iVar3 == 0) {
    pcVar4 = (char *)FUN_00054aa0(DAT_0004dc68 /* "@ppp0_ip" */);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00054aa0(DAT_0004dc6c /* "LAN_PORT_DEV" */);
      if (pcVar4 != (char *)0x0) {
        pcVar5 = strdup(pcVar4);
        pcVar4 = (char *)FUN_00031390(DAT_0004dc70 /* "@%s_ip" */,pcVar5);
        free(pcVar5);
        goto LAB_0004da58;
      }
      goto LAB_0004da70;
    }
LAB_0004da60:
    strcpy(local_38,pcVar4);
  }
  else {
    pcVar4 = (char *)FUN_00054aa0(param_2);
LAB_0004da58:
    if (pcVar4 != (char *)0x0) goto LAB_0004da60;
LAB_0004da70:
    local_38[0] = '0';
  }
  if (param_3 == (char *)0x0) {
    param_3 = (char *)FUN_00054aa0(DAT_0004dc74 /* "LANG" */);
  }
  strcpy((char *)(param_1 + 0x253),param_3);
  if (*DAT_0004dc78 == 0) {
LAB_0004dc50:
    FUN_0000bc10(param_1 + 0x114,local_38);
  }
  else {
    iVar3 = strcmp((char *)(param_1 + 0x253),DAT_0004dc7c /* "zh_CN" */);
    piVar2 = DAT_0004dc80;
    if (iVar3 == 0) {
      memset(acStack_b8,0,0x40);
      pcVar4 = DAT_0004dc84 /* "AT+QWTTS=6,6,2,\"%s\"" */;
      if (*piVar2 != 0) {
        pcVar4 = DAT_0004dc88 /* "AT+QWTTS=1,1,2,\"%s\"" */;
      }
      pcVar7 = local_38;
    }
    else {
      if (*DAT_0004dc80 == 0) goto LAB_0004dc50;
      iVar3 = 0;
      memset(acStack_b8,0,0x80);
      for (uVar8 = 0; sVar6 = strlen(local_38), pcVar4 = DAT_0004dc88 /* "AT+QWTTS=1,1,2,\"%s\"" */, uVar8 < sVar6;
          uVar8 = uVar8 + 1) {
        cVar1 = local_38[uVar8];
        if (cVar1 == '0') {
          strcpy(acStack_138 + iVar3,DAT_0004dc8c);
          iVar3 = iVar3 + 2;
        }
        else {
          if (cVar1 == '1') {
            pcVar5 = acStack_138 + iVar3;
            pcVar4 = DAT_0004dc90 /* "one " */;
          }
          else {
            if (cVar1 != '2') {
              if (cVar1 == '3') {
                pcVar5 = acStack_138 + iVar3;
                pcVar4 = DAT_0004dc98 /* "three " */;
                goto LAB_0004dbd0;
              }
              if (cVar1 == '4') {
                pcVar5 = acStack_138 + iVar3;
                pcVar4 = DAT_0004dc9c /* "four " */;
              }
              else {
                if (cVar1 != '5') {
                  if (cVar1 == '6') {
                    pcVar5 = acStack_138 + iVar3;
                    pcVar4 = DAT_0004dca4 /* "six " */;
                    goto LAB_0004db74;
                  }
                  if (cVar1 == '7') {
                    pcVar5 = acStack_138 + iVar3;
                    pcVar4 = DAT_0004dca8 /* "seven " */;
                  }
                  else {
                    if (cVar1 != '8') {
                      if (cVar1 == '9') {
                        pcVar5 = acStack_138 + iVar3;
                        pcVar4 = DAT_0004dcb0 /* "nine " */;
                      }
                      else {
                        if (cVar1 != '.') goto LAB_0004dc14;
                        pcVar5 = acStack_138 + iVar3;
                        pcVar4 = DAT_0004dcb4 /* ",dot," */;
                      }
                      goto LAB_0004dc0c;
                    }
                    pcVar5 = acStack_138 + iVar3;
                    pcVar4 = DAT_0004dcac /* "eight " */;
                  }
LAB_0004dbd0:
                  strcpy(pcVar5,pcVar4);
                  iVar3 = iVar3 + 6;
                  goto LAB_0004dc14;
                }
                pcVar5 = acStack_138 + iVar3;
                pcVar4 = DAT_0004dca0 /* "five " */;
              }
LAB_0004dc0c:
              strcpy(pcVar5,pcVar4);
              iVar3 = iVar3 + 5;
              goto LAB_0004dc14;
            }
            pcVar5 = acStack_138 + iVar3;
            pcVar4 = DAT_0004dc94 /* "two " */;
          }
LAB_0004db74:
          strcpy(pcVar5,pcVar4);
          iVar3 = iVar3 + 4;
        }
LAB_0004dc14:
      }
    }
    sprintf(acStack_b8,pcVar4,pcVar7);
    FUN_00009d44(*(undefined4 *)(param_1 + 0x60c),acStack_b8,0xffffffff);
  }
  return;
}


