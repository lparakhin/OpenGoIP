/* FUNCTION poll_thread_create @ 08052a1f */

poll_thread * poll_thread_create(char *name,poll_thread_type type,int size,poll_poller *poller)

{
  poll_thread *ppVar1;
  poll_thread *ppVar2;
  char *pcVar3;
  pollfd *ppVar4;
  poll_event_data **pppVar5;
  int local_1c;
  int local_18;
  poll_thread *local_10;
  
                    /* Unresolved local var: poll_thread * pt@[???]
                       Unresolved local var: int[2] fds@[???] */
  local_10 = malloc(0x60);
  memset(local_10,0,0x60);
  ppVar1 = local_10;
  local_10->type = type;
  pcVar3 = strdup(name);
  ppVar2 = local_10;
  ppVar1->name = pcVar3;
  local_10->poller = poller;
  local_10->size = size;
  ppVar4 = malloc(size << 3);
  ppVar2->pfds = ppVar4;
  memset(local_10->pfds,0,size << 3);
  ppVar1 = local_10;
  pppVar5 = malloc(size * 4);
  ppVar1->data = pppVar5;
  memset(local_10->data,0,size * 4);
  pipe(&local_1c);
  local_10->pfds->fd = local_1c;
  setnonblock(local_1c);
  local_10->pfds->events = 1;
  local_10->ctl_fd = local_18;
  (local_10->tobeadded).next = &local_10->tobeadded;
  (local_10->tobeadded).prev = &local_10->tobeadded;
  pthread_mutex_init((pthread_mutex_t *)&local_10->tobeadded_lock,(pthread_mutexattr_t *)0x0);
  pthread_create(&local_10->thread_id,(pthread_attr_t *)0x0,poll_thread_main,local_10);
  return local_10;
}



