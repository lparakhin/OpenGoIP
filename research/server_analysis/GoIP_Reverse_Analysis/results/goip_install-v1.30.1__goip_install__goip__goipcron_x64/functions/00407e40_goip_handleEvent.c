/* FUNCTION goip_handleEvent @ 00407e40 */

void goip_handleEvent(long param_1,char *param_2)

{
  int iVar1;
  int local_c;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xc0),*(int *)(param_1 + 8));
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xe8) <= local_c) {
      return;
    }
    iVar1 = strcmp(*(char **)(*(long *)(param_1 + 0xf0) + (long)local_c * 0x10),param_2);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  (**(code **)(*(long *)(param_1 + 0xf0) + (long)local_c * 0x10 + 8))(param_1);
  return;
}



