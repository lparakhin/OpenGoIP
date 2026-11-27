/* FUNCTION clearYMD_HMS_TZ @ 08082118 */

void clearYMD_HMS_TZ(DateTime *p)

{
  p->validYMD = '\0';
  p->validHMS = '\0';
  p->validTZ = '\0';
  return;
}



