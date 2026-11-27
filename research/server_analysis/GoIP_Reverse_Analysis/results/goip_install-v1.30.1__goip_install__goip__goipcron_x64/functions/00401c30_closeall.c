/* FUNCTION closeall @ 00401c30 */

void closeall(int param_1)

{
  long lVar1;
  int local_1c;
  
  lVar1 = sysconf(4);
  local_1c = param_1;
  while (local_1c < (int)lVar1) {
    close(local_1c);
    local_1c = local_1c + 1;
  }
  return;
}



