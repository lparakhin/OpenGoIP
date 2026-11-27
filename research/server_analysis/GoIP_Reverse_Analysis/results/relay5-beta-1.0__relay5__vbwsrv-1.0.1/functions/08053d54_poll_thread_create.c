/* FUNCTION poll_thread_create @ 08053d54 */

poll_thread * poll_thread_create(char *name,poll_thread_type type,int size,poll_poller *poller)

{
  char *pcVar1;
  pollfd *ppVar2;
  poll_event_data **pppVar3;
  int iVar4;
  int local_14;
  int local_10;
  poll_thread *local_c;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int[2] fds@[???] */
  local_c = malloc(0x60);
  memset(local_c,0,0x60);
  local_c->type = type;
  pcVar1 = strdup(name);
  local_c->name = pcVar1;
  local_c->poller = poller;
  local_c->size = size;
  ppVar2 = malloc(size << 3);
  local_c->pfds = ppVar2;
  ppVar2 = local_c->pfds;
  for (iVar4 = size * 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)&ppVar2->fd = 0;
    ppVar2 = (pollfd *)((int)&ppVar2->fd + 1);
  }
  pppVar3 = malloc(size * 4);
  local_c->data = pppVar3;
  pppVar3 = local_c->data;
  for (iVar4 = size * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)pppVar3 = 0;
    pppVar3 = (poll_event_data **)((int)pppVar3 + 1);
  }
  pipe(&local_14);
  local_c->pfds->fd = local_14;
  setnonblock(local_14);
  local_c->pfds->events = 1;
  local_c->ctl_fd = local_10;
  (local_c->tobeadded).next = &local_c->tobeadded;
  (local_c->tobeadded).prev = &local_c->tobeadded;
  pthread_mutex_init((pthread_mutex_t *)&local_c->tobeadded_lock,(pthread_mutexattr_t *)0x0);
  pthread_create(&local_c->thread_id,(pthread_attr_t *)0x0,poll_thread_main,local_c);
  return local_c;
}



