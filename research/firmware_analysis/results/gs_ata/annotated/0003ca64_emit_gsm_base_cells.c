/* 0003ca64 emit_gsm_base_cells */

void emit_gsm_base_cells(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003cb18 /* %s:%d;id:%.64s;password:%.64s;%s:%s */;
  uVar1 = DAT_0003cb14 /* CELLS */;
  if (((*(int *)(param_1 + 0x5ac) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      iVar3 = *(int *)(iVar2 + 0x44) + -1;
      *(int *)(iVar2 + 0x44) = iVar3;
      iVar3 = snprintf(acStack_210,0x200,__format,uVar1,iVar3,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),DAT_0003cb1c /* lists */,param_2);
      remote_sendto(iVar2,acStack_210,iVar3,2);
    }
  }
  return;
}


