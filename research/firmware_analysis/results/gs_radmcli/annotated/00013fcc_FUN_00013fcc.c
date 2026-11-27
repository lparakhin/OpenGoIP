/* 00013fcc FUN_00013fcc */

void FUN_00013fcc(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char acStack_ac [128];
  int local_2c;
  char *local_28;
  FILE *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  
  local_1c = (int *)0x0;
  local_20 = param_1;
  do {
    if (*local_20 == 0) {
LAB_00014034:
      local_18 = param_2;
      local_14 = param_1;
      if ((local_1c == (int *)0x0) || (iVar1 = app_getopt(*local_1c,1,0), iVar1 == 0)) {
        pcVar2 = getenv(DAT_00014190 /* HOME */);
        sprintf(acStack_ac,DAT_00014194 /* %s/.%src */,pcVar2,local_18);
        local_24 = fopen(acStack_ac,DAT_0001418c);
        if (local_24 != (FILE *)0x0) {
          FUN_00013d94(local_14,local_24);
          fclose(local_24);
        }
        sprintf(acStack_ac,DAT_00014198 /* /etc/%s.conf */,local_18);
        local_24 = fopen(acStack_ac,DAT_0001418c);
        if (local_24 != (FILE *)0x0) {
          FUN_00013d94(local_14,local_24);
          fclose(local_24);
        }
      }
      else {
        local_2c = 0;
        while( true ) {
          iVar1 = local_2c;
          local_2c = local_2c + 1;
          local_28 = (char *)app_getopt(*local_1c,1,iVar1);
          if (local_28 == (char *)0x0) break;
          local_24 = fopen(local_28,DAT_0001418c);
          if (local_24 != (FILE *)0x0) {
            FUN_00013d94(local_14,local_24);
            fclose(local_24);
          }
        }
      }
      return;
    }
    if (local_20[3] == 0x7f) {
      local_1c = local_20;
      goto LAB_00014034;
    }
    local_20 = local_20 + 5;
  } while( true );
}


