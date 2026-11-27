/* 0000a5f8 FUN_0000a5f8 */

bool FUN_0000a5f8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar3 = iVar2;
  if (param_3 != -1) {
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xd08)) {
      if (*(int *)(iVar3 + 0xcf0) == param_3) {
        return true;
      }
    }
  }
  if (param_2 == 0) {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    FUN_0000cffc(0,DAT_0000a700 /* "check_sms_count" */,DAT_0000a704 /* "smsc.c" */,0x88,DAT_0000a708 /* "now count:%d" */,iVar3);
    bVar1 = iVar3 + *DAT_0000a70c * -5 < 0 != SBORROW4(iVar3,*DAT_0000a70c * 5);
  }
  else {
    iVar3 = 0;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar3 = iVar3 + 1;
      }
    }
    FUN_0000cffc(0,DAT_0000a700 /* "check_sms_count" */,DAT_0000a704 /* "smsc.c" */,0x81,DAT_0000a6fc /* "line %d now count:%d" */,param_2,iVar3);
    bVar1 = iVar3 < 10;
  }
  return bVar1;
}


