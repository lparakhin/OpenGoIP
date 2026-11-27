/* 00031c28 FUN_00031c28 */

int FUN_00031c28(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char cStack_e8;
  undefined1 auStack_e7 [127];
  char local_68 [68];
  
  if (param_2 != (char *)0x0) {
    memset(param_2,0,4);
  }
  iVar1 = *(int *)(param_1 + 0x6d8);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x6e0);
    do {
      puVar2 = puVar2 + 1;
      pcVar3 = (char *)*puVar2;
      if (((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x6d8) != 0)) && (*pcVar3 == '#')) {
        memset(local_68,0,0x40);
        snprintf(&cStack_e8,0x80,DAT_00031d48,pcVar3);
        pcVar3 = strchr(&cStack_e8,0x2c);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
          strcpy(param_2,pcVar3 + 1);
        }
        snprintf(local_68,0x40,DAT_00031d48,auStack_e7);
        pcVar3 = *(char **)(param_1 + 0x6d8);
        iVar1 = strcmp(local_68,pcVar3);
        if (((iVar1 == 0) || (local_68[0] == '\0')) ||
           (iVar1 = FUN_00023f40(param_1,pcVar3,local_68), iVar1 != 0)) {
          return 1;
        }
      }
    } while (puVar2 != (undefined4 *)(param_1 + 0xae0));
    iVar1 = 0;
  }
  return iVar1;
}


