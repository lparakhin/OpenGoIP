/* FUNCTION load_env @ 080547ad */

void load_env(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_10;
  
  for (local_10 = param_1; *local_10 != 0; local_10 = local_10 + 5) {
    if (local_10[2] != 0) {
      pcVar1 = getenv((char *)local_10[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = find_optent(*local_10);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          setopt_arg(local_10,pcVar1);
        }
      }
    }
  }
  return;
}



