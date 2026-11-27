/* FUNCTION clearYMD_HMS_TZ @ 000571a4 */

void __regparm3 clearYMD_HMS_TZ(DateTime *p)

{
  p->validYMD = '\0';
  p->validHMS = '\0';
  p->validTZ = '\0';
  return;
}



