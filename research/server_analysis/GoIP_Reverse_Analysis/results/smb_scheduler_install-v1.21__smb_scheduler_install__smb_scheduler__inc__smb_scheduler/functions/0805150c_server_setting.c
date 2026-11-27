/* FUNCTION server_setting @ 0805150c */

void server_setting(int param_1)

{
  uint16_t uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  char *local_18;
  char *local_14;
  char *local_10;
  ulong local_c;
  
  local_9c = 0x80;
  local_c = 0xdade;
  local_18 = (char *)app_getopt("server",0);
  if (local_18 == (char *)0x0) {
    local_18 = "127.0.0.1";
  }
  local_10 = strchr(local_18,0x3a);
  if (local_10 != (char *)0x0) {
    local_c = strtoul(local_10 + 1,(char **)0x0,0);
    *local_10 = '\0';
  }
  local_14 = (char *)app_getopt(&DAT_0806a590,0);
  if (local_14 != (char *)0x0) {
    local_c = strtoul(local_14,(char **)0x0,0);
  }
  dlog(0,"server_setting","manager.c",0x35d,"manager svr=%s port=%d",local_18,local_c);
  puVar3 = &local_98;
  for (iVar2 = local_9c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  iVar2 = sock_aton(local_18,&local_98,&local_9c);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_98;
    *(undefined4 *)(param_1 + 0x10) = local_94;
    *(undefined4 *)(param_1 + 0x14) = local_90;
    *(undefined4 *)(param_1 + 0x18) = local_8c;
    *(int *)(param_1 + 0x1c) = local_9c;
    uVar1 = htons((uint16_t)local_c);
    *(uint16_t *)(param_1 + 0xe) = uVar1;
    manager_startup(param_1);
    start_timer(*(undefined4 *)(param_1 + 8),0xffffffff);
  }
  return;
}



