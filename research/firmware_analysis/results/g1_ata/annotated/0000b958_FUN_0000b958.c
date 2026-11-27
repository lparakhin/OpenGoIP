/* 0000b958 FUN_0000b958 */

void FUN_0000b958(void)

{
  undefined4 *puVar1;
  time_t tVar2;
  tm *ptVar3;
  int iVar4;
  int local_c;
  
  puVar1 = DAT_0000ba18;
  thunk_FUN_0004137c(*DAT_0000ba18);
  if (*DAT_0000ba1c == '\0') {
    tVar2 = time((time_t *)0x0);
    local_c = tVar2 + *DAT_0000ba20;
    ptVar3 = localtime(&local_c);
    if ((ptVar3->tm_hour != (uint)*DAT_0000ba24) || (ptVar3->tm_min != (uint)*DAT_0000ba28))
    goto LAB_0000ba04;
  }
  else {
    iVar4 = *DAT_0000ba2c;
    *DAT_0000ba2c = iVar4 + -0x3c;
    if (0 < iVar4 + -0x3c) goto LAB_0000ba04;
  }
  iVar4 = FUN_0001ace4();
  if (iVar4 != 0) {
    FUN_0000b8e0();
    return;
  }
  FUN_00041600(*DAT_0000ba30,0xffffffff);
LAB_0000ba04:
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


