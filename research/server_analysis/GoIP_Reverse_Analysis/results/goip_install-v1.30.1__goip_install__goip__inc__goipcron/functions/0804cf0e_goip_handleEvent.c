/* FUNCTION goip_handleEvent @ 0804cf0e */

void goip_handleEvent(int param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xb0),*(int *)(param_1 + 4));
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc4) <= local_8) {
      return;
    }
    iVar1 = strcmp(*(char **)(*(int *)(param_1 + 200) + local_8 * 8),param_2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  (**(code **)(*(int *)(param_1 + 200) + local_8 * 8 + 4))(param_1);
  return;
}



