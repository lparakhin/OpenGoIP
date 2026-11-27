/* FUNCTION releaseMemArray @ 0805995c */

void releaseMemArray(Mem *p,int32_t N)

{
  if ((p != (Mem *)0x0) && (0 < N)) {
    do {
      N = N + -1;
      sqlite3VdbeMemRelease(p);
      p = p + 1;
    } while (0 < N);
  }
  return;
}



