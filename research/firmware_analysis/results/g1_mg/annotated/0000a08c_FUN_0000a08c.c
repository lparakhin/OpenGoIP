/* 0000a08c FUN_0000a08c */

void FUN_0000a08c(int param_1,int param_2,void *param_3,size_t param_4)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = *(byte *)((int)param_3 + 1) & 0x7f;
  if (bVar2 != 0x60 && bVar2 != 0x65) {
    if (*(char *)(param_1 + param_2 * 0xc + 0x14) != '\x0f') {
      uVar1 = FUN_00009d50(*(byte *)((int)param_3 + 1));
      *(undefined1 *)((int)param_3 + 1) = uVar1;
    }
    sendto(*(int *)(param_1 + 0xf4),param_3,param_4,0,(sockaddr *)(param_1 + 0x168),0x70);
    return;
  }
  puts(DAT_0000a104 /* "rfc 2833 packet recieved" */);
  FUN_00009fc4(param_1,param_3,param_4);
  return;
}


