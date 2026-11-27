/* 000100e0 FUN_000100e0 */

void FUN_000100e0(void)

{
  undefined4 *puVar1;
  time_t tVar2;
  tm *ptVar3;
  int iVar4;
  int local_c;
  
  puVar1 = DAT_00010184;
  thunk_FUN_00015ac0(*DAT_00010184);
  if (*DAT_00010188 == '\0') {
    tVar2 = time((time_t *)0x0);
    local_c = tVar2 + *DAT_00010190;
    ptVar3 = localtime(&local_c);
    if ((ptVar3->tm_hour != (uint)*DAT_00010194) || (ptVar3->tm_min != (uint)*DAT_00010198)) {
      FUN_00015d0c(*puVar1,0xffffffff);
      return;
    }
  }
  else {
    iVar4 = *DAT_0001018c;
    *DAT_0001018c = iVar4 + -0x3c;
    if (0 < iVar4 + -0x3c) {
      return;
    }
  }
  FUN_00010068();
  return;
}


