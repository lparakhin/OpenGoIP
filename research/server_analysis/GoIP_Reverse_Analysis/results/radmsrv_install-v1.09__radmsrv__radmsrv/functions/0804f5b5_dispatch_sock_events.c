/* FUNCTION dispatch_sock_events @ 0804f5b5 */

void __regparm3 dispatch_sock_events(int nevents)

{
  ushort uVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  int local_1c;
  int i;
  int local_14;
  
  iVar7 = 0;
  i = 0;
  local_14 = 0;
  local_1c = nevents;
  do {
    if ((pfd_count <= i) || (local_1c == 0)) {
      return;
    }
    piVar3 = (int *)((int)&pfd_list->fd + iVar7);
    uVar1 = *(ushort *)((int)piVar3 + 6);
    if ((uVar1 != 0) && (-1 < *piVar3)) {
      bVar8 = (uVar1 & 3) != 0;
                    /* Unresolved local var: uint events@[???] */
      if ((uVar1 & 4) != 0) {
        bVar8 = bVar8 | 4;
      }
      if ((uVar1 & 8) != 0) {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x25b,"Error: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
      }
      if ((*(byte *)((int)&pfd_list->revents + iVar7) & 0x20) != 0) {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x261,"Invalid: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
      }
      if ((*(byte *)((int)&pfd_list->revents + iVar7) & 0x10) == 0) {
        if (bVar8 != 0) goto LAB_0804f6ec;
      }
      else {
        bVar8 = bVar8 | 8;
        pvVar2 = *(void **)((int)&pfd_call_backs->call_back + local_14);
        pcVar4 = addr_to_name(pvVar2);
        dlog(0,"dispatch_sock_events","app.c",0x267,"Hang up: %d callback=%s:[%p]",
             *(undefined4 *)((int)&pfd_list->fd + iVar7),pcVar4,pvVar2);
LAB_0804f6ec:
        iVar5 = log_function_enter(*(void **)((int)&pfd_call_backs->call_back + local_14));
        if (iVar5 != 0) {
          puVar6 = (undefined4 *)((int)&pfd_call_backs->ctxt + local_14);
          (*(code *)puVar6[1])(*puVar6,bVar8,*(undefined4 *)((int)&pfd_list->fd + iVar7),iVar5);
        }
      }
      log_function_exit(*(void **)((int)&pfd_call_backs->call_back + local_14));
      local_1c = local_1c + -1;
      *(undefined2 *)((int)&pfd_list->revents + iVar7) = 0;
    }
    i = i + 1;
    iVar7 = iVar7 + 8;
    local_14 = local_14 + 0xc;
  } while( true );
}



