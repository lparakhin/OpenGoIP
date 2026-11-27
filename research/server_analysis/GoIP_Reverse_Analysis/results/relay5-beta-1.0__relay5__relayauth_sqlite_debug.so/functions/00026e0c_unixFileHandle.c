/* FUNCTION unixFileHandle @ 00026e0c */

int unixFileHandle(OsFile *id)

{
  return (int)id[3].pMethod;
}



