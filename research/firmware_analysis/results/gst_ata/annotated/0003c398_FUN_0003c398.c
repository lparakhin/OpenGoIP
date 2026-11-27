/* 0003c398 FUN_0003c398 */

void FUN_0003c398(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x24));
  piVar1 = DAT_0003c424;
  FUN_000520dc(0,DAT_0003c428 /* "lic_non_response" */,DAT_0003c42c /* "lic.c" */,0x92,DAT_0003c420 /* "lic no response!" */,param_2);
  iVar2 = *piVar1;
  *piVar1 = iVar2 + 1;
  if ((3 < iVar2 + 1) && (iVar2 = *DAT_0003c430, iVar2 != -1)) {
    *DAT_0003c434 = 0;
    *piVar1 = 0;
    if ((piVar1[1] == 0) && (iVar2 != 0)) {
      FUN_00022ff4();
      piVar1[1] = piVar1[1] + 1;
    }
  }
  return;
}


