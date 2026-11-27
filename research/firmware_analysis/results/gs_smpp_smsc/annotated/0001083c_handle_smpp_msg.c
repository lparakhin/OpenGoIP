/* 0001083c handle_smpp_msg */

void handle_smpp_msg(undefined4 *param_1)

{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  char *__s;
  char *pcVar11;
  uint uVar12;
  
  uVar1 = ntohl(param_1[4]);
  uVar2 = ntohl(param_1[5]);
  ntohl(param_1[6]);
  uVar3 = ntohl(param_1[7]);
  uVar12 = uVar1 - 0x10;
  uVar10 = 0;
  __s = (char *)(param_1 + 8);
  if (uVar12 != 0) {
    do {
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar12);
  }
  switch(uVar2) {
  case 1:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000001;
    }
    else {
      param_1[1] = 1;
      strlen(__s);
      uVar9 = 0x80000001;
    }
    break;
  case 2:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000002;
    }
    else {
      param_1[1] = 2;
      strlen(__s);
      uVar9 = 0x80000002;
    }
    break;
  default:
    goto switchD_0001089c_caseD_3;
  case 4:
    uVar10 = param_1[1] - 2;
    if (uVar10 != 0) {
      uVar10 = 1;
    }
    if (param_1[1] == 9) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar10 & 1;
    }
    if (uVar10 == 0) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar8 = random();
      uVar4 = __modsi3(lVar8,DAT_00010bbc);
      iVar7 = decode_sub_sm(param_1,__s,uVar12,uVar4,uVar3);
      if (iVar7 == 0) {
        return;
      }
      if (iVar7 == -1) {
        uVar4 = *param_1;
      }
      else {
        if (iVar7 != -2) {
          return;
        }
        uVar4 = *param_1;
      }
      uVar9 = 0x80000004;
    }
    else {
      uVar4 = *param_1;
      uVar9 = 0x80000004;
    }
    break;
  case 6:
    return_msg(*param_1,0x80000006,0,uVar3,0,0);
    smpp_srv_conn_free(param_1);
    return;
  case 9:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000009;
    }
    else {
      param_1[1] = 9;
      strlen(__s);
      uVar9 = 0x80000009;
    }
    break;
  case 0x15:
    uVar4 = *param_1;
    uVar9 = 0x80000015;
  }
  return_msg(uVar4,uVar9);
switchD_0001089c_caseD_3:
  return;
}


