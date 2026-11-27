/* FUNCTION rambos_getPasswdByUsername @ 00024779 */

int rambos_getPasswdByUsername(void *priv_data,char *username,char *buf,int bufsiz)

{
  char *__src;
  int iVar1;
  size_t local_1c;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int ret@[???] */
  local_10 = -1;
  pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_00065990);
  local_c = 0;
  do {
    if (*(int *)PTR_g_membuf_00065994 <= local_c) {
LAB_00024850:
      pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_00065990);
      return local_10;
    }
                    /* Unresolved local var: char * up@[???] */
    iVar1 = strcmp(PTR_g_membuf_00065994 + local_c * 0x20 + 4,username);
    if (iVar1 == 0) {
                    /* Unresolved local var: char * pp@[???] */
      __src = PTR_g_membuf_00065994 + local_c * 0x20 + 0x2004;
      memset(buf,0,bufsiz);
      local_1c = bufsiz;
      if (0x20 < bufsiz) {
        local_1c = 0x20;
      }
      strncpy(buf,__src,local_1c);
      local_10 = 1;
      goto LAB_00024850;
    }
    local_c = local_c + 1;
  } while( true );
}



