/* 0000a8c0 FUN_0000a8c0 */

undefined4 FUN_0000a8c0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *__name;
  hostent *phVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*DAT_0000a9f4 != 0) {
    FUN_0000dd24(0,DAT_0000a9f8 /* "smpp_api_init" */,DAT_0000a9fc /* "client.c" */,DAT_0000aa00);
  }
  __s = (undefined4 *)malloc(DAT_0000aa04);
  memset(__s,0,DAT_0000aa04);
  *__s = 0xffffffff;
  puVar2 = DAT_0000aa08;
  __s[3] = *(undefined4 *)(param_1 + 0xfd0);
  iVar5 = *(int *)(param_1 + 0xfdc);
  __name = (char *)*puVar2;
  *(undefined4 **)(param_1 + 0xfdc) = __s;
  if (iVar5 != 0) {
    __s[0x3f1] = iVar5;
  }
  __s[2] = param_1;
  phVar3 = gethostbyname(__name);
  uVar4 = DAT_0000aa18;
  if (phVar3 == (hostent *)0x0) {
    fprintf((FILE *)*DAT_0000aa0c,DAT_0000aa10 /* "gethostbyname(%s):%m\n" */,*puVar2);
  }
  else {
    if (*phVar3->h_addr_list != (char *)0x0) {
      __s[0x3ee] = *(undefined4 *)*phVar3->h_addr_list;
      iVar5 = DAT_0000aa20;
      *(ushort *)((int)__s + DAT_0000aa20) =
           (ushort)*(byte *)((int)DAT_0000aa1c + 1) | (ushort)(*DAT_0000aa1c << 8);
      *(undefined2 *)((int)__s + iVar5 + -2) = 2;
      uVar4 = FUN_000105a0(uVar4,__s,DAT_0000aa28,DAT_0000aa24 /* "smpp_client_enquire_link" */);
      piVar1 = DAT_0000a9f4;
      __s[0x3f2] = uVar4;
      if (*piVar1 != 0) {
        FUN_0000dd24(0,DAT_0000a9f8 /* "smpp_api_init" */,DAT_0000a9fc /* "client.c" */,0x238);
      }
      FUN_0000a5d8(param_1);
      return 0;
    }
    fputs(DAT_0000aa14 /* "can not get ip\n" */,(FILE *)*DAT_0000aa0c);
  }
  return 0xffffffff;
}


