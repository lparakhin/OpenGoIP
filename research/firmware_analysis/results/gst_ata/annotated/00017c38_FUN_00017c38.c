/* 00017c38 FUN_00017c38 */

undefined4 FUN_00017c38(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  undefined1 *local_28;
  
  uVar2 = *(undefined4 *)(*DAT_00017cf0 + param_1 * 4);
  uVar1 = *(undefined4 *)(*DAT_00017cf4 + param_1 * 4);
  memset(&local_3c,0,0x24);
  local_3c = *param_2;
  local_38 = param_2[1];
  local_30 = (char *)malloc(0x14);
  strcpy(local_30,(char *)(param_2 + 2));
  local_34 = (char *)malloc(0x14);
  strcpy(local_34,(char *)(param_2 + 0xc));
  local_28 = (undefined1 *)malloc(0x14);
  *local_28 = 0;
  FUN_0004e8f4(uVar2,uVar1,&local_3c);
  free(local_30);
  free(local_34);
  free(local_28);
  return 0;
}


