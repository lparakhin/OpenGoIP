/* FUNCTION rsmsg_create @ 080559e0 */

undefined4 *
rsmsg_create(undefined4 param_1,int param_2,undefined1 *param_3,size_t param_4,undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_20;
  
  local_20 = malloc(0x28);
  if (local_20 == (undefined4 *)0x0) {
    logsyserr(0,"rsmsg_create","svr.c",0x60);
    local_20 = (undefined4 *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_20 = param_1;
    local_20[9] = param_5;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    puVar4 = (undefined1 *)(param_2 + 0x38);
    puVar5 = local_20 + 3;
    for (iVar3 = *(int *)(param_2 + 0x48); iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_20[7] = *(undefined4 *)(param_2 + 0x48);
    local_20[2] = param_4;
    pvVar1 = malloc(param_4);
    local_20[1] = pvVar1;
    if (local_20[1] == 0) {
      logsyserr(0,"rsmsg_create","svr.c",0x6e);
      free(local_20);
      local_20 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined1 *)local_20[1];
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar2 = _create_timer(0x14,local_20,resend_msg,"resend_msg");
      local_20[8] = uVar2;
      start_timer(local_20[8],0xffffffff);
    }
  }
  return local_20;
}



