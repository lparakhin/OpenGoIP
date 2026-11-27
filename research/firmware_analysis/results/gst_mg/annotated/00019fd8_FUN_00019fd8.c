/* 00019fd8 FUN_00019fd8 */

int FUN_00019fd8(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *__ptr;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 < 0x22) {
switchD_0001a00c_default:
    iVar5 = -1;
  }
  else {
    switch(*param_1) {
    case 1:
      *param_3 = DAT_0001a120 /* "audio" */;
      break;
    case 2:
      *param_3 = DAT_0001a11c /* "video" */;
      break;
    case 3:
      *param_3 = DAT_0001a118 /* "input" */;
      break;
    case 4:
      *param_3 = DAT_0001a114 /* "data" */;
      break;
    default:
      goto switchD_0001a00c_default;
    }
    pcVar2 = strdup(param_1 + 1);
    param_3[1] = pcVar2;
    uVar4 = (uint)(byte)param_1[0x21];
    uVar1 = param_3[2];
    if ((int)uVar4 < (int)param_3[2]) {
      param_3[2] = uVar4;
      uVar1 = uVar4;
    }
    if ((int)uVar1 < 1) {
      iVar5 = 0x22;
    }
    else {
      iVar7 = 0;
      puVar6 = param_3 + 2;
      iVar5 = 0x22;
      do {
        __ptr = (undefined4 *)malloc(0x20);
        *__ptr = 0;
        __ptr[1] = 0;
        __ptr[2] = 0;
        __ptr[3] = 0;
        __ptr[4] = 0;
        __ptr[5] = 0;
        __ptr[6] = 0;
        __ptr[7] = 0;
        iVar3 = FUN_00019e10(param_1 + iVar5,param_2 + -0x22,__ptr);
        if (iVar3 < 0) {
          free(__ptr);
          param_3[2] = iVar7;
          return -1;
        }
        puVar6 = puVar6 + 1;
        *puVar6 = __ptr;
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + iVar3;
      } while (iVar7 < (int)param_3[2]);
    }
  }
  return iVar5;
}


