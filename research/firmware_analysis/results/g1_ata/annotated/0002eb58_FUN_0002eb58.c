/* 0002eb58 FUN_0002eb58 */

void FUN_0002eb58(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*DAT_0002ec18;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = param_1;
    iVar3 = param_2;
    FUN_0003e1e4(0,DAT_0002ec20 /* "M25_wait_cdr_set_sms_no" */,DAT_0002ec24 /* "pdu.c" */,0x45,DAT_0002ec1c /* "tmp->line=%d, tmp->sms_no=%d(try find line=%d, sms_no=%d)" */,*piVar1,piVar1[3],param_1,param_2);
    if ((*piVar1 == param_1) && (piVar1[3] == 0)) break;
    piVar1 = (int *)piVar1[5];
  }
  FUN_0003e1e4(0,DAT_0002ec20 /* "M25_wait_cdr_set_sms_no" */,DAT_0002ec24 /* "pdu.c" */,0x47,DAT_0002ec28 /* "tmp->sms_no=%d, sms_no=%d" */,piVar1[3],param_2,iVar2,iVar3);
  thunk_FUN_0004137c(piVar1[4]);
  FUN_00041600(piVar1[4],1);
  piVar1[3] = param_2;
  return;
}


