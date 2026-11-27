/* FUNCTION unixSetFullSync @ 00026d7c */

void unixSetFullSync(OsFile *id,int v)

{
  *(char *)((int)&id[4].pMethod + 2) = (char)v;
  return;
}



