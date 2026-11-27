/* 000177d0 datalist_copy */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      datalist_append(param_1,piVar2[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*piVar2,iVar1,piVar2[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


