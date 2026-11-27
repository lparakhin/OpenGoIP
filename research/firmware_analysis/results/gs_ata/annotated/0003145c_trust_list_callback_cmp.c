/* 0003145c trust_list_callback_cmp */

int trust_list_callback_cmp(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char cStack_dc;
  undefined1 auStack_db [127];
  char acStack_5c [64];
  
  if (param_2 != (char *)0x0) {
    memset(param_2,0,4);
  }
  iVar1 = *(int *)(param_1 + 0x674);
  if (iVar1 != 0) {
    iVar6 = 0;
    iVar1 = param_1;
    do {
      iVar6 = iVar6 + 1;
      if (((*(char **)(iVar1 + 0x67c) != (char *)0x0) && (*(int *)(param_1 + 0x674) != 0)) &&
         (**(char **)(iVar1 + 0x67c) == '#')) {
        memset(acStack_5c,0,0x40);
        snprintf(&cStack_dc,0x80,DAT_0003158c,*(undefined4 *)(iVar1 + 0x67c));
        pcVar2 = strchr(&cStack_dc,0x2c);
        pcVar5 = DAT_0003158c;
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          sprintf(param_2,pcVar5,pcVar2 + 1);
        }
        snprintf(acStack_5c,0x40,DAT_0003158c,auStack_db);
        pcVar5 = *(char **)(param_1 + 0x674);
        iVar3 = strcmp(acStack_5c,pcVar5);
        if (((iVar3 == 0) || (sVar4 = strlen(acStack_5c), sVar4 == 0)) ||
           (iVar3 = match_dial_rule2(param_1,pcVar5,acStack_5c), iVar3 != 0)) {
          return 1;
        }
      }
      iVar1 = iVar1 + 4;
    } while (iVar6 < 0xf);
    iVar1 = 0;
  }
  return iVar1;
}


