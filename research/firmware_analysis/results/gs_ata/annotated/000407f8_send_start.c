/* 000407f8 send_start */

void send_start(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,char *param_5
               )

{
  void *__ptr;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = *(undefined4 *)(*param_1 + 0x5ac);
    iVar2 = param_2[0x18];
    if (param_2[0xc] != 5) {
      if (iVar2 == 9) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      param_2[0x18] = iVar2;
      iVar2 = param_2[0x18];
    }
    param_2[iVar2 + 0xe] = param_4;
    param_2[0xc] = 3;
    __ptr = (void *)param_2[0xd];
    if (param_1[0xe] == 0) {
      param_2[0xc] = 3;
      param_1[0xe] = 1;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      pcVar1 = strdup(param_5);
      param_2[0xd] = pcVar1;
      if (param_2[6] == 0) {
        pdu_encode(param_2[3],param_2[4],param_5,param_2[5],*param_2,uVar3);
      }
      else {
        iVar2 = param_2[7];
        param_2[7] = iVar2 + 1;
        pdu_udh_encode(param_2[3],param_2[4],param_5,param_2[5],param_2[6],iVar2 + 1,*param_2,uVar3)
        ;
      }
      do_pdu_send(param_1,param_3,param_4);
      return;
    }
    param_2[0xc] = 2;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    pcVar1 = strdup(param_5);
    param_2[0xd] = pcVar1;
  }
  return;
}


