/* FUNCTION dosendwait @ 08052b70 */

undefined4 dosendwait(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_c;
  
  local_c = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_c;
    local_c = local_c + 1;
  } while (cVar1 != ' ');
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = atoi(local_c);
  if (iVar2 == iVar3) {
    *(undefined4 *)(param_1 + 0xb4) = 3;
  }
  return 0;
}



