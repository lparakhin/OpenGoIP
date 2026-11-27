/* FUNCTION load_env @ 0805d341 */

void load_env(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_8;
  
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 5) {
    if (local_8[2] != 0) {
      pcVar1 = getenv((char *)local_8[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = find_optent(*local_8);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          setopt_arg(local_8,pcVar1);
        }
      }
    }
  }
  return;
}



