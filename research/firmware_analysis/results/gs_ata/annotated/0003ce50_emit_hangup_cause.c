/* 0003ce50 emit_hangup_cause */

void emit_hangup_cause(int param_1,int param_2,undefined4 param_3)

{
  char *__format;
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  __format = DAT_0003cf04 /* HANGUP:%d;id:%.64s;password:%.64s;num:%s,cause:%s */;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 100) & 1) != 0)) && (*(int *)(iVar2 + 0x464) == 0)) {
    iVar3 = *(int *)(iVar2 + 0x44) + -1;
    *(int *)(iVar2 + 0x44) = iVar3;
    iVar1 = DAT_0003cf08;
    if (param_2 != 0) {
      iVar1 = param_2;
    }
    iVar1 = snprintf(acStack_218,0x200,__format,iVar3,*(undefined4 *)(iVar2 + 0x10),
                     *(undefined4 *)(iVar2 + 0xc),iVar1,param_3);
    remote_sendto(iVar2,acStack_218,iVar1,2);
  }
  return;
}


