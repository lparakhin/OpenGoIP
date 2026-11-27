/* FUNCTION set_log_file_app @ 08052af5 */

int set_log_file_app(char *file_name)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: int fd@[???] */
  iVar1 = open(file_name,0x441,0x180);
  if (iVar1 < 0) {
    local_c = -1;
  }
  else {
    local_c = 0;
    logfd = iVar1;
  }
  return local_c;
}



