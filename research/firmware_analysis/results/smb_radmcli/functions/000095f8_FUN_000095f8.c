/* 000095f8 FUN_000095f8 */

void FUN_000095f8(int param_1)

{
  void *__buf;
  int *piVar1;
  void *pvVar2;
  
  piVar1 = DAT_0000964c;
  __buf = DAT_00009648;
  pvVar2 = DAT_00009650;
  if (param_1 != 0) {
    pvVar2 = DAT_00009648;
  }
  printf(DAT_00009654,pvVar2);
  if (*piVar1 < 0) {
    puts(DAT_00009658);
  }
  if (param_1 == 0) {
    return;
  }
  write(*piVar1,__buf,7);
  return;
}


