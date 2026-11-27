/* FUNCTION get_stack_end @ 080621c2 */

undefined4 get_stack_end(void)

{
  char *pcVar1;
  undefined4 local_328;
  void *local_320;
  void *local_31c;
  char local_315 [256];
  char local_215 [256];
  char local_115 [5];
  char local_110 [256];
  FILE *local_10;
  __pid_t local_c;
  int local_8;
  
  local_c = getpid();
  sprintf(local_110,"/proc/%d/maps",local_c);
  local_10 = fopen(local_110,"r");
  if (local_10 == (FILE *)0x0) {
    fprintf(stderr,"cannot open %s\n",local_110);
    local_328 = 0xffffffff;
  }
  else {
    stack_end = (void *)0x0;
    while( true ) {
      pcVar1 = fgets(local_315,0x100,local_10);
      if (pcVar1 == (char *)0x0) break;
      local_320 = (void *)0x0;
      local_31c = (void *)0x0;
      local_115[0] = '\0';
      local_215[0] = '\0';
      local_8 = sscanf(local_315,"%p-%p %s %*x %*s %*d %s",&local_31c,&local_320,local_115,local_215
                      );
      if (local_8 < 3) {
        fprintf(stderr,"invalid line:\n%s",local_315);
      }
      else if (stack_end < local_320) {
        stack_end = local_320;
      }
    }
    local_328 = 0;
  }
  return local_328;
}



