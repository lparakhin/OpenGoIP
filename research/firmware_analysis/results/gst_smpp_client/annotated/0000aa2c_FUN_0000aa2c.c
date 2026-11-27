/* 0000aa2c FUN_0000aa2c */

undefined4 FUN_0000aa2c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint __seed;
  undefined4 uVar6;
  
  pcVar3 = (char *)FUN_00010964(DAT_0000ac80 /* "SMPP_CLI_ID" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    *DAT_0000ac84 = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac88 /* "SMPP_CLI_PASS" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    DAT_0000ac84[1] = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac8c /* "SMPP_CLI_SRV_HOST" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    DAT_0000ac84[2] = pcVar3;
  }
  pcVar3 = (char *)FUN_00010964(DAT_0000ac90 /* "SMPP_CLI_SRV_PORT" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = atoi(pcVar3);
    DAT_0000ac84[3] = iVar4;
  }
  puVar2 = DAT_0000ac94;
  puVar1 = DAT_0000ac84;
  for (iVar4 = 1; iVar4 < param_1; iVar4 = iVar4 + 1) {
    pcVar3 = *(char **)(param_2 + iVar4 * 4);
    iVar5 = strcmp(pcVar3,DAT_0000ac98);
    if (iVar5 == 0) {
      iVar4 = iVar4 + 1;
      *puVar1 = *(undefined4 *)(param_2 + iVar4 * 4);
    }
    else {
      iVar5 = strcmp(pcVar3,DAT_0000ac9c);
      if (iVar5 == 0) {
        iVar4 = iVar4 + 1;
        puVar1[1] = *(undefined4 *)(param_2 + iVar4 * 4);
      }
      else {
        iVar5 = strcmp(pcVar3,DAT_0000aca0);
        if (iVar5 == 0) {
          iVar4 = iVar4 + 1;
          puVar1[2] = *(undefined4 *)(param_2 + iVar4 * 4);
        }
        else {
          iVar5 = strcmp(pcVar3,DAT_0000aca4);
          if (iVar5 == 0) {
            iVar4 = iVar4 + 1;
            iVar5 = atoi(*(char **)(param_2 + iVar4 * 4));
            puVar1[3] = iVar5;
          }
          else {
            iVar5 = strcmp(pcVar3,DAT_0000aca8);
            if (iVar5 == 0) {
              iVar4 = iVar4 + 1;
              *puVar2 = *(undefined4 *)(param_2 + iVar4 * 4);
            }
            else {
              iVar5 = strcmp(pcVar3,DAT_0000acac);
              if (iVar5 == 0) {
                iVar4 = iVar4 + 1;
                iVar5 = atoi(*(char **)(param_2 + iVar4 * 4));
                puVar1[4] = iVar5;
              }
              else {
                iVar5 = strcmp(pcVar3,DAT_0000acb0);
                if (iVar5 == 0) {
                  iVar4 = iVar4 + 1;
                }
                else {
                  iVar5 = strcmp(pcVar3,DAT_0000acb4);
                  if (iVar5 == 0) {
                    puVar2[1] = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __seed = time((time_t *)0x0);
  srandom(__seed);
  FUN_0000d090(0,0,0,DAT_0000acb8 /* "smpp_client" */);
  if (DAT_0000ac94[1] != 0) {
    FUN_0000dd24(0,DAT_0000acbc /* "main" */,DAT_0000acc0 /* "main.c" */,0x2f);
  }
  FUN_0000c2b4();
  uVar6 = FUN_0000c098();
  if (DAT_0000ac94[1] != 0) {
    FUN_0000dd24(0,DAT_0000acbc /* "main" */,DAT_0000acc0 /* "main.c" */,0x31);
  }
  FUN_0000a8c0(uVar6);
  FUN_0000ce98();
  return 0;
}


