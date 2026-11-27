/* 0000a7e8 FUN_0000a7e8 */

void FUN_0000a7e8(int *param_1,int param_2)

{
  int iVar1;
  
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      if ((iVar1 != 0) && (param_1[2] == 1)) {
        return;
      }
    }
    else if (((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) && (param_1[2] == 1)) {
      return;
    }
    param_1 = (int *)param_1[10];
  } while( true );
}


