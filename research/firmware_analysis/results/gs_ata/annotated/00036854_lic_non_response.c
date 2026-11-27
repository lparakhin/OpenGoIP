/* 00036854 lic_non_response */

void lic_non_response(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  stop_timer(*(undefined4 *)(param_1 + 0x24));
  __debug_log(4,DAT_000368ec /* lic_non_response */,DAT_000368f0 /* lic.c */,0x92,DAT_000368e8 /* lic no response! */);
  piVar1 = DAT_000368f4;
  iVar5 = *DAT_000368f4;
  *DAT_000368f4 = iVar5 + 1;
  puVar3 = DAT_00036900;
  piVar2 = DAT_000368fc;
  if (3 < iVar5 + 1) {
    iVar5 = *DAT_000368f8;
    if (iVar5 != -1) {
      iVar4 = *DAT_000368fc;
      *piVar1 = 0;
      *puVar3 = 0;
      if ((iVar4 == 0) && (iVar5 != 0)) {
        all_lines_enable();
        *piVar2 = *piVar2 + 1;
      }
    }
  }
  return;
}


