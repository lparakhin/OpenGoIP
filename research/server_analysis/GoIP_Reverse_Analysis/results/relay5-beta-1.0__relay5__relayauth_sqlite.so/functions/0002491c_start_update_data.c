/* FUNCTION start_update_data @ 0002491c */

void * start_update_data(void *arg)

{
  int iVar1;
  char local_41c [1024];
  char *local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  
                    /* Unresolved local var: parameters params@[???] */
  local_1c = *(char **)arg;
  local_18 = *(char **)((int)arg + 4);
  local_14 = *(undefined4 *)((int)arg + 8);
  local_10 = *(undefined4 *)((int)arg + 0xc);
  do {
                    /* Unresolved local var: char[1024] cmdline@[???] */
    memset(local_41c,0,0x400);
    snprintf(local_41c,0x400,"select * from %s",local_18);
    pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_000658f0);
    *(undefined4 *)PTR_g_membuf_000658f4 = 0;
    iVar1 = sqlite_exec_cmd(local_1c,local_41c,update_select_callback,&local_1c);
    if (iVar1 < 0) {
      fprintf(*(FILE **)PTR_stderr_000658f8,"%s():%d: sqlite execute command error\n",
              "start_update_data",0xc6);
    }
    pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_000658f0);
    sleep(0x3c);
  } while( true );
}



