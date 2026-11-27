/* FUNCTION dosendwait @ 0040789d */

undefined8 dosendwait(long param_1)

{
  char *__nptr;
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_20;
  
  local_20 = *(char **)(param_1 + 0xe0);
  do {
    __nptr = local_20 + 1;
    cVar1 = *local_20;
    local_20 = __nptr;
  } while (cVar1 != ' ');
  iVar2 = *(int *)(param_1 + 0xb8);
  iVar3 = atoi(__nptr);
  if (iVar2 == iVar3) {
    *(undefined4 *)(param_1 + 200) = 3;
  }
  return 0;
}



