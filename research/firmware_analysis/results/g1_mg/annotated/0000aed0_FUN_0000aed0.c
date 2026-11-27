/* 0000aed0 FUN_0000aed0 */

int * FUN_0000aed0(undefined4 param_1,int param_2,char *param_3)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *__s;
  char *pcVar6;
  FILE *__s_00;
  int iVar7;
  undefined4 uVar8;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  iVar1 = FUN_0000ae20(param_1);
  if (iVar1 < 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)malloc(0x28);
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  iVar7 = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  uVar4 = DAT_0000b138;
  piVar2[9] = 0;
  FUN_00017cf0(iVar1,1,piVar2,uVar4);
  *piVar2 = param_2;
  iVar1 = FUN_000191dc();
  piVar2[1] = iVar1;
  iVar1 = FUN_0001932c(*piVar2);
  puVar3 = (undefined4 *)malloc(iVar1 * 4 + 0x10);
  *puVar3 = DAT_0000b13c /* "simple mg" */;
  piVar2[2] = (int)puVar3;
  uVar4 = FUN_0001932c(*piVar2);
  puVar3[2] = uVar4;
  for (iVar1 = FUN_000198e8(*piVar2); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
    iVar5 = FUN_00019904(iVar1);
    *(undefined4 *)(piVar2[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar5 + 4);
    iVar7 = iVar7 + 1;
  }
  puVar3 = (undefined4 *)malloc(0x14);
  memset(puVar3,0,0x14);
  puVar3[2] = 1;
  iVar5 = piVar2[2];
  iVar1 = *(int *)(iVar5 + 8);
  uVar8 = *DAT_0000b140;
  *(undefined4 **)(iVar5 + iVar7 * 4 + 0xc) = puVar3;
  uVar4 = DAT_0000b144 /* "fvdsp" */;
  *puVar3 = DAT_0000b148 /* "data" */;
  puVar3[1] = uVar4;
  puVar3[3] = uVar8;
  *(int *)(iVar5 + 8) = iVar1 + 1;
  *(undefined4 *)(iVar5 + (iVar7 + 1) * 4 + 0xc) = 0;
  if (param_3 != (char *)0x0) {
    __s = (undefined1 *)malloc(0x70);
    memset(__s,0,0x70);
    *__s = 1;
    __s[1] = 0;
    strcpy(__s + 2,param_3);
    piVar2[4] = (int)__s;
    iVar1 = socket(1,2,0);
    piVar2[3] = iVar1;
  }
  iVar1 = FUN_000190b0(DAT_0000b14c /* "enable-watchdog" */,0);
  if ((iVar1 != 0) && (iVar1 = open(DAT_0000b160 /* "/dev/watchdog" */,2), puVar3 = DAT_0000b164, -1 < iVar1)) {
    piVar2[5] = iVar1;
    __ptr = DAT_0000b16c /* "mg: enable watchdog" */;
    __s_00 = (FILE *)*puVar3;
    piVar2[6] = DAT_0000b168;
    fwrite(__ptr,1,0x13,__s_00);
  }
  pcVar6 = (char *)FUN_000190b0(DAT_0000b150 /* "enable-et263-crypt" */,0);
  if (pcVar6 != (char *)0x0) {
    iVar1 = atoi(pcVar6);
    piVar2[7] = iVar1;
  }
  pcVar6 = (char *)FUN_000190b0(DAT_0000b154 /* "avs-crypt-port" */,0);
  if (pcVar6 != (char *)0x0) {
    iVar1 = atoi(pcVar6);
    *(char *)((int)piVar2 + 0x25) = (char)((uint)iVar1 >> 8);
    *(char *)(piVar2 + 9) = (char)iVar1;
  }
  iVar1 = FUN_000190b0(DAT_0000b158 /* "enable-payload-buf" */,0);
  if (iVar1 != 0) {
    *DAT_0000b15c = 1;
  }
  return piVar2;
}


