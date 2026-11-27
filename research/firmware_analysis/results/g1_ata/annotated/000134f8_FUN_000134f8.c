/* 000134f8 FUN_000134f8 */

void FUN_000134f8(int param_1)

{
  time_t tVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x660);
  if (iVar2 == 0) {
    return;
  }
  tVar1 = time((time_t *)0x0);
  *(time_t *)(iVar2 + 4) = tVar1;
  return;
}


