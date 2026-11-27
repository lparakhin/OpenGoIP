/* FUNCTION releaseMemArray @ 000292dc */

void __regparm3 releaseMemArray(Mem *p,int N)

{
  if (p != (Mem *)0x0) {
    while (0 < N) {
      sqlite3VdbeMemRelease(p);
      p = p + 1;
      N = N + -1;
    }
  }
  return;
}



