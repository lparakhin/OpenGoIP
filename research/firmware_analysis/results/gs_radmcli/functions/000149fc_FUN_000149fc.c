/* 000149fc FUN_000149fc */

undefined4 FUN_000149fc(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 local_18;
  
  iVar1 = memcmp(param_1,DAT_00014bb8,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bc4);
        local_18 = 0xffffffff;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bc8);
        local_18 = 0xffffffff;
      }
      else if (*(short *)((int)param_1 + 0x10) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd0);
          local_18 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x1c) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd4);
          local_18 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x20) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd8);
          local_18 = 0xffffffff;
        }
        else {
          local_18 = 0;
        }
      }
      else {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bcc);
        local_18 = 0xffffffff;
      }
    }
    else {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00014bc0);
      local_18 = 0xffffffff;
    }
  }
  else {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_00014bbc);
    local_18 = 0xffffffff;
  }
  return local_18;
}


