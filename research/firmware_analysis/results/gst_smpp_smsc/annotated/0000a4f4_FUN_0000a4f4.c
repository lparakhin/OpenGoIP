/* 0000a4f4 FUN_0000a4f4 */

char * FUN_0000a4f4(void)

{
  tm *ptVar1;
  int iVar2;
  undefined4 in_r3;
  
  time((time_t *)0x0);
  ptVar1 = localtime((time_t *)&stack0xfffffff4);
  iVar2 = ptVar1->tm_year;
  if (100 < iVar2) {
    iVar2 = iVar2 + -100;
  }
  sprintf(DAT_0000a558,DAT_0000a554 /* "%02d%02d%02d%02d%02d" */,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min,in_r3);
  return DAT_0000a558;
}


