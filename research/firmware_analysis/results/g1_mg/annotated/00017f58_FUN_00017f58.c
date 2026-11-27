/* 00017f58 FUN_00017f58 */

void FUN_00017f58(void)

{
  int __fd;
  timeval tStack_14;
  uint local_c;
  
  __fd = open(DAT_00017fbc /* "/dev/urandom" */,0x800);
  if (__fd < 0) {
    gettimeofday(&tStack_14,(__timezone_ptr_t)0x0);
    local_c = tStack_14.tv_usec;
  }
  else {
    read(__fd,&local_c,4);
    close(__fd);
  }
  srand(local_c);
  srandom(local_c);
  return;
}


