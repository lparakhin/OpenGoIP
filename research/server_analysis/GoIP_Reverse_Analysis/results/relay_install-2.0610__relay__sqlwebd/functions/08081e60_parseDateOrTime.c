/* FUNCTION parseDateOrTime @ 08081e60 */

int32_t parseDateOrTime(char *zDate,DateTime *p)

{
  int32_t iVar1;
  int iVar2;
  DateTime *pDVar3;
  double r;
  
  pDVar3 = p;
                    /* Unresolved local var: void * __s@[???] */
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pDVar3->rJD = 0;
    pDVar3 = (DateTime *)((int)&pDVar3->rJD + 4);
  }
  iVar1 = parseYyyyMmDd(zDate,p);
  if ((iVar1 != 0) && (iVar1 = parseHhMmSs(zDate,p), iVar1 != 0)) {
    iVar1 = sqlite3StrICmp(zDate,"now");
    if (iVar1 == 0) {
      sqlite3OsCurrentTime(&r);
      *(undefined4 *)((int)&p->rJD + 4) = r._4_4_;
      *(undefined4 *)&p->rJD = r._0_4_;
    }
    else {
      iVar1 = sqlite3IsNumber(zDate,(int32_t *)0x0,'\x01');
      if (iVar1 == 0) {
        return 1;
      }
      sqlite3AtoF(zDate,&p->rJD);
    }
    p->validJD = '\x01';
  }
  return 0;
}



