/* FUNCTION unixLockState @ 00026d98 */

int unixLockState(OsFile *id)

{
  return (uint)*(byte *)&id[4].pMethod;
}



