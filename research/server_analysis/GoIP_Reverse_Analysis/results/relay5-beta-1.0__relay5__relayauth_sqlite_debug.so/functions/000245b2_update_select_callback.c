/* FUNCTION update_select_callback @ 000245b2 */

int update_select_callback(parameters *param,int ai_argc,char **apz_argv,char **apz_colname)

{
  char *pcVar1;
  int iVar2;
  int local_c;
  
                    /* Unresolved local var: int i@[???] */
  if (*(int *)PTR_g_membuf_00065994 < 0x100) {
    for (local_c = 0; local_c < ai_argc; local_c = local_c + 1) {
      iVar2 = strcmp(apz_colname[local_c],param->uc);
      if (iVar2 == 0) {
                    /* Unresolved local var: char * up@[???] */
        pcVar1 = PTR_g_membuf_00065994 + *(int *)PTR_g_membuf_00065994 * 0x20 + 4;
        memset(pcVar1,0,0x20);
        strncpy(pcVar1,apz_argv[local_c],0x20);
        fprintf(*(FILE **)PTR_stderr_00065998,"update user %d = %s\n",*(int *)PTR_g_membuf_00065994,
                PTR_g_membuf_00065994 + *(int *)PTR_g_membuf_00065994 * 0x20 + 4);
      }
      iVar2 = strcmp(apz_colname[local_c],param->pc);
      if (iVar2 == 0) {
                    /* Unresolved local var: char * pp@[???] */
        pcVar1 = PTR_g_membuf_00065994 + *(int *)PTR_g_membuf_00065994 * 0x20 + 0x2004;
        memset(pcVar1,0,0x20);
        strncpy(pcVar1,apz_argv[local_c],0x20);
        fprintf(*(FILE **)PTR_stderr_00065998,"update passwd %d = %s\n",
                *(int *)PTR_g_membuf_00065994,
                PTR_g_membuf_00065994 + *(int *)PTR_g_membuf_00065994 * 0x20 + 0x2004);
      }
    }
    *(int *)PTR_g_membuf_00065994 = *(int *)PTR_g_membuf_00065994 + 1;
  }
  return 0;
}



