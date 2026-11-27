/* 00009e94 FUN_00009e94 */

undefined4 FUN_00009e94(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *__s1;
  
  __s1 = (char *)*param_3;
  iVar2 = strcmp(__s1,DAT_00009f20 /* "t38fax" */);
  cVar1 = '\x0f';
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xf0) = 1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  }
  else {
    iVar2 = strcmp(__s1,DAT_00009f24 /* "rfc2833" */);
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = FUN_00009d50(*(undefined1 *)(param_3 + 1));
    if (cVar1 == -1) {
      return 0xffffffff;
    }
  }
  *(char *)(param_1 + param_2 * 0xc + 0x14) = cVar1;
  return 0;
}


