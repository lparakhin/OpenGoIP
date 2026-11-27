/* 0001017c smpp_srv_conn_free */

void smpp_srv_conn_free(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  puVar5 = *(undefined4 **)(param_1[2] + 0xfd4);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = puVar5;
    if ((int *)*puVar5 != param_1) {
      puVar1 = (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)puVar5[0x342];
    if (puVar1 != (undefined4 *)0x0) {
      del_sms_send();
    }
  }
  piVar2 = *(int **)(param_1[2] + 0xfdc);
  if (piVar2 == param_1) {
    *(int *)(param_1[2] + 0xfdc) = param_1[0x3f1];
  }
  else {
    iVar3 = piVar2[0x3f1];
    while (iVar3 != 0) {
      piVar4 = (int *)piVar2[0x3f1];
      if (piVar4 == param_1) {
        piVar2[0x3f1] = param_1[0x3f1];
        break;
      }
      piVar2 = piVar4;
      iVar3 = piVar4[0x3f1];
    }
  }
  unregister_sock(*param_1,param_1,DAT_0001022c);
  close(*param_1);
  free(param_1);
  return;
}


