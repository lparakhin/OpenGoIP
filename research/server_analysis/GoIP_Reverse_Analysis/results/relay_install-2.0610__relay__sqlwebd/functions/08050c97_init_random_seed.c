/* FUNCTION init_random_seed @ 08050c97 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void init_random_seed(void)

{
  timeval local_14;
  uint local_c;
  int local_8;
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: long seed@[???] */
  local_8 = open("/dev/urandom",0x800);
  if (local_8 < 0) {
                    /* Unresolved local var: timeval tv@[???] */
    gettimeofday(&local_14,(__timezone_ptr_t)0x0);
    local_c = local_14.tv_usec;
  }
  else {
    read(local_8,&local_c,4);
    close(local_8);
  }
  srand(local_c);
  srandom(local_c);
  return;
}



