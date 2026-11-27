/* FUNCTION set_log_file_app @ 08050b99 */

int set_log_file_app(char *file_name)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int fd@[???] */
  iVar1 = open(file_name,0x441,0x180);
  iVar2 = -1;
  if (-1 < iVar1) {
    iVar2 = 0;
    logfd = iVar1;
  }
  return iVar2;
}



