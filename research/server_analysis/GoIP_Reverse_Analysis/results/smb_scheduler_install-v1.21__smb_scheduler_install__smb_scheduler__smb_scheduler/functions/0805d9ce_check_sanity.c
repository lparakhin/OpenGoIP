/* FUNCTION check_sanity @ 0805d9ce */

undefined4 check_sanity(void *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = memcmp(param_1,&DAT_08065cdf,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        fprintf(stderr,"invalid data encoding\n");
        local_8 = 0xffffffff;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        fprintf(stderr,"invalid ELF file version\n");
        local_8 = 0xffffffff;
      }
      else if (*(short *)((int)param_1 + 0x10) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          fprintf(stderr,"wrong version number in ELF file\n");
          local_8 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x1c) == 0) {
          fprintf(stderr,"program header not found\n");
          local_8 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x20) == 0) {
          fprintf(stderr,"section header not found\n");
          local_8 = 0xffffffff;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        fprintf(stderr,"not an executable ELF file\n");
        local_8 = 0xffffffff;
      }
    }
    else {
      fprintf(stderr,"file class not supported\n");
      local_8 = 0xffffffff;
    }
  }
  else {
    fprintf(stderr,"not a valid ELF file\n");
    local_8 = 0xffffffff;
  }
  return local_8;
}



