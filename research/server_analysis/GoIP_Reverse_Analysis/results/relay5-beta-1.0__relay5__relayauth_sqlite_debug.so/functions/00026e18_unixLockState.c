/* FUNCTION unixLockState @ 00026e18 */

int unixLockState(OsFile *id)

{
  return (uint)*(byte *)&id[4].pMethod;
}



