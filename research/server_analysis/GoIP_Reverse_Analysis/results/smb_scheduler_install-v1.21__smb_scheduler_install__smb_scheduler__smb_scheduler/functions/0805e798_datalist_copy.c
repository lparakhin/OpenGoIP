/* FUNCTION datalist_copy @ 0805e798 */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = *(int **)(param_2 + 0xc);
  do {
    if (local_8 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*local_8 == 0) {
      datalist_append(param_1,local_8[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2,*local_8);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*local_8,iVar1,local_8[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    local_8 = (int *)local_8[2];
  } while( true );
}



