/* 0002ec2c FUN_0002ec2c */

int FUN_0002ec2c(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_0002eccc;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return -1;
    }
    FUN_0003e1e4(0,DAT_0002ecd4 /* "M25_wait_cdr_find_no" */,DAT_0002ecd8 /* "pdu.c" */,0x56,DAT_0002ecd0 /* "tmp->line=%d, tmp->dec_num=%s(try find line=%d, dec_num=%s)" */,*piVar2,piVar2[2],param_1,param_2);
    if ((*piVar2 == param_1) && (iVar1 = strcmp(param_2,(char *)piVar2[2]), iVar1 == 0)) break;
    piVar2 = (int *)piVar2[5];
  }
  iVar1 = piVar2[3];
  FUN_0002ea2c(piVar2);
  return iVar1;
}


