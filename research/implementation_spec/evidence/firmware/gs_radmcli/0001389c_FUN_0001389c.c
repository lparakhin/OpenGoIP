/* 0001389c FUN_0001389c */

int FUN_0001389c(int param_1,int param_2,undefined4 param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  size_t local_2c;
  byte *local_24;
  int local_20;
  
  local_20 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = local_20 + 1;
          if (param_1 <= iVar5) {
            return 0;
          }
          pcVar6 = *(char **)(iVar5 * 4 + param_2);
          if (*pcVar6 == '-') break;
          iVar4 = FUN_00012d98(param_3,0,0);
          if (*(int *)(iVar4 + 0xc) == 0) {
            pFVar1 = (FILE *)_reent_stderr();
            fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
          }
          FUN_0001359c(iVar4,*(undefined4 *)(iVar5 * 4 + param_2));
          local_20 = iVar5;
        }
        local_24 = (byte *)(pcVar6 + 1);
        if (*local_24 == 0x2d) break;
        local_20 = iVar5;
        if (*local_24 == 0) {
          iVar4 = FUN_00012d98(param_3,0,0);
          if (*(int *)(iVar4 + 0xc) == 0) {
            pFVar1 = (FILE *)_reent_stderr();
            fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
          }
          FUN_0001359c(iVar4,*(undefined4 *)(iVar5 * 4 + param_2));
        }
        else {
          while (*local_24 != 0) {
            pbVar7 = local_24 + 1;
            iVar5 = FUN_00012e8c(param_3,*local_24);
            if (iVar5 == 0) {
              return local_20;
            }
            if ((*(uint *)(iVar5 + 0xc) & 0xffffff7f) == 0) {
              iVar5 = FUN_0001359c(iVar5,DAT_00013d90);
              local_24 = pbVar7;
              if (iVar5 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar7 != 0) || (param_1 <= local_20 + 1)) {
                pFVar1 = (FILE *)_reent_stderr();
                fprintf(pFVar1,DAT_00013d8c /* option "-%c" require an argument\n */,(uint)*local_24);
                return -1;
              }
              local_20 = local_20 + 1;
              FUN_0001359c(iVar5,*(undefined4 *)(local_20 * 4 + param_2));
              local_24 = pbVar7;
            }
          }
        }
      }
      pcVar6 = pcVar6 + 2;
      if (*pcVar6 != '\0') break;
      local_20 = local_20 + 2;
      if (local_20 < param_1) {
        iVar5 = FUN_00012d98(param_3,0,0);
        if (*(int *)(iVar5 + 0xc) == 0) {
          pFVar1 = (FILE *)_reent_stderr();
          fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
        }
        FUN_0001359c(iVar5,*(undefined4 *)(local_20 * 4 + param_2));
      }
    }
    pcVar2 = strchr(pcVar6,0x3d);
    if (pcVar2 == (char *)0x0) {
      local_2c = strlen(pcVar6);
    }
    else {
      local_2c = (int)pcVar2 - (int)pcVar6;
    }
    puVar3 = (undefined4 *)FUN_00012d98(param_3,pcVar6,local_2c);
    if (puVar3 == (undefined4 *)0x0) break;
    if ((puVar3[3] & 0xffffff7f) == 0) {
      if (pcVar2 != (char *)0x0) {
        pFVar1 = (FILE *)_reent_stderr();
        fprintf(pFVar1,DAT_00013d88 /* Warning: option "--%s" should not have an argument\n */,*puVar3);
      }
      iVar4 = FUN_0001359c(puVar3,0);
      local_20 = iVar5;
      if (iVar4 < 0) {
        return -1;
      }
    }
    else if (pcVar2 == (char *)0x0) {
      local_20 = local_20 + 2;
      if ((local_20 == param_1) ||
         ((**(char **)(local_20 * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_20 * 4 + param_2) + 1) != '\0')))) {
        pFVar1 = (FILE *)_reent_stderr();
        fprintf(pFVar1,DAT_00013d84 /* option "%s" require an argument\n */,*(undefined4 *)(local_20 * 4 + param_2));
        return -1;
      }
      iVar5 = FUN_0001359c(puVar3,*(undefined4 *)(local_20 * 4 + param_2));
      if (iVar5 < 0) {
        return -1;
      }
    }
    else {
      iVar4 = FUN_0001359c(puVar3,pcVar2 + 1);
      local_20 = iVar5;
      if (iVar4 < 0) {
        return -1;
      }
    }
  }
  return iVar5;
}


