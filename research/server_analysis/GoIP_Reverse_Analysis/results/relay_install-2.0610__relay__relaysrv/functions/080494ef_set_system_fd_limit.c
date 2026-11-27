/* FUNCTION set_system_fd_limit @ 080494ef */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int set_system_fd_limit(int maxfd)

{
  FILE *__stream;
  int iVar1;
  int local_38;
  rlimit local_34;
  char local_2a [30];
  FILE *local_c;
  int local_8;
  
                    /* Unresolved local var: FILE * fp@[???]
                       Unresolved local var: char[30] buf@[???]
                       Unresolved local var: int proc_file_max@[???]
                       Unresolved local var: rlimit rl@[???] */
  __stream = fopen("/proc/sys/fs/file-max","r");
  local_c = __stream;
  if (__stream == (FILE *)0x0) {
    fwrite("cannot open /proc/sys/fs/file-max\n",1,0x22,stderr);
    local_38 = -1;
  }
  else {
    fgets(local_2a,0x1e,__stream);
    fclose(local_c);
    local_8 = atoi(local_2a);
    if (local_8 < maxfd) {
      local_c = fopen("/proc/sys/fs/file-max","w");
      if (local_c == (FILE *)0x0) {
        fwrite("cannot open /proc/sys/fs/file-max for writing\n",1,0x2e,stderr);
        return -1;
      }
      __stream = (FILE *)maxfd;
      fprintf(local_c,"%d",maxfd);
      fclose(local_c);
    }
    iVar1 = getrlimit(RLIMIT_NOFILE,&local_34);
    if (iVar1 < 0) {
      fprintf(stderr,"cannot get RLIMIT_NOFILE: %m\n",__stream);
      local_38 = -1;
    }
    else {
      if (local_34.rlim_max < (uint)maxfd) {
        local_34.rlim_cur = maxfd;
        local_34.rlim_max = maxfd;
        iVar1 = setrlimit(RLIMIT_NOFILE,&local_34);
        if (iVar1 < 0) {
          fprintf(stderr,"cannot set RLIMIT_NOFILE to %ld/%ld: %m\n",local_34.rlim_cur,
                  local_34.rlim_max);
          return -1;
        }
      }
      local_38 = 0;
    }
  }
  return local_38;
}



