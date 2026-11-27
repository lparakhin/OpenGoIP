/* 00013d94 FUN_00013d94 */

void FUN_00013d94(undefined4 param_1,FILE *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  FILE *__stream;
  byte *local_42c;
  byte *local_428;
  byte *local_424;
  byte local_418 [1024];
  FILE *local_18;
  undefined4 local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  memset(local_418,0,0x400);
  while (pcVar1 = fgets((char *)local_418,0x3ff,local_18), pcVar1 != (char *)0x0) {
    local_424 = local_418;
    while (iVar2 = isspace((uint)*local_424), iVar2 != 0) {
      local_424 = local_424 + 1;
    }
    if ((*local_424 != 0x23) && (*local_424 != 0)) {
      sVar3 = strlen((char *)local_424);
      local_428 = local_424 + sVar3;
      do {
        local_428 = local_428 + -1;
        iVar2 = isspace((uint)*local_428);
      } while (iVar2 != 0);
      *local_428 = 0;
      local_42c = (byte *)strchr((char *)local_424,0x3d);
      local_428 = local_42c;
      if (local_42c != (byte *)0x0) {
        *local_42c = 0;
        local_428 = local_42c + 1;
        while( true ) {
          local_42c = local_42c + -1;
          iVar2 = isspace((uint)*local_42c);
          if (iVar2 == 0) break;
          *local_42c = 0;
        }
      }
      puVar4 = (undefined4 *)FUN_00012d98(local_14,local_424,0);
      if (puVar4 == (undefined4 *)0x0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00013fc8 /* invalid line %d\n */,0);
      }
      else {
        iVar2 = FUN_00012efc(*puVar4);
        if (iVar2 == 0) {
          FUN_0001359c(puVar4,local_428);
        }
      }
    }
  }
  return;
}


