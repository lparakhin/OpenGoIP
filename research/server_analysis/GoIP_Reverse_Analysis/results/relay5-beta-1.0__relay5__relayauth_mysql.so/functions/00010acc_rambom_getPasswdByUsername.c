/* FUNCTION rambom_getPasswdByUsername @ 00010acc */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int rambom_getPasswdByUsername(void *priv_data,char *username,char *buf,int bufsiz)

{
  int iVar1;
  size_t local_1c;
  int local_18;
  int local_14;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???] */
  local_14 = -1;
  fprintf(*(FILE **)PTR_stderr_000127cc,"Geting Password by User: %s\n",username);
  pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
  local_18 = 0;
  do {
    if (*(int *)PTR_g_membuf_000127c8 <= local_18) {
LAB_00010bad:
      pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
      return local_14;
    }
                    /* Unresolved local var: char * up@[???] */
    iVar1 = strcmp(PTR_g_membuf_000127c8 + local_18 * 0x20 + 4,username);
    if (iVar1 == 0) {
                    /* Unresolved local var: char * pp@[???] */
      local_1c = bufsiz;
      if (0x20 < bufsiz) {
        local_1c = 0x20;
      }
      strncpy(buf,PTR_g_membuf_000127c8 + local_18 * 0x20 + 0x2004,local_1c);
      local_14 = 1;
      goto LAB_00010bad;
    }
    local_18 = local_18 + 1;
  } while( true );
}



