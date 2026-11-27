/* FUNCTION unixFileHandle @ 00026d8c */

int unixFileHandle(OsFile *id)

{
  return (int)id[3].pMethod;
}



