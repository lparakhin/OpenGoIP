/* 0003cc34 emit_gsm_record */

void emit_gsm_record(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_214 [512];
  
  memset(acStack_214,0,0x200);
  __format = DAT_0003cce0 /* RECORD:%d;id:%.64s;password:%.64s;dir:%d;num:%s */;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    iVar2 = *(int *)(iVar1 + 0x44) + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_214,0x200,__format,iVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0xc),param_2,param_3);
    remote_sendto(iVar1,acStack_214,iVar2,2);
  }
  return;
}


