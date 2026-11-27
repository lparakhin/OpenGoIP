/* FUNCTION closeall @ 08059838 */

void closeall(int param_1)

{
  long lVar1;
  
  lVar1 = sysconf(4);
  while (param_1 < lVar1) {
    close(param_1);
    param_1 = param_1 + 1;
  }
  return;
}



