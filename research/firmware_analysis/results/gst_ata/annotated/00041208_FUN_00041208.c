/* 00041208 FUN_00041208 */

int FUN_00041208(int param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = DAT_000412a8 /* "tmp->line=%d, tmp->dec_num=%s(try find line=%d, dec_num=%s)" */;
  piVar3 = (int *)*DAT_000412a4;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    FUN_000520dc(0,DAT_000412ac /* "M25_wait_cdr_find_no" */,DAT_000412b0 /* "pdu.c" */,0x56,uVar1,*piVar3,piVar3[2],param_1,param_2);
    if ((*piVar3 == param_1) && (pcVar2 = strstr(param_2,(char *)piVar3[2]), pcVar2 != (char *)0x0))
    break;
    piVar3 = (int *)piVar3[5];
  }
  iVar4 = piVar3[3];
  FUN_00041028(piVar3);
  return iVar4;
}


