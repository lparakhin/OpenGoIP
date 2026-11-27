/* FUNCTION manager_create @ 080507d1 */

undefined4 * manager_create(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_1c;
  
  local_1c = malloc(0x20);
  if (local_1c == (undefined4 *)0x0) {
    logsyserr(0,"manager_create","manager.c",0x319);
    local_1c = (undefined4 *)0x0;
  }
  else {
    puVar3 = local_1c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *local_1c = param_1;
    uVar1 = socket_init(0xdad4);
    local_1c[1] = uVar1;
    if ((int)local_1c[1] < 0) {
      free(local_1c);
      dlog(0,"manager_create","manager.c",0x321,"listen sock failed!: %m");
      local_1c = (undefined4 *)0x0;
    }
    else {
      register_sock(local_1c[1],1,local_1c,manager_callback);
      uVar1 = _create_timer(60000,local_1c,manager_keep_alive,"manager_keep_alive");
      local_1c[2] = uVar1;
      server_setting(local_1c);
      local_schedule_create(local_1c);
      send_sys_state(local_1c,0,0,0,"smb_scheduler start");
    }
  }
  return local_1c;
}



