/* FUNCTION init_random_seed @ 08053328 */

void init_random_seed(void)

{
  ssize_t sVar1;
  uint uVar2;
  uint local_1c;
  timeval local_18;
  int local_10;
  uint local_c;
  char *local_8;
  
  local_c = 0;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  local_c = local_c ^ local_18.tv_sec ^ local_18.tv_usec;
  local_10 = open("/dev/audio",0x800);
  if (-1 < local_10) {
    sVar1 = read(local_10,&local_1c,4);
    if (0 < sVar1) {
      local_c = local_c ^ local_1c;
    }
    close(local_10);
  }
  local_8 = getenv("USERNAME");
  if (local_8 == (char *)0x0) {
    local_8 = getenv("USER");
    if (local_8 == (char *)0x0) goto LAB_080533e6;
  }
  uVar2 = r5_hash(local_8,0xffffffff);
  local_c = local_c ^ uVar2;
LAB_080533e6:
  srand(local_c);
  return;
}



