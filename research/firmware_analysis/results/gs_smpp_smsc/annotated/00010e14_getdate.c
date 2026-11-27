/* 00010e14 getdate */

tm * getdate(char *__string)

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
  sprintf(DAT_00010e84,DAT_00010e80 /* %02d%02d%02d%02d%02d */,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min);
  return (tm *)*DAT_00010e88;
}


