/* 00011034 del_sms_send */

void del_sms_send(int *param_1)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)(*param_1 + 8);
  __ptr = *(int **)(iVar2 + 0xfd4);
  *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  if (__ptr == param_1) {
    iVar1 = __ptr[0x341];
    *(int *)(iVar2 + 0xfd4) = __ptr[0x342];
    destroy_timer(iVar1);
  }
  else {
    piVar3 = __ptr;
    if (__ptr[0x342] == 0) {
      return;
    }
    while (__ptr = (int *)piVar3[0x342], __ptr != param_1) {
      piVar3 = __ptr;
      if (__ptr[0x342] == 0) {
        return;
      }
    }
    iVar2 = __ptr[0x341];
    piVar3[0x342] = __ptr[0x342];
    destroy_timer(iVar2);
  }
  free(__ptr);
  return;
}


