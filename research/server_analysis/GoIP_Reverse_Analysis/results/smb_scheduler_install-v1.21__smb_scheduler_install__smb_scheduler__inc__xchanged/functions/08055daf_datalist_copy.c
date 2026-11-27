/* FUNCTION datalist_copy @ 08055daf */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *local_c;
  
  local_c = *(int **)(param_2 + 0xc);
  do {
    if (local_c == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*local_c == 0) {
      datalist_append(param_1,local_c[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2,*local_c);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*local_c,iVar1,local_c[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    local_c = (int *)local_c[2];
  } while( true );
}



