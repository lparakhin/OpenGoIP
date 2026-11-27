/* 00041140 FUN_00041140 */

void FUN_00041140(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_000411f8 /* "tmp->line=%d, tmp->sms_no=%d(try find line=%d, sms_no=%d)" */;
  piVar2 = (int *)*DAT_000411f4;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar3 = param_1;
    iVar4 = param_2;
    FUN_000520dc(0,DAT_000411fc /* "M25_wait_cdr_set_sms_no" */,DAT_00041200 /* "pdu.c" */,0x45,uVar1,*piVar2,piVar2[3],param_1,param_2);
    if ((*piVar2 == param_1) && (piVar2[3] == 0)) break;
    piVar2 = (int *)piVar2[5];
  }
  FUN_000520dc(0,DAT_000411fc /* "M25_wait_cdr_set_sms_no" */,DAT_00041200 /* "pdu.c" */,0x47,DAT_00041204 /* "tmp->sms_no=%d, sms_no=%d" */,0,param_2,iVar3,iVar4);
  thunk_FUN_00054f38(piVar2[4]);
  FUN_00055218(piVar2[4],1);
  piVar2[3] = param_2;
  return;
}


