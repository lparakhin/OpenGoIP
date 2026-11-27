/* FUNCTION dosendwait @ 00402e9d */

/* dosendwait */

void __cdecl dosendwait(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_c;
  
  local_c = *(char **)(param_1 + 0xbc);
  do {
    pcVar1 = local_c + 1;
    cVar2 = *local_c;
    local_c = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  if (*(int *)(param_1 + 0xa8) == iVar3) {
    *(undefined4 *)(param_1 + 0xb0) = 3;
  }
  return;
}



