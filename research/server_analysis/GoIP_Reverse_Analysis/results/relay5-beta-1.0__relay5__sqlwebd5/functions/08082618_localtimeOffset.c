/* FUNCTION localtimeOffset @ 08082618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double localtimeOffset(DateTime *p)

{
  tm *ptVar1;
  int iVar2;
  DateTime *pDVar3;
  time_t t;
  DateTime y;
  DateTime x;
  
                    /* Unresolved local var: tm.conflict * pTm@[DW_OP_reg0(EAX)] */
  pDVar3 = &x;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pDVar3->rJD = *(undefined4 *)&p->rJD;
    p = (DateTime *)((int)&p->rJD + 4);
    pDVar3 = (DateTime *)((int)&pDVar3->rJD + 4);
  }
  computeYMD_HMS(&x);
  if (x.Y - 0x7b3U < 0x43) {
                    /* Unresolved local var: int32_t s@[DW_OP_reg0(EAX)] */
    x.s = (double)(int)ROUND(_DAT_0808d140 + x.s);
  }
  else {
    x.Y = 2000;
    x.M = 1;
    x.D = 1;
    x.h = 0;
    x.m = 0;
    x.s = 0.0;
  }
  x.tz = 0;
  x.validJD = '\0';
  computeJD(&x);
  t = (time_t)ROUND((x.rJD - _DAT_0808ae48) * _DAT_0808ae40 + _DAT_0808d140);
  sqlite3OsEnterMutex();
  ptVar1 = localtime(&t);
  y.Y = ptVar1->tm_year + 0x76c;
  y.M = ptVar1->tm_mon + 1;
  y.D = ptVar1->tm_mday;
  y.h = ptVar1->tm_hour;
  y.m = ptVar1->tm_min;
  y.s = (double)ptVar1->tm_sec;
  sqlite3OsLeaveMutex();
  y.validYMD = '\x01';
  y.validHMS = '\x01';
  y.validJD = '\0';
  y.validTZ = '\0';
  computeJD(&y);
  return y.rJD - x.rJD;
}



