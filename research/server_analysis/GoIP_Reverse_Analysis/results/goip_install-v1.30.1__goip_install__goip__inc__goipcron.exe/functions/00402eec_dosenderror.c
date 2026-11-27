/* FUNCTION dosenderror @ 00402eec */

/* dosenderror */

void __cdecl dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *param2;
  
  pcVar4 = *(char **)(param_1 + 0xbc);
  do {
    param2 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = param2;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),param2);
  iVar2 = atoi(param2);
  if (*(int *)(param_1 + 0xa8) == iVar2) {
    puVar3 = (undefined4 *)calloc(1,8);
    puVar3[1] = param_1;
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(char **)(param_1 + 0xac) = "ERRORSEND";
    dosendtimeout(param_1);
  }
  return;
}



