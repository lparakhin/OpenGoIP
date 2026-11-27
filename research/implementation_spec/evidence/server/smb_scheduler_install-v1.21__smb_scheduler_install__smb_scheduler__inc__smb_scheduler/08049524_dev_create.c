/* FUNCTION dev_create @ 08049524 */

undefined4 *
dev_create(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,char param_6,char *param_7,uint param_8,undefined4 param_9,
          undefined4 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13,
          undefined1 param_14,undefined4 param_15,char *param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_48;
  
  local_48 = malloc(0x40);
  if (local_48 == (undefined4 *)0x0) {
    logsyserr(0,"dev_create","dev.c",0x17);
    local_48 = (undefined4 *)0x0;
  }
  else {
    puVar4 = local_48;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *local_48 = param_1;
    local_48[1] = param_2;
    *(undefined2 *)((int)local_48 + 10) = param_3;
    *(undefined2 *)(local_48 + 2) = param_4;
    *(undefined2 *)(local_48 + 3) = param_5;
    *(char *)((int)local_48 + 0xe) = param_6;
    pcVar1 = strdup(param_16);
    local_48[0xb] = pcVar1;
    local_48[7] = param_8 & 0xff;
    if (param_6 == '\x01') {
      if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
        pcVar1 = strdup(param_7);
        local_48[0xc] = pcVar1;
      }
      local_48[8] = param_9;
      local_48[9] = param_10;
      *(undefined1 *)(local_48 + 6) = param_11;
      *(undefined1 *)((int)local_48 + 0x19) = param_12;
      *(undefined1 *)((int)local_48 + 0x1a) = param_13;
      *(undefined1 *)((int)local_48 + 0x1b) = param_14;
      local_48[10] = param_15;
      uVar2 = create_datalist();
      local_48[0xe] = uVar2;
      if (local_48[0xe] == 0) {
        logsyserr(0,"dev_create","dev.c",0x2f);
        return (undefined4 *)0x0;
      }
      datalist_init(local_48[0xe]);
      uVar2 = _create_timer(1000,local_48,dev_schedule_update,"dev_schedule_update");
      local_48[0xf] = uVar2;
      start_timer(local_48[0xf],0xffffffff);
    }
  }
  return local_48;
}



