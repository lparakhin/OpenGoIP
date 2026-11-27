/* FUNCTION computeYMD_HMS @ 00057210 */

void __regparm3 computeYMD_HMS(DateTime *p)

{
  computeYMD(p);
  computeHMS(p);
  return;
}



