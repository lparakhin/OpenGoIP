/* FUNCTION init_random_seed @ 0805bfcc */

void init_random_seed(void)

{
  ssize_t sVar1;
  uint uVar2;
  uint local_20;
  timeval local_1c;
  char *local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  local_c = local_c ^ local_1c.tv_usec ^ local_1c.tv_sec;
  local_8 = open("/dev/audio",0x800);
  if (-1 < local_8) {
    sVar1 = read(local_8,&local_20,4);
    if (0 < sVar1) {
      local_c = local_c ^ local_20;
    }
    close(local_8);
  }
  local_10 = getenv("USERNAME");
  if ((local_10 != (char *)0x0) || (local_10 = getenv("USER"), local_10 != (char *)0x0)) {
    uVar2 = r5_hash(local_10,0xffffffff);
    local_c = local_c ^ uVar2;
  }
  srand(local_c);
  return;
}



