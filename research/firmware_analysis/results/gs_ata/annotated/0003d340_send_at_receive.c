/* 0003d340 send_at_receive */

void send_at_receive(int param_1,undefined4 param_2)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_214 [512];
  
  memset(acStack_214,0,0x200);
  __format = DAT_0003d3f0 /* AT:%d;count:%d;id:%.64s;password:%.64s;receive:%s */;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    if (*(int *)(iVar1 + 0x45c) != 0) {
      iVar2 = *(int *)(iVar1 + 0x460);
      *(int *)(iVar1 + 0x460) = iVar2 + 1;
      iVar2 = snprintf(acStack_214,0x200,__format,*(int *)(iVar1 + 0x45c),iVar2,
                       *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),param_2);
      remote_sendto(iVar1,acStack_214,iVar2,0);
    }
  }
  return;
}


