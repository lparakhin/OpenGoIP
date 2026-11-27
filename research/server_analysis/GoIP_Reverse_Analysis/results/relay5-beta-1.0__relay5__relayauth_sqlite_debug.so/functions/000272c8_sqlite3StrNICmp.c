/* FUNCTION sqlite3StrNICmp @ 000272c8 */

int sqlite3StrNICmp(char *zLeft,char *zRight,int N)

{
  bool bVar1;
  int iVar2;
  
  while (((bVar1 = 0 < N, N = N + -1, bVar1 && (*zLeft != 0)) &&
         (""[(byte)*zLeft] == ""[(byte)*zRight]))) {
    zLeft = zLeft + 1;
    zRight = zRight + 1;
  }
  iVar2 = 0;
  if (-1 < N) {
    iVar2 = (uint)""[(byte)*zLeft] - (uint)""[(byte)*zRight];
  }
  return iVar2;
}



