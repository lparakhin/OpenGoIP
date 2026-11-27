/* 0003cce4 emit_gsm_expiry */

void emit_gsm_expiry(int param_1,undefined4 param_2)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003cd88 /* EXPIRY:%d;id:%.64s;password:%.64s;exp:%d */;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    iVar2 = *(int *)(iVar1 + 0x44) + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_210,0x200,__format,iVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0xc),param_2);
    remote_sendto(iVar1,acStack_210,iVar2,2);
  }
  return;
}


