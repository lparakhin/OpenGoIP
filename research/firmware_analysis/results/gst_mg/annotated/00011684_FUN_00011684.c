/* 00011684 FUN_00011684 */

undefined4 * FUN_00011684(int param_1)

{
  char *pcVar1;
  undefined4 *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  int iVar6;
  size_t __n;
  size_t sVar7;
  char acStack_190 [256];
  stat sStack_90;
  char local_34 [24];
  
  local_34[4] = '\0';
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_34[8] = '\0';
  local_34[9] = '\0';
  local_34[10] = '\0';
  local_34[0xb] = '\0';
  local_34[0xc] = '\0';
  local_34[0xd] = '\0';
  local_34[0xe] = '\0';
  local_34[0xf] = '\0';
  local_34[0x10] = '\0';
  local_34[0x11] = '\0';
  local_34[0x12] = '\0';
  local_34[0x13] = '\0';
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  __s = (undefined4 *)malloc(0xf4);
  if (__s == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xf4);
  *__s = DAT_00011890;
  puVar2 = (undefined4 *)malloc(0x18);
  puVar2[3] = 0;
  uVar3 = DAT_00011894 /* "uinput" */;
  puVar2[4] = 0;
  puVar2[5] = 0;
  iVar4 = DAT_00011898;
  puVar2[1] = uVar3;
  *puVar2 = DAT_0001189c /* "input" */;
  puVar2[2] = 2;
  puVar2[3] = iVar4;
  puVar2[4] = iVar4 + 0x20;
  __s[1] = puVar2;
  uVar3 = FUN_000267a0();
  __s[0x3a] = uVar3;
  pcVar1 = DAT_000118a0 /* "/tmp/.ippinfo%d" */;
  __s[2] = 0xffffffff;
  sprintf(acStack_190,pcVar1,param_1);
  iVar4 = stat(acStack_190,&sStack_90);
  if ((iVar4 < 0) || ((sStack_90.st_mode & 0xf000) != 0xc000)) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar4 = stat(DAT_000118a4 /* "/tmp/.ippinfo" */,&sStack_90);
    if ((iVar4 < 0) || ((sStack_90.st_mode & 0xf000) != 0xc000)) {
      return (undefined4 *)0x0;
    }
  }
  memset((sockaddr *)(__s + 3),0,0x6e);
  *(undefined2 *)(__s + 3) = 1;
  strcpy((char *)((int)__s + 0xe),acStack_190);
  *(undefined2 *)((int)__s + 0x7a) = 1;
  _Var5 = getpid();
  sprintf((char *)((int)__s + 0x7d),DAT_000118a8 /* ".uinput%dp%d" */,param_1,_Var5);
  iVar4 = socket(1,2,0);
  if ((-1 < iVar4) &&
     (iVar6 = bind(iVar4,(sockaddr *)((int)__s + 0x7a),0x6e), pcVar1 = DAT_000118ac /* "mg%d ready\n" */, -1 < iVar6)) {
    __s[2] = iVar4;
    sprintf(local_34,pcVar1,param_1);
    __n = strlen(local_34);
    sVar7 = sendto(__s[2],local_34,__n,0,(sockaddr *)(__s + 3),0x6e);
    if (sVar7 != __n) {
      return (undefined4 *)0x0;
    }
    FUN_00025414(__s[2],1,__s,DAT_000118b0);
    return __s;
  }
  __s[2] = 0xffffffff;
  return (undefined4 *)0x0;
}


