/* 0002f294 FUN_0002f294 */

undefined4
FUN_0002f294(byte *param_1,int *param_2,byte *param_3,int *param_4,int param_5,int param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  
  bVar1 = false;
  if (param_6 != 0) {
    pcVar2 = (char *)FUN_0002540c(DAT_0002f900 /* "LINE%d_M_V" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2a4) + 1);
    iVar3 = strcmp(pcVar2,DAT_0002f904 /* "EC20CEFDGR06A07M4G" */);
    if (((iVar3 == 0) || (iVar3 = strcmp(pcVar2,DAT_0002f908 /* "EC20CEFDGR06A06M4G_BETA0315" */), iVar3 == 0)) &&
       (*(int *)(param_6 + 0x8d8) == 0x40 || *(int *)(param_6 + 0x8d8) == 100)) {
      iVar3 = *param_2;
      iVar7 = 0;
      bVar1 = true;
      if (0 < iVar3) {
        do {
          bVar5 = param_1[iVar7];
          iVar7 = iVar7 + 1;
          if ((bVar5 == 0x60 || (char)bVar5 < '\0') ||
             (pcVar2 = strchr(DAT_0002f90c /* "[]{}~$^_|" */,(uint)bVar5), pcVar2 != (char *)0x0)) goto LAB_0002f370;
        } while (iVar7 < iVar3);
      }
      goto LAB_0002f38c;
    }
  }
  iVar3 = FUN_0002ecdc(param_1);
  if (iVar3 == 0) {
LAB_0002f370:
    FUN_0002ee44(param_1,param_2,param_3,param_4);
    return 8;
  }
LAB_0002f38c:
  iVar3 = *param_2;
  if (param_5 == 0) {
    iVar7 = 0;
  }
  else {
    iVar3 = iVar3 + 7;
    iVar7 = 7;
  }
  *param_2 = iVar3;
  iVar4 = 0;
  if ((iVar7 < iVar3) && (0 < *param_4)) {
    do {
      bVar5 = *param_1;
      pbVar6 = param_1;
      if (bVar5 == 0x60) goto switchD_0002f554_caseD_a2;
      if (bVar5 < 0x61) {
        if (bVar5 == 0x5c) {
          param_1[-1] = 0x1b;
          bVar5 = 0x2f;
        }
        else {
          if (bVar5 < 0x5d) {
            if (bVar5 == 0x40) {
              if ((!bVar1) && (param_1[-1] != 0x1b && param_1[-1] != 0xc2)) {
                *param_1 = bVar1;
              }
            }
            else if (bVar5 < 0x41) {
              if ((bVar5 == 0x24) && (param_1[-1] != 0xc2)) {
                bVar5 = 2;
                goto LAB_0002f878;
              }
            }
            else if (bVar5 == 0x5b) {
              param_1[-1] = 0x1b;
              bVar5 = 0x3c;
              goto LAB_0002f528;
            }
            goto switchD_0002f554_caseD_a2;
          }
          if (bVar5 == 0x5e) {
            param_1[-1] = 0x1b;
            bVar5 = 0x14;
          }
          else {
            if (0x5e < bVar5) {
              bVar5 = 0x11;
              goto LAB_0002f878;
            }
            param_1[-1] = 0x1b;
            bVar5 = 0x3e;
          }
        }
LAB_0002f528:
        *param_1 = bVar5;
        *param_2 = *param_2 + 1;
        pbVar6 = param_1 + -1;
      }
      else {
        if (bVar5 == 0x7e) {
          param_1[-1] = 0x1b;
          bVar5 = 0x3d;
          goto LAB_0002f528;
        }
        if (bVar5 < 0x7f) {
          if (bVar5 == 0x7c) {
            param_1[-1] = 0x1b;
            bVar5 = 0x40;
          }
          else if (bVar5 < 0x7d) {
            if (bVar5 != 0x7b) goto switchD_0002f554_caseD_a2;
            param_1[-1] = 0x1b;
            bVar5 = 0x28;
          }
          else {
            param_1[-1] = 0x1b;
            bVar5 = 0x29;
          }
          goto LAB_0002f528;
        }
        if (bVar5 == 0xc3) {
          *param_2 = *param_2 + -1;
          param_1 = param_1 + 1;
          pbVar6 = param_1;
          switch(*param_1) {
          case 0x84:
            bVar5 = 0x5b;
            break;
          case 0x85:
            bVar5 = 0xe;
            break;
          case 0x86:
            bVar5 = 0x1c;
            break;
          case 0x87:
            bVar5 = 9;
            break;
          default:
            goto switchD_0002f554_caseD_a2;
          case 0x89:
            bVar5 = 0x1f;
            break;
          case 0x91:
            bVar5 = 0x5d;
            break;
          case 0x96:
            bVar5 = 0x5c;
            break;
          case 0x98:
            bVar5 = 0xb;
            break;
          case 0x9c:
            bVar5 = 0x5e;
            break;
          case 0x9f:
            bVar5 = 0x1e;
            break;
          case 0xa0:
            bVar5 = 0x7f;
            break;
          case 0xa4:
            bVar5 = 0x7b;
            break;
          case 0xa5:
            bVar5 = 0xf;
            break;
          case 0xa6:
            bVar5 = 0x1d;
            break;
          case 0xa8:
            bVar5 = 4;
            break;
          case 0xa9:
            bVar5 = 5;
            break;
          case 0xac:
            bVar5 = 7;
            break;
          case 0xb1:
            bVar5 = 0x7d;
            break;
          case 0xb2:
            bVar5 = 8;
            break;
          case 0xb6:
            bVar5 = 0x7c;
            break;
          case 0xb8:
            bVar5 = 0xc;
            break;
          case 0xb9:
            bVar5 = 6;
            break;
          case 0xbc:
            bVar5 = 0x7e;
          }
          goto LAB_0002f878;
        }
        if (bVar5 < 0xc4) {
          if (bVar5 == 0xc2) {
            *param_2 = *param_2 + -1;
            param_1 = param_1 + 1;
            pbVar6 = param_1;
            switch(*param_1) {
            case 0xa1:
              bVar5 = 0x40;
              break;
            default:
              goto switchD_0002f554_caseD_a2;
            case 0xa3:
              bVar5 = 1;
              break;
            case 0xa4:
              bVar5 = 0x24;
              break;
            case 0xa5:
              bVar5 = 3;
              break;
            case 0xa7:
              bVar5 = 0x5f;
              break;
            case 0xbf:
              bVar5 = 0x60;
            }
LAB_0002f878:
            *param_1 = bVar5;
            pbVar6 = param_1;
          }
        }
        else {
          if (bVar5 == 0xce) {
            *param_2 = *param_2 + -1;
            param_1 = param_1 + 1;
            pbVar6 = param_1;
            switch(*param_1) {
            case 0x93:
              bVar5 = 0x13;
              break;
            default:
              goto switchD_0002f554_caseD_a2;
            case 0x98:
              bVar5 = 0x19;
              break;
            case 0x9b:
              bVar5 = 0x14;
              break;
            case 0x9e:
              bVar5 = 0x1a;
              break;
            case 0xa0:
              bVar5 = 0x16;
              break;
            case 0xa3:
              bVar5 = 0x18;
              break;
            case 0xa6:
              bVar5 = 0x12;
              break;
            case 0xa8:
              bVar5 = 0x17;
            }
            goto LAB_0002f878;
          }
          if (bVar5 == 0xe2) {
            *param_2 = *param_2 + -2;
            bVar5 = param_1[1];
            if (bVar5 == 0x84) {
              bVar5 = 0x15;
            }
            else {
              pbVar6 = param_1 + 1;
              if (bVar5 != 0x88) goto switchD_0002f554_caseD_a2;
              bVar5 = 0x10;
            }
            param_1[2] = bVar5;
            pbVar6 = param_1 + 2;
          }
        }
      }
switchD_0002f554_caseD_a2:
      param_1 = pbVar6 + 1;
      *param_3 = *pbVar6;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 1;
    } while ((iVar7 < *param_2) && (param_3 = param_3 + 1, iVar4 < *param_4));
  }
  if (iVar7 < *param_2) {
    *param_2 = iVar7;
  }
  else {
    *param_2 = *param_2;
  }
  if (iVar4 < *param_4) {
    *param_4 = iVar4;
  }
  else {
    *param_4 = *param_4;
  }
  return 4;
}


