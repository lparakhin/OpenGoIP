/* FUNCTION set_log_file @ 08052f9d */

int set_log_file(char *file_name)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: int fd@[???] */
  iVar1 = open(file_name,0x241,0x180);
  if (iVar1 < 0) {
    local_c = -1;
  }
  else {
    local_c = 0;
    logfd = iVar1;
  }
  return local_c;
}



