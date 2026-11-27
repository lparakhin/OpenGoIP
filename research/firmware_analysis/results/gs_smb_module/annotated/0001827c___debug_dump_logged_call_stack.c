/* 0001827c __debug_dump_logged_call_stack */

void __debug_dump_logged_call_stack(void)

{
  int *piVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  pFVar2 = (FILE *)_reent_stderr();
  piVar1 = DAT_00018304;
  fprintf(pFVar2,DAT_00018300 /* Logged Call Stack\n */);
  iVar6 = 0;
  iVar4 = *piVar1;
  while (0 < iVar4) {
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    uVar5 = *(undefined4 *)(DAT_00018308 + (iVar4 + -1) * 4);
    iVar3 = addr_to_name(uVar5);
    pFVar2 = (FILE *)_reent_stderr();
    iVar4 = DAT_0001830c /* ??? */;
    if (iVar3 != 0) {
      iVar4 = iVar3;
    }
    fprintf(pFVar2,DAT_00018310 /* \t%d: %s[%p]\n */,iVar6,iVar4,uVar5);
    iVar6 = iVar6 + 1;
    iVar4 = *piVar1;
  }
  return;
}


