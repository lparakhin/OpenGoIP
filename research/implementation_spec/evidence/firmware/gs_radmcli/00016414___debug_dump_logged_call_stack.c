/* 00016414 __debug_dump_logged_call_stack */

void __debug_dump_logged_call_stack(void)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_14;
  
  local_14 = 0;
  pFVar2 = (FILE *)_reent_stderr();
  fprintf(pFVar2,DAT_000164d4 /* Logged Call Stack\n */);
  while (iVar1 = DAT_000164dc, 0 < *DAT_000164d8) {
    iVar3 = *DAT_000164d8;
    *DAT_000164d8 = iVar3 + -1;
    uVar4 = *(undefined4 *)(iVar1 + (iVar3 + -1) * 4);
    local_24 = addr_to_name(uVar4);
    pFVar2 = (FILE *)_reent_stderr();
    if (local_24 == 0) {
      local_24 = DAT_000164e0 /* ??? */;
    }
    fprintf(pFVar2,DAT_000164e4 /* \t%d: %s[%p]\n */,local_14,local_24,uVar4);
    local_14 = local_14 + 1;
  }
  return;
}


