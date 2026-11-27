/* FUNCTION poll_thread_add @ 08052d54 */

int poll_thread_add(poll_thread *pt,poll_event_data *d)

{
  pthread_t pVar1;
  ssize_t sVar2;
  undefined1 local_5;
  
  pthread_mutex_lock((pthread_mutex_t *)&pt->tobeadded_lock);
  pthread_mutex_lock((pthread_mutex_t *)&d->lock);
  d->pt = pt;
  d->idx = -1;
  __list_add(&d->link,&pt->tobeadded);
  pthread_mutex_unlock((pthread_mutex_t *)&d->lock);
  pt->tobeadded_count = pt->tobeadded_count + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&pt->tobeadded_lock);
  pVar1 = pthread_self();
  if (pVar1 != pt->thread_id) {
                    /* Unresolved local var: char[1] buf@[???] */
    local_5 = 1;
    sVar2 = write(pt->ctl_fd,&local_5,1);
    if (sVar2 < 0) {
      _logger(4,"%s:%s():%d:\n\twrtie ctl_fd failed: %m\n","poll_poller.c","poll_thread_add",0x69);
    }
  }
  return 0;
}



