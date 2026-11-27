/* FUNCTION check_dir @ 08048ceb */

undefined4 check_dir(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  undefined4 local_18;
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    if (debug != 0) {
      fprintf(stderr,"---->can\'t open %s\n",param_1);
    }
    local_18 = 0xffffffff;
  }
  else {
    while( true ) {
      pdVar1 = readdir(__dirp);
      if (pdVar1 == (dirent *)0x0) break;
      check_file(param_1,pdVar1->d_name,cfg1,0);
      check_file(param_1,pdVar1->d_name,cfg2,0);
      if (debug != 0) {
        puts(pdVar1->d_name);
      }
    }
    check_file(&DAT_080490b9,file1,cfg1,1);
    closedir(__dirp);
    local_18 = 0;
  }
  return local_18;
}



