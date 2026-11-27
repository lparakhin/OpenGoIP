/* 0002aa00 FUN_0002aa00 */

void FUN_0002aa00(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x24));
  FUN_0003e1e4(0,DAT_0002aa98 /* "lic_non_response" */,DAT_0002aa9c /* "lic.c" */,0x91,DAT_0002aa94 /* "lic no response!" */);
  piVar1 = DAT_0002aaa0;
  iVar5 = *DAT_0002aaa0;
  *DAT_0002aaa0 = iVar5 + 1;
  puVar3 = DAT_0002aaac;
  piVar2 = DAT_0002aaa8;
  if (3 < iVar5 + 1) {
    iVar5 = *DAT_0002aaa4;
    if (iVar5 != -1) {
      iVar4 = *DAT_0002aaa8;
      *piVar1 = 0;
      *puVar3 = 0;
      if ((iVar4 == 0) && (iVar5 != 0)) {
        FUN_0001aec4();
        *piVar2 = *piVar2 + 1;
      }
    }
  }
  return;
}


