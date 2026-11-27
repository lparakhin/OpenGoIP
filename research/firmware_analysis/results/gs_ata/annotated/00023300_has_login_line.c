/* 00023300 has_login_line */

undefined4 has_login_line(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = DAT_00023368;
  while( true ) {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 2;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2b0) != 0)) break;
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      return 0;
    }
  }
  __debug_log(4,DAT_00023370 /* has_login_line */,DAT_00023374 /* coordinator.c */,0x4c,DAT_0002336c /* channel%d login */,iVar3);
  return 1;
}


