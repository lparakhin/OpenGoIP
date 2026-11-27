/* FUNCTION do_phplist @ 004035ce */

/* WARNING: Removing unreachable block (ram,0x00403655) */
/* WARNING: Removing unreachable block (ram,0x004036d2) */
/* WARNING: Removing unreachable block (ram,0x00403681) */
/* WARNING: Removing unreachable block (ram,0x00403728) */
/* WARNING: Removing unreachable block (ram,0x00403747) */
/* WARNING: Removing unreachable block (ram,0x00403752) */
/* do_phplist */

undefined4 __cdecl do_phplist(int param_1,int param_2,char *param_3,int param_4)

{
  int local_c;
  
  printf("do_phplist\n");
  local_c = _phphead;
  while (local_c != 0) {
    if ((*(int *)(local_c + 0x20) == param_2) &&
       (((*(int *)(local_c + 4) == *(int *)(param_1 + 4) &&
         (*(short *)(local_c + 2) == *(short *)(param_1 + 2))) ||
        ((*(int *)(local_c + 0x14) == *(int *)(param_1 + 4) &&
         (*(short *)(local_c + 0x12) == *(short *)(param_1 + 2))))))) {
      local_c = *(int *)(local_c + 0x28);
    }
  }
  return 0xffffffff;
}



