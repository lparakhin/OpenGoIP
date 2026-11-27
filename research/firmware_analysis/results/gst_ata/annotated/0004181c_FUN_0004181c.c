/* 0004181c FUN_0004181c */

undefined4 FUN_0004181c(byte *param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  
  if (param_6 != 0) {
    pcVar2 = (char *)FUN_00031390(DAT_00041dc4 /* "LINE%d_M_V" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1,
                                  param_3,*(int *)(param_6 + 0x10c),param_4);
    iVar3 = strcmp(pcVar2,DAT_00041dc8 /* "EC20CEFDGR06A07M4G" */);
    if (((iVar3 == 0) || (iVar3 = strcmp(pcVar2,DAT_00041dcc /* "EC20CEFDGR06A06M4G_BETA0315" */), iVar3 == 0)) &&
       (*(int *)(param_6 + 0x994) == 100 || *(int *)(param_6 + 0x994) == 0x40)) {
      for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
        bVar6 = param_1[iVar3];
        if ((bVar6 == 0x60 || (char)bVar6 < '\0') ||
           (pcVar2 = strchr(DAT_00041dd0 /* "[]{}~$^_|" */,(uint)bVar6), pcVar2 != (char *)0x0)) goto LAB_000418e8;
      }
      bVar1 = true;
      goto LAB_00041904;
    }
  }
  iVar3 = thunk_FUN_0004134c(param_1);
  if (iVar3 == 0) {
LAB_000418e8:
    FUN_000413f8(param_1,param_2,param_3,param_4);
    return 8;
  }
  bVar1 = false;
LAB_00041904:
  iVar3 = *param_2;
  if (param_5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar3 = iVar3 + 7;
    iVar4 = 7;
  }
  *param_2 = iVar3;
  iVar3 = 0;
  do {
    iVar5 = *param_2;
    if ((iVar5 <= iVar4) || (*param_4 <= iVar3)) {
      if (iVar4 < iVar5) {
        *param_2 = iVar4;
      }
      else {
        *param_2 = iVar5;
      }
      if (iVar3 < *param_4) {
        *param_4 = iVar3;
      }
      else {
        *param_4 = *param_4;
      }
      return 4;
    }
    bVar6 = *param_1;
    if (bVar6 == 0x7b) {
      param_1[-1] = 0x1b;
      *param_1 = 0x28;
LAB_00041a1c:
      *param_2 = *param_2 + 1;
      pbVar7 = param_1 + -1;
    }
    else {
      pbVar7 = param_1;
      if (bVar6 < 0x7c) {
        if (bVar6 == 0x5c) {
          param_1[-1] = 0x1b;
          bVar6 = 0x2f;
        }
        else {
          if (bVar6 < 0x5d) {
            if (bVar6 == 0x40) {
              if ((!bVar1) && (param_1[-1] != 0xc2 && param_1[-1] != 0x1b)) {
                *param_1 = 0;
              }
            }
            else {
              if (bVar6 == 0x5b) {
                param_1[-1] = 0x1b;
                bVar6 = 0x3c;
                goto LAB_00041a18;
              }
              if ((bVar6 == 0x24) && (param_1[-1] != 0xc2)) {
                bVar6 = 2;
                goto LAB_00041a40;
              }
            }
            goto switchD_00041af4_caseD_88;
          }
          if (bVar6 == 0x5e) {
            param_1[-1] = 0x1b;
            bVar6 = 0x14;
          }
          else {
            if (0x5d < bVar6) {
              if (bVar6 == 0x5f) {
                bVar6 = 0x11;
                goto LAB_00041a40;
              }
              goto switchD_00041af4_caseD_88;
            }
            param_1[-1] = 0x1b;
            bVar6 = 0x3e;
          }
        }
LAB_00041a18:
        *param_1 = bVar6;
        goto LAB_00041a1c;
      }
      if (bVar6 == 0xc2) {
        *param_2 = iVar5 + -1;
        param_1 = param_1 + 1;
        bVar6 = *param_1;
        if (bVar6 == 0xa4) {
          bVar6 = 0x24;
        }
        else {
          pbVar7 = param_1;
          if (bVar6 < 0xa5) {
            if (bVar6 == 0xa1) {
              *param_1 = 0x40;
            }
            else if (bVar6 == 0xa3) {
              bVar6 = 1;
              goto LAB_00041a40;
            }
            goto switchD_00041af4_caseD_88;
          }
          if (bVar6 == 0xa7) {
            bVar6 = 0x5f;
          }
          else if (bVar6 == 0xbf) {
            bVar6 = 0x60;
          }
          else {
            if (bVar6 != 0xa5) goto switchD_00041af4_caseD_88;
            bVar6 = 3;
          }
        }
        goto LAB_00041a40;
      }
      if (bVar6 < 0xc3) {
        if (bVar6 == 0x7d) {
          param_1[-1] = 0x1b;
          bVar6 = 0x29;
        }
        else {
          if (bVar6 < 0x7d) {
            param_1[-1] = 0x1b;
            *param_1 = 0x40;
            goto LAB_00041a1c;
          }
          if (bVar6 != 0x7e) goto switchD_00041af4_caseD_88;
          param_1[-1] = 0x1b;
          bVar6 = 0x3d;
        }
        goto LAB_00041a18;
      }
      if (bVar6 == 0xce) {
        *param_2 = iVar5 + -1;
        param_1 = param_1 + 1;
        pbVar7 = param_1;
        switch(*param_1) {
        case 0x93:
          bVar6 = 0x13;
          break;
        default:
          goto switchD_00041af4_caseD_88;
        case 0x98:
          bVar6 = 0x19;
          break;
        case 0x9b:
          bVar6 = 0x14;
          break;
        case 0x9e:
          bVar6 = 0x1a;
          break;
        case 0xa0:
          bVar6 = 0x16;
          break;
        case 0xa3:
          bVar6 = 0x18;
          break;
        case 0xa6:
          bVar6 = 0x12;
          break;
        case 0xa8:
          bVar6 = 0x17;
        }
        goto LAB_00041a40;
      }
      if (bVar6 == 0xe2) {
        *param_2 = iVar5 + -2;
        bVar6 = param_1[1];
        if (bVar6 == 0x84) {
          bVar6 = 0x15;
        }
        else {
          pbVar7 = param_1 + 1;
          if (bVar6 != 0x88) goto switchD_00041af4_caseD_88;
          bVar6 = 0x10;
        }
        param_1[2] = bVar6;
        pbVar7 = param_1 + 2;
      }
      else if (bVar6 == 0xc3) {
        *param_2 = iVar5 + -1;
        param_1 = param_1 + 1;
        pbVar7 = param_1;
        switch(*param_1) {
        case 0x84:
          bVar6 = 0x5b;
          break;
        case 0x85:
          bVar6 = 0xe;
          break;
        case 0x86:
          bVar6 = 0x1c;
          break;
        case 0x87:
          bVar6 = 9;
          break;
        default:
          goto switchD_00041af4_caseD_88;
        case 0x89:
          bVar6 = 0x1f;
          break;
        case 0x91:
          bVar6 = 0x5d;
          break;
        case 0x96:
          bVar6 = 0x5c;
          break;
        case 0x98:
          bVar6 = 0xb;
          break;
        case 0x9c:
          bVar6 = 0x5e;
          break;
        case 0x9f:
          bVar6 = 0x1e;
          break;
        case 0xa0:
          bVar6 = 0x7f;
          break;
        case 0xa4:
          bVar6 = 0x7b;
          break;
        case 0xa5:
          bVar6 = 0xf;
          break;
        case 0xa6:
          bVar6 = 0x1d;
          break;
        case 0xa8:
          bVar6 = 4;
          break;
        case 0xa9:
          bVar6 = 5;
          break;
        case 0xac:
          bVar6 = 7;
          break;
        case 0xb1:
          bVar6 = 0x7d;
          break;
        case 0xb2:
          bVar6 = 8;
          break;
        case 0xb6:
          bVar6 = 0x7c;
          break;
        case 0xb8:
          bVar6 = 0xc;
          break;
        case 0xb9:
          bVar6 = 6;
          break;
        case 0xbc:
          bVar6 = 0x7e;
        }
LAB_00041a40:
        *param_1 = bVar6;
        pbVar7 = param_1;
      }
    }
switchD_00041af4_caseD_88:
    param_1 = pbVar7 + 1;
    iVar4 = iVar4 + 1;
    *(byte *)(param_3 + iVar3) = *pbVar7;
    iVar3 = iVar3 + 1;
  } while( true );
}


