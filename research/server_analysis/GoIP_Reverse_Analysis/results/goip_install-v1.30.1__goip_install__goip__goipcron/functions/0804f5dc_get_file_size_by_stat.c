/* FUNCTION get_file_size_by_stat @ 0804f5dc */

__off_t get_file_size_by_stat(char *param_1)

{
  int iVar1;
  __off_t local_68;
  stat local_60;
  
  printf("enter %s() >>>\n","get_file_size_by_stat");
  iVar1 = stat(param_1,&local_60);
  if (iVar1 == 0) {
    local_68 = local_60.st_size;
  }
  else {
    local_68 = -1;
  }
  return local_68;
}



