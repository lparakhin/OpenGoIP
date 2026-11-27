/* FUNCTION get_stack_end @ 0805de0b */

undefined4 get_stack_end(void)

{
  __pid_t param2;
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 local_334;
  void *local_324;
  void *local_320;
  char local_31c [256];
  char local_21c [256];
  char local_11c [16];
  char local_10c [264];
  
  param2 = getpid();
  sprintf(local_10c,"/proc/%d/maps",param2);
  __stream = fopen(local_10c,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"cannot open %s\n",local_10c);
    local_334 = 0xffffffff;
  }
  else {
    stack_end = (void *)0x0;
    while( true ) {
      pcVar1 = fgets(local_31c,0x100,__stream);
      if (pcVar1 == (char *)0x0) break;
      local_324 = (void *)0x0;
      local_320 = (void *)0x0;
      local_11c[0] = '\0';
      local_21c[0] = '\0';
      iVar2 = sscanf(local_31c,"%p-%p %s %*x %*s %*d %s",&local_320,&local_324,local_11c,local_21c);
      if (iVar2 < 3) {
        fprintf(stderr,"invalid line:\n%s",local_31c);
      }
      else if (stack_end < local_324) {
        stack_end = local_324;
      }
    }
    local_334 = 0;
  }
  return local_334;
}



