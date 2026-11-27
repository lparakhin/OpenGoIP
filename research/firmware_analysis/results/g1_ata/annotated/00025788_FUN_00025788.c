/* 00025788 FUN_00025788 */

int FUN_00025788(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char cStack_dc;
  undefined1 auStack_db [127];
  char local_5c [64];
  
  if (param_2 != (char *)0x0) {
    memset(param_2,0,4);
  }
  iVar1 = *(int *)(param_1 + 0x68c);
  if (iVar1 != 0) {
    iVar5 = 0;
    iVar1 = param_1;
    do {
      iVar5 = iVar5 + 1;
      if (((*(char **)(iVar1 + 0x694) != (char *)0x0) && (*(int *)(param_1 + 0x68c) != 0)) &&
         (**(char **)(iVar1 + 0x694) == '#')) {
        memset(local_5c,0,0x40);
        snprintf(&cStack_dc,0x80,DAT_000258b0,*(undefined4 *)(iVar1 + 0x694));
        pcVar2 = strchr(&cStack_dc,0x2c);
        pcVar4 = DAT_000258b0;
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          sprintf(param_2,pcVar4,pcVar2 + 1);
        }
        snprintf(local_5c,0x40,DAT_000258b0,auStack_db);
        pcVar4 = *(char **)(param_1 + 0x68c);
        iVar3 = strcmp(local_5c,pcVar4);
        if (((iVar3 == 0) || (local_5c[0] == '\0')) ||
           (iVar3 = FUN_0001c27c(param_1,pcVar4,local_5c), iVar3 != 0)) {
          return 1;
        }
      }
      iVar1 = iVar1 + 4;
    } while (iVar5 < 0xf);
    iVar1 = 0;
  }
  return iVar1;
}


