/* 0000f868 FUN_0000f868 */

undefined4 * FUN_0000f868(char *param_1,undefined4 *param_2,char *param_3)

{
  void *__ptr;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *__s;
  FILE *__s_00;
  int iVar7;
  
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = strncmp(param_1,DAT_0000fb04 /* "unix:" */,5);
    if (iVar1 == 0) {
      iVar1 = FUN_00028914(0xffffffff,param_1 + 5);
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      iVar1 = strncmp(param_1,DAT_0000fb08 /* "tcp:" */,4);
      if (iVar1 == 0) {
        iVar1 = FUN_0000f750(param_1 + 4);
      }
      else {
        pcVar2 = strchr(param_1,0x2f);
        if (pcVar2 == (char *)0x0) {
          iVar1 = FUN_0000f750(param_1);
        }
        else {
          iVar1 = FUN_00028914(0xffffffff,param_1);
        }
      }
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    puVar3 = (undefined4 *)malloc(0x28);
    iVar7 = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    FUN_00025414(iVar1,1,puVar3,DAT_0000fb0c);
    *puVar3 = param_2;
    uVar4 = FUN_00026034();
    puVar3[1] = uVar4;
    iVar1 = FUN_000260a8(*puVar3);
    puVar5 = (undefined4 *)malloc((iVar1 + 4) * 4);
    *puVar5 = DAT_0000fb10 /* "simple mg" */;
    puVar3[2] = puVar5;
    uVar4 = FUN_000260a8(*puVar3);
    puVar5[2] = uVar4;
    iVar1 = FUN_00026778(*puVar3);
    if (iVar1 == 0) {
      iVar7 = 0;
    }
    else {
      do {
        iVar6 = FUN_00026794(iVar1);
        *(undefined4 *)(puVar3[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar6 + 4);
        iVar1 = FUN_00026788(iVar1);
        iVar7 = iVar7 + 1;
      } while (iVar1 != 0);
    }
    *(undefined4 *)(puVar3[2] + (iVar7 + 2) * 4 + 4) = 0;
    if (param_3 != (char *)0x0) {
      __s = (undefined2 *)malloc(0x6e);
      memset(__s,0,0x6e);
      *__s = 1;
      strcpy((char *)(__s + 1),param_3);
      puVar3[4] = __s;
      iVar1 = socket(1,2,0);
      puVar3[3] = iVar1;
    }
    iVar1 = FUN_000258d4(DAT_0000fb14 /* "enable-watchdog" */,0);
    if ((iVar1 != 0) && (iVar1 = open(DAT_0000fb18 /* "/dev/watchdog" */,2), puVar5 = DAT_0000fb1c, -1 < iVar1)) {
      puVar3[5] = iVar1;
      __ptr = DAT_0000fb24 /* "mg: enable watchdog" */;
      __s_00 = (FILE *)*puVar5;
      puVar3[6] = DAT_0000fb20;
      fwrite(__ptr,1,0x13,__s_00);
    }
    pcVar2 = (char *)FUN_000258d4(DAT_0000fb28 /* "enable-et263-crypt" */,0);
    if (pcVar2 != (char *)0x0) {
      iVar1 = atoi(pcVar2);
      puVar3[7] = iVar1;
    }
    pcVar2 = (char *)FUN_000258d4(DAT_0000fb2c /* "avs-crypt-port" */,0);
    if (pcVar2 != (char *)0x0) {
      iVar1 = atoi(pcVar2);
      *(short *)(puVar3 + 9) = (short)iVar1;
    }
    iVar1 = FUN_000258d4(DAT_0000fb30 /* "enable-payload-buf" */,0);
    if (iVar1 != 0) {
      *DAT_0000fb34 = 1;
      return puVar3;
    }
  }
  return puVar3;
}


