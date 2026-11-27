/* 0000a37c FUN_0000a37c */

undefined4 FUN_0000a37c(void)

{
  tm *ptVar1;
  int iVar2;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  ptVar1 = localtime(&local_8);
  iVar2 = ptVar1->tm_year;
  if (100 < iVar2) {
    iVar2 = iVar2 + -100;
  }
  sprintf(DAT_0000a3ec,DAT_0000a3e8 /* "%02d%02d%02d%02d%02d" */,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min);
  return *DAT_0000a3f0;
}


