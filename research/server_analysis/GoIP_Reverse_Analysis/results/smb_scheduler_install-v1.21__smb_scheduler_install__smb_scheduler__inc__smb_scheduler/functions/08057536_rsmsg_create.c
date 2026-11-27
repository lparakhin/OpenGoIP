/* FUNCTION rsmsg_create @ 08057536 */

undefined4 *
rsmsg_create(undefined4 param_1,int param_2,undefined1 *param_3,size_t param_4,undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_20;
  
  local_20 = malloc(0x30);
  if (local_20 == (undefined4 *)0x0) {
    logsyserr(0,"rsmsg_create","svr.c",0x81);
    local_20 = (undefined4 *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *local_20 = param_1;
    local_20[1] = param_2;
    local_20[0xb] = param_5;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    puVar4 = (undefined1 *)(param_2 + 0x40);
    puVar5 = local_20 + 5;
    for (iVar3 = *(int *)(param_2 + 0x50); iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    local_20[9] = *(undefined4 *)(param_2 + 0x50);
    local_20[4] = *(undefined4 *)(param_2 + 0x3c);
    local_20[3] = param_4;
    pvVar1 = malloc(param_4);
    local_20[2] = pvVar1;
    if (local_20[2] == 0) {
      logsyserr(0,"rsmsg_create","svr.c",0x91);
      free(local_20);
      local_20 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined1 *)local_20[2];
      for (; param_4 != 0; param_4 = param_4 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar2 = _create_timer(0x14,local_20,resend_msg,"resend_msg");
      local_20[10] = uVar2;
      start_timer(local_20[10],0xffffffff);
    }
  }
  return local_20;
}



